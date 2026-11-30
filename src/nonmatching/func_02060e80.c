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

uint func_02060e80(int param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar3;
  int uVar1;
  int iVar2;

  if ((param_2 & 0x20000000) != 0) {
    return param_3;
  }
  param_1 = param_1 + param_3;
  if ((param_2 & 0xc0000000) != 0) {
    uVar1 = param_2 & 0xffff;
    if ((param_2 & 0x40000000) == 0) {
      if ((param_4 & 3) == 0) {
        param_4 = param_4 >> 2;
      }
      else {
        if (param_4 <= uVar1) {
          if (!(!((param_4 & 1) != 0))) {
            bVar3 = (param_4 & 2) != 0;
            if (bVar3) {
              {
                  param_4 = param_4 >> 2;
              }
              uVar1 = param_4 + 1;
            }
            else {
              uVar1 = param_4 >> 2;
            }
            if (!bVar3) {
              param_4 = uVar1 + 1;
            }
            return (*(short *)(param_1 + (uVar1 * 4 + 2)) * 3 +
                    (int)*(short *)(((param_1 + param_4)) * 4 + 2) >> 2) << 0x10 |
                   (*(short *)(param_1 + uVar1 * 4) * 3 + (int)*(short *)(param_1 + param_4 * 4) &
                   0x3ffffU) >> 2;
          } else {}
          param_4 = param_4 >> 2;
          goto LAB_02060f58;
        }
        param_4 = (param_4 & 3) + (uVar1 >> 2);
      }
    }
    else if ((param_4 & 1) == 0) {
      param_4 = param_4 >> 1;
    }
    else {
      if (param_4 <= uVar1) {
        param_4 = param_4 >> 1;
LAB_02060f58:
        iVar2 = param_1 + param_4 * 4;
        return ((int)*(short *)(iVar2 + 2) + (int)*(short *)(iVar2 + 6) >> 1) << 0x10 |
               ((int)*(short *)(param_1 + param_4 * 4) + (int)*(short *)(iVar2 + 4) & 0x1ffffU) >> 1
        ;
      }
      param_4 = (uVar1 >> 1) + 1;
    }
  }
  return *(uint *)((param_4 + param_1) * 4);
}
