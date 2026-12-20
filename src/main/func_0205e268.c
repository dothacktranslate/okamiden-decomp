#include "src/main/calls_0205.h"

unsigned char * func_0205e268(unsigned char *param_1,unsigned char param_2)

{
  unsigned char bVar1;
  int iVar2;

  bVar1 = *param_1 & 0x1f;
  if (bVar1 != 1) {
    do {
      if ((param_2 & 0x1f) == bVar1) {
        return param_1;
      }
      iVar2 = func_0205e228(param_1);
      param_1 = param_1 + iVar2;
      bVar1 = *param_1 & 0x1f;
    } while (bVar1 != 1);
  }
  return (unsigned char *)0x0;
}
