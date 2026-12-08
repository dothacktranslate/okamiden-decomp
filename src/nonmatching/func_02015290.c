#pragma thumb off
/* Provisional HMAC-like callback sequence; descriptor layout inferred from ARM. */
typedef unsigned int U;
typedef unsigned char B;
typedef struct {
    U result_size, block_size;
    void *context;
    B *digest;
    void (*init)(void *);
    void (*update)(void *,const B *,U);
    void (*finish)(void *,B *);
} Hash;
void func_02015290(B *out,const B *msg,U len,const B *key,U klen,Hash *h)
{
    B reduced[64],inner[64],outer[64];
    U i;
    if (!out || !msg || !len || !key || !klen || !h) return;
    if (klen>h->block_size) {
        h->init(h->context);
        h->update(h->context,key,klen);
        key=reduced;
        h->finish(h->context,reduced);
        klen=h->result_size;
    }
    for(i=0;i<klen;i++) inner[i]=key[i]^0x36;
    for(;i<h->block_size;i++) inner[i]=0x36;
    h->init(h->context);
    h->update(h->context,inner,h->block_size);
    h->update(h->context,msg,len);
    h->finish(h->context,h->digest);
    { B *p=outer; for(i=0;i<klen;i++) *p++=key[i]^0x5c; }
    for(;i<h->block_size;i++) outer[i]=0x5c;
    h->init(h->context);
    h->update(h->context,outer,h->block_size);
    h->update(h->context,h->digest,h->result_size);
    h->finish(h->context,out);
}
