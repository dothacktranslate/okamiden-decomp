#pragma thumb off
unsigned int func_0205694c(unsigned int a0,unsigned int a1){unsigned int v0,v1,v2,v3,v4,v5,v6;v0=*(unsigned short *)(a0+0U);if(a1>=v0){v1=(0U);return v1;}else{v2=*(unsigned short *)(a0+2U);v3=*(unsigned int *)(a0+4U);v4=(v2 & 1U);if(v4!=0U){v5=(v3 + ((unsigned int)(a1<<4)));return v5;}else{v6=(v3 + ((unsigned int)(a1<<3)));return v6;}}}
