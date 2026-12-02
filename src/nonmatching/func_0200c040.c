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

extern int func_0200be7c();
extern int func_0200c174();
extern int func_0200c8e0();
extern int func_02015ad0();

undefined4 func_0200c040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  undefined1 auStack_124 [260];
  undefined4 *local_15c;
  int local_164;
  undefined1 auStack_16c [8];
  undefined4 uVar4;
  int iVar3;
  undefined1 *local_178;
  undefined4 local_17c;
  undefined4 local_180;
  undefined4 local_170;
  undefined2 local_174;
  undefined4 uVar2;
  int iVar1;

  uVar4 = 0;
  local_180 = 0;
  uStack_20 = param_4;
  iVar3 = func_0200c174(param_1,&local_180,auStack_124);
  uVar2 = ((unsigned int)0x0200c110);
  iVar1 = ((unsigned int)0x0200c10c);
  { int okm_condition = !!(!(iVar3 == 0)); if (((okm_condition) != 0)) { {
    *(int *)(((unsigned int)0x0200c10c) + 4) = iVar3;
    *(undefined2 *)(iVar1 + 8) = 0;
    *(undefined2 *)(iVar1 + 10) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    func_02015ad0(uVar2,auStack_124,0x104);
    if (*(int *)(*(int *)(iVar3 + 0x24) + 0x10) != 0) {
      func_0200c8e0(auStack_16c);
      local_15c = &local_17c;
      local_17c = local_180;
      local_170 = 1;
      local_178 = auStack_124;
      local_164 = iVar3;
      iVar3 = func_0200be7c(auStack_16c,4);
      if (iVar3 != 0) {
        *(undefined2 *)(iVar1 + 8) = local_174;
        func_02015ad0(uVar2,auStack_124,0x104);
      }
    }
    uVar4 = 1;
  } } }
  return uVar4;
}
