#include "src/main/data_02074.h"

typedef unsigned int undefined4;

extern int func_020539b8();
extern int func_020539bc();

int func_02053a00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_10;
  undefined4 uStack_c;

  uStack_c = param_4;
  func_020539bc(param_1,&local_10,4);
  if (local_10 < 0) {
    func_020539b8(param_1,((unsigned int)((unsigned int)&data_02074df4)));
  }
  return local_10;
}
