extern int func_020565bc();
extern int func_020565d0();

void func_02056674(unsigned int param_1,unsigned int param_2)

{
  if ((param_2 & 1) != 0) {
    func_020565bc();
  }
  if ((param_2 & 2) == 0) {
    return;
  }
  func_020565d0(param_1);
  return;
}
