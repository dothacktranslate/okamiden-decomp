#include "src/main/data_02072.h"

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

void func_020362fc(int param_1)

{
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 8u)) = (unsigned int)(((unsigned int)((((unsigned int)(param_1)) + ((unsigned int)(123456789u))))));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 4u)) = (unsigned int)(((unsigned int)(362436069u)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 12u)) = (unsigned int)(((unsigned int)(521288629u)));
    (*(volatile unsigned int *)(unsigned long)(((unsigned int)(unsigned long)(&data_020723d8)) + 0u)) = (unsigned int)(((unsigned int)(88675123u)));
    return;
}
