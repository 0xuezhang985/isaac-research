/* Static decompiler output; not original source. Address 0x008999e0 */

undefined4 FUN_008999e0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82a01,1);
    uVar3 = *(undefined4 *)(iVar2 + 4);
  }
  uVar3 = (*(code *)*puVar1)(uVar3);
  lua_pushinteger(param_1,uVar3,0);
  return 1;
}

