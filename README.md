# tidy-html5 - HTML syntax checker and pretty printer C library

This is a `build2` package repository for [`tidy-html5`](https://github.com/htacg/tidy-html5),
an HTML syntax checker and pretty printer, with support for modern HTML
standards.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`tidy-html5` in your `build2`-based project, then instead see the accompanying
[`PACKAGE-README.md`](libtidy/PACKAGE-README.md) file.

The development setup for `tidy-html5` uses the standard `bdep`-based workflow.
For example:

```
git clone --recurse-submodules https://github.com/build2-packaging/tidy-html5.git
cd tidy-html5

bdep init -C @gcc cc config.c=gcc
bdep update
bdep test
```
