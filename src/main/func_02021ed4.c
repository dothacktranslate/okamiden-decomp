#include "src/main/data_02071.h"
#include "src/main/data_02078.h"

#pragma thumb on

extern int func_02009b68();
extern int func_020154bc();
extern int func_02021f44();
extern int func_02021f80();
extern int func_02033028();

unsigned int func_02021ed4(unsigned int param_1,int param_2,int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int uVar2;

  iVar1 = func_02021f44(param_1,param_3,0);
  if (iVar1 == 0) {
    func_02009b68(((unsigned int)((unsigned int)&data_0207130c)),param_3,0x10);
    ((unsigned short *)param_3)[8] = 1;
    ((unsigned short *)param_3)[9] = 0;
    ((unsigned int *)param_3)[5] = 0;
    uVar2 = func_020154bc(param_4,param_3,0x18);
    ((unsigned int *)param_3)[5] = uVar2;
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
