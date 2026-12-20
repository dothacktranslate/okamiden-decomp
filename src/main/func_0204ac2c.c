#include "src/main/calls_0201.h"
#include "src/main/calls_0204.h"

extern int func_0204aa44();

extern int func_0204bdc4();

unsigned int func_0204ac2c(int param_1,char *param_2,int param_3)

{
  unsigned int uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar3 = 0;
  if (*param_2 == '>') {
    param_2 = param_2 + 1;
    iVar4 = *(int *)(((int *)param_1)[2] + -8);
    ((int *)param_1)[2] = ((int *)param_1)[2] + -8;
  }
  else if (((int *)param_3)[24] != 0) {
    iVar3 = ((int *)param_3)[24] * 0x18 + ((int *)param_1)[10];
    iVar4 = *((int **)iVar3)[1];
  }
  uVar1 = func_0204ab08(param_1,param_2,param_3,iVar4,iVar3);
  iVar3 = func_02019064(param_2,0x66);
  if (iVar3 != 0) {
    if (iVar4 == 0) {
      *(unsigned int *)(((int *)param_1)[2] + 4) = 0;
    }
    else {
      piVar2 = ((int **)param_1)[2];
      *piVar2 = iVar4;
      piVar2[1] = 6;
    }
    if (((int *)param_1)[7] - ((int *)param_1)[2] <= 8) {
      func_0204bdc4(param_1,1);
    }
    ((int *)param_1)[2] = ((int *)param_1)[2] + 8;
  }
  iVar3 = func_02019064(param_2,0x4c);
  if (iVar3 != 0) {
    func_0204aa44(param_1,iVar4);
  }
  return uVar1;
}
