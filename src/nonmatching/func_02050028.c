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

extern int func_02016b10();
extern int func_0204ff50();

int func_02050028(int param_1,register int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;

  uVar2 = (param_3 >> 5) + 1;
  uVar4 = param_3;
  { uVar3 = param_3; { if (uVar2 <= uVar3) { do { {
    {
        uVar4 = uVar4 ^ (uVar4 >> 2) + uVar4 * 0x20 + (uint)*(byte *)(param_2 + uVar3 + -1);
    }
  } uVar3 = uVar3 - uVar2; } while (uVar2 <= uVar3); } } }
  piVar6 = *(int **)(param_1 + 0x10);
  piVar5 = *(int **)(*piVar6 + (uVar4 & piVar6[2] - 1U) * 4);
  while( (true != 0) ) {
    if (!(piVar5 == (int *)0x0)) {} else {
      iVar1 = func_0204ff50(param_1,param_2,param_3,uVar4,param_4);
      return iVar1;
    }
    { int okm_condition = !!((piVar5[3] == param_3) && (iVar1 = func_02016b10(param_2,piVar5 + 4,param_3), iVar1 == 0)); if (okm_condition) { break; } }
    {
        piVar5 = (int *)*piVar5;
    }
  }
  if ((*(byte *)((int)5 + piVar5) & (*(byte *)(piVar6 + 5) ^ 3) & 3) != 0) {
    *(byte *)((int)piVar5 + 5) = *(byte *)((int)(5 + piVar5)) ^ 3;
  }
  return (int)piVar5;
}
