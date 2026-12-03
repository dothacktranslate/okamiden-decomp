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

extern int func_020028c0();

short func_02002fdc(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;

  { if (!(param_1 <= 0)) { if (param_2 < 1) {
    if (-1 < param_2) {
      { short okm_result; okm_result = (0x4000); return okm_result; }
    }
    iVar4 = -param_2;
    if (!(iVar4 < param_1)) {
      if (-param_1 == param_2 || iVar4 < param_1) {
        return 0x6000;
      }
      sVar2 = -0x8000;
      param_1 = iVar4;
      iVar4 = param_1;
      sVar3 = 0;
    } else {
      sVar2 = 0x4000;
      sVar3 = 1;
    }
  }
  else { if (!((! ((param_1) >= (param_2))))) { {
    if (param_1 <= param_2) {
      return 0x2000;
    }
    sVar2 = 0x4000;
    iVar4 = param_2;
    sVar3 = 0;
  } } else { {
    sVar2 = 0;
    param_1 = param_2;
    iVar4 = param_1;
    sVar3 = 1;
  } } } } else { {
    if (-1 < param_1) {
      sVar2 = 0;
      if (param_2 < 0) {
        sVar2 = -0x8000;
      }
      return sVar2;
    }
    iVar4 = -param_1;
    if (param_2 < 0) {
      iVar1 = -param_2;
      if (!(param_2 == param_1 || iVar1 < iVar4)) {
        sVar2 = -0x8000;
        param_1 = iVar1;
        sVar3 = 1;
      } else {
        if (iVar4 <= iVar1) {
          return -0x6000;
        }
        sVar2 = -0x4000;
        param_1 = iVar4;
        iVar4 = iVar1;
        sVar3 = 0;
      }
    }
    else {
      { int okm_condition_x = !!(param_2 <= 0); if (okm_condition_x) { {
        return -0x4000;
      } } }
      if (param_2 < iVar4) {
        sVar2 = -0x4000;
        param_1 = iVar4;
        sVar3 = 1;
        iVar4 = param_2;
      }
      else {
        if (param_2 <= iVar4) {
          return -0x2000;
        }
        sVar2 = 0;
        param_1 = param_2;
        sVar3 = sVar2;
      }
    }
  } } }
  if (param_1 != 0) {
    { int okm_condition = !!(sVar3 == 0); if (okm_condition) { {
      iVar4 = func_020028c0(iVar4);
      return sVar2 - *(short *)(((unsigned int)0x02003168) + (iVar4 >> 5) * 2);
    } } }
    iVar4 = func_020028c0(iVar4);
    return sVar2 + *(signed char *)(((unsigned int)0x02003168) + (iVar4 >> 5) * 2);
  }
  return 0;
}
