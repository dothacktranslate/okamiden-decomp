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

extern unsigned int func_02035820(unsigned int);
extern void func_02035924(int);



extern unsigned char data_020736cc[];
undefined4 * func_0204479c(undefined4 *param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(param_1)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_020736cc)));
    func_02035924((int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(12u))))));
    unsigned int okm19_r1 = func_02035820((unsigned int)((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(12u))))));
    return (unsigned int *)((unsigned long)((unsigned int)(unsigned long)(param_1)));
}
