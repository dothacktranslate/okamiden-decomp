#include "src/main/data_02077.h"

typedef int code();

void func_0200aec4(unsigned int param_1)

{
  unsigned int *puVar1;

  puVar1 = (unsigned int *)((param_1 & 0xff) * 0xc + ((unsigned int)((unsigned int)&data_02077400)));
  if (((int)param_1 >> 8 & 0xffU) != (unsigned int)*(unsigned char *)(puVar1 + 2)) {
    return;
  }
  if ((code *)*puVar1 == (code *)0x0) {
    return;
  }
  (*(code *)*puVar1)(puVar1[1]);
  return;
}
