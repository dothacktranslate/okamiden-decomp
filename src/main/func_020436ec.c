#pragma thumb off

typedef int code();

void func_020436ec(int param_1)

{
  int iVar1;

  if (((int **)param_1)[17] == (int *)0x0) {
    return;
  }
  (**(code **)(*((int **)param_1)[17] + 0x14))(((int **)param_1)[17]);
  iVar1 = ((int *)param_1)[11];
  if (iVar1 == 0) {
    return;
  }
  do {
    func_020436ec(iVar1);
    iVar1 = ((int *)iVar1)[13];
  } while (iVar1 != 0);
  return;
}
