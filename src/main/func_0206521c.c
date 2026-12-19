#include "src/main/data_0207d.h"

#ifndef OKAMIDEN_GHIDRA_RECOVERY_HELPERS
#define OKAMIDEN_GHIDRA_RECOVERY_HELPERS

#ifndef SUB42
#define SUB42(x,o) \
    ((unsigned short)( \
        ((unsigned int)(x)) >> \
        ((unsigned int)(o) * 8U)))
#endif

#ifndef SUB43
#define SUB43(x,o) \
    ((((unsigned int)(x)) >> \
      ((unsigned int)(o) * 8U)) & \
     0x00ffffffU)
#endif

#endif

#ifndef OKAMIDEN_DS_REGISTER_COMPAT
#define OKAMIDEN_DS_REGISTER_COMPAT

#define _REG_A_DISPCNT \
    (*(volatile unsigned int *)0x04000000)

#define _REG_A_DISPSTAT \
    (*(volatile unsigned short *)0x04000004)

#define _REG_VCOUNT \
    (*(volatile unsigned short *)0x04000006)

#define _REG_A_MASTER_BRIGHT \
    (*(volatile unsigned short *)0x0400006c)

#define REG_B_DISPCNT \
    (*(volatile unsigned int *)0x04001000)

#define _REG_B_DISPCNT \
    (*(volatile unsigned int *)0x04001000)

#define VRAMCNT_E \
    (*(volatile unsigned char *)0x04000244)

#define _IPCFIFORECV \
    (*(volatile unsigned int *)0x04100000)

#define _D_ENGINE_A \
    (*(volatile unsigned char *)0x04000000)

/*
 * DMA_CHANNEL_0_to_3 is deliberately byte-sized here:
 * existing Ghidra output takes its address and adds byte
 * offsets before casting back to uint *.
 */
#define DMA_CHANNEL_0_to_3 \
    (*(volatile unsigned char *)0x040000b0)

#define _DMA_CHANNEL_0_to_3 \
    (*(volatile unsigned int *)0x040000b0)

#endif

#ifndef OKAMIDEN_GHIDRA_ODD_TYPES
#define OKAMIDEN_GHIDRA_ODD_TYPES

#endif

typedef unsigned int uint;
typedef unsigned char byte;

extern int func_0200a50c();
extern int func_0206529c();
extern int func_020685ec();
extern int func_02068620();
extern int func_02068638();

void func_0206521c(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = ((unsigned int)((unsigned int)&data_0207da2c));
  if ((*(unsigned int *)((unsigned int)&data_0207da2c)) == 0) {
    return;
  }
  if (((unsigned int *)((unsigned int)&data_0207da2c))[1] != 0) {
    return;
  }
  func_02068620(piVar1 + 0xf);
  if ((piVar1[0x13] != 0) && (iVar2 = func_02068638(piVar1 + 0xf), iVar2 != 0)) {
    func_0206529c();
    return;
  }
  iVar2 = func_020685ec(piVar1 + 0xf);
  iVar2 = iVar2 >> 8;
  if (iVar2 == piVar1[0x14]) {
    return;
  }
  func_0200a50c(piVar1[9],iVar2,0);
  piVar1[0x14] = iVar2;
  return;
}
