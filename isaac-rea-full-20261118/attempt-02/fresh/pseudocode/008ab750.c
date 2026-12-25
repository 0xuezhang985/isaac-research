/* Static decompiler output; not original source. Address 0x008ab750 */

undefined4 FUN_008ab750(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  (*(code *)*puVar2)(&local_c);
  FUN_006a80f0(param_1);
  luaL_unref(local_c,0xfff0b9d8,local_8);
  return 1;
}

