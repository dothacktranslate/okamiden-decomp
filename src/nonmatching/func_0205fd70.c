#pragma thumb off
typedef unsigned int U; typedef int S; typedef short H; typedef long long L;
void func_0205fd70(S *out,S frame,const U *desc,const unsigned char *base){
 U flags=desc[0],i=(U)(frame>>12),j=0,k=0,limit,frac,mode=0;
 const unsigned char *p=base+desc[1];
 if(flags&0xc0000000U){
  limit=(flags&0x1fff0000U)>>16;
  if(flags&0x40000000U){
   if(i&1){if(i>limit)i=(limit>>1)+1;else{j=i>>1;mode=1;}}
   else i>>=1;
  }else{
   frac=i&3;
   if(!frac)i>>=2;
   else if(i>limit)i=frac+(limit>>2);
   else if(i&1){if(i&2){j=i>>2;k=j+1;}else{k=i>>2;j=k+1;}mode=2;}
   else{j=i>>2;mode=1;}
  }
 }
 if(mode==2){
  if(flags&0x20000000U){const H *a=(const H*)p+2*k,*b=(const H*)p+2*j;out[0]=(a[0]*3+b[0])>>2;out[1]=(a[1]*3+b[1])>>2;}
  else{const S *a=(const S*)p+2*k,*b=(const S*)p+2*j;out[1]=(S)(((L)a[1]*3+b[1])>>2);out[0]=(S)(((L)a[0]*3+b[0])>>2);}
 }else if(mode==1){
  if(flags&0x20000000U){const H *a=(const H*)p+2*j;out[0]=(a[0]+a[2])>>1;out[1]=(a[1]+a[3])>>1;}
  else{const S *a=(const S*)p+2*j;out[0]=(S)((U)a[0]+(U)a[2])>>1;out[1]=(S)((U)a[1]+(U)a[3])>>1;}
 }else{
  if(flags&0x20000000U){const H *a=(const H*)p+2*i;out[0]=a[0];out[1]=a[1];}
  else{const S *a=(const S*)p+2*i;out[0]=a[0];out[1]=a[1];}
 }
}
