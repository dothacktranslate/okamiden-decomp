#pragma thumb off
typedef unsigned int U;
typedef struct { U lo,hi; } Slot;
typedef struct { U pad[2]; Slot *limit; } Frame;
typedef struct { Slot *base; U reserve[5]; } Entry;
typedef struct { U pad[2]; Slot *top; U unused[2]; Frame *frame; U more[4]; Entry *entries; } State;
typedef struct { U pad[24]; U index; } Key;
extern void func_0204c4b0(State *,Slot *,int,Slot *,U);
void func_02047028(State *s,int count,int mode,U arg) {
 Slot *top=s->top;
 func_0204c4b0(s,top-(count+1),mode,top,arg);
 if(mode==-1 && s->frame->limit<=s->top) s->frame->limit=s->top;
}
