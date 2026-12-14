#pragma thumb off
 typedef unsigned int U; typedef unsigned long long Q;
 #define SHIFT(T,I) do { if((I)&&!k&&((T)==1||(T)==2))k=32; if(!k){if((I)&&(T)==3){t=b;b=(C<<31)|(b>>1);sc=t&1U;}}else if((T)==0){sc=k<=32?((b>>(32-k))&1U):0;b=k<32?b<<k:0;}else if((T)==1){sc=k<=32?((b>>(k-1))&1U):0;b=k<32?b>>k:0;}else if((T)==2){sc=(b>>(k<32?k-1:31))&1U;b=(U)((int)b>>(k<32?k:31));}else{k&=31U;b=k?((b>>k)|(b<<(32-k))):b;sc=b>>31;} }while(0)
U func_0202027c(U r0,U r1){U r2=0, r3=0, r4=0, r5=0, r6=0, r7=0, r8=0, r9=0, r10=0, r11=0, r12=0, r14=0; U a,b,z,t,k,sc,N=0,Z=0,C=0,V=0; Q q; goto L0;
L0: goto L4;
L4: b=0U;r2=*(volatile unsigned char *)(r0+b);goto L8;
L8: a=r2;b=1U;sc=C;z=a&b;C=sc;N=z>>31;Z=(z==0);goto L12;
L12: if(Z){a=0U;b=r2;k=1U;sc=C;SHIFT(1,1);z=b;r2=z;}goto L16;
L16: if(Z){b=0U;*(volatile U *)(r1+b)=r2;}goto L20;
L20: if(Z){a=r0;b=1U;sc=C;t=0U;z=a+b+t;r0=z;}goto L24;
L24: if(Z){return r0;}goto L28;
L28: b=1U;r4=*(volatile unsigned char *)(r0+b);goto L32;
L32: a=r2;b=2U;sc=C;z=a&b;C=sc;N=z>>31;Z=(z==0);goto L36;
L36: if(Z){a=0U;b=r2;k=2U;sc=C;SHIFT(1,1);z=b;r2=z;}goto L40;
L40: if(Z){a=r4;b=r2;k=8U;sc=C;SHIFT(0,1);z=a|b;r2=z;}goto L44;
L44: if(Z){b=0U;*(volatile U *)(r1+b)=r2;}goto L48;
L48: if(Z){a=r0;b=2U;sc=C;t=0U;z=a+b+t;r0=z;}goto L52;
L52: if(Z){return r0;}goto L56;
L56: a=r2;b=4U;sc=C;z=a&b;C=sc;N=z>>31;Z=(z==0);goto L60;
L60: b=2U;r14=*(volatile unsigned char *)(r0+b);goto L64;
L64: if(!Z){goto L96;}goto L68;
L68: a=0U;b=r2;k=3U;sc=C;SHIFT(1,1);z=b;r3=z;goto L72;
L72: a=0U;b=r4;k=8U;sc=C;SHIFT(0,1);z=b;r2=z;goto L76;
L76: a=r2;b=r3;k=16U;sc=C;SHIFT(0,1);z=a|b;r2=z;goto L80;
L80: a=r14;b=r2;k=0U;sc=C;SHIFT(0,1);z=a|b;r2=z;goto L84;
L84: b=0U;*(volatile U *)(r1+b)=r2;goto L88;
L88: a=r0;b=3U;sc=C;t=0U;z=a+b+t;r0=z;goto L92;
L92: return r0;
L96: b=3U;r12=*(volatile unsigned char *)(r0+b);goto L100;
L100: a=0U;b=r2;k=3U;sc=C;SHIFT(1,1);z=b;r3=z;goto L104;
L104: a=0U;b=r4;k=16U;sc=C;SHIFT(0,1);z=b;r2=z;goto L108;
L108: a=r2;b=r3;k=24U;sc=C;SHIFT(0,1);z=a|b;r2=z;goto L112;
L112: a=r2;b=r14;k=8U;sc=C;SHIFT(0,1);z=a|b;r2=z;goto L116;
L116: a=r12;b=r2;k=0U;sc=C;SHIFT(0,1);z=a|b;r2=z;goto L120;
L120: b=0U;*(volatile U *)(r1+b)=r2;goto L124;
L124: a=r0;b=4U;sc=C;t=0U;z=a+b+t;r0=z;goto L128;
L128: return r0;
}
