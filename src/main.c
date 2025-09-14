#include <stdio.h>
#include <io.h>
#include <algorithm.h>
#include <util.h>

int main() {

  int a = doComputation(5, 7.0);
  int b = 5;
  printf("Max betweed %d and %d is %d\n", a, b, max(a, b));
  logDebug("END!");

  return 0;
}
