#pragma thumb off
/* Provisional buffered character conversion. The external cursor initialization
 * receives the full workspace beginning at cursor, not just a pointer variable. */
typedef unsigned int U;
typedef unsigned char B;
typedef struct { B *cursor; B workspace[4104]; } Work;
extern B *func_02047988(U,U,U *);
extern void func_0204815c(U,Work *);
extern void func_02047ff0(Work *);
extern void func_02048094(Work *);
extern B data_0206df00[];
U func_020503ac(U a)
{
    U count;
    Work w;
    B *p=func_02047988(a,1,&count);
    U i;
    func_0204815c(a,&w);
    for(i=0;i<count;i++) {
        int ch;
        if ((U)w.cursor >= (U)&w+sizeof(w)) func_02047ff0(&w);
        ch=p[i];
        if (ch>=0 && ch<128) ch=data_0206df00[ch];
        *w.cursor++=(B)ch;
    }
    func_02048094(&w);
    return 1;
}
