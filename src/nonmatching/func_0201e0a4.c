#pragma thumb off
 typedef unsigned int U; typedef unsigned long long Q;
 #define SHIFT(T,I) do { if((I)&&!k&&((T)==1||(T)==2))k=32; if(!k){if((I)&&(T)==3){t=b;b=(C<<31)|(b>>1);sc=t&1U;}}else if((T)==0){sc=k<=32?((b>>(32-k))&1U):0;b=k<32?b<<k:0;}else if((T)==1){sc=k<=32?((b>>(k-1))&1U):0;b=k<32?b>>k:0;}else if((T)==2){sc=(b>>(k<32?k-1:31))&1U;b=(U)((int)b>>(k<32?k:31));}else{k&=31U;b=k?((b>>k)|(b<<(32-k))):b;sc=b>>31;} }while(0)
Q func_0201e0a4(U r0){U r1=0, r2=0, r3=0, r4=0, r5=0, r6=0, r7=0, r8=0, r9=0, r10=0, r11=0, r12=0, r14=0; U a,b,z,t,k,sc,N=0,Z=0,C=0,V=0; Q q; goto L0;
L0: a=r0;b=0U;sc=C;t=1U-(1U);z=a-b-t;C=(a>b)||(a==b&&!t);V=((a^b)&(a^z))>>31;N=z>>31;Z=(z==0);goto L4;
L4: a=0U;b=0U;sc=C;z=b;r1=z;goto L8;
L8: if(Z){return (((Q)r1<<32)|r0);}goto L12;
L12: a=0U;b=1024U;sc=b>>31;z=b;r3=z;goto L16;
L16: a=r3;b=30U;sc=C;t=0U;z=a+b+t;r3=z;goto L20;
L20: if(N){goto L36;}goto L24;
L24: t=r0;r12=0;if(!t){r12=32;}else{while(!(t&0x80000000U)){r12++;t<<=1;}}goto L28;
L28: a=0U;b=r0;k=(r12&255U);sc=C;SHIFT(0,0);z=b;C=sc;N=z>>31;Z=(z==0);r0=z;goto L32;
L32: a=r3;b=r12;k=0U;sc=C;SHIFT(0,1);t=1U-(1U);z=a-b-t;r3=z;goto L36;
L36: a=0U;b=r0;k=0U;sc=C;SHIFT(0,1);z=b;r1=z;goto L40;
L40: a=0U;b=r1;k=21U;sc=C;SHIFT(0,1);z=b;r0=z;goto L44;
L44: a=r1;b=r1;k=0U;sc=C;SHIFT(0,1);t=0U;z=a+b+t;r1=z;goto L48;
L48: a=0U;b=r1;k=12U;sc=C;SHIFT(1,1);z=b;r1=z;goto L52;
L52: a=r1;b=r3;k=20U;sc=C;SHIFT(0,1);z=a|b;r1=z;goto L56;
L56: return (((Q)r1<<32)|r0);
}
