/* Static decompiler output; not original source. Address 0x008ba500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_008ba500(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_68;
  undefined4 *local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&uStack_68;
  uStack_68 = luaL_checkinteger(param_1,6);
  iVar1 = lua_type(param_1,5);
  uStack_5c = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_0085c590(&DAT_00c829a7,1);
    uStack_5c = *(undefined4 *)(iVar1 + 4);
  }
  uStack_58 = uStack_68;
  puVar2 = (undefined4 *)FUN_008bb0d0();
  uStack_50 = *puVar2;
  uStack_4c = puVar2[1];
  uStack_48 = puVar2[2];
  uStack_44 = puVar2[3];
  uStack_40 = luaL_checkinteger(param_1,3);
  uStack_3c = uStack_50;
  uStack_38 = uStack_4c;
  uStack_34 = uStack_48;
  uStack_30 = uStack_44;
  uStack_2c = uStack_5c;
  uStack_28 = uStack_58;
  uStack_24 = uStack_60;
  uVar3 = luaL_checkinteger(param_1,2);
  local_64[1] = uStack_40;
  local_64[2] = uStack_3c;
  local_64[3] = uStack_38;
  local_64[4] = uStack_34;
  *local_64 = uVar3;
  local_64[5] = uStack_30;
  local_64[6] = uStack_2c;
  local_64[7] = uStack_28;
  local_64[8] = uStack_24;
  return local_64;
}

