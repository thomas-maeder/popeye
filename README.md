## Popeye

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
make install
```

This builds and installs the `py` executable. By default it is installed in
`/usr/local/bin`; use `./configure --prefix=...` to choose another location.
`make -j$(nproc)` is a faster way to build.

The platform implementation defaults to `unix`. Other implementations can be
selected with `./configure --with-platform=PLATFORM`, where `PLATFORM` is one of
`unix`, `other`, `dos`, `windows32` or `windows64`.

If you change `configure.ac` or any `Makefile.am`, regenerate the build system
with `./autogen.sh` (this requires Autoconf, Automake and a recent GNU make).

The example and regression suites in `BEISPIEL`, `EXAMPLES`, `TESTS` and
`REGRESSIONS` are not built or installed by default.

## Portability

Popeye can be compiled with any reasonably standard C compiler, such as gcc or
clang, on Linux and other Unix-like operating systems. Depending on the
availability of cross-compilers, executables for Windows and MacOS are provided
for released versions.

Popeye is known to have been compiled for other platforms, e.g. Android or WebAssembly.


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

