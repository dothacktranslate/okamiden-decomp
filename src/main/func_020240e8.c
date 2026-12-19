typedef unsigned int uint;

#ifndef false
#define false 0
#endif

int func_020240e8(int param_1,int param_2)

{
  if (param_2 == 0) {
    return (*(uint *)(param_1 + 0x14) & 1) != 0;
  }
  if (!(param_2 == 1)) {
    return false;
  }
  return (*(uint *)(param_1 + 0x14) & 2) != 0;
}
