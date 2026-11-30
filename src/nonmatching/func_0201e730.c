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

undefined8 func_0201e730(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = param_2 & 0x80000000;
  if (uVar3 != 0) {
    bVar5 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -((bVar5 + param_2));
  }
  if (param_2 == 0) {
    if (param_1 == 0) {
      return 0;
    }
    uVar4 = param_1 << LZCOUNT(param_1);
    return CONCAT44(uVar3 | (uVar4 & 0x7fffffff) >> 0xb | (0x41e - LZCOUNT(param_1)) * 0x100000,
                    uVar4 << 0x15);
  }
  iVar1 = -LZCOUNT(param_2);
  uVar4 = iVar1 + 0x20;
  uVar2 = param_2 << LZCOUNT(param_2) | param_1 >> (uVar4 & 0xff);
  param_1 = param_1 << (0x20 - uVar4 & 0xff);
  uVar4 = param_1 >> 0xb | uVar2 << 0x15;
  uVar3 = uVar3 | (uVar2 & 0x7fffffff) >> 0xb | (iVar1 + 0x43e) * 0x100000;
  { int okm_condition = !!(param_1 << 0x15 == 0); if (okm_condition) { {
    return CONCAT44(uVar3,uVar4);
  } } }
  if ((param_1 << 0x15 & 0x80000000) == 0) {
    return CONCAT44(uVar3,uVar4);
  }
  if ((param_1 & 0x3ff) == 0 && (param_1 >> 0xb & 1) == 0) {
    return CONCAT44(uVar3,uVar4);
  }
  return CONCAT44(uVar3 + (0xfffffffe < uVar4),uVar4 + 1);
}
