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

extern int func_0204b9e0();
extern int func_0204f4f0();
extern int func_02052064();
extern int func_02052148();

int func_02052184(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_3[1] == 0) {
    return -1;
  }
  iVar1 = func_02052148(param_3);
  if ((0 < iVar1) && (iVar1 <= *(int *)(param_2 + 0x1c))) {
    return iVar1 + -1;
  }
  iVar1 = func_02052064(param_2,param_3);
  for (;;) { if (!(iVar2 = func_0204f4f0(iVar1 + 8,param_3), iVar2 == 0)) break; {
    if (*(int *)(iVar1 + 0xc) == 0xb) {
      bVar3 = param_3[1] == 4;
      if (3 < param_3[1]) {
        bVar3 = *(int *)(iVar1 + 8) == *param_3;
      }
      if (bVar3) break;
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      func_0204b9e0(param_1,((unsigned int)0x02052254));
      return 0;
    }
  } }
  iVar1 = iVar1 - *(int *)(param_2 + 0x10);
  return ((int)((longlong)((unsigned int)0x02052250) * (longlong)iVar1 >> 0x23) - (iVar1 >> 0x1f)) +
         *(int *)(param_2 + 0x1c);
}
