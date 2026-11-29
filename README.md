# tidy-html5 - HTML syntax checker and pretty printer

This is a `build2` package repository for [`tidy-html5`](https://github.com/htacg/tidy-html5),
an HTML syntax checker and pretty printer C library with support for modern
HTML standards, and its command line utility.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`tidy-html5` in your `build2`-based project, then instead see the accompanying
`PACKAGE-README.md` files:

* [`libtidy/PACKAGE-README.md`](libtidy/PACKAGE-README.md)
* [`tidy/PACKAGE-README.md`](tidy/PACKAGE-README.md)

The development setup for `tidy-html5` uses the standard `bdep`-based workflow.
For example:

```
git clone --recurse-submodules https://github.com/build2-packaging/tidy-html5.git
cd tidy-html5

bdep init -C @gcc cc config.c=gcc
bdep update
bdep test
```
