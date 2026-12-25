/* Static decompiler output; not original source. Address 0x008b1480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008b1480(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 auStack_240 [2];
  undefined1 auStack_238 [176];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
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
  uStack_188 = luaL_checkinteger(param_1,4);
  FUN_004c5850(uVar4);
  puVar5 = (undefined4 *)FUN_008baa50();
  uStack_250 = *puVar5;
  uStack_24c = puVar5[1];
  uStack_248 = uStack_188;
  FUN_004c5850(&uStack_180);
  puVar5 = (undefined4 *)FUN_008baa50();
  uStack_17c = uStack_24c;
  uStack_188 = *puVar5;
  uStack_184 = puVar5[1];
  uStack_180 = uStack_250;
  uStack_178 = uStack_248;
  FUN_004c5850(auStack_240);
  pcVar1 = (code *)*puVar3;
  uStack_248 = uStack_180;
  auStack_240[0] = uStack_178;
  uStack_250 = uStack_188;
  uStack_244 = uStack_17c;
  uStack_24c = uStack_184;
  FUN_004c5850(auStack_170);
  (*pcVar1)(&uStack_250,&uStack_248,auStack_240[0],auStack_238);
  return 0;
}

