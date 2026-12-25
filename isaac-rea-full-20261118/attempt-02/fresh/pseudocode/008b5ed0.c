/* Static decompiler output; not original source. Address 0x008b5ed0 */

undefined4 FUN_008b5ed0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a0a,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,3);
  iVar3 = lua_toboolean(param_1,2);
  (*(code *)*puVar2)(iVar3 != 0,iVar1 != 0);
  return 0;
}

