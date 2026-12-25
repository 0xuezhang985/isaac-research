/* Static decompiler output; not original source. Address 0x00a12720 */

void FUN_00a12720(undefined4 param_1,int *param_2)

{
  int *in_ECX;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c;
  undefined1 local_78 [32];
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_c;
  
  local_8c = 0;
  local_9c = 0;
  piVar2 = &DAT_00c37944;
  local_90 = 0;
  uVar3 = 0xc;
  local_98 = 0;
  local_84 = 0x3f800000;
  local_94 = 0x3f800000;
  local_80 = 0x3f800000;
  local_88 = 0x3f800000;
  local_7c = 0;
  piVar1 = param_2;
  do {
    if (*piVar1 != *piVar2) {
      FUN_00a10fa0(param_1);
      local_1c = *param_2;
      iStack_18 = param_2[1];
      iStack_14 = param_2[2];
      iStack_10 = param_2[3];
      local_48 = param_2[4];
      local_30 = *param_2;
      iStack_2c = param_2[1];
      iStack_28 = param_2[2];
      iStack_24 = param_2[3];
      local_44 = *param_2;
      iStack_40 = param_2[1];
      iStack_3c = param_2[2];
      iStack_38 = param_2[3];
      local_58 = *param_2;
      iStack_54 = param_2[1];
      iStack_50 = param_2[2];
      iStack_4c = param_2[3];
      local_34 = local_48;
      local_20 = local_48;
      local_c = local_48;
      (**(code **)(*in_ECX + 0x10))(&local_9c,local_78,1);
      return;
    }
    piVar1 = piVar1 + 1;
    piVar2 = piVar2 + 1;
    bVar4 = 3 < uVar3;
    uVar3 = uVar3 - 4;
  } while (bVar4);
  (**(code **)(*in_ECX + 0x10))(&local_9c,param_1,1);
  return;
}

