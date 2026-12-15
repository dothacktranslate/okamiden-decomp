#pragma thumb off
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

extern int func_02007000();
extern int func_02008b6c();
extern int func_02008b80();

bool func_0200c5d8(int param_1)

{
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar1;

  uVar1 = func_02008b6c();
  bVar4 = (((volatile struct { unsigned char pad[20]; uint field; } *)(param_1))->field & 8) == 0;
  { if (!(bVar4)) {} else { {
    uVar2 = ((volatile struct { unsigned char pad[20]; uint field; } *)(param_1))->field;
    { if (!(!((uVar2 & 0x10) == 0))) { {
      ((volatile struct { unsigned char pad[20]; uint field; } *)(param_1))->field = uVar2 | 8;
    } } else { {
      ((volatile struct { unsigned char pad[20]; uint field; } *)(param_1))->field = uVar2 | 0x40;
      uVar3 = func_02008b6c();
      uVar2 = ((volatile struct { unsigned char pad[20]; uint field; } *)(param_1))->field;
      { if ((uVar2 & 0x40) != 0) { do {
        func_02007000(param_1 + 0xc);
        uVar2 = ((volatile struct { unsigned char pad[20]; uint field; } *)(param_1))->field;
      } while ((uVar2 & 0x40) != 0); } }
      func_02008b80(uVar3);
    } } }
  } } }
  func_02008b80(uVar1);
  return bVar4;
}
