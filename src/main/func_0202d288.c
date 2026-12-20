#include "src/main/api_0202.h"
#include "src/main/api_0203.h"

#include "src/main/calls_0202.h"
#include "src/main/calls_overlay.h"

#include "src/main/data_02078.h"

#pragma thumb on

extern int func_0202b26c();

void func_0202d288(int param_1,int param_2,int param_3,unsigned int param_4)

{
  int iVar1;
  int iVar2;
  unsigned char auStack_18 [4];
  unsigned int uStack_14;

  uStack_14 = param_4;
  iVar1 = func_0202c774(param_1,param_2 + param_3 * 0x10000);
  if (iVar1 != 0) {
    iVar2 = func_0202b26c(param_1,param_2);
    if (iVar2 != 0) {
      func_ov006_020a0ff0(iVar2,0);
    }
    func_0202f6e4(iVar1);
    func_02035870((int *)(auStack_18), (int *)(param_1 + 0x1c), (int *)(iVar1 + 0x118));
    func_02038208((*(unsigned int *)((unsigned int)&data_02078d7c)),iVar1);
  }
  return;
}
