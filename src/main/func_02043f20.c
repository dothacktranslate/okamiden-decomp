#pragma thumb on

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

extern void func_02035924(int);



extern unsigned char data_02073590[];
extern unsigned char data_020735a0[];
undefined4 * func_02043f20(undefined1 *param_1,undefined4 param_2)

{
unsigned int okm19_r1; okm19_r1 = (((unsigned int)((((unsigned int)(unsigned long)(param_1)) + ((unsigned int)(0u))))));
    unsigned int okm30_literal_addr = (unsigned int)(unsigned long)(&data_02073590);
    unsigned int okm19_r2 = ((unsigned int)(0u));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 0u)) = (unsigned int)(unsigned long)okm30_literal_addr;
    unsigned int okm19_r3 = ((unsigned int)((((unsigned int)(okm19_r1)) + ((unsigned int)(0u)))));
    unsigned int okm19_r4 = ((unsigned int)((((unsigned int)(okm19_r3)) + ((unsigned int)(12u)))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 4u)) = (unsigned int)(((unsigned int)(param_2)));
    unsigned int okm19_r5 = ((unsigned int)((((unsigned int)(okm19_r4)) + ((unsigned int)(4u)))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r5)) + 4u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 8u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 12u)) = (unsigned int)(((unsigned int)(okm19_r2)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r4)) + 4u)) = (unsigned int)(((unsigned int)(okm19_r5)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r4)) + 8u)) = (unsigned int)(((unsigned int)(okm19_r5)));
    func_02035924((int)((unsigned int)(okm19_r4)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(okm19_r1)) + 0u)) = (unsigned int)(((unsigned int)(unsigned long)(&data_020735a0)));
    unsigned int okm19_r6 = ((unsigned int)((((unsigned int)(okm19_r1)) + ((unsigned int)(0u)))));
    return (unsigned int *)((unsigned long)((unsigned int)(okm19_r6)));
}
