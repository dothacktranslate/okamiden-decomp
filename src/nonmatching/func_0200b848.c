#pragma thumb off
/* ARM command dispatcher: reconstructed from all 35 jump-table entries. */
typedef unsigned int U;
typedef U (*Call)();
extern U func_0200b724(U);
extern U func_0200b7f0(U,U);
extern void func_0200b74c(U,U);
#define W(a,o) (*(U *)((a)+(o)))
U func_0200b848(U ctx,U cmd)
{
    U object=W(ctx,8),result;
    Call *table=(Call *)W(object,36);
    U *args;
    if(cmd>=35) result=4;
    else if(!table[cmd]) result=4;
    else switch(cmd) {
    case 0: args=(U *)W(ctx,16); result=table[0](object,ctx,args[0],args+1); break;
    case 1: args=(U *)W(ctx,16); result=table[1](object,ctx,args[0],args+1); break;
    case 2: args=(U *)W(ctx,16); result=table[2](object,ctx,args[0],args[1]); break;
    case 3: args=(U *)W(ctx,16); result=table[3](object,ctx,args[0]); break;
    case 4: args=(U *)W(ctx,16); result=table[4](object,args[0],args[1],args+2,args[3]); break;
    case 5: args=(U *)W(ctx,16); result=table[5](object,ctx,args[0],args[1],args+2); break;
    case 6: args=(U *)W(ctx,16); result=table[6](object,ctx,args[0],args[1]); break;
    case 7: args=(U *)W(ctx,16); result=table[7](object,ctx,args[1],args[2],args); break;
    case 8: result=table[8](object,ctx); break;
    case 9: table[9](object); return 0;
    case 10: table[10](object); return 0;
    case 11: table[11](object); return 0;
    case 12: table[12](object); return 0;
    case 13: args=(U *)W(ctx,16); result=table[13](object,ctx,args[0],args[1],args[2]); break;
    case 14: args=(U *)W(ctx,16); result=table[14](object,ctx,args,args[1]); break;
    case 15: args=(U *)W(ctx,16); result=table[15](object,ctx,args); break;
    case 16: args=(U *)W(ctx,16); result=table[16](object,ctx,args); break;
    case 17: table[17](object); return 0;
    case 18: table[18](object); return 0;
    case 19: args=(U *)W(ctx,16); result=table[19](object,args); break;
    case 20: args=(U *)W(ctx,16); result=table[20](object,args[0],args[1],args[2]); break;
    case 21: args=(U *)W(ctx,16); result=table[21](object,args[0],args[1]); break;
    case 22: args=(U *)W(ctx,16); result=table[22](object,args[0],args[1],args[2],args[3]); break;
    case 23: args=(U *)W(ctx,16); result=table[23](object,args[0],args[1],args[2]); break;
    case 24: args=(U *)W(ctx,16); result=table[24](object,args[0],args[1],args[2]); break;
    case 25: args=(U *)W(ctx,16); result=table[25](object,args[0],args[1],args[2]); break;
    case 26: args=(U *)W(ctx,16); result=table[26](object,args[0],args[1]); break;
    case 27: args=(U *)W(ctx,16); result=table[27](object,args[0],args[1],args[2],args[3]); break;
    case 28: args=(U *)W(ctx,16); result=table[28](object,args[0]); break;
    case 30: result=table[30](object,ctx); break;
    case 31: args=(U *)W(ctx,16); result=table[31](object,ctx,args[0]); break;
    case 32: args=(U *)W(ctx,16); result=table[32](object,ctx,args[0],args[1],args[2]); break;
    case 33: result=table[33](object,ctx); break;
    case 34: args=(U *)W(ctx,16); result=table[34](object,ctx,args[0],args[1]); break;
    default: result=4; break;
    }
    if(!func_0200b724(cmd)) {
        if(W(ctx,12)&4) result=func_0200b7f0(ctx,result);
        else if(result!=256) func_0200b74c(ctx,result);
    }
    return result;
}
