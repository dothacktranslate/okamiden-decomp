#include "src/main/data_02077.h"

typedef unsigned int undefined4;

typedef unsigned int uint;
typedef unsigned char byte;

typedef int code();

void func_0200aec4(uint param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)((param_1 & 0xff) * 0xc + ((unsigned int)((unsigned int)&data_02077400)));
  if (((int)param_1 >> 8 & 0xffU) != (uint)*(byte *)(puVar1 + 2)) {
    return;
  }
  if ((code *)*puVar1 == (code *)0x0) {
    return;
  }
  (*(code *)*puVar1)(puVar1[1]);
  return;
}
