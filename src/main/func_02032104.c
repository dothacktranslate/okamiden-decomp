extern int func_020320f4();
extern int func_020320fc();

void func_02032104(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (param_3 <= 0) {
    return;
  }
  do {
    iVar1 = func_020320f4(*(unsigned int *)(param_2 + iVar2 * 4));
    if (((short *)param_1)[3] == iVar1) {
      func_020320fc(param_1,*(unsigned int *)(param_2 + iVar2 * 4));
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_3);
  return;
}
