#pragma thumb off
 typedef unsigned int U; typedef unsigned long long Q;
 #define SHIFT(T,I) do { if((I)&&!k&&((T)==1||(T)==2))k=32; if(!k){if((I)&&(T)==3){t=b;b=(C<<31)|(b>>1);sc=t&1U;}}else if((T)==0){sc=k<=32?((b>>(32-k))&1U):0;b=k<32?b<<k:0;}else if((T)==1){sc=k<=32?((b>>(k-1))&1U):0;b=k<32?b>>k:0;}else if((T)==2){sc=(b>>(k<32?k-1:31))&1U;b=(U)((int)b>>(k<32?k:31));}else{k&=31U;b=k?((b>>k)|(b<<(32-k))):b;sc=b>>31;} }while(0)
Q func_0201e9b4(U r0,U r1,U r2,U r3){U r4=0, r5=0, r6=0, r7=0, r8=0, r9=0, r10=0, r11=0, r12=0, r14=0; U a,b,z,t,k,sc,N=0,Z=0,C=0,V=0; Q q; goto L0;
L0: goto L4;
L4: q=(Q)r0*(Q)r2;r5=(U)q;r4=(U)(q>>32);goto L8;
L8: r4=r0*r3+r4;goto L12;
L12: r4=r2*r1+r4;goto L16;
L16: a=0U;b=r4;k=0U;sc=C;SHIFT(0,1);z=b;r1=z;goto L20;
L20: a=0U;b=r5;k=0U;sc=C;SHIFT(0,1);z=b;r0=z;goto L24;
L24: goto L28;
L28: return (((Q)r1<<32)|r0);
}
