/* Static decompiler output; not original source. Address 0x008a8270 */

undefined4 FUN_008a8270(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  float10 fVar4;
  undefined8 local_18;
  code *local_c;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82980,1);
    local_8 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined8 *)FUN_008baa50();
  local_18 = *puVar3;
  local_c = (code *)*puVar2;
  fVar4 = (float10)(*local_c)(&local_18);
  local_c = (code *)(float)fVar4;
  FUN_0085c050();
  return 1;
}

