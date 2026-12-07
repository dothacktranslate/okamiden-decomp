extern unsigned char data_02071cc4;
extern unsigned char data_02071cdc;
extern unsigned char data_02071ce4;
extern unsigned char data_0207265c;
extern unsigned char data_02078d0c;
extern unsigned char data_02078d28;
extern unsigned char data_02078d40;
extern unsigned char data_02078d44;
extern unsigned char data_02078d78;
extern unsigned char data_02078d84;
extern unsigned char data_02078f1c;
extern unsigned char data_02078f7c;
#pragma thumb on
/* V39A experimental state-machine reconstruction. 32-bit ABI words.
 * Types, callee signatures, variadic formatter and two-register return are
 * provisional. Not suitable for replacing the linked reference implementation. */
typedef unsigned int U;
typedef int I;
typedef unsigned short H;
typedef short S;
typedef unsigned char B;
typedef unsigned long long Q;
#define W(p,o) (*(U *)((U)(p)+(o)))
#define H16(p,o) (*(H *)((U)(p)+(o)))
#define S16(p,o) (*(S *)((U)(p)+(o)))
#define B8(p,o) (*(B *)((U)(p)+(o)))
#define G(a) W(a,0)
#define STATE H16(c,0xab0)
#define BASE G(G(((U)&data_02078d0c)))
#define FLAGS W(G(((U)&data_02078f7c)),0x124)
#define MANAGER G(((U)&data_02078d40))
#define COUNT H16(c,0xbec)
#define F(n) func_020##n
extern U F(2ca4c)(U,U), F(2c774)(U,U), F(2d6ac)(U);
extern U F(5e318)(U), F(3ba90)(U,U), F(392c4)(U,U);
extern U F(2c1c0)(U), F(2cc6c)(U,U,U), F(2c488)(U);
extern U F(18ba4)(U,U,...), F(34c68)(U,U,U,U,U), F(35064)(U);
extern U F(2c198)(U,U), F(2c59c)(U), F(2c634)(U), F(2c680)(U);
extern U F(2b35c)(U), F(3c2dc)(U,I), F(2f82c)(U,U), F(2d58c)(U,U), F(2facc)(U,U), F(36bd4)(U,U), F(2c5d4)(U);
extern Q F(1e9d4)(U,U);
extern U F(2bd84)(U), F(2404c)(U,U), F(2db38)(U,U,U), F(2b508)(U), F(2d6dc)(U), F(2d334)(U,U), F(2b294)(U), F(2d844)(U), F(2cb80)(U,U), F(2cb38)(U,U), F(2bce4)(U), F(2cba8)(U,U), F(2d9bc)(U,U), F(23fec)(U,U,U);
int func_0202b594(U c,U unused,U event) {
    U p,q,r,t,old,index,mode,next;
    I i;
    H j;
    Q pair;
    B buf1[64],buf2[64];
    (void)unused;
    if(event) return 0;
    if(STATE<8){ FLAGS |= 0x80000000U; F(2ca4c)(c,1); }
    else { p=F(2c774)(c,0); if(p) W(c,0xac0)=W(p,0x110); }
    switch(STATE){
    case 0:
        F(2d6ac)(c);
        p=W(W(BASE,0x5c),0x34)+40;
        for(j=0;j<4;j++){
            q=p+j*76;
            if((W(q,0)&8) && W(q,8)) ((void (*)(U))W(((U)&data_0207265c),12))(W(q,8));
        }
        for(j=0;j<4;j++){
            q=p+j*76;
            if((W(q,0)&8) && W(q,8) && W(W(q,8),16)){
                F(5e318)(W(W(q,8),16)); F(3ba90)(W(q,8),4);
            }
        }
        W(G(((U)&data_02078d44)),0)&=~1U;
        F(392c4)(G(((U)&data_02078d84)),0);
        STATE=1; break;
    case 1:
        if(!F(2c1c0)(c)) break;
        for(i=0;i<COUNT;i++) F(2cc6c)(c,H16(c,0xbee + i*2),H16(c,0xc2e + i*2));
        STATE=2;
        /* fall through */
    case 2:
        if(!F(2c488)(c)) break;
        t=H16(c,0xab4);
        F(18ba4)((U)buf1,((U)&data_02071cc4),t,t);
        F(18ba4)((U)buf1,((U)&data_02071cdc),(U)buf1);
        W(c,0xbe4)=F(34c68)(MANAGER,(U)buf1,0,0,0);
        STATE=3;
        /* fall through */
    case 3:
        if(!F(35064)(MANAGER)) break;
        F(2c198)(c,0);
        if(!B8(c,0xad8)) F(2c59c)(c);
        F(2c634)(c); F(2c680)(c);
        STATE=4; break;
    case 4:
        if(!F(2b35c)(c)) break;
        if(!F(3c2dc)(G(((U)&data_02078f1c)),-1)) break;
        if(W(G(((U)&data_02078d78)),0x5f4)) break;
        if(!F(35064)(MANAGER)) break;
        H16(c,0xe58)=0;
        W(G(((U)&data_02078d44)),0)|=1;
        F(392c4)(G(((U)&data_02078d84)),1);
        F(2c198)(c,0); F(2ca4c)(c,0);
        STATE=8; B8(((U)&data_02078d28),0)=1; break;
    case 6:
        FLAGS|=0x80000000U;
        if(!F(35064)(MANAGER) || W(G(((U)&data_02078d78)),0x5f4)) break;
        for(i=0;i<COUNT;i++){
            U half_record=c+(U)i*2;
            p=F(2c774)(c,H16(half_record,0xbee)+((U)H16(half_record,0xc2e)<<16));
            if(!p) continue;
            if(H16(half_record,0xc6e)==1){
                old=W(p,0x110);
                t=H16(half_record,0xdb0); index=t?t-1:0;
                q=W(c,0xd30 + i*4);
                pair=F(1e9d4)(H16(q,index*2),1000);
                F(2f82c)(p,(U)(pair>>32)); /* r1 live across previous call */
                F(2d58c)(c,(H)i); F(2facc)(p,old);
                if(p==F(2c774)(c,0)){
                    pair=F(1e9d4)(H16(W(c,0xd30 + i*4),index*2),1000);
                    F(18ba4)((U)buf2,((U)&data_02071ce4),(U)(pair>>32));
                    mode=W(p,0x114); r=W(p,0x4c+mode*4);
                    if(r){
                        W(c,0xab8)=F(36bd4)(r,(U)buf2);
                        W(c,0xac0)=W(p,0x110)+0x1000;
                    }else{
                        r=W(p,0x4c+(mode^1U)*4);
                        if(r){
                            W(c,0xab8)=F(36bd4)(r,(U)buf2);
                            W(c,0xac0)=W(p,0x110)+0x1000;
                        }
                    }
                    if(W(c,0xab8)) F(2c5d4)(c);
                }else W(W(p,0x48),12)|=1;
            }else W(W(p,0x48),12)&=~1U;
        }
        F(2ca4c)(c,0); F(2bd84)(c);
        STATE=9; W(((U)&data_02078d28),8)=1; break;
    case 7:
        if(!F(2404c)(BASE,0)) break;
        F(2db38)(c,0,1); W(c,0xbe8)&=~0x30U;
        F(2bd84)(c); W(c,0xad0)=W(c,0xac8)+0x1000; break;
    case 8:
        if(B8(((U)&data_02078d28),0)){
            B8(((U)&data_02078d28),0)=0; W(c,0xad4)=16;
            if(W(W(c,0xe54),8)-0x120U<=1) W(c,0xad4)=90;
            F(2b508)(c);
        }
        F(2d6dc)(c);
        for(i=0;i<1 && !B8(c,0xabc);i++){
            F(2d334)(c,0); if(i==0) F(2bd84)(c);
            if(F(2b294)(c)){
                FLAGS|=0x80000000U;
                p=W(W(BASE,0x5c),0x60); W(p,0x214)&=~16U;
                B8(W(W(BASE,0x5c),0x60),0x289)=1;
                F(2d844)(c); STATE=11; break;
            }
            if(STATE==21) break;
            if((I)W(c,0xac4)>=(I)W(c,0xacc)){ STATE=14; break; }
            F(2cb80)(c,0x1000);
        }
        break;
    case 9:
        F(2d334)(c,0); F(2cb80)(c,0x1000); F(2bd84)(c);
        FLAGS|=0x80000000U;
        old=W(((U)&data_02078d28),8); W(((U)&data_02078d28),8)=old-1;
        if((I)old<=0){ W(c,0xad4)=8; F(2b508)(c); STATE=H16(c,0xab2); }
        break;
    case 22:
        F(2cb38)(c,0x1000); F(2bd84)(c);
        if(F(2404c)(BASE,0)) STATE=H16(c,0xab2);
        break;
    case 10:
        STATE=11;
        /* fall through */
    case 11:
        if(F(2404c)(BASE,0)){ F(2bce4)(c); break; }
        if(!F(2b294)(c)) F(2d334)(c,0);
        F(2cb80)(c,0x1000); F(2bd84)(c); F(2d6ac)(c); break;
    case 21:
        if(F(2d6dc)(c)){ STATE=8; break; }
        F(2cba8)(c,0x1000);
        if(!H16(c,0xbd8)){
            mode=W(W(G(((U)&data_02078d0c)),0xa4),0x218);
            if(mode==3 || mode==1) STATE=8;
        }else{ S16(c,0xbda)--; if(S16(c,0xbda)<0) STATE=8; }
        break;
    case 14:
        F(2cb38)(c,0x1000); break;
    case 5:
        H16(c,0xe58)=0;
        W(c,0xdf4)=W(c,0xdf0);
        F(2d9bc)(c,0); F(2bd84)(c);
        STATE=6; H16(c,0xab2)=8;
        F(23fec)(BASE,0,0);
        for(i=0;i<12;i++) W(c,0xbd4-i*4)=0;
        p=F(2c774)(c,0); if(p) W(p,0xf8)=0;
        W(c,0xab8)=0; break;
    default: break;
    }
    return 1;
}
