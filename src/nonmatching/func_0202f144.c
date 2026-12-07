#pragma thumb on
/* V39C: experimental reconstruction from the archived ARM9 Thumb disassembly.
 * All offsets are observed; names, external signatures, and semantic meaning
 * are provisional. Keep the original linked implementation. */
typedef unsigned int U;
typedef int I;
typedef unsigned short H;
typedef short S;
typedef unsigned long long Q;
typedef unsigned char B;
#define W(p,o) (*(U *)((U)(p)+(o)))
#define HW(p,o) (*(H *)((U)(p)+(o)))
#define G(a) W(a,0)
extern unsigned char data_02078f7c;
extern unsigned char data_02078d0c;
extern unsigned char data_02078d78;
#define BASE G(G(((U)&data_02078d0c)))
#define SCENE W(BASE,0x5c)
#define OBJECT W(SCENE,0x50)
#define OTHER W(SCENE,0x30)
#define F(n) func_020##n
typedef struct { H unknown0,field2,field4,opcode; U field8,field12,field16,field20; } Command;
#define CMD ((Command *)cmd)
#define FIELD8 (CMD->field8)
#define FIELD12 (CMD->field12)
#define FIELD16 (CMD->field16)
#define FIELD20 (CMD->field20)
#define FIELD2 (CMD->field2)
#define FIELD4 (CMD->field4)
#define OPCODE (CMD->opcode)
extern void F(2ca80)(U,H,H);
extern I F(2d440)(U,H,H);
extern void F(2c5d4)(U), F(2d6ac)(U,H);
extern void F(68b50)(U,S);
/* Overlay 006: identity confirmed in V39C DSD reference. */
extern void func_ov006_0209d520(U);
#define OVERLAY_CALL(p) func_ov006_0209d520(p)
extern U F(37c48)(U,U);
extern void F(376dc)(U,U,U,U), F(3aed4)(U,U);
extern U F(2c774)(U,U);
/* Runtime signed division helper returns quotient in r0 and remainder in r1.
 * Q is a provisional ABI bridge, not an assertion of the original prototype. */
extern Q F(1e9d4)(I,I);
void func_0202f144(U ctx,U cmd,U unused,U event) {
    U obj, p, q, id, manager, handle, amount, mask;
    I index, i, count;
    Q pair;
    (void)unused;
    switch (OPCODE) {
    case 1:
        if (FIELD12 >= 30000U) return;
        F(2ca80)(ctx,(H)FIELD8,(H)FIELD20);
        index=F(2d440)(ctx,(H)FIELD8,(H)FIELD20);
        if (index != -1) HW(ctx,0xc6e + (U)index*2)=0;
        if (FIELD8 == 0) {
            W(G(((U)&data_02078f7c)),0x124) |= 0x80000000U;
            p=OBJECT;
            q=p+0x28;
            W(ctx,0xb8c)=W(q,0);
            W(ctx,0xb90)=W(q,4);
            W(ctx,0xb94)=W(q,8);
            q=p+0x34;
            W(ctx,0xb98)=W(q,0);
            W(ctx,0xb9c)=W(q,4);
            W(ctx,0xba0)=W(q,8);
            F(2c5d4)(ctx);
            W(ctx,0xab8)=0;
        }
        return;
    case 4:
        if (FIELD2) F(2d6ac)(ctx,FIELD2);
        return;
    case 5:
        if (W(ctx,0xbe8)&16U) return;
        manager=G(((U)&data_02078d78));
        p=OTHER;
        if (event) {
            W(p,0x108)=FIELD16<<12;
            F(68b50)(BASE+0x4c,(S)FIELD16);
            OVERLAY_CALL(OTHER);
        } else if (HW(ctx,0xab0)!=11 && (I)W(ctx,0xe10)>=0) {
            handle=F(37c48)(manager,0);
            if (handle) {
                amount=W(ctx,0xe10);
                if (!amount) amount=30;
                F(376dc)(manager,handle,amount,0);
            }
        }
        return;
    case 10:
    case 34:
        if ((FIELD8>>16)!=0xffffU) F(3aed4)(FIELD8>>16,1);
        FIELD8 |= 0xffff0000U;
        return;
    case 2:
    case 3:
        F(2ca80)(ctx,(H)FIELD8,(H)FIELD20);
        count=HW(ctx,0xbec);
        id=(H)FIELD8;
        for(i=0;i<count;i++) {
            if (HW(ctx,0xbee + (U)i*2)==id) {
                HW(ctx,0xc6e + (U)i*2)=0;
                break;
            }
        }
        obj=F(2c774)(ctx,FIELD8);
        if (obj) W(W(obj,0x48),12)&=~1U;
        return;
    case 13:
    case 14:
        W(OBJECT,0x14)&=0x7fffffffU;
        return;
    case 15:
        obj=F(2c774)(ctx,FIELD8);
        if (!obj) return;
        W(obj,0xec)=0;
        W(obj,0xf0)=0;
        W(obj,0xf4)=0;
        if (FIELD4>=1000) { q=W(obj,0xf8); mask=0xfffff800U; }
        else { q=W(obj,0xf8); mask=0xfffffe00U; }
        W(obj,0xf8)=q&mask;
        W(obj,0xf8)&=~7U;
        return;
    case 16:
        obj=F(2c774)(ctx,FIELD8);
        if (!obj) return;
        W(obj,0xe0)=0;
        W(obj,0xe4)=0;
        W(obj,0xe8)=0;
        if (FIELD4>=1000) { q=W(obj,0xf8); mask=0xfffff800U; }
        else { q=W(obj,0xf8); mask=0xfffffe00U; }
        W(obj,0xf8)=q&mask;
        W(obj,0xf8)&=~15U;
        return;
    case 18:
        pair=F(1e9d4)(FIELD4,1000);
        id=(H)FIELD8+((U)(H)(pair>>32)<<16);
        obj=F(2c774)(ctx,id);
        if (!obj) return;
        W(obj,0xd4)=0;
        W(obj,0xd8)=0;
        W(obj,0xdc)=0;
        if (FIELD4>=1000) { q=W(obj,0xf8); mask=0xfffff800U; }
        else { q=W(obj,0xf8); mask=0xfffffe00U; }
        W(obj,0xf8)=q&mask;
        if (FIELD8==0) W(obj,0xf8)&=~3U;
        else W(obj,0xf8)&=~1U;
        return;
    case 19:
        pair=F(1e9d4)(FIELD4,1000);
        id=(H)FIELD8+((U)(H)(pair>>32)<<16);
        obj=F(2c774)(ctx,id);
        if (!obj) return;
        HW(obj,0xb6)=0;
        HW(obj,0xb8)=0;
        HW(obj,0xba)=0;
        if (FIELD4>=1000) { q=W(obj,0xf8); mask=0xfffff800U; }
        else { q=W(obj,0xf8); mask=0xfffffe00U; }
        W(obj,0xf8)=q&mask;
        W(obj,0xf8)&=~31U;
        return;
    case 31:
        id=(H)FIELD12+((U)FIELD4<<16);
        obj=F(2c774)(ctx,id);
        if (!obj) return;
        W(W(W(obj,0x48),0xa8),0x8c)=0;
        W(W(W(obj,0x48),0xa8),0x48)&=0xffffbfffU;
        W(W(W(obj,0x48),0xa8),0x48)&=0xfffffdffU;
        return;
    default:
        return;
    }
}
