/* Static decompiler output; not original source. Address 0x008b6150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008b6150(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *apuStack_84 [4];
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  uint uStack_68;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined1 *local_34;
  undefined1 local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b055b5;
  local_10 = ExceptionList;
  uStack_68 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puStack_6c = (undefined1 *)0x1;
  puStack_70 = (undefined *)param_1;
  uStack_74 = 0x8b6187;
  local_14 = uStack_68;
  iVar2 = lua_type();
  if (iVar2 == 0) {
    local_38 = 0;
  }
  else {
    puStack_6c = (undefined1 *)0x0;
    puStack_70 = &DAT_00c82a0d;
    uStack_74 = 0x8b61a6;
    iVar2 = FUN_0085c590();
    local_38 = *(undefined4 *)(iVar2 + 4);
  }
  puStack_6c = (undefined1 *)0xfff0b9d7;
  puStack_70 = (undefined *)param_1;
  uStack_74 = 0x8b61bb;
  puVar3 = (undefined4 *)lua_touserdata();
  local_34 = (undefined1 *)apuStack_84;
  uVar4 = luaL_checklstring(param_1,2,&local_34);
  uStack_74 = 0;
  puStack_70 = (undefined *)0xf;
  apuStack_84[0] = (undefined1 *)0x0;
  FUN_0040ccd0(uVar4,local_34);
  FUN_008ba9c0();
  puStack_6c = local_30;
  local_8 = 0;
  pcVar1 = (code *)*puVar3;
  puStack_70 = (undefined *)0x8b6214;
  FUN_0040cf50();
  local_8 = CONCAT31(local_8._1_3_,1);
  apuStack_84[0] = local_58;
  FUN_0040cf50();
  apuStack_84[0] = (undefined1 *)0x8b622b;
  (*pcVar1)();
  apuStack_84[0] = (undefined1 *)0x8b6233;
  FUN_0040d040();
  apuStack_84[0] = (undefined1 *)0x8b623b;
  FUN_0040d040();
  ExceptionList = local_10;
  return 0;
}

