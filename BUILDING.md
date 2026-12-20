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
or
```
make install-strip
```
to install it (with symbols included or stripped). By default it is installed in `/usr/local/bin`; use `./configure --prefix=...` to choose a different location.

`make --jobs=$(nproc)` accelerates the build by distributing it over the CPU cores.

The platform implementation defaults to `unix`. Other implementations can be
selected with `./configure --with-platform=PLATFORM`, where `PLATFORM` is one of `unix`, `windows64`, `dos`, `windows32`, or `other`.

If you have changed `configure.ac` or any `Makefile.am`, or intend to build on a system with incompatible autotools (i.e. get "interesting" error messages from `make`), regenerate the build system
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
./configure CPPFLAGS="-DDOTRACE"
```
produces an executable that prints a lot of diagnostic output useful during development, in particular debugging.


### Development

During development, it is useful to activate compile-time checks in addition to `DOMEASURE` and `DOTRACE`.

`CFLAGS`(compiler flags) can be used to configure options useful during development and debugging. The following set of settings includes `-W` options recognized by both gcc and clang (including derivatives) and options to avoid optimizations that make debugging harder:

```
./configure CFLAGS="-fno-omit-frame-pointer -fno-builtin -g -O0 -Wall -Wextra -Wpedantic -pedantic-errors -Walloca -Wcast-align -Wconversion -Wbad-function-cast -Wno-cast-qual -Wfloat-equal -Wformat=2 -Wno-format-nonliteral -Winvalid-pch -Wmissing-declarations -Wredundant-decls -Wstrict-prototypes -Wmissing-prototypes -Wnested-externs -Wold-style-definition -Wswitch-default -Wundef -Wno-unused-parameter -Wuninitialized -Winit-self -Wwrite-strings -Wjump-misses-init"
```


### Cross compilation

#### Windows

With a cross-compiler targetting Windows installed locally:
```
./configure --with-platform=windows64 --host=x86_64-w64-mingw32 LIBS="-lwinmm" --program-suffix=win64
```
- `--host` indicates cross-compilation and selects the tool set (x86_64-w64-mingw32-gcc etc.)
- `LIBS` indicates additional libraries to be linked (`winmm` is required for the Windows implementation of `option maxtime`)

With a cross-compiler from a docker image:
```
docker run --rm --tty --interactive --user $(id -u):$(id -g) --volume "$PWD":/src --workdir /src wischner/gcc-x86_64-windows-mingw-w64:latest
./configure --with-platform=windows64 --host=x86_64-w64-mingw32 LIBS="-lwinmm" --program-suffix=win64
```

#### MacOS

For cross-compilation for MacOS, it is probably easiest to build a docker image based on `crazymax/osxcross` (ask your favorite AI how to do that); make sure to provide the following packages:

`build-essential autoconf automake libtool pkg-config clang lld libc6-dev`

If your image is `osxcross-26.1-ubuntu-26.04`, then do:
```
docker run --rm --interactive --tty --volume $PWD:/src --workdir /src osxcross-26.1-ubuntu-26.04 bash
```
and then:
```
./configure --with-platform=unix --host=x86_64-apple-darwin25.1 CC=x86_64-apple-darwin25.1-cc --program-suffix=macos-intel
```
or
```
./configure --with-platform=unix --host=aarch64-apple-darwin25.1 CC=aarch64-apple-darwin25.1-cc --program-suffix=macos-arm
```
depending on the target architecture. And yes:

- crazymax/osxcross:26.1 gives me executables named *25.1
- I had to indicate both `--host` and `CC`


#### WebAssemply

Compiling Popeye into WebAssembly can be done using something like:
```
docker run --rm --interactive --tty --volume $PWD:/src --user $(id -u):$(id -g) --name emcc emscripten/emsdk:latest bash
```
To continue, we need autoconf, which can be only installed as `root` in a separate shell of the same container:
```
docker exec --interactive --tty --user=root emcc bash
apt update
apt install autoconf
exit
```

and now, in the first shell:
```
./autogen.sh
./configure CC=emcc LDFLAGS="-s ALLOW_MEMORY_GROWTH -s STACK_SIZE=2MB -s STACK_OVERFLOW_CHECK=2 -s ASSERTIONS" --program-suffix=.js
make install
```
Testing a chess problem is a very recursive matter; make sure to allow for a sufficiently big stack and to notice if it still overflows.

`make install `will install `py` (as `py.js`, thanks to `--program-suffix`), `py.wasm` and `index.html` into the installation directory; the result can be tested using an ad-hoc HTTP server serving the installation directory's `index.html`, e.g.
```
npx http-server -o -a 127.0.0.1 --port 0 -c-1
```

## Managing Source Directories and Modules

### Regenerate the build system

**After** each of the operations given below:

1. Run `./autogen.sh` to regenerate the build system
2. Run `./configure` and `make` to rebuild

### Adding a new source directory

1. Create the new directory in the source tree
2. Add the directory name to the `SUBDIRS` variable in the top-level `Makefile.am` file
3. Copy `Makefile.am` from an existing directory (not top-level!) to the new directory and adjust `..._SOURCES`

### Removing an existing source directory

1. Remove the directory name from the `SUBDIRS` variable in the top-level `Makefile.am` file
2. Remove the directory and its contents

### Adding a module to an existing source directory

1. Add the new .h and .c files to the appropriate directory
2. Add the new source files to the `..._SOURCES` variable in that directory's `Makefile.am`

### Removing a module from an existing source directory

1. Run `make clean` to remove the object files produced from the module to be removed
2. Remove the .h and .c files from their directory
3. Remove the source files from the `..._SOURCES` variable in that directory's `Makefile.am`
