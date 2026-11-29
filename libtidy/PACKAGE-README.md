# libtidy - HTML syntax checker and pretty printer C library

This is a `build2` package for the [`tidy-html5`](https://github.com/htacg/tidy-html5)
C library. It provides LibTidy, the library behind HTML Tidy for checking,
repairing, and pretty printing HTML, XHTML, and XML documents. Its public API
limits all exposure to internal structures and provides only accessors that
return simple types such as C strings and integers.

Note that this package includes the following fixes that are not yet in an
upstream release:

* Use-after-free with the `gdoc` option (CVE-2021-33391, upstream #946).
* Heap buffer overflow when muting ten or more messages (upstream PR #1087).
* Heap buffer overflow with ten or more `priority-attributes` (upstream #1169).


## Usage

To start using `libtidy` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libtidy ^5.8.0
```

Then import the library in your `buildfile`:

```
import libs = libtidy%lib{tidy}
```


## Importable targets

This package provides the following importable targets:

```
lib{tidy}
```

The `lib{tidy}` target is the Tidy library. Its public API is
`<tidy/tidy.h>`, with `<tidy/tidybuffio.h>` for buffer I/O. As in Debian's
package, the headers are installed into the `tidy/` subdirectory and are
included with that prefix (upstream installs them directly into
`include/`).


## Configuration variables

This package provides no configuration variables.
