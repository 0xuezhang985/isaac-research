/* Static decompiler output; not original source. Address 0x008991f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008991f0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *apuStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  uint uStack_64;
  undefined1 local_54 [32];
  undefined1 *local_34;
  undefined1 local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b052c5;
  local_10 = ExceptionList;
  uStack_64 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puStack_68 = (undefined1 *)0xfff0b9d7;
  uStack_6c = param_1;
  uStack_70 = 0x89922a;
  local_14 = uStack_64;
  puVar2 = (undefined4 *)lua_touserdata();
  local_34 = (undefined1 *)apuStack_80;
  uVar3 = luaL_checklstring(param_1,1,&local_34);
  uStack_70 = 0;
  uStack_6c = 0xf;
  apuStack_80[0] = (undefined1 *)0x0;
  FUN_0040ccd0(uVar3,local_34);
  FUN_008ba9c0();
  puStack_68 = local_30;
  local_8 = 0;
  pcVar1 = (code *)*puVar2;
  uStack_6c = 0x899283;
  FUN_0040cf50();
  local_8 = CONCAT31(local_8._1_3_,1);
  apuStack_80[0] = local_54;
  FUN_0040cf50();
  apuStack_80[0] = (undefined1 *)0x899297;
  (*pcVar1)();
  puStack_68 = (undefined1 *)0x8992a4;
  FUN_0040d040();
  puStack_68 = (undefined1 *)0x8992ad;
  FUN_0085bfd0();
  puStack_68 = (undefined1 *)0x8992b5;
  FUN_0040d040();
  ExceptionList = local_10;
  return 1;
}

