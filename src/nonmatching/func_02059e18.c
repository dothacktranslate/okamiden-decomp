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

extern int func_02058c74();

int func_02059e18(uint *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                int param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_48;
  int local_3c;

  if ((int)param_2 < 8) {
    iVar8 = 0x1f - LZCOUNT(param_2);
  }
  else {
    iVar8 = 3;
  }
  if ((int)param_3 < 8) {
    iVar2 = 0x1f - LZCOUNT(param_3);
  }
  else {
    iVar2 = 3;
  }
  iVar2 = ((unsigned int)0x0205a10c) + iVar2 * 8;
  uVar3 = (uint)*(byte *)(iVar2 + iVar8 * 2);
  uVar4 = (uint)*(byte *)(iVar2 + iVar8 * 2 + 1);
  uVar5 = param_2 & -1 << uVar3;
  uVar6 = param_3 & -1 << uVar4;
  { int okm_condition = !!(param_6 == 0); if (okm_condition) { {
    local_48 = 1;
  } } else { {
    local_48 = 2;
  } } }
  uVar1 = func_02058c74();
  { iVar8 = 0; { if (iVar8 < (int)param_3 >> uVar4) { do { {
    { iVar2 = 0; { { int okm_condition_x_x = !!(iVar2 < (int)param_2 >> uVar3); if (okm_condition_x_x) { { do { {
      uVar7 = (*param_1 & ((unsigned int)0x0205a110) | param_5 + (iVar8 << uVar4) * 8 & 0xffU |
              (param_4 + (iVar2 << uVar3) * 8 & 0x1ffU) << 0x10) & ((unsigned int)0x0205a114);
      *(ushort *)(param_1 + 1) = (ushort)param_1[1] & 0xfc00 | (ushort)param_7;
      param_7 = param_7 + (((local_48 << uVar3) << uVar4) >> (param_8 & 0xff));
      *param_1 = (uVar7 | uVar1) & 0xffffdfff | param_6 << 0xd;
      param_1 = param_1 + 2;
    } iVar2 = iVar2 + 1; } while (iVar2 < (int)param_2 >> uVar3); } } } } }
  } iVar8 = iVar8 + 1; } while (iVar8 < (int)param_3 >> uVar4); } } }
  local_3c = ((int)param_2 >> uVar3) * ((int)param_3 >> uVar4);
  if (!(uVar5 < param_2)) {} else {
    iVar8 = func_02059e18(param_1,param_2 - uVar5,uVar6,param_4 + uVar5 * 8,param_5,param_6,param_7,
                         param_8);
    param_1 = param_1 + iVar8 * 2;
    param_7 = param_7 + (uVar6 * local_48 * (param_2 - uVar5) >> (param_8 & 0xff));
    local_3c = local_3c + iVar8;
  }
  { int okm_condition_x = !!(uVar6 < param_3); if (okm_condition_x) { {
    iVar8 = func_02059e18(param_1,uVar5,param_3 - uVar6,param_4,param_5 + uVar6 * 8,param_6,param_7,
                         param_8);
    param_1 = param_1 + iVar8 * 2;
    param_7 = param_7 + ((param_3 - uVar6) * local_48 * uVar5 >> (param_8 & 0xff));
    local_3c = local_3c + iVar8;
  } } }
  uVar3 = param_2;
  uVar4 = uVar5;
  if (param_2 > uVar5) {
    uVar3 = param_3;
    uVar4 = uVar6;
  }
  if (uVar5 < param_2 && uVar4 < uVar3) {
    iVar8 = func_02059e18(param_1,param_2 - uVar5,param_3 - uVar6,(uVar5 + param_4) * 8,
                         param_5 + uVar6 * 8,param_6,param_7,param_8);
    local_3c = local_3c + iVar8;
  }
  { int okm_result; okm_result = (local_3c); return okm_result; }
}
