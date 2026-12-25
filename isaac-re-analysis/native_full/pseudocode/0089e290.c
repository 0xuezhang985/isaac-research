/* Static decompiler output; not original source. Address 0x0089e290 */

undefined4 FUN_0089e290(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar3 = lua_type(param_1,1);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_0085c590(&DAT_00c829a7,1);
    uVar4 = *(undefined4 *)(iVar3 + 4);
  }
  cVar1 = (*(code *)*puVar2)(uVar4);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

