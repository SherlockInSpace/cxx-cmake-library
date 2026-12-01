# cxx-cmake-library

A template for C++ libraries built with CMake: C++23, CMake 4.3, dependencies
declared through CPM but resolved from the build environment, GoogleTest unit and
functional tests, gcov coverage with per-file floors, sanitizer presets, Doxygen
docs that fail on warnings, and Google Benchmark.

`main` is the setup with a starter library, `util`: one function with its unit
test, benchmark and profiling harness.
[README.md](https://github.com/SherlockInSpace/cxx-cmake-library/blob/main/README.md)
is the manual a new project gets. The
[`example`](https://github.com/SherlockInSpace/cxx-cmake-library/tree/example)
branch puts a real library in the starter's place: a Bloom filter hashed with
OpenSSL, a vendored thread pool and a header-only `bit` module.

It is one of four repositories:

- [cxx-cmake-container](https://github.com/SherlockInSpace/cxx-cmake-container)
  builds the `ci`, `dev` and `yocto` images every build runs in;
- this repository, the library template;
- [cxx-cmake-app](https://github.com/SherlockInSpace/cxx-cmake-app), the
  application template, whose example links the installed `util`;
- [meta-cxx-cmake](https://github.com/SherlockInSpace/meta-cxx-cmake), the Yocto
  layer that packages both for the board.

[docs/DESIGN.md](https://github.com/SherlockInSpace/cxx-cmake-library/blob/main/docs/DESIGN.md)
explains how the pieces fit together, and
[docs/DECISIONS.md](https://github.com/SherlockInSpace/cxx-cmake-library/blob/main/docs/DECISIONS.md)
explains why they are the way they are.
