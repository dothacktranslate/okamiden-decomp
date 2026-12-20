#include "src/main/api_0200.h"

#include "src/main/calls_0200.h"
#include "src/main/calls_0201.h"

#include "src/main/data_02077.h"

#ifndef true
#define true 1
#endif

/* Preserve the value returned by func_02008b6c for the paired call to func_02008b80. */
void func_020132fc(void)

{
  unsigned int iVar1;
  unsigned int uVar2;

  iVar1 = ((unsigned int)((unsigned int)&data_020778a0));
  do {
    uVar2 = func_02008b6c();
    for (;;) { if (!((((unsigned int *)iVar1)[1] & 8) == 0)) break; {
      func_02007000(0);
    } }
    func_02008b80(uVar2);
    func_02013288(((unsigned int *)iVar1)[314],0);
  } while( true );
}
