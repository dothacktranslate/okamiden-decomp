#include "src/main/data_02074.h"

typedef unsigned char undefined1;
typedef unsigned int undefined4;

typedef unsigned short ushort;

extern int func_0204b490();
extern int func_0204bdc4();
extern int func_0204cff8();
extern int func_020539b8();
extern int func_020539e8();
extern int func_02053a00();
extern int func_02053a58();
extern int func_02053ab4();
extern int func_02053b10();
extern int func_02053cc0();

int func_02053e74(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  *(unsigned short *)(*param_1 + 0x34) = *(unsigned short *)(*param_1 + 0x34) + 1;
  if (200 < *(ushort *)(*param_1 + 0x34)) {
    func_020539b8(param_1,((unsigned int)((unsigned int)&data_02074e10)));
  }
  iVar2 = func_0204cff8(*param_1);
  piVar5 = *(int **)(*param_1 + 8);
  *piVar5 = iVar2;
  piVar5[1] = 9;
  iVar3 = *param_1;
  if (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 8) <= 8) {
    func_0204bdc4(iVar3,1);
  }
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 8;
  iVar3 = func_02053a58(param_1);
  *(int *)(iVar2 + 0x20) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x20) = param_2;
  }
  uVar4 = func_02053a00(param_1);
  *(undefined4 *)(iVar2 + 0x3c) = uVar4;
  uVar4 = func_02053a00(param_1);
  *(undefined4 *)(iVar2 + 0x40) = uVar4;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x48) = uVar1;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x49) = uVar1;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x4a) = uVar1;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x4b) = uVar1;
  func_02053ab4(param_1,iVar2);
  func_02053b10(param_1,iVar2);
  func_02053cc0(param_1,iVar2);
  iVar3 = func_0204b490(iVar2);
  if (iVar3 == 0) {
    func_020539b8(param_1,((unsigned int)((unsigned int)&data_02074e20)));
  }
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -8;
  *(unsigned short *)(*param_1 + 0x34) = *(unsigned short *)(*param_1 + 0x34) + -1;
  return iVar2;
}
