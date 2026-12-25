/* Static decompiler output; not original source. Address 0x008b81b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008b81b0(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar4 = lua_type(param_1,1);
  if (iVar4 == 0) {
    local_50 = 0;
  }
  else {
    iVar4 = FUN_0085c590(&DAT_00c82a13,0);
    local_50 = *(undefined4 *)(iVar4 + 4);
  }
  puVar5 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar6 = (undefined4 *)FUN_008bacd0(param_1);
  puVar7 = (undefined4 *)FUN_008baa50();
  local_8c = puVar6[2];
  local_90 = puVar6[1];
  local_94 = *puVar6;
  local_9c = *puVar7;
  local_98 = puVar7[1];
  local_60 = puVar6[0xd];
  local_88 = puVar6[3];
  uStack_84 = puVar6[4];
  uStack_80 = puVar6[5];
  uStack_7c = puVar6[6];
  local_54 = puVar6[0x10];
  local_78 = puVar6[7];
  uStack_74 = puVar6[8];
  uStack_70 = puVar6[9];
  uStack_6c = puVar6[10];
  local_68 = *(undefined8 *)(puVar6 + 0xb);
  uVar1 = *(undefined8 *)(puVar6 + 0xe);
  local_5c._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar2 = local_5c._4_4_;
  local_5c._0_4_ = (undefined4)uVar1;
  uVar3 = (undefined4)local_5c;
  local_5c = uVar1;
  (*(code *)*puVar5)(&local_9c,local_94,local_90,local_8c,&local_88,uVar3,uVar2);
  return 0;
}

