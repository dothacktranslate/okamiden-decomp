#include "src/main/data_02078.h"

#pragma thumb on

typedef unsigned char undefined1;
typedef unsigned int undefined4;

extern int func_0202b26c();
extern int func_0202c774();
extern int func_0202f6e4();
extern int func_02035870();
extern int func_02038208();
extern int func_ov006_020a0ff0();

void func_0202d288(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;

  uStack_14 = param_4;
  iVar1 = func_0202c774(param_1,param_2 + param_3 * 0x10000);
  if (iVar1 != 0) {
    iVar2 = func_0202b26c(param_1,param_2);
    if (iVar2 != 0) {
      func_ov006_020a0ff0(iVar2,0);
    }
    func_0202f6e4(iVar1);
    func_02035870(auStack_18,param_1 + 0x1c,iVar1 + 0x118);
    func_02038208((*(unsigned int *)((unsigned int)&data_02078d7c)),iVar1);
  }
  return;
}
