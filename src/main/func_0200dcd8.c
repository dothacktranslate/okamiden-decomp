#pragma thumb off
/* Clamp requested length to the available unsigned span. */

extern unsigned int func_0200dbc4(unsigned int *,unsigned int,unsigned int);
unsigned int func_0200dcd8(unsigned int unused,unsigned int *ctx,unsigned int value,unsigned int *length) {
    unsigned int *span=(unsigned int *)ctx[1];
    unsigned int requested=*length;
    unsigned int available=span[2]-span[3];
    if(requested>available) *length=available;
    ctx[13]=requested;
    ctx[12]=value;
    ctx[14]=*length;
    return func_0200dbc4(ctx,1,0);
}
