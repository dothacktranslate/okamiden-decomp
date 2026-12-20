void func_020304ac(int param_1,int param_2)

{
  unsigned int uVar1;
  unsigned int uVar2;

  uVar1 = 0;
  do {
    uVar2 = 0;
    do {
      *(unsigned int *)(param_1 + uVar1 * 0x10 + uVar2 * 4) =
           *(unsigned int *)(param_2 + uVar1 * 0x10 + uVar2 * 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return;
}
