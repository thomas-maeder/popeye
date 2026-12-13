# Popeye

Popeye is a free open-source cross-platform program for testing chess problems.

It can be used for orthodox problems, but also supports a great deal of fairy
chess elements (piece types, conditions and stipulations).

Thanks to its "intelligent mode", Popeye is very fast at testing (almost) orthodox
help and series (stale)mate problems.


## A bit of history

Popeye was started in the 1980s by Philippe Schnoebelen in some Pascal dialect.
It was later converted into C by Norbert Geissler.
Development of most features has been done in C.


## Building from source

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

## Portability

Popeye can be compiled with any reasonably standard C compiler, such as gcc or
clang, on Linux and other Unix-like operating systems. Depending on the
availability of cross-compilers, executables for Windows and MacOS are provided
for released versions.

Popeye is known to have been compiled for other platforms, e.g. Android or WebAssembly.

### Configuration examples

#### Compiler selection

The selected compiler must support C99 or more recent.

```
./configure CC=gcc
```

```
./configure CC=clang
```


#### Activation of features

`CPPFLAGS` can be used to activate various features:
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


#### Cross compilation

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
./configure CC=emcc LDFLAGS="-s INVOKE_RUN=0 -s EXPORTED_RUNTIME_METHODS=callMain -s ALLOW_MEMORY_GROWTH=1 -s STACK_SIZE=2MB -s STACK_OVERFLOW_CHECK=2 -s ASSERTIONS"
make
```
Testing a chess problem is a very recursive matter; make sure to allow for a big stack and to notice if it still overflows.

The result can be tested through an ad-hoc HTTP browser serving the current directory, e.g.
```
npx http-server -o -a 127.0.0.1 --port 0  -c-1
```

## Companions

- [Olive](https://github.com/dturevski/olive-gui) is a great cross-platform GUI for Popeye
- [Teddy](https://problemskak.dk/download-Teddy.php) is a popular Windows GUI for Popeye
- [FEN Tool](https://mutsuntsai.github.io/fen-tool/) allows using Popeye within the browser, both on mobile phones and regular computers
- [Spinach] (experimental) speeds up Popeye by distributing its workload on different CPU cores
- [Py2Web](https://www.yacpdb.org/#static/py2web) renders Popeye's output in web pages
- [YACPDB](https://www.yacpdb.org/#static/home) Yet Another Chess Problem Database uses Py2Web to render solutions


## Awards

In 2026, Popeye, as well as Dmitri Turevski (creator of Olive, Py2Web and YACPDB), is among the first recipients of a [WFCC](https://www.wfcc.ch/) Special Award.

<img width="845" height="1200" alt="Popeye Team WFCC Special Award 2026" src="https://github.com/user-attachments/assets/3793b4cf-9b44-4142-9be1-b6de6d800a2f" />

