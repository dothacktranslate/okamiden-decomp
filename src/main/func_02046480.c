#include "src/main/calls_0204.h"

unsigned int func_02046480(void)

{
  int *piVar1;

  piVar1 = (int *)func_02045fac();
  if ((piVar1[1] == 6) && (*(unsigned char *)(*piVar1 + 6) != '\0')) {
    return 1;
  }
  return 0;
}
