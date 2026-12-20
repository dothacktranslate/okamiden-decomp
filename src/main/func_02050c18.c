#ifndef true
#define true 1
#endif

extern int func_02050ab0();
extern int func_02050d78();

int func_02050c18(int param_1,unsigned char *param_2,unsigned int param_3,int param_4)

{
  int iVar1;

  while( true ) {
    iVar1 = func_02050d78(param_1,param_2,param_4 + 1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_2 >= ((unsigned char **)param_1)[1]) ||
       (iVar1 = func_02050ab0(*param_2,param_3,param_4), iVar1 == 0)) break;
    param_2 = param_2 + 1;
  }
  return 0;
}
