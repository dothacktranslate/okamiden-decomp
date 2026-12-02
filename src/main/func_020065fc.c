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
#define DAT_02006608 ((volatile unsigned int *)0x02006608U)



extern unsigned char data_0207555c[];
undefined2 func_020065fc(void)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned short *)(unsigned long)(((unsigned int)(unsigned long)(&data_0207555c)) + 0u))));
    return (unsigned short)(((unsigned int)(okm19_r1)));
}
