/* Static decompiler output; not original source. Address 0x00587480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00587480(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined1 local_c0 [4];
  float local_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined1 local_1c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar1 = *(int *)(in_ECX + 0x3c0);
  do {
    iVar5 = iVar1;
    iVar1 = *(int *)(iVar5 + 0x3c0);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar1 + 0x2c) == 10);
  local_d0 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_d4 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  iVar1 = *(int *)(in_ECX + 0xbec);
  do {
    iVar5 = iVar1;
    iVar1 = *(int *)(iVar5 + 0x3c0);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar1 + 0x2c) == 10);
  local_e8 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_ec = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  iVar1 = FUN_006be840();
  local_c8 = local_e8 - local_d0;
  local_cc = *(float *)(iVar1 + 0x340) - *(float *)(in_ECX + 0x340);
  local_dc = *(float *)(iVar1 + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_c4 = local_ec - local_d4;
  fVar6 = local_c4 * local_c4 + local_c8 * local_c8;
  FUN_00435a50();
  local_d8 = 0x3f800000;
  fVar7 = local_c8;
  fVar8 = local_c4;
  if (0.0 < fVar6) {
    fVar7 = local_c8 * (1.0 / fVar6);
    fVar8 = local_c4 * (1.0 / fVar6);
  }
  fVar6 = -local_d4 * fVar8 - local_d0 * fVar7;
  fVar8 = fVar6 * fVar8 + local_d4;
  fVar7 = fVar6 * fVar7 + local_d0;
  fVar6 = fVar8 * local_cc;
  local_cc = 0.0;
  local_dc = (fVar6 + fVar7 * local_dc) / (fVar8 * fVar8 + fVar7 * fVar7);
  do {
    fVar7 = local_cc;
    uVar2 = FUN_006eef60();
    fVar8 = local_dc;
    if (uVar2 % 5 != 0) {
      iVar1 = FUN_006eef60();
      fVar8 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10;
    }
    fVar6 = local_d0 * fVar8 + *(float *)(in_ECX + 0x33c);
    fVar9 = local_d4 * fVar8 + *(float *)(in_ECX + 0x340);
    local_e4 = local_e8 * fVar8 + *(float *)(in_ECX + 0x33c);
    local_e0 = local_ec * fVar8 + *(float *)(in_ECX + 0x340);
    if (fVar7 == 0.0) {
      local_c4 = fVar6 - local_e4;
      local_c8 = fVar9 - local_e0;
    }
    else {
      local_c4 = local_e4 - fVar6;
      local_c8 = local_e0 - fVar9;
      local_e4 = fVar6;
      local_e0 = fVar9;
    }
    fVar7 = local_c4 * local_c4 + local_c8 * local_c8;
    FUN_00435a50();
    if (0.0 < fVar7) {
      local_c4 = (1.0 / fVar7) * local_c4;
      local_c8 = local_c8 * (1.0 / fVar7);
    }
    local_c0[0] = 1;
    local_bc = 0.0;
    uStack_b8 = 0;
    fStack_b4 = 0.0;
    uStack_b0 = 0x3f800000;
    local_ac = 0x3f800000;
    iVar1 = FUN_006eef60();
    local_60 = DAT_00c7b640;
    local_58 = DAT_00c7b640;
    local_50 = DAT_00c7b640;
    local_48 = 0xc47a0000;
    local_44 = 0;
    local_38 = 0;
    local_34 = 0x1e;
    local_5c = DAT_00c7b644;
    local_54 = DAT_00c7b644;
    local_4c = DAT_00c7b644;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = &DAT_bf800000;
    local_20 = 0;
    local_1c = 0;
    local_6c = DAT_00c34cf0;
    local_68 = 0x2000;
    local_a8 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
               3.1415927;
    local_64 = 0;
    local_a4 = 0x3f800000;
    uStack_a0 = 0x3ba3d70a;
    uStack_9c = 0x3f8147ae;
    uStack_98 = 0x3f800000;
    local_40 = 0;
    local_bc = local_bc + 10.0;
    fStack_b4 = fStack_b4 - 0.14;
    local_94 = _DAT_00c34cc8;
    uStack_90 = uRam00c34ccc;
    uStack_8c = uRam00c34cd0;
    uStack_88 = uRam00c34cd4;
    local_84 = _DAT_00c34cd8;
    uStack_80 = uRam00c34cdc;
    uStack_7c = uRam00c34ce0;
    uStack_78 = uRam00c34ce4;
    local_74 = DAT_00c34ce8;
    iVar1 = FUN_006eef60();
    local_f4 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 +
               5.0;
    local_f0 = local_f4 * local_c8;
    local_f4 = local_f4 * local_c4;
    FUN_006cb2e0(&local_e4,&local_f4,0,local_c0);
    local_fc = local_c4 * 4.0 + local_e4;
    local_f8 = local_c8 * 4.0 + local_e0;
    uVar3 = FUN_006eef60();
    piVar4 = (int *)FUN_00428b20(1000,2,&local_fc,&DAT_00c7b640,0,1,uVar3);
    (**(code **)(*piVar4 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
    piVar4[0x37] = 0;
    piVar4[0x38] = -0x3e600000;
    piVar4[0xd6] = 0x41200000;
    local_cc = (float)((int)local_cc + 1);
  } while ((int)local_cc < 2);
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    local_d8 = 0x3fc00000;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    local_d8 = 0x3f000000;
  }
  local_cc = 2.49431e-43;
  FUN_00956780();
  FUN_0092dc30(local_cc,0x3f800000,2,0,local_d8,0);
  return;
}

