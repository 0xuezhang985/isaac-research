/* Static decompiler output; not original source. Address 0x008b0850 */

undefined4 FUN_008b0850(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829ce,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,2);
  if (iVar1 != 0) {
    iVar1 = FUN_0085c590(&DAT_00c8297a,0);
    (*(code *)*puVar2)(*(undefined4 *)(iVar1 + 4));
    return 0;
  }
  (*(code *)*puVar2)(0);
  return 0;
}

