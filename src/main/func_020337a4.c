#include "src/main/data_02078.h"

#pragma thumb on

extern int func_020322f8();
extern int func_0203326c();
extern int func_01ff99b4();
extern int func_01ff9a0c();

unsigned int
func_020337a4(unsigned int *param_1,unsigned int *param_2,unsigned int param_3,int param_4,int param_5)

{
  unsigned char auStack_20 [12];
  unsigned char auStack_2c [12];
  unsigned char auStack_44 [24];
  unsigned char auStack_48 [4];
  unsigned int uVar3;
  int iVar2;
  int iVar1;

  uVar3 = (*(unsigned int *)((unsigned int)&data_02078d3c));
  func_01ff99b4(auStack_20);
  func_01ff99b4(auStack_2c);
  func_01ff99b4(auStack_44);
  func_01ff9a0c(auStack_20,*param_1,param_1[1],param_1[2]);
  func_01ff9a0c(auStack_2c,*param_2,param_2[1],param_2[2]);
  iVar2 = 0;
  if (0 < param_5) {
    do {
      iVar1 = func_020322f8(uVar3,auStack_20,auStack_2c,auStack_48,((unsigned int)(0x0000ffffu)),
                           *(unsigned int *)(param_4 + iVar2 * 4));
      if (iVar1 != 0) {
        func_0203326c(param_3,auStack_48);
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_5);
  }
  return 0;
}
