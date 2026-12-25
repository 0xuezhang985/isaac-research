/* Static decompiler output; not original source. Address 0x0089def0 */

undefined4 FUN_0089def0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 local_c;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined4 *)FUN_008ba900();
  local_1c = *puVar3;
  uStack_18 = puVar3[1];
  uStack_14 = puVar3[2];
  uStack_10 = puVar3[3];
  uVar1 = puVar3[10];
  local_2c = puVar3[4];
  uStack_28 = puVar3[5];
  uStack_24 = puVar3[6];
  uStack_20 = puVar3[7];
  local_c = *(undefined8 *)(puVar3 + 8);
  iVar4 = lua_type(param_1,1);
  uVar5 = 0;
  if (iVar4 != 0) {
    iVar4 = FUN_0085c590(&DAT_00c8297a,0);
    uVar5 = *(undefined4 *)(iVar4 + 4);
  }
  local_5c = local_1c;
  uStack_58 = uStack_18;
  uStack_54 = uStack_14;
  uStack_50 = uStack_10;
  local_4c = local_2c;
  uStack_48 = uStack_28;
  uStack_44 = uStack_24;
  uStack_40 = uStack_20;
  local_3c = local_c;
  local_34 = uVar1;
  (*(code *)*puVar2)(uVar5,&local_5c);
  return 0;
}

