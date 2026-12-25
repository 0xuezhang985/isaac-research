/* Static decompiler output; not original source. Address 0x008a77e0 */

undefined4 * FUN_008a77e0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0533d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = *param_2;
  in_ECX[1] = 0;
  local_8 = 0;
  in_ECX[1] = param_2[1] + 3;
  param_2[1] = 0;
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xffffffff,uVar2);
  lua_pushstring(uVar1,"FontRenderSettings");
  lua_rawget(uVar1,uVar3);
  iVar4 = lua_type(*in_ECX,0xffffffff);
  if (iVar4 == 0) {
    lua_settop(*in_ECX,0xfffffffe);
    FUN_0085d040("FontRenderSettings");
    lua_pushcclosure(*in_ECX,FUN_008c3250,0);
    uVar1 = *in_ECX;
    uVar3 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,&DAT_00b753b4);
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar3);
    FUN_0085d2c0("FontRenderSettings");
    lua_pushcclosure(*in_ECX,FUN_008c3250,0);
    uVar1 = *in_ECX;
    uVar3 = lua_absindex(uVar1,0xfffffffe);
    lua_pushstring(uVar1,&DAT_00b753b4);
    lua_rotate(uVar1,0xfffffffe,1);
    lua_rawset(uVar1,uVar3);
    FUN_0085d500("FontRenderSettings");
    lua_pushvalue(*in_ECX,0xffffffff);
    lua_rawsetp(*in_ECX,0xfff0b9d8,&DAT_00c82987);
    lua_pushvalue(*in_ECX,0xfffffffe);
    lua_rawsetp(*in_ECX,0xfff0b9d8,&DAT_00c82986);
    lua_pushvalue(*in_ECX,0xfffffffd);
    lua_rawsetp(*in_ECX,0xfff0b9d8,&DAT_00c82985);
  }
  else {
    uVar1 = *in_ECX;
    uVar3 = lua_absindex(uVar1,0xffffffff,uVar2);
    lua_pushstring(uVar1,"__class");
    lua_rawget(uVar1,uVar3);
    uVar1 = *in_ECX;
    uVar3 = lua_absindex(uVar1,0xffffffff);
    lua_pushstring(uVar1,"__const");
    lua_rawget(uVar1,uVar3);
    lua_rotate(*in_ECX,0xfffffffd,1);
    lua_rotate(*in_ECX,0xfffffffe,1);
  }
  ExceptionList = local_10;
  return in_ECX;
}

