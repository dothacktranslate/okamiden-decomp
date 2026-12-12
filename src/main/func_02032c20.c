#pragma thumb off
extern unsigned int data_02078d34;
void func_02032c20(unsigned int arg){unsigned int obj=*(unsigned int *)(data_02078d34+16);void (*f)(unsigned int,unsigned int)=*(void (**)(unsigned int,unsigned int))(*(unsigned int *)obj+12);f(obj,arg);}
