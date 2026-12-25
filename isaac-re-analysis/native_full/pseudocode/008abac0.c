/* Static decompiler output; not original source. Address 0x008abac0 */

undefined4 FUN_008abac0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  cVar1 = (*(code *)*puVar3)();
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

