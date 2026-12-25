/* Static decompiler output; not original source. Address 0x008ab880 */

undefined4 FUN_008ab880(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 local_14;
  undefined4 local_8;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c8297a,0);
    local_8 = *(undefined4 *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar4 = (undefined8 *)FUN_008baa50();
  local_14 = *puVar4;
  cVar1 = (*(code *)*puVar3)(&local_14);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

