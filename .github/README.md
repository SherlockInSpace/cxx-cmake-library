# cxx-cmake-library

A template for C++ libraries built with CMake: C++23, CMake 4.3, dependencies
declared through CPM but resolved from the build environment, GoogleTest unit and
functional tests, gcov coverage with per-file floors, sanitizer presets, Doxygen
docs that fail on warnings, and Google Benchmark.

`main` is the setup with a placeholder library, `starter`: one function with its
unit test, benchmark and profiling harness.
[README.md](https://github.com/SherlockInSpace/cxx-cmake-library/blob/main/README.md)
is the manual a new project gets. The
[`example`](https://github.com/SherlockInSpace/cxx-cmake-library/tree/example)
branch renames it `util` and puts a real library in its place: a Bloom filter
hashed with OpenSSL, a vendored thread pool and a header-only `bit` module.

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

## The example branch

`example` is `main` with `starter` renamed back to `util` and the example in its
place, rebased onto `main` whenever `main` changes. A change to the setup goes
to `main` first; a change to the example is a pull request into `example`. Pull
requests into either branch run the gate, and pushes to either run the full
suite. Tags, releases, Pages and the weekly run are `main`'s, so build the
example from the head of `example` or from a commit, never from a tag.

## Starting a project

Click **Use this template**, leave "Include all branches" off, and give the
repository a name and a one-line description. The copy's first push runs
`.github/workflows/new-project.yml`, which runs
`.github/new-project/new-project.sh` on it:

- `starter` becomes the repository's name (`my-lib` becomes `my_lib`, at most
  32 characters) in the CMake project, the C++ namespace, `inc/starter/` and
  everywhere else;
- the description goes into `project()` and README.md, and the copyright lines
  get this year and the name of whoever created the repository;
- the version starts again at 0.1.0, and what is about this repository rather
  than the project is left out: this page, `CHANGELOG.md`, `docs/DECISIONS.md`,
  `docs/DESIGN.md` and the tool itself (`.github/new-project/files` lists them).

The workflow then builds and tests the result, force-pushes it as the
repository's only commit under the creator's name, and cancels the runs the
copied commit started. That takes a few minutes; clone after it finishes.

Workflow files are copied byte for byte, because GitHub refuses a push from a
workflow's own token that creates or changes one, so none of them names
`starter`. CI makes a project from every pull request into `main` and builds,
tests and lints it.

To make a project without the button, run the script from a checkout. It
writes the new directory and changes nothing else:

```sh
.github/new-project/new-project.sh --owner <github-user-or-org> \
  --description "What it does." ../my-lib
```

Then work through "Repository settings" in the new project's README.
