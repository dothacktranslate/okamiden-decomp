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

extern int func_0201e54c();
extern int func_0201e6a0();
extern int func_0201edc4();
extern int func_0204f4f0();
extern int func_02052064();
extern int func_02052a90();
extern int func_02052b04();

int func_02052b58(undefined4 param_1,undefined4 *param_2)

{
  int iVar3;
  undefined4 uVar1;
  int iVar4;
  undefined4 uVar2;
  undefined1 uVar5;

  iVar4 = param_2[1];
  { int okm_condition = !!(iVar4 == 0); if (okm_condition) { {
    return ((unsigned int)0x02052c00);
  } } }
  uVar5 = iVar4 == 3;
  { { int okm_condition_x_x = !!(!((bool)uVar5)); if (okm_condition_x_x) { { if (iVar4 == 4) {
    iVar4 = func_02052b04(param_1,*param_2);
    return iVar4;
  } } } else { { {
    uVar1 = func_0201edc4(*param_2);
    uVar2 = func_0201e6a0();
    func_0201e54c(uVar2,*param_2);
    { int okm_condition_x = !!((bool)uVar5); if (okm_condition_x) { {
      iVar4 = func_02052a90(param_1,uVar1);
      return iVar4;
    } } }
  } } } } }
  iVar4 = func_02052064(param_1,param_2);
  do {
    iVar3 = func_0204f4f0(iVar4 + 8,param_2);
    if (iVar3 != 0) {
      return iVar4;
    }
    iVar4 = *(int *)(iVar4 + 0x10);
  } while (iVar4 != 0);
  return ((unsigned int)0x02052c00);
}
