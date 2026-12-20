#pragma thumb on

unsigned int * func_0202b250(int param_1)

{
  unsigned int *puVar1;
  int iVar2;

  puVar1 = (unsigned int *)(param_1 + 0x130);
  iVar2 = 0;
  do {
    if ((*puVar1 & 2) == 0) {
      return puVar1;
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 0x13;
  } while (iVar2 < 0x20);
  return (unsigned int *)0x0;
}
