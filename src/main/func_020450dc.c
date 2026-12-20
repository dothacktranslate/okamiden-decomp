#pragma thumb on

extern int func_020568cc();
extern int func_02057da0();

void func_020450dc(int param_1)

{
  unsigned int uVar1;
  unsigned int *puVar2;

  puVar2 = ((unsigned int **)param_1)[11];
  uVar1 = func_020568cc(*puVar2);
  func_02057da0(puVar2 + 1,uVar1);
  puVar2[4] = 1;
  return;
}
