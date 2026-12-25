/* Static decompiler output; not original source. Address 0x008af4a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008af4a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_24 [28];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  FUN_008ba500(param_1);
  (*(code *)*puVar2)(local_50,uStack_4c,auStack_24,uStack_38,uStack_34);
  return 0;
}

