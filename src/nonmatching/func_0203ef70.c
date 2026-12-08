#pragma thumb on
/* Provisional object initialization/copy. Third and fourth arguments unused. */
typedef unsigned int U;
typedef unsigned short H;
extern U *func_020433d4(U);
extern U func_02036db8(U,U,U);
extern void func_02042650(U,U,U,U);
extern U data_02078d74;
#define W(a,o) (*(U *)((a)+(o)))
#define H16(a,o) (*(H *)((a)+(o)))
void func_0203ef70(U dst,U src,U unused2,U unused3,const U *words,const U *vec)
{
    U obj=*func_020433d4(W(src,12));
    U i,off,a,b,p;
    for(i=0;i<8;i++) {
        a=*words++; b=*words++;
        W(dst,100+8*i)=a; W(dst,104+8*i)=b;
    }
    W(dst,164)=vec[0]; W(dst,168)=vec[1]; W(dst,172)=vec[2];
    H16(dst,276)=(H)W(obj,36);
    for(i=0;i<4;i++) {
        off=i*24;
        a=W(src,200+off); b=W(src,204+off);
        W(dst,176+off)=a; W(dst,180+off)=b;
        H16(dst,184+off)=H16(src,208+off);
        H16(dst,186+off)=H16(src,210+off);
        H16(dst,188+off)=H16(src,212+off);
        H16(dst,190+off)=H16(src,214+off);
        H16(dst,192+off)=H16(src,216+off);
        H16(dst,194+off)=H16(src,218+off);
        H16(dst,196+off)=H16(src,220+off);
    }
    p=W(src,12);
    if(W(p,80)) {
        W(dst,48)=W(p,72); W(dst,52)=W(p,76); W(dst,56)=W(p,80);
        W(dst,60)=W(p,84); W(dst,64)=W(p,88); W(dst,68)=W(p,92);
        a=W(p,96); b=W(p,100); W(dst,72)=a; W(dst,76)=b;
        a=W(p,104); b=W(p,108); W(dst,80)=a; W(dst,84)=b;
        W(dst,272)=func_02036db8(data_02078d74,W(obj,84),0);
    }
    H16(dst,16)=31;
    func_02042650(dst+88,W(dst,52),W(dst,56),W(dst,60));
    W(dst,12)|=1;
}
