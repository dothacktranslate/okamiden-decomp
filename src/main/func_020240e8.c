#ifndef false
#define false 0
#endif

int func_020240e8(int param_1,int param_2)

{
  if (param_2 == 0) {
    return (((unsigned int *)param_1)[5] & 1) != 0;
  }
  if (!(param_2 == 1)) {
    return false;
  }
  return (((unsigned int *)param_1)[5] & 2) != 0;
}
