#include <io.h>
#include <stdio.h>

int max(int a, int b) {

  if (a>=b) {
    char msg[40];
    sprintf(msg, "%d is greather than %d or equal", a, b);
    logDebug(msg);
    return a;
  }
  char msg[40];
  sprintf(msg, "%d is greather than %d", b, a);
  logDebug(msg);
  return b;

}
