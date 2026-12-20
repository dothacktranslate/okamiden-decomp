#pragma thumb on

typedef int code();

extern int func_02034924();
extern int func_020349d4();
extern int func_02035834();
extern int func_02035870();

void func_02034b98(int param_1,int param_2,int param_3)

{
  unsigned int uVar1;
  unsigned char auStack_28 [24];

  func_02035870(auStack_28 + 20,0x38 + param_1,param_2 + 4);
  func_02035834(auStack_28,0xc + param_1,((unsigned int *)param_1)[4],param_2 + 4);
  ((unsigned int *)param_2)[4] = ((unsigned int *)param_1)[9];
  if ((((unsigned int *)param_1)[2] & 0x20000) != 0) {
    ((unsigned int *)param_2)[3] = ((unsigned int *)param_2)[3] | 8;
  }
  if (*(code **)(param_2 + 0x18) != (code *)0x0) {
    (**(code **)(param_2 + 0x18))(((unsigned int *)param_2)[4],((unsigned int *)param_2)[7]);
    ((unsigned int *)param_2)[6] = 0;
  }
  ((unsigned int *)param_1)[9] = 0;
  if (param_3 != 0) {
    func_02034924(param_1);
  }
  ((unsigned int *)param_1)[2] = ((unsigned int)0xfffcffff) & ((unsigned int *)param_1)[2];
  uVar1 = func_020349d4(param_1);
  ((unsigned int *)param_1)[6] = uVar1;
  return;
}
