/* Static decompiler output; not original source. Address 0x008a8fc0 */

undefined4 FUN_008a8fc0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b053a8;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = lua_type(param_1,1,uVar1);
  if (iVar2 == 0) {
    local_14 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82989,1);
    local_14 = *(undefined4 *)(iVar2 + 4);
  }
  local_1c = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  local_18 = (undefined4 *)FUN_008baab0(param_1);
  iVar2 = lua_type(param_1,2,uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = luaL_checklstring(param_1,2,0);
  }
  local_50 = local_18[4];
  local_4c = local_18[5];
  local_48 = local_18[6];
  local_44 = local_18[7];
  local_40 = local_18[8];
  local_3c = local_18[9];
  uStack_38 = local_18[10];
  uStack_34 = local_18[0xb];
  uStack_30 = local_18[0xc];
  local_2c = local_18[0xd];
  uStack_28 = local_18[0xe];
  uStack_24 = local_18[0xf];
  uStack_20 = local_18[0x10];
  local_8 = 1;
  (*(code *)*local_1c)(uVar3,*local_18,local_18[1],local_18[2],local_18[3],&local_50,&local_3c);
  ExceptionList = local_10;
  return 0;
}

