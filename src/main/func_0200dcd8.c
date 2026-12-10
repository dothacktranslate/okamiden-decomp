#pragma thumb off
/* Clamp requested length to the available unsigned span. */
typedef unsigned int U;
extern U func_0200dbc4(U *,U,U);
U func_0200dcd8(U unused,U *ctx,U value,U *length) {
    U *span=(U *)ctx[1];
    U requested=*length;
    U available=span[2]-span[3];
    if(requested>available) *length=available;
    ctx[13]=requested;
    ctx[12]=value;
    ctx[14]=*length;
    return func_0200dbc4(ctx,1,0);
}
