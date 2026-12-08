#pragma thumb on
/* Provisional 64-bit geometry comparison with hardware division. External
 * ITCM routines inferred from register/stack use; not runtime tested. */
typedef unsigned int U;
typedef unsigned short H;
typedef unsigned long long Q;
typedef long long S;
typedef struct { U x,y,z; } Vec;
extern void func_01ff99b4(Vec *);
extern void func_01ff9d2c(Vec *,U,U);
extern void func_01ff9c94(Vec *,const Vec *);
extern S func_01ff9bc4(const Vec *,const Vec *);
extern Q func_01ff9a30(const Vec *);
#define HW(a) (*(volatile U *)(a))
#define HS(a) (*(volatile H *)(a))
int func_02030e38(U a,U b,U c)
{
    Vec v,w,x,y;
    Q den,num;
    func_01ff99b4(&v);
    func_01ff99b4(&w);
    func_01ff9d2c(&x,b,a);
    func_01ff9c94(&v,&x);
    func_01ff9d2c(&y,c,a);
    func_01ff9c94(&w,&y);
    if(func_01ff9bc4(&v,&w)<0) return 1;
    den=func_01ff9a30(&v);
    num=func_01ff9a30(&w);
    if(den!=0) {
        HW(0x04000290)=(U)num;
        HW(0x04000294)=(U)(num>>32);
        HW(0x04000298)=(U)den;
        HW(0x0400029c)=(U)(den>>32);
        while(HS(0x04000280)&0x8000) {}
        while(HS(0x04000280)&0x8000) {}
        { U low=HW(0x040002a0),high=HW(0x040002a4); num=((Q)high<<32)|low; }
    }
    if((S)(num<<12)>4096) return -1;
    return 0;
}
