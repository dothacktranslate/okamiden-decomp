extern int func_02064d08();

void func_02067640(int param_1)

{
  int iVar1;

  if (((int *)param_1)[74] == 0) {
    return;
  }
  iVar1 = ((int *)param_1)[74] + -1;
  ((int *)param_1)[74] = iVar1;
  if (iVar1 != 0) {
    return;
  }
  func_02064d08();
  return;
}
