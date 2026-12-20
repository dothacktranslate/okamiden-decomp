/* Locally recovered Ghidra pseudocode; not behaviorally verified. */
#define DAT_02003acc ((volatile unsigned int *)(0x04000600u))

unsigned int func_02003aa8(unsigned int *param_1)

{
  unsigned int uVar1;

  if (!((*DAT_02003acc & 1) == 0)) {
    uVar1 = 0xffffffff;
  } else {
    *param_1 = *DAT_02003acc & 2;
    uVar1 = 0;
  }
  return uVar1;
}
