# tidy - HTML syntax checker and pretty printer command line utility

This is a `build2` package for the [`tidy-html5`](https://github.com/htacg/tidy-html5)
executable. It is the HTML Tidy command line driver, a console application
offering all of the features of LibTidy (see the `libtidy` package) for
checking, repairing, and pretty printing HTML, XHTML, and XML documents.


## Usage

To start using `tidy` in your project, add the following build-time
`depends` value to your `manifest`, adjusting the version constraint as
appropriate:

```
depends: * tidy ^5.8.0
```

Then import the executable in your `buildfile`:

```
import tidy = tidy%exe{tidy}
```


## Importable targets

This package provides the following importable targets:

```
exe{tidy}
```

The command line utility. Run it with `-help` for the list of options.


## Configuration variables

This package provides no configuration variables.
