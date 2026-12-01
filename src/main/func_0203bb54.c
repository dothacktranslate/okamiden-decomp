/* Locally recovered Ghidra pseudocode; not behaviorally verified. */
typedef unsigned char byte;
typedef signed char sbyte;
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned long ulong;
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned char undefined;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned int code();
typedef unsigned int size_t;
typedef int bool;
#ifndef true
#define true 1
#define false 0
#endif
#define DAT_0203bb70 ((volatile unsigned int *)0x0203bb70U)
#define DAT_0203bb74 ((volatile unsigned int *)0x0203bb74U)



extern void * data_02078f1c;
extern void func_0203c370(int, unsigned int, int);
void func_0203bb54(undefined4 param_1,undefined4 param_2)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078f1c)) + 0u))));
    func_0203c370((int)((unsigned int)(okm19_r1)), (unsigned int)((unsigned int)(param_1)), (int)((unsigned int)(param_2)));
    return;
}
