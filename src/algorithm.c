#include <stdio.h>
#include <io.h>
#include <util.h>
int doComputation(int a, int b) {
  int c = max(a, b);
  logDebug("Computation compleeted");
  return c;
}
