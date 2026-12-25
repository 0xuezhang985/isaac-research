/* Static decompiler output; not original source. Address 0x008b0b20 */

undefined4 FUN_008b0b20(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 local_14;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829d1,0);
    local_8 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined8 *)FUN_008baa50();
  local_14 = *puVar3;
  (*(code *)*puVar2)(&local_14);
  return 0;
}

