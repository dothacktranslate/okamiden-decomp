#pragma thumb off
 typedef unsigned int U; typedef unsigned long long Q;
 #define SHIFT(T,I) do { if((I)&&!k&&((T)==1||(T)==2))k=32; if(!k){if((I)&&(T)==3){t=b;b=(C<<31)|(b>>1);sc=t&1U;}}else if((T)==0){sc=k<=32?((b>>(32-k))&1U):0;b=k<32?b<<k:0;}else if((T)==1){sc=k<=32?((b>>(k-1))&1U):0;b=k<32?b>>k:0;}else if((T)==2){sc=(b>>(k<32?k-1:31))&1U;b=(U)((int)b>>(k<32?k:31));}else{k&=31U;b=k?((b>>k)|(b<<(32-k))):b;sc=b>>31;} }while(0)
U func_020168c4(U r0,U r1){U r2=0, r3=0, r4=0, r5=0, r6=0, r7=0, r8=0, r9=0, r10=0, r11=0, r12=0, r14=0; U a,b,z,t,k,sc,N=0,Z=0,C=0,V=0; Q q; goto L0;
L0: a=0U;b=r0;k=1U;sc=C;SHIFT(1,1);z=b;r3=z;goto L4;
L4: r2=1431655765U;goto L8;
L8: a=r3;b=r1;k=31U;sc=C;SHIFT(0,1);z=a|b;r3=z;goto L12;
L12: a=r3;b=r2;k=0U;sc=C;SHIFT(0,1);z=a&b;r3=z;goto L16;
L16: a=r0;b=r3;k=0U;sc=C;SHIFT(0,1);t=1U-(1U);z=a-b-t;C=(a>b)||(a==b&&!t);V=((a^b)&(a^z))>>31;N=z>>31;Z=(z==0);r12=z;goto L20;
L20: a=r2;b=r1;k=1U;sc=C;SHIFT(1,1);z=a&b;r2=z;goto L24;
L24: r0=858993459U;goto L28;
L28: a=r1;b=r2;k=0U;sc=C;SHIFT(0,1);t=1U-(C);z=a-b-t;r3=z;goto L32;
L32: a=0U;b=r12;k=2U;sc=C;SHIFT(1,1);z=b;r1=z;goto L36;
L36: a=r1;b=r3;k=30U;sc=C;SHIFT(0,1);z=a|b;r1=z;goto L40;
L40: a=r12;b=r0;k=0U;sc=C;SHIFT(0,1);z=a&b;r2=z;goto L44;
L44: a=r1;b=r0;k=0U;sc=C;SHIFT(0,1);z=a&b;r1=z;goto L48;
L48: a=r2;b=r1;k=0U;sc=C;SHIFT(0,1);t=0U;z=a+b+t;C=(z<a)||(t&&z==a);V=(~(a^b)&(a^z))>>31;N=z>>31;Z=(z==0);r2=z;goto L52;
L52: a=r3;b=r0;k=0U;sc=C;SHIFT(0,1);z=a&b;r1=z;goto L56;
L56: a=r0;b=r3;k=2U;sc=C;SHIFT(1,1);z=a&b;r0=z;goto L60;
L60: a=r1;b=r0;k=0U;sc=C;SHIFT(0,1);t=C;z=a+b+t;r1=z;goto L64;
L64: a=0U;b=r2;k=4U;sc=C;SHIFT(1,1);z=b;r0=z;goto L68;
L68: a=r0;b=r1;k=28U;sc=C;SHIFT(0,1);z=a|b;r0=z;goto L72;
L72: a=r2;b=r0;k=0U;sc=C;SHIFT(0,1);t=0U;z=a+b+t;C=(z<a)||(t&&z==a);V=(~(a^b)&(a^z))>>31;N=z>>31;Z=(z==0);r2=z;goto L76;
L76: r0=252645135U;goto L80;
L80: a=r1;b=r1;k=4U;sc=C;SHIFT(1,1);t=C;z=a+b+t;r1=z;goto L84;
L84: a=r2;b=r0;k=0U;sc=C;SHIFT(0,1);z=a&b;r3=z;goto L88;
L88: a=r1;b=r0;k=0U;sc=C;SHIFT(0,1);z=a&b;r2=z;goto L92;
L92: a=0U;b=r3;k=8U;sc=C;SHIFT(1,1);z=b;r0=z;goto L96;
L96: a=r0;b=r2;k=24U;sc=C;SHIFT(0,1);z=a|b;r0=z;goto L100;
L100: a=r3;b=r0;k=0U;sc=C;SHIFT(0,1);t=0U;z=a+b+t;C=(z<a)||(t&&z==a);V=(~(a^b)&(a^z))>>31;N=z>>31;Z=(z==0);r1=z;goto L104;
L104: a=r2;b=r2;k=8U;sc=C;SHIFT(1,1);t=C;z=a+b+t;r2=z;goto L108;
L108: a=0U;b=r1;k=16U;sc=C;SHIFT(1,1);z=b;r0=z;goto L112;
L112: a=r0;b=r2;k=16U;sc=C;SHIFT(0,1);z=a|b;r0=z;goto L116;
L116: a=r1;b=r0;k=0U;sc=C;SHIFT(0,1);t=0U;z=a+b+t;C=(z<a)||(t&&z==a);V=(~(a^b)&(a^z))>>31;N=z>>31;Z=(z==0);r1=z;goto L120;
L120: a=r2;b=r2;k=16U;sc=C;SHIFT(1,1);t=C;z=a+b+t;r0=z;goto L124;
L124: a=r1;b=r0;k=0U;sc=C;SHIFT(0,1);t=0U;z=a+b+t;C=(z<a)||(t&&z==a);V=(~(a^b)&(a^z))>>31;N=z>>31;Z=(z==0);r0=z;goto L128;
L128: a=r0;b=255U;sc=C;z=a&b;r0=z;goto L132;
L132: return r0;
}
