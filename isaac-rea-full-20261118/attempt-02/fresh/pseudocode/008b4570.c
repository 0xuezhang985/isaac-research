/* Static decompiler output; not original source. Address 0x008b4570 */

undefined4 FUN_008b4570(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_8;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82a07,1);
    local_8 = *(undefined4 *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar5 = (float10)luaL_checknumber(param_1,3);
  local_10 = (float)fVar5;
  puVar4 = (undefined4 *)FUN_008baa50();
  local_18 = *puVar4;
  local_14 = puVar4[1];
  cVar1 = (*(code *)*puVar3)(&local_18,local_10);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

