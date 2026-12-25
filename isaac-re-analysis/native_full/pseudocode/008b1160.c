/* Static decompiler output; not original source. Address 0x008b1160 */

undefined4 FUN_008b1160(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c829d7,1);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,2);
  puVar4 = (undefined4 *)0x0;
  if (iVar2 != 0) {
    iVar2 = FUN_0085c590(&DAT_00c82980,1);
    puVar4 = *(undefined4 **)(iVar2 + 4);
  }
  cVar1 = (*(code *)*puVar3)(*puVar4,puVar4[1]);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

