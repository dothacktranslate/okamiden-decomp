#pragma thumb on

typedef unsigned char undefined;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;

typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
typedef signed char sbyte;
typedef unsigned char byte;

typedef long long longlong;
typedef unsigned long long ulonglong;

typedef int bool;

#ifndef true
#define true 1
#endif

#ifndef false
#define false 0
#endif

typedef int code();

extern int LZCOUNT();

#define CONCAT11(a,b) \
    ((((unsigned int)(a) & 0xffU) << 8) | \
     ((unsigned int)(b) & 0xffU))

#define CONCAT12(a,b) \
    ((((unsigned int)(a) & 0xffU) << 16) | \
     ((unsigned int)(b) & 0xffffU))

#define CONCAT13(a,b) \
    ((((unsigned int)(a) & 0xffU) << 24) | \
     ((unsigned int)(b) & 0xffffffU))

#define CONCAT14(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 32) | \
     ((unsigned long long)(b) & 0xffffffffULL))

#define CONCAT15(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 40) | \
     ((unsigned long long)(b) & 0xffffffffffULL))

#define CONCAT16(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 48) | \
     ((unsigned long long)(b) & 0xffffffffffffULL))

#define CONCAT17(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 56) | \
     ((unsigned long long)(b) & 0xffffffffffffffULL))

#define CONCAT21(a,b) \
    ((((unsigned int)(a) & 0xffffU) << 8) | \
     ((unsigned int)(b) & 0xffU))

#define CONCAT22(a,b) \
    ((((unsigned int)(a) & 0xffffU) << 16) | \
     ((unsigned int)(b) & 0xffffU))

#define CONCAT31(a,b) \
    ((((unsigned int)(a) & 0xffffffU) << 8) | \
     ((unsigned int)(b) & 0xffU))

#define CONCAT44(a,b) \
    ((((unsigned long long)(a)) << 32) | \
     ((unsigned int)(b)))

#define CARRY4(a,b) \
    ((uint)(a) > (uint)(0xffffffffU - (uint)(b)))

#define SCARRY4(a,b) \
    ((((int)(a) < 0) == ((int)(b) < 0)) && \
     (((int)((uint)(a) + (uint)(b)) < 0) != \
      ((int)(a) < 0)))

#define SBORROW4(a,b) \
    ((((int)(a) < 0) != ((int)(b) < 0)) && \
     (((int)((uint)(a) - (uint)(b)) < 0) != \
      ((int)(a) < 0)))

extern unsigned int func_02036eb8(unsigned int, int);


extern unsigned char data_02078d74[];
void func_0203e1a8(int param_1)

{
    unsigned int okm19_r1 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u))));
    if (((int)((((unsigned int)((((unsigned int)(1u)) << 28)))) & (((unsigned int)(okm19_r1)))) == 0)) {
        return;
    } else {
        unsigned int okm19_r2 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 48u))));
        unsigned int okm19_r3 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_02078d74)) + 0u))));
        unsigned int okm19_r4 = func_02036eb8((unsigned int)((unsigned int)(okm19_r3)), (int)((unsigned int)(okm19_r2)));
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 48u)) = (unsigned int)(((unsigned int)(0u)));
        unsigned int okm19_r5 = ((unsigned int)((*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u))));
        (*(volatile unsigned int *)(unsigned long)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(0u))))) + 12u)) = (unsigned int)(((unsigned int)((((unsigned int)(4026531839u)) & ((unsigned int)(okm19_r5))))));
        return;
    }
}
