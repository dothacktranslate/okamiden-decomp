#pragma thumb on
typedef unsigned int U;typedef unsigned short H;typedef unsigned char B;typedef int S;
void func_0202fa8c(U p,U mask){U v,i,a;U *flags=(U *)(p+252);*flags=*flags & ~ mask;v=0;if(mask&4)v|=2;for(i=0;i<3;i++){if(i==0){a=*(U *)(p+108);if(a)*(U *)(a+12)=*(U *)(a+12) & ~ v;}}}