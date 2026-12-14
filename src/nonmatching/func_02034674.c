#pragma thumb off
unsigned int func_02034674(unsigned int a0,unsigned int a1){unsigned int v0,v1,v2,v3,v4,v5,v6,v7,v8;v0=*(unsigned short *)(a0+62U);v1=65534U;v2=(a1 & 1U);v3=(v0 & v1);*(unsigned short *)(a0+62U)=v3;v4=*(unsigned short *)(a0+62U);v5=(v2 << 16U);v6=(v0 & 1U);v7=(v4 | ((unsigned int)(v5>>16)));*(unsigned short *)(a0+62U)=v7;v8=(v6);return v8;}
