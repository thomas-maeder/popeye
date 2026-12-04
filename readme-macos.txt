To install on macOS:

1. Install the Xcode command line tools (which provide `clang` and `make`):

```
$ xcode-select --install
```

2. At the top level of the Popeye source code distribution, configure and build:

```
$ ./configure
$ make -j$(sysctl -n hw.ncpu)
```

This should result in a working Popeye binary called `py` in the current
directory. To install it, run `sudo make install` (or `make install` with a
prefix you can write to, set via `./configure --prefix=...`).

If you prefer a newer LLVM toolchain, install it with `brew install llvm` and
configure Popeye with that compiler, for example:

```
$ ./configure CC=/opt/homebrew/opt/llvm/bin/clang
```

3. (Optional: basic testing) Launch `py` with no arguments. It should display
the following header (or some variation, depending on your macOS version):

`Popeye Darwin-21.6.0-arm-64Bit v4.87 (1024 MB)`

Now paste the following into the terminal:

```
BeginProblem
Stipulation #2
Option Variation NoBoard
Pieces
    White Rb8 Kb3
    Black Kb1
EndProblem
```

Popeye should respond by solving the problem, then exiting with no errors:

```
   1.Rb8-c8 ! zugzwang.
      1...Kb1-a1
          2.Rc8-c1 #


solution finished. Time = 0.018 s
```

4. (Optional: comprehensive testing) Run any of the self-test scripts
(`solveExamples.sh` is quite comprehensive, for instance) to confirm all
functionality works.
