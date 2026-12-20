#include "src/main/calls_0206.h"

extern int func_0200a2dc();
extern int func_0200a364();

void func_02064a64(int param_1)

{
  if (((unsigned char *)param_1)[44] == 2) {
    func_0200a364(((unsigned char *)param_1)[60],((unsigned int)0xfffffd2d));
  }
  func_0200a2dc(((unsigned char *)param_1)[60]);
  func_02064b08(param_1);
  return;
}
