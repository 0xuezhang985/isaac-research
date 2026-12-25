/* Static decompiler output; not original source. Address 0x008aa990 */

undefined4 FUN_008aa990(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    local_c = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c8299e,1);
    local_c = *(undefined4 *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,3);
  local_8 = CONCAT31(local_8._1_3_,iVar2 != 0);
  puVar4 = (undefined8 *)FUN_008baa50();
  local_18 = *puVar4;
  local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_8);
  local_10 = local_1c;
  cVar1 = (*(code *)*puVar3)(&local_18,local_8);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

