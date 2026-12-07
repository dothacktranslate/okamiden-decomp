#pragma thumb off
/* V39B: instruction-derived format descriptor parser. Field names provisional.
 * Padding at offsets 6-7 is deliberately unspecified, as in the reference.
 * Args points to the next 32-bit argument slot, not a host va_list.
 * Experimental nonmatching source; do not replace linked reference. */
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef int S32;
typedef struct FormatSpec {
    U8 pad_mode;          /* 0 left, 1 right/space, 2 right/zero */
    U8 sign_mode;         /* 0 default, 1 plus, 2 space */
    U8 has_precision;
    U8 alternate;
    U8 length;
    U8 conversion;
    S32 width;
    S32 precision;
} FormatSpec;
#define data_0206df80 ((const U16 *)0x0206df80u)
#define IS_DIGIT(c) ((c) < 128 ? (data_0206df80[(c)] & 8) : 0)
#define NEGATE(n) ((S32)(0u - (U32)(n)))
#define ACCUM(n,c) ((S32)((U32)(n)*10u + (U32)((c)-'0')))
const U8 *func_02016b50(const U8 *fmt, const S32 **args, FormatSpec *out)
{
    FormatSpec f;
    const U8 *p = fmt + 1;
    U8 c = *p;
    int more;
    f.pad_mode=1; f.sign_mode=0; f.has_precision=0;
    f.alternate=0; f.length=0; f.width=0; f.precision=0;
    if (c=='%') {
        f.conversion=(U8)c;
        *out=f;
        return p+1;
    }
    more=1;
    do {
        switch(c) {
        case '-': f.pad_mode=0; break;
        case '+': f.sign_mode=1; break;
        case ' ': if(f.sign_mode!=1) f.sign_mode=2; break;
        case '#': f.alternate=1; break;
        case '0': if(f.pad_mode!=0) f.pad_mode=2; break;
        default: more=0; break;
        }
        if(more) c=*++p;
    } while(more);
    if(c=='*') {
        c=*++p;
        f.width=*(*args)++;
        if(f.width<0) { f.pad_mode=0; f.width=NEGATE(f.width); }
    } else {
        while(IS_DIGIT(c)) {
            f.width=ACCUM(f.width,c);
            c=*++p;
        }
    }
    if(f.width>509) {
        f.conversion=255;
        *out=f;
        return p+1;
    }
    if(c=='.') {
        c=*++p;
        f.has_precision=1;
        if(c=='*') {
            c=*++p;
            f.precision=*(*args)++;
            if(f.precision<0) f.has_precision=0;
        } else {
            while(IS_DIGIT(c)) {
                f.precision=ACCUM(f.precision,c);
                c=*++p;
            }
        }
    }
    more=1;
    switch(c) {
    case 'h': f.length=2; if(p[1]=='h') {f.length=1; c=*++p;} break;
    case 'l': f.length=3; if(p[1]=='l') {f.length=4; c=*++p;} break;
    case 'L': f.length=9; break;
    case 'j': f.length=6; break;
    case 't': f.length=8; break;
    case 'z': f.length=7; break;
    default: more=0; break;
    }
    if(more) c=*++p;
    f.conversion=(U8)c;
    switch(c) {
    case 'd': case 'i': case 'o': case 'u': case 'x': case 'X':
        if(f.length==9) goto invalid;
        if(!f.has_precision) f.precision=1;
        else if(f.pad_mode==2) f.pad_mode=1;
        break;
    case 'f': case 'F':
        if(f.length==2 || f.length==6 || f.length==7 || f.length==8 || f.length==4) goto invalid;
        goto decimal_precision;
    case 'a': case 'A':
        if(!f.has_precision) f.precision=13;
        if(f.length==2 || f.length==6 || f.length==7 || f.length==8 || f.length==4 || f.length==1) goto invalid;
        break;
    case 'g': case 'G':
        if(f.precision==0) f.precision=1;
        /* fall through */
    case 'e': case 'E':
        if(f.length==2 || f.length==1 || f.length==6 || f.length==7 || f.length==8 || f.length==4) goto invalid;
    decimal_precision:
        if(!f.has_precision) f.precision=6;
        break;
    case 'p':
        f.conversion='x'; f.alternate=1; f.length=3; f.precision=8;
        break;
    case 'c':
        if(f.length==3) f.length=5;
        else if(f.has_precision || f.length!=0) goto invalid;
        break;
    case 's':
        if(f.length==3) f.length=5;
        else if(f.length!=0) goto invalid;
        break;
    case 'n':
        if(f.length==9) goto invalid;
        break;
    default:
    invalid:
        f.conversion=255;
        break;
    }
    *out=f;
    return p+1;
}
