/* Supplementary 90-second decompile; original bytes unchanged. */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
FUN_006b2fa0(int *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  undefined4 extraout_EDX;
  int *piVar10;
  undefined1 auStack_5c [4];
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  undefined4 uStack_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14;
  char local_13;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_5c;
  local_54 = param_2;
  cVar7 = (char)param_6;
  if (param_3 < 1) {
    if (param_1 + 0x6e != param_2) {
      iVar3 = param_2[1];
      iVar4 = param_2[2];
      iVar5 = param_2[3];
      param_1[0x6e] = *param_2;
      param_1[0x6f] = iVar3;
      param_1[0x70] = iVar4;
      param_1[0x71] = iVar5;
      iVar3 = param_2[5];
      iVar4 = param_2[6];
      iVar5 = param_2[7];
      param_1[0x72] = param_2[4];
      param_1[0x73] = iVar3;
      param_1[0x74] = iVar4;
      param_1[0x75] = iVar5;
      *(undefined8 *)(param_1 + 0x76) = *(undefined8 *)(param_2 + 8);
      param_1[0x78] = param_2[10];
    }
    (**(code **)(*param_1 + 0x60))();
  }
  else {
    local_58 = param_2[10];
    local_4c = (int *)*param_2;
    iStack_48 = param_2[1];
    iStack_44 = param_2[2];
    iStack_40 = param_2[3];
    local_3c = param_2[4];
    iStack_38 = param_2[5];
    iStack_34 = param_2[6];
    iStack_30 = param_2[7];
    uVar1 = *(undefined8 *)(param_2 + 8);
    uVar8 = (undefined1)param_5;
    local_20 = param_3;
    local_1c = param_3;
    piVar10 = (int *)param_1[0x6b];
    local_18._0_2_ = CONCAT11(cVar7,uVar8);
    piVar2 = (int *)param_1[0x6c];
    local_50 = param_4;
    local_2c = (int)uVar1;
    uStack_28 = (undefined4)((ulonglong)uVar1 >> 0x20);
    for (; (piVar10 != piVar2 && (*piVar10 < (int)param_4)); piVar10 = piVar10 + 0xf) {
    }
    local_24 = local_58;
    if (piVar2 == (int *)param_1[0x6d]) {
      FUN_006b8160(piVar10,&local_50);
    }
    else if (piVar10 == piVar2) {
      *piVar2 = (int)param_4;
      *(undefined8 *)(piVar2 + 9) = uVar1;
      piVar2[0xb] = local_58;
      piVar2[1] = (int)local_4c;
      piVar2[2] = iStack_48;
      piVar2[3] = iStack_44;
      piVar2[4] = iStack_40;
      piVar2[5] = local_3c;
      piVar2[6] = iStack_38;
      piVar2[7] = iStack_34;
      piVar2[8] = iStack_30;
      *(undefined1 *)(piVar2 + 0xe) = uVar8;
      piVar2[0xc] = param_3;
      piVar2[0xd] = param_3;
      *(char *)((int)piVar2 + 0x39) = cVar7;
      param_1[0x6c] = param_1[0x6c] + 0x3c;
    }
    else {
      iStack_48 = *param_2;
      iStack_44 = param_2[1];
      iStack_40 = param_2[2];
      local_3c = param_2[3];
      local_50 = param_1 + 0x6b;
      local_4c = param_4;
      local_20 = param_2[10];
      iStack_38 = param_2[4];
      iStack_34 = param_2[5];
      iStack_30 = param_2[6];
      local_2c = param_2[7];
      local_18 = param_3;
      uStack_28 = (undefined4)*(undefined8 *)(param_2 + 8);
      local_24 = (int)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x20);
      local_14 = uVar8;
      local_13 = cVar7;
      FUN_004b7020(piVar2 + -0xf);
      param_1[0x6c] = param_1[0x6c] + 0x3c;
      FUN_004b6e40(extraout_EDX);
      FUN_004b6fc0(&local_4c);
      param_2 = local_54;
    }
    iVar3 = param_1[0x6b];
    if (param_1 + 0x3c != (int *)(iVar3 + 4)) {
      iVar4 = *(int *)(iVar3 + 8);
      iVar5 = *(int *)(iVar3 + 0xc);
      iVar6 = *(int *)(iVar3 + 0x10);
      param_1[0x3c] = *(int *)(iVar3 + 4);
      param_1[0x3d] = iVar4;
      param_1[0x3e] = iVar5;
      param_1[0x3f] = iVar6;
      iVar4 = *(int *)(iVar3 + 0x18);
      iVar5 = *(int *)(iVar3 + 0x1c);
      iVar6 = *(int *)(iVar3 + 0x20);
      param_1[0x40] = *(int *)(iVar3 + 0x14);
      param_1[0x41] = iVar4;
      param_1[0x42] = iVar5;
      param_1[0x43] = iVar6;
      *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(iVar3 + 0x24);
      param_1[0x46] = *(int *)(iVar3 + 0x2c);
    }
  }
  cVar9 = FUN_006a8db0();
  if (((cVar9 != '\0') && (cVar7 != '\0')) && ((int *)param_1[0xf0] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0xf0] + 0x3c))(param_2,param_3,param_4,param_5,param_6);
  }
  return;
}

