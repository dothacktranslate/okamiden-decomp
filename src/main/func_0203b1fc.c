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
#define DAT_0203b208 ((volatile unsigned int *)0x0203b208U)



extern unsigned char data_02078fe0[];
void func_0203b1fc(undefined4 param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078fe0)) + 0u)) = (unsigned int)(((unsigned int)(param_1)));
    return;
}
