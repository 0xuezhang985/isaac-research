/* Static decompiler output; not original source. Address 0x007aab70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007aab70(float *param_1,int param_2,int param_3,char param_4,undefined1 param_5,int param_6
                 ,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  int local_b8;
  int local_b4;
  float local_b0;
  int local_ac;
  float local_a8;
  uint local_a4;
  uint local_a0;
  uint uStack_9c;
  undefined8 uStack_98;
  float local_88;
  float local_84;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_4c;
  float fStack_44;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&local_b8;
  local_ac = param_3;
  fVar9 = *(float *)(param_3 + 4);
  local_b4 = param_6;
  local_b8 = in_ECX;
  FUN_00499d60();
  local_b0 = fVar9;
  FUN_007aa850(&local_a8,param_2,param_3);
  uStack_9c = local_a4;
  if (local_b4 != 0) {
    in_ECX = local_b4;
  }
  local_88 = local_a8 + *param_1;
  local_a0 = 0;
  local_84 = param_1[1] + 0.0;
  piVar4 = (int *)FUN_0096f310(2,&local_88,local_b0 * 57.295776,3,&local_a0,in_ECX,0);
  piVar4[0x104] = (int)local_a8;
  piVar4[0x105] = 0;
  fVar9 = *(float *)(local_b8 + 0x164c);
  fVar1 = *param_1;
  fVar2 = *(float *)(local_b8 + 0x1650);
  fVar3 = param_1[1];
  *(undefined1 *)((int)piVar4 + 0x515) = param_5;
  *(undefined1 *)(piVar4 + 0x139) = 1;
  piVar4[0xcf] = (int)(fVar9 + fVar1 + local_a8);
  piVar4[0xd0] = (int)(fVar2 + fVar3 + 0.0);
  if (param_2 == 2) {
    uVar5 = FUN_006eef60();
    if (4 < uVar5 % 100) goto LAB_007aacef;
    uVar6 = FUN_006eef60();
    uVar6 = uVar6 % 0x54;
    uStack_98 = 0;
    uVar5 = 1 << (uVar6 & 0x1f);
    uVar7 = 0;
    if (0x1f < uVar6) {
      uVar7 = uVar5;
    }
    uVar5 = uVar5 ^ uVar7;
    if (0x3f < uVar6) {
      uVar7 = uVar5;
    }
    uStack_98._0_4_ = 0;
    uStack_98._4_4_ = 0;
    iVar8 = local_b8;
    iVar10 = (int)uStack_98;
    iVar11 = uStack_98._4_4_;
    local_a0 = uVar5;
    uStack_9c = uVar7;
  }
  else {
LAB_007aacef:
    uVar5 = *(uint *)(local_b8 + 0x1488);
    uVar7 = *(uint *)(local_b8 + 0x148c);
    iVar10 = *(int *)(local_b8 + 0x1490);
    iVar11 = *(int *)(local_b8 + 0x1494);
    iVar8 = local_b8;
  }
  pfVar13 = (float *)0x1;
  uVar12 = 0;
  piVar4[0x10a] = uVar5;
  piVar4[0x10b] = uVar7;
  piVar4[0x10c] = iVar10;
  piVar4[0x10d] = iVar11;
  (**(code **)(*piVar4 + 0x3c))(iVar8 + 0x14c4,0xffffffff,0xff,0);
  if (param_2 == 1) {
    (**(code **)(*piVar4 + 0x40))(*(undefined4 *)(iVar8 + 0x1470));
  }
  else {
    uVar5 = FUN_006eef60();
    FUN_007bf6c0((int)&uStack_98 + 4,3,param_7,(uVar5 & 1) * 2 + -1,uVar12);
    (**(code **)(*piVar4 + 0x40))(uStack_60);
    piVar4[0x10a] = piVar4[0x10a] | uStack_60;
    piVar4[0x10b] = piVar4[0x10b] | uStack_5c;
    piVar4[0x10c] = piVar4[0x10c] | uStack_58;
    piVar4[0x10d] = piVar4[0x10d] | uStack_54;
    piVar4[0x147] = param_7;
    piVar4[0x138] = iStack_4c;
    FUN_0097fc10();
    piVar4[0xdf] = (int)(fStack_44 * (float)piVar4[0xdf]);
  }
  piVar4[0x61] = 6;
  if (param_4 == '\0') {
    if ((pfVar13[1] <= -0.5) || (*pfVar13 <= -0.5)) goto LAB_007aae68;
  }
  else if ((pfVar13[1] < -0.5) || (0.5 < *pfVar13)) {
LAB_007aae68:
    iVar10 = -0x3ee00000;
    goto LAB_007aae70;
  }
  iVar10 = 0x453b8000;
LAB_007aae70:
  piVar4[0xd6] = iVar10;
  *(undefined1 *)((int)piVar4 + 0x517) = 1;
  return;
}

