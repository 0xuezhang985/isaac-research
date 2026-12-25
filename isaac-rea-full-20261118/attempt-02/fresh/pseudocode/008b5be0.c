/* Static decompiler output; not original source. Address 0x008b5be0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008b5be0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 local_42;
  undefined2 uStack_26;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar4 = lua_type(param_1,1);
  if (iVar4 != 0) {
    FUN_0085c590(&DAT_00c82a0a,0);
  }
  puVar5 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar4 = lua_toboolean(param_1,5);
  local_42 = CONCAT11(local_42._1_1_,iVar4 != 0);
  puVar6 = (undefined4 *)FUN_008bb0d0();
  uVar7 = *puVar6;
  uVar1 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  iVar4 = lua_toboolean(param_1,3);
  uStack_1c = uVar7;
  uStack_18 = uVar1;
  uStack_14 = uVar2;
  uStack_10 = uVar3;
  uStack_c = CONCAT22(uStack_26,local_42);
  uVar7 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar5)(uVar7,iVar4 != 0,&uStack_1c,CONCAT22(uStack_26,local_42));
  FUN_0085bfd0();
  return 1;
}

