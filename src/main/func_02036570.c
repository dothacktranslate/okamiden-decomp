#pragma thumb off
void func_02036570(int *a,int *b){int *p=(int *)((int)(int)a+a[3]);int x; a[3]=(int)p; x=p[3];if(x)do{p[3]=(int)a+x;p=(int *)p[3];x=p[3];}while(x); b[4]=(int)a;}
