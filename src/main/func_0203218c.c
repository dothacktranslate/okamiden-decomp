/* Unreviewed Ghidra reconstruction for experimental fuzzy matching. */
#define SUB41(a,off) ((unsigned int)(((unsigned long long)(a) >> (8*(off))) & 0xffULL))
#define SUB42(a,off) ((unsigned int)(((unsigned long long)(a) >> (8*(off))) & 0xffffULL))

/* Locally recovered Ghidra pseudocode; not behaviorally verified. */

unsigned int func_0203218c(int param_1)

{
  int iVar1;

  if ((((unsigned char *)param_1)[212] != '\0') &&
     ((((int *)param_1)[2] == 0 || (iVar1 = ((unsigned int (*)())(unsigned int)&func_0203218c)(), iVar1 != 0)))) {
    return 1;
  }
  ((unsigned char *)param_1)[213] = 1;
  return 0;
}
