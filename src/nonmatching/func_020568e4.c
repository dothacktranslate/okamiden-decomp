#pragma thumb off
unsigned int func_020568e4(unsigned int a0){unsigned int v0,v1,v2,v3,v4,v5;v0=*(volatile unsigned short *)(a0+2U);v1=(v0 & 1U);v2=*(volatile unsigned short *)(a0+0U);v3=*(volatile unsigned int *)(a0+4U);if(v1!=0U){v4=(v3 + ((unsigned int)(v2<<4)));return v4;}else{v5=(v3 + ((unsigned int)(v2<<3)));return v5;}}
