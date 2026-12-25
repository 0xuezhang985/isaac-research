/* Static decompiler output; not original source. Address 0x00897120 */

undefined4 * FUN_00897120(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *in_ECX;
  code *pcVar5;
  
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xffffffff);
  lua_pushstring(uVar1,"__propget");
  lua_rawget(uVar1,uVar2);
  puVar3 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar3 = param_2;
  lua_pushcclosure(*in_ECX,FUN_00898f50,1);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,param_1);
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffe);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xffffffff);
  lua_pushstring(uVar1,"__propset");
  lua_rawget(uVar1,uVar2);
  if (param_3 == 0) {
    lua_pushstring(*in_ECX,param_1);
    pcVar5 = FUN_0085cad0;
  }
  else {
    piVar4 = (int *)lua_newuserdata(*in_ECX,4);
    pcVar5 = FUN_008976f0;
    *piVar4 = param_3;
  }
  lua_pushcclosure(*in_ECX,pcVar5,1);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,param_1);
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*in_ECX,0xfffffffe);
  return in_ECX;
}

