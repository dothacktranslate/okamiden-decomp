#include "src/main/api_0203.h"

#include "src/main/calls_0202.h"

#pragma thumb on

typedef int code();

extern int func_02032014();
extern void func_02030208();
extern int func_0203246c();

void func_02032490(int param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  int *piVar1;
  int iVar2;

  func_02032014(param_1);
  func_02021a28(((unsigned int *)param_1)[55],0x20,8,((unsigned int)func_02030208));
  iVar2 = 0;
  if (0 < ((struct { unsigned char pad[224]; int field; } *)(param_1))->field) {
    do {
      piVar1 = *(int **)(((struct { unsigned char pad[228]; int field; } *)(param_1))->field + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < ((struct { unsigned char pad[224]; int field; } *)(param_1))->field);
  }
  func_02032b04(((unsigned int *)param_1)[57]);
  func_0203246c(param_1);
  return;
}
