/* Static decompiler output; not original source. Address 0x008ae600 */

undefined4 FUN_008ae600(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,3);
  if (iVar2 == 0) {
    uStack_14 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82992,1);
    uStack_14 = *(undefined4 *)(iVar2 + 4);
  }
  uVar4 = luaL_checkinteger(param_1,2);
  cVar1 = (*(code *)*puVar3)(uVar4,uStack_14);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

