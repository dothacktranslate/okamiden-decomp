#include "src/main/api_0205.h"

/* Expose the PCMP payload after its eight-byte header, or clear the output on failure. */
unsigned int func_02056afc(unsigned int param_1,int *param_2,unsigned int param_3,unsigned int param_4)

{
  int iVar1;

  iVar1 = (int)func_02056b88(param_1,((unsigned int)0x50434d50));
  if (iVar1 != 0) {
    func_02056b38(iVar1 + 8);
    *param_2 = iVar1 + 8;
    return 1;
  }
  *param_2 = 0;
  return 0;
}
