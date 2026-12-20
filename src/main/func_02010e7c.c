#include "src/main/calls_0201.h"

#pragma thumb off

typedef struct {
    int active;
    unsigned int flags;
    int unk08;
    int unk0C;
    int startIndex;
    unsigned short countA;
    unsigned short countB;
} SourceEntry;

unsigned int func_02010e7c(unsigned int *param_1,unsigned int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SourceEntry *entry;
  unsigned short *puVar6;

  iVar3 = 0;
  iVar4 = ((unsigned int *)param_1[0xf])[1];
  iVar2 = 0;
  iVar1 = 0;
  entry = *(SourceEntry **)param_1[0xf];
  puVar6 = (unsigned short *)*param_1;
  if (0 < iVar4 && 0 < iVar4) {
    do {
      if (((entry->active != 0) || (param_3 == 0)) && ((entry->flags & param_2) != 0)) {
        *(SourceEntry **)(puVar6 + 0x1a) = entry;
        *puVar6 = entry->countB;
        puVar6[1] = entry->countA;
        *(int *)(puVar6 + 2) = *(int *)(param_1[0xf] + 8) + entry->startIndex * 4;
        *(int *)(puVar6 + 4) = param_1[6] + iVar3 * 4;
        *(int *)(puVar6 + 6) = param_1[7] + iVar3 * 4;
        *(int *)(puVar6 + 0xe) = param_1[8] + iVar3 * 4;
        *(int *)(puVar6 + 0x10) = param_1[9] + iVar3 * 2;
        *(int *)(puVar6 + 0x14) = param_1[10] + iVar3 * 8;
        *(int *)(puVar6 + 8) = param_1[2] + iVar2 * 4;
        *(int *)(puVar6 + 10) = param_1[3] + iVar2 * 2;
        *(int *)(puVar6 + 0xc) = param_1[4] + iVar2 * 2;
        func_02011548(puVar6);
        puVar6 = puVar6 + 0x1c;
        iVar2 = iVar2 + (unsigned int)entry->countA;
        iVar3 = iVar3 + (unsigned int)entry->countB;
      }
      iVar1 = iVar1 + 1;
      ++entry;
    } while (iVar1 < iVar4);
  }
  return 1;
}
