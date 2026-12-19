#include "src/main/data_02077.h"

typedef unsigned int undefined4;

typedef unsigned int uint;

#ifndef true
#define true 1
#endif

extern int func_02007000();
extern int func_02008b6c();
extern int func_02008b80();
extern int func_02013288();

void func_020132fc(void)

{
  uint iVar1;
  undefined4 uVar2;

  iVar1 = ((unsigned int)((unsigned int)&data_020778a0));
  do {
    uVar2 = func_02008b6c();
    for (;;) { if (!((*(uint *)(iVar1 + 4) & 8) == 0)) break; {
      func_02007000(0);
    } }
    func_02008b80(uVar2);
    func_02013288(*(undefined4 *)(iVar1 + 0x4e8),0);
  } while( true );
}
