typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;

typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
typedef unsigned long ulong;
typedef unsigned long long ulonglong;

typedef int bool;
typedef int code();

extern int LZCOUNT();



extern void func_02058950(int, unsigned int);
void func_0204474c(int param_1,int param_2,undefined4 param_3)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(param_1)) + 24u))));
    func_02058950((int)((unsigned int)((((unsigned int)(okm19_r1)) + (((unsigned int)(param_2)) << 3)))), (unsigned int)((unsigned int)(param_3)));
    return;
}
