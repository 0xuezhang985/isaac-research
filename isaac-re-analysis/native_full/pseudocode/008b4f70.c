/* Static decompiler output; not original source. Address 0x008b4f70 */

undefined4 FUN_008b4f70(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_8;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c82a07,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,3);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82a1e,0);
    local_8 = *(undefined4 *)(iVar2 + 4);
  }
  iVar2 = lua_type(param_1,2);
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_0085c590(&DAT_00c82a1e,0);
    uVar4 = *(undefined4 *)(iVar2 + 4);
  }
  cVar1 = (*(code *)*puVar3)(uVar4,local_8);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

