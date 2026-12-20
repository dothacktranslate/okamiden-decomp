#pragma thumb off

/* Read the slot again after the null check. Only entries tagged 1 supply a result. */
unsigned int func_02064548(unsigned int a0){unsigned int v0,v1,v2,v3,v4,v5;v0=*(volatile unsigned int *)(a0+0U);if(v0==0U){v1=~(0U);return v1;}else{v2=*(volatile unsigned int *)(a0+0U);v3=*(volatile unsigned short *)(v2+52U);if(v3!=1U){v4=~(0U);return v4;}else{v5=*(volatile unsigned short *)(v2+56U);return v5;}}}
