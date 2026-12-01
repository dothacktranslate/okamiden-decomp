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

undefined4 func_020215c4(char *param_1,char *param_2,int *param_3)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  unsigned char cVar4;
  unsigned char *pcVar5;
  byte *pbVar6;
  int iVar7;

  *param_3 = 0;
  if (param_2 == (char *)0x0) {
    return 1;
  }
  if (*param_2 == 'P') {
    pcVar5 = param_2 + 1;
    if (*pcVar5 == 'V') {
      pcVar5 = param_2 + 2;
    }
    if (*pcVar5 == 'K') {
      pcVar5 = pcVar5 + 1;
    }
    if ((*pcVar5 == 'v') && (*param_1 == 'P' || *param_1 == '*')) {
      return 1;
    }
  }
  { int okm_condition = !!((*param_1 == '!') || (*param_1 == '*')); if (okm_condition) { {
    pbVar3 = (byte *)(param_1 + 1);
    pbVar6 = (byte *)(param_2 + 1);
    if (*param_1 != *param_2) {
      return 0;
    }
    while( true ) {
      while( true ) {
        bVar1 = *pbVar3;
        if (bVar1 != *pbVar6) break;
        pbVar3 = pbVar3 + 1;
        pbVar6 = pbVar6 + 1;
        if (bVar1 == 0x21) {
          iVar7 = 0;
          bVar1 = *pbVar3;
          for (;;) { if (!(bVar1 != 0x21)) break; {
            bVar1 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            iVar7 = iVar7 * 10 + (uint)bVar1 + -0x30;
            bVar1 = *pbVar3;
          } }
          *param_3 = iVar7;
          return 1;
        }
      }
      do {
        bVar1 = *pbVar3;
        pbVar6 = pbVar3 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 != 0x21);
      do {
        pbVar3 = pbVar6 + 1;
        bVar1 = *pbVar6;
        pbVar6 = pbVar3;
      } while (bVar1 != 0x21);
      if (*pbVar3 == 0) break;
      pbVar6 = (byte *)(param_2 + 1);
    }
    return 0;
  } } }
  while( true ) {
    cVar4 = *param_1;
    if ((cVar4 != 'P' && cVar4 != 'R') || (cVar4 != *param_2)) {
      if (cVar4 == *param_2) {
        do {
          if (cVar4 == '\0') {
            return 1;
          }
          param_1 = param_1 + 1;
          cVar4 = *param_1;
          param_2 = param_2 + 1;
        } while (cVar4 == *param_2);
      }
      return 0;
    }
    pcVar5 = param_1 + 1;
    pcVar2 = param_2 + 1;
    if ((param_2[1] == 'K') && (pcVar2 = param_2 + 2, *pcVar5 == 'K')) {
      pcVar5 = param_1 + 2;
    }
    param_2 = pcVar2;
    param_1 = pcVar5;
    if (*param_1 == 'K') break;
    if (*param_2 == 'V') {
      if (*param_1 == 'V') {
        param_1 = param_1 + 1;
      }
      param_2 = param_2 + 1;
    }
    if (*param_1 == 'V') {
      return 0;
    }
  }
  return 0;
}
