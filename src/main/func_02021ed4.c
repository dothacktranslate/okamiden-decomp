#include "src/main/data_02071.h"
#include "src/main/data_02078.h"

#pragma thumb on

typedef unsigned short undefined2;
typedef unsigned int undefined4;

extern int func_02009b68();
extern int func_020154bc();
extern int func_02021f44();
extern int func_02021f80();
extern int func_02033028();

undefined4 func_02021ed4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = func_02021f44(param_1,param_3,0);
  if (iVar1 == 0) {
    func_02009b68(((unsigned int)((unsigned int)&data_0207130c)),param_3,0x10);
    *(undefined2 *)(param_3 + 0x10) = 1;
    *(undefined2 *)(param_3 + 0x12) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    uVar2 = func_020154bc(param_4,param_3,0x18);
    *(undefined4 *)(param_3 + 0x14) = uVar2;
    iVar1 = func_02033028((*(unsigned int *)((unsigned int)&data_02078d38)),param_2 * ((unsigned int)0x00001e60),param_3,0x18,1);
    if (iVar1 == 0) {
      iVar1 = func_02021f80(param_1);
      if (iVar1 != 0) {
        return 4;
      }
      return 9;
    }
  }
  return 0;
}
