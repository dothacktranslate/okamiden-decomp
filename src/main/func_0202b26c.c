#pragma thumb on

unsigned int * func_0202b26c(int param_1,unsigned int param_2)

{
  unsigned int *puVar1;
  int iVar2;

  puVar1 = (unsigned int *)(param_1 + 0x130);
  iVar2 = 0;
  for (;;) { if (!(((*puVar1 & 2) == 0 || (param_2 != puVar1[1])))) break; {
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 0x13;
    if (0x20 <= iVar2) {
      return (unsigned int *)0x0;
    }
  } }
  return puVar1;
}
