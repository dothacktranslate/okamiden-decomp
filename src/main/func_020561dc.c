#pragma thumb off
void func_020561dc(unsigned int p,unsigned int base){unsigned short count;unsigned int off=*(unsigned short *)(p+10); unsigned int *dst=(unsigned int *)(base+off);dst[1]=0;dst[0]=0;count=*(unsigned short *)(p+8); *(unsigned int *)p=base; *(unsigned int *)(p+4)=base; *(unsigned short *)(p+8)=count+1;}
