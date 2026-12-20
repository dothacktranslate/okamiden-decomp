#pragma thumb on

extern int func_02023448();
extern int func_020234b0();

unsigned int func_020235c8(int param_1)

{
  if ((((unsigned int *)param_1)[6] & 0x200) == 0) {
    func_020234b0(param_1,0);
  }
  if ((((unsigned int *)param_1)[6] & 4) == 0) {
    func_02023448(param_1,param_1);
  }
  return 1;
}
