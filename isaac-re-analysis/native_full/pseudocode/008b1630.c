/* Static decompiler output; not original source. Address 0x008b1630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008b1630(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  float10 fVar6;
  undefined4 uStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float afStack_240 [2];
  undefined1 auStack_238 [176];
  float fStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  undefined1 auStack_170 [356];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&uStack_254;
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    uStack_254 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c829d7,0);
    uStack_254 = *(undefined4 *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar4 = FUN_008bb010(param_1);
  fVar6 = (float10)luaL_checknumber(param_1,4);
  fStack_188 = (float)fVar6;
  FUN_004c5850(uVar4);
  pfVar5 = (float *)FUN_008baa50();
  fStack_250 = *pfVar5;
  fStack_24c = pfVar5[1];
  fStack_248 = fStack_188;
  FUN_004c5850(&fStack_180);
  fStack_188 = (float)luaL_checkinteger(param_1,2);
  fStack_180 = fStack_250;
  fStack_17c = fStack_24c;
  fStack_178 = fStack_248;
  FUN_004c5850(afStack_240);
  pcVar1 = (code *)*puVar3;
  fStack_250 = fStack_188;
  fStack_248 = fStack_180;
  fStack_244 = fStack_17c;
  afStack_240[0] = fStack_178;
  FUN_004c5850(auStack_170);
  iVar2 = (*pcVar1)(fStack_250,&fStack_248,afStack_240[0],auStack_238);
  if (iVar2 == 0) {
    lua_pushnil(param_1);
  }
  else {
    puVar3 = (undefined4 *)lua_newuserdata(param_1,8);
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = iVar2;
    lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829d4);
    lua_setmetatable(param_1,0xfffffffe);
  }
  return 1;
}

