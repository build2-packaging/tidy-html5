#include <string.h>

#include <tidy/tidy.h>
#include <tidy/tidybuffio.h>

#undef NDEBUG
#include <assert.h>

int main (void)
{
  ctmbstr v = tidyLibraryVersion ();
  assert (v != NULL && *v != '\0');

  TidyDoc tdoc = tidyCreate ();
  assert (tdoc != NULL);

  tidyOptSetBool (tdoc, TidyForceOutput, yes);
  tidyOptSetBool (tdoc, TidyQuiet, yes);
  tidyOptSetBool (tdoc, TidyShowWarnings, no);

  TidyBuffer output;
  tidyBufInit (&output);

  const char* html = "<html><head><title>T</title></head>"
                      "<body><p>Hello, Tidy!" /* Missing closing tags. */;

  assert (tidyParseString (tdoc, html) >= 0);
  assert (tidyCleanAndRepair (tdoc) >= 0);
  assert (tidySaveBuffer (tdoc, &output) >= 0);

  assert (output.bp != NULL);
  assert (strstr ((const char*) output.bp, "Hello, Tidy!") != NULL);
  assert (strstr ((const char*) output.bp, "</html>") != NULL);

  tidyBufFree (&output);
  tidyRelease (tdoc);
}
