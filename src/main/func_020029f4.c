void func_020029f4(unsigned int param_1,unsigned int param_2)

{
  unsigned short *puVar1;

  puVar1 = ((unsigned int)0x04000280);
  (*(unsigned short *)0x04000280) = 1;
  *(unsigned int *)(8 + puVar1) = 0;
  *(unsigned int *)(puVar1 + 10) = param_1;
  *(unsigned int *)(puVar1 + 0xc) = param_2;
  *(unsigned int *)(puVar1 + 0xe) = 0;
  return;
}
