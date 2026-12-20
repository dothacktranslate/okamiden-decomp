#pragma thumb off
typedef unsigned int U;extern int func_0200a734();extern int func_02007804();extern int func_0200a748();

/* Update one four-byte slot in the table starting at byte 60, then pass its address and width to the helper. */
void func_0200b3c4(U p,U i,U value){U a,b;func_0200a734();a=p+i*4;b=p+60+i*4;((U *)a)[15]=value;func_02007804(b,4);func_0200a748();}
