/* Static decompiler output; not original source. Address 0x0089df90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0089df90(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_38;
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c8297a,1);
    uVar3 = *(undefined4 *)(iVar2 + 4);
  }
  (*(code *)*puVar1)(auStack_38,uVar3);
  FUN_008ab7d0();
  return 1;
}

