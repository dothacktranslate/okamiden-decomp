#pragma thumb off

extern int func_02056a74();
extern int func_02056a28();

void func_0204484c(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;
  unsigned int local_10;
  unsigned int uStack_c;

  uStack_c = param_4;
  if ((((unsigned int *)param_2)[3] & 0x10000) != 0) {
    iVar1 = func_02056a74(param_1,&local_10);
    if (iVar1 != 0) {
      ((unsigned int *)param_2)[4] = local_10;
    }
    return;
  }
  iVar1 = func_02056a28(param_1,&local_10);
  if (iVar1 != 0) {
    ((unsigned int *)param_2)[4] = local_10;
  }
  return;
}
