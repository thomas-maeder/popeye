# Building Popeye from source

Popeye uses GNU Autotools. From the top level of the source tree, run:

```
./configure
make
```
to build the Popeye executable, and optionally
```
make install
```
to install it. By default it is installed in `/usr/local/bin`; use `./configure --prefix=...` to choose a different location.

`make --jobs=$(nproc)` accelerates the build by distributing it over the CPU cores.

The platform implementation defaults to `unix`. Other implementations can be
selected with `./configure --with-platform=PLATFORM`, where `PLATFORM` is one of `unix`, `windows64`, `dos`, `windows32`, or `other`.

If you change `configure.ac` or any `Makefile.am`, regenerate the build system
with `./autogen.sh` (this requires autoconf, automake and a recent GNU make).

The example and regression suites in `BEISPIEL`, `EXAMPLES`, `TESTS` and
`REGRESSIONS` are not built or installed by default.


## Configuration examples

### Compiler selection

The selected compiler must support [C99](https://en.wikipedia.org/wiki/C99) or more recent.

```
./configure CC=gcc
```

```
./configure CC=clang
```


### Activation of features

`CPPFLAGS` ("C preprocessor flags") can be used to activate various features:
```
./configure CPPFLAGS="-DNDEBUG"
```
disables many runtime checks; these checks are used during development, but may slow down Popeye and are therefore not activated in released executables.

```
./configure CPPFLAGS="-DDOMEASURE"
```
produces an executable that makes a number of measurements that are useful during development; these measurements can be seen in the output files in directory REGRESSIONSTESTS.

```
./configure CPPFLAGS="-DTRACE"
```
produces an executable that prints a lot of diagnostic output useful during development, in particular debugging.


### Cross compilation

With a cross-compiler targetting Windows installed locally:
```
./configure --with-platform=windows64 --host=x86_64-w64-mingw32 LIBS="-lwinmm"
```
- `--host` indicates cross-compilation and selects the tool set (x86_64-w64-mingw32-gcc etc.)
- `LIBS` indicates additional libraries to be linked (`winmm` is required for the Windows implementation of `option maxtime`)

With a cross-compiler from a docker image:
```
docker run --rm --tty --interactive --user $(id -u):$(id -g) --volume "$PWD":/workspace --workdir /workspace wischner/gcc-x86_64-windows-mingw-w64:latest
./configure --with-platform=windows64 --host=x86_64-w64-mingw32 LIBS="-lwinmm"
```

Cross-compilation for MacOS can be done using the following docker image; make sure to install `make`, which for some reason is missing from the image:
```
docker run --rm --interactive --tty --volume $PWD:/workspace ghcr.io/shepherdjerred/macos-cross-compiler:latest bash
apt install make
```
and then:
```
./configure --with-platform=unix --host=x86_64-apple-darwin24
```
or
```
./configure --with-platform=unix --host=aarch64-apple-darwin24
```
depending on the target architecture.

Compiling Popeye into WebAssembly can be done using something like:
```
docker run --rm --interactive --tty --volume $PWD:/src --user $(id -u):$(id -g)  emscripten/emsdk:latest bash
./autogen.sh
./configure CC=emcc LDFLAGS="-s ALLOW_MEMORY_GROWTH -s STACK_SIZE=2MB -s STACK_OVERFLOW_CHECK=2 -s ASSERTIONS"
make
cp py py.js
```
Testing a chess problem is a very recursive matter; make sure to allow for a sufficiently big stack and to notice if it still overflows.

The result can be tested through an ad-hoc HTTP browser serving the current directory's `index.html`, e.g.
```
npx http-server -o -a 127.0.0.1 --port 0  -c-1
```
