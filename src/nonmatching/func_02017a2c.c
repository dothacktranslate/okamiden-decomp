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

void func_02017a2c(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  byte bVar4;

  if (-2 <= param_2) {
    if ((int)(uint)*(byte *)(param_1 + 4) <= param_2) {
      return;
    }
    pcVar1 = (char *)(param_1 + 5 + param_2);
    if ((byte)(*pcVar1 - 0x30U) == 5) {
      pcVar2 = (char *)(param_1 + 5 + (uint)*(byte *)(param_1 + 4));
      do {
        pcVar2 = pcVar2 + -1;
        if (pcVar2 <= pcVar1) break;
      } while (*pcVar2 == '0');
      if (pcVar2 == pcVar1) {
        bVar3 = (bool)(pcVar1[-1] & 1);
      }
      else {
        bVar3 = true;
      }
    }
    else if (!((byte)(*pcVar1 - 0x30U) < 6)) {
      bVar3 = true;
    } else {
      bVar3 = false;
    }
    for (; param_2 != 0; param_2 = param_2 + -1) {
      pcVar1 = pcVar1 + -1;
      bVar4 = *pcVar1 + -0x30 + bVar3;
      bVar3 = 9 < bVar4;
      { int okm_condition = !!((!bVar3)); if (okm_condition) okm_condition = !!((bVar4 != 0)); if (okm_condition) { {
        *pcVar1 = bVar4 + 0x30;
        break;
      } } }
    }
    if (bVar3 != false) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined1 *)(param_1 + 5) = 0x31;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      return;
    }
    if (param_2 != 0) {
      *(char *)(param_1 + 4) = (char)param_2;
      return;
    }
  }
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0x30;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}
