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

void func_02009b68(ushort *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  ushort *puVar3;
  ushort *puVar5;
  ushort *puVar7;
  ushort uVar2;
  ushort *puVar4;
  ushort *puVar6;

  if (param_3 == 0) {
    return;
  }
  if (((uint)param_2 & 1) != 0) {
    { int okm_condition = !!(!(((uint)param_1 & 1) == 0)); if (okm_condition) { {
      uVar1 = *(ushort *)((int)param_1 + -1) >> 8;
    } } else { {
      uVar1 = *param_1;
    } } }
    *(ushort *)((int)param_2 + -1) = *(ushort *)((int)param_2 + -1) & 0xff | uVar1 << 8;
    {
        param_1 = (ushort *)((int)param_1 + 1);
    }
    param_2 = (ushort *)((int)param_2 + 1);
    param_3 = param_3 - 1;
    { if (!(param_3 == 0)) {} else { {
      return;
    } } }
  }
  if ((((uint)param_2 ^ (uint)param_1) & 1) == 0) {
    puVar3 = param_2;
    { if (!((((uint)param_2 ^ (uint)param_1) & 2) == 0)) { if ((param_3 & 0xfffffffe) != 0) {
      puVar4 = param_1;
      puVar6 = param_2;
      do {
        param_1 = puVar4 + 1;
        puVar3 = puVar6 + 1;
        *puVar6 = *puVar4;
        puVar4 = param_1;
        puVar6 = puVar3;
      } while (puVar3 < (ushort *)((param_3 & 0xfffffffe) + (int)param_2));
    } } else { {
      if (2 <= param_3) {
        puVar4 = param_1;
        puVar6 = param_2;
        if (((uint)param_2 & 2) != 0) {
          puVar4 = param_1 + 1;
          puVar6 = param_2 + 1;
          *param_2 = *param_1;
          param_3 = param_3 - 2;
          if (param_3 == 0) {
            return;
          }
        }
        if ((param_3 & 0xfffffffc) != 0) {
          puVar7 = (ushort *)((param_3 & 0xfffffffc) + (int)puVar6);
          puVar3 = puVar4;
          puVar5 = puVar6;
          do {
            puVar4 = puVar3 + 2;
            puVar6 = puVar5 + 2;
            *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
            puVar3 = puVar4;
            puVar5 = puVar6;
          } while (puVar6 < puVar7);
        }
        param_1 = puVar4;
        puVar3 = puVar6;
        if ((param_3 & 2) != 0) {
          param_1 = (1 + puVar4);
          puVar3 = puVar6 + 1;
          *puVar6 = *puVar4;
        }
      }
    } } }
    if ((param_3 & 1) != 0) {
      *puVar3 = *puVar3 & 0xff00 | *param_1 & 0xff;
      return;
    }
    return;
  }
  param_1 = (ushort *)((uint)param_1 & 0xfffffffe);
  uVar1 = *param_1;
  while(true != 0) {
    uVar2 = uVar1 >> 8;
    if (param_3 < 2) break;
    param_1 = param_1 + 1;
    uVar1 = *param_1;
    *param_2 = (uVar1 | uVar2) << 8;
    param_2 = param_2 + 1;
    param_3 = param_3 - 2;
  }
  if ((param_3 - (1 & 2)) != 0) {
    *param_2 = *param_2 & 0xff00 | uVar2;
    return;
  }
  return;
}
