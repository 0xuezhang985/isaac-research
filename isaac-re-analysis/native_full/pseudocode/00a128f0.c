/* Static decompiler output; not original source. Address 0x00a128f0 */

void FUN_00a128f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *in_ECX;
  int *piVar2;
  uint uVar3;
  bool bVar4;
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
  
  piVar1 = &DAT_00c37944;
  uVar3 = 0xc;
  piVar2 = param_3;
  do {
    if (*piVar2 != *piVar1) {
      FUN_00a10fa0(param_2);
      local_1c = *param_3;
      iStack_18 = param_3[1];
      iStack_14 = param_3[2];
      iStack_10 = param_3[3];
      local_48 = param_3[4];
      local_30 = *param_3;
      iStack_2c = param_3[1];
      iStack_28 = param_3[2];
      iStack_24 = param_3[3];
      local_44 = *param_3;
      iStack_40 = param_3[1];
      iStack_3c = param_3[2];
      iStack_38 = param_3[3];
      local_58 = *param_3;
      iStack_54 = param_3[1];
      iStack_50 = param_3[2];
      iStack_4c = param_3[3];
      local_34 = local_48;
      local_20 = local_48;
      local_c = local_48;
      (**(code **)(*in_ECX + 0x10))(param_1,local_78,1);
      return;
    }
    piVar2 = piVar2 + 1;
    piVar1 = piVar1 + 1;
    bVar4 = 3 < uVar3;
    uVar3 = uVar3 - 4;
  } while (bVar4);
  (**(code **)(*in_ECX + 0x10))(param_1,param_2,1);
  return;
}

