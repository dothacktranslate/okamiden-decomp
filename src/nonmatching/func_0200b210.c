#pragma thumb off
typedef unsigned int U;
typedef unsigned char B;
typedef unsigned short H;
static inline void copy6(H *dst,const H *src) {
    H a=src[0],c=src[1],d=src[2],e=src[3],f=src[4],g=src[5]; dst[0]=a;dst[1]=c;dst[5]=g;dst[2]=d;dst[3]=e;dst[4]=f;
}
int func_0200b210(const B *ctx,B *out,U *state) {
    while(state[0]<*(const U *)(ctx+56)) {
        U raw=*(const U *)(ctx+60+4*state[0]);
        U kind=raw&255U;
        const B *p=ctx+(raw>>8);
        out[0]=(B)kind;
        switch(kind) {
        case 1:case 2:case 3:case 4:case 5:
            ((H *)out)[1]=((const H *)p)[0];
            ((H *)out)[2]=((const H *)p)[1];
            ((H *)out)[5]=((const H *)p)[4];
            ((H *)out)[3]=((const H *)p)[2];
            ((H *)out)[4]=((const H *)p)[3];
            ++state[0];return 1;
        case 16:
            if(state[1]<(U)((int)p[1]-(int)p[0]+1)) {
                copy6((H *)out,(const H *)(p+2+12*state[1]));
                ++state[1];return 1;
            }
            break;
        case 17:
            if(state[1]<8 && p[state[1]]!=0) {
                copy6((H *)out,(const H *)(p+8+12*state[1]));
                ++state[1];return 1;
            }
            break;
        default:break;
        }
        ++state[0];state[1]=0;
    }
    return 0;
}
