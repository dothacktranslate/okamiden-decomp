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

extern int func_02009584();
extern int func_02009784();
extern int func_0205df8c();
extern int func_0205e0c0();

void func_0205e008(undefined2 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar3;
  int iVar2;
  sbyte *puVar1;

  puVar1 = ((unsigned int)0x0205e0b0);
  if (0x100 <= param_2) {
    { int okm_condition = !!(!((*(unsigned int *)0x0205e0b0) != 0xffffffff)); if (okm_condition) { {} } else { {
      func_0205df8c();
      iVar2 = ((unsigned int)0x01fffb80);
      *(undefined4 *)(((unsigned int)0x01fffb80) + 4) = 1;
      {
          uVar3 = *puVar1;
      }
      if (*(int *)(iVar2 + 8) != 0) {
        if (3 < uVar3) {
          uVar3 = 0xffffffff;
        }
        func_02009784(uVar3,param_1,param_2,((unsigned int)0x0205e0bc),((unsigned int)0x01fffb84));
        return;
      }
      if (3 < uVar3) {
        uVar3 = 0xffffffff;
      }
      func_02009584(uVar3,param_1,param_2,((unsigned int)0x0205e0bc),((unsigned int)0x01fffb84));
      return;
    } } }
  }
  func_0205e0c0(*param_1,param_1 + 1,(param_2 >> 2) - 1,param_4,param_4);
  return;
}
