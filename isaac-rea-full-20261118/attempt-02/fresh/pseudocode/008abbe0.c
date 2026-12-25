/* Static decompiler output; not original source. Address 0x008abbe0 */

undefined4 FUN_008abbe0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c8297a,0);
    local_c = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,3);
  local_8 = CONCAT31(local_8._1_3_,iVar1 != 0);
  puVar3 = (undefined8 *)FUN_008baa50();
  local_18 = *puVar3;
  local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_8);
  local_10 = local_1c;
  (*(code *)*puVar2)(&local_18,local_8);
  return 0;
}

