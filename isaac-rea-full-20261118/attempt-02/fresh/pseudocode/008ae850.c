/* Static decompiler output; not original source. Address 0x008ae850 */

undefined4 FUN_008ae850(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829c8,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = (*(code *)*puVar2)();
  FUN_0085c030(uVar3);
  return 1;
}

