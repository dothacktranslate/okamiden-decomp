#pragma thumb off

/* Reload the target after the null check before setting bit 2 in word 70. */
void func_02066f28(int *volatile *p){int *q;if(*p){q=*p;q[70]|=4;}}
