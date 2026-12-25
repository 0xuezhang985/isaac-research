/* Static decompiler output; not original source. Address 0x00576090 */

void FUN_00576090(void)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float in_XMM1_Da;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = in_XMM1_Da;
  FUN_0067f1d0();
  FUN_0067f1d0();
  iVar1 = DAT_00c71678;
  local_10 = (*(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338)) * local_18 +
             (*(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x334)) * local_1c;
  local_14 = local_1c * local_10;
  local_10 = local_18 * local_10;
  *(float *)(in_ECX + 0x360) =
       ((local_24 * local_8 + 0.0) - local_14 * 0.1) * *(float *)(in_ECX + 0xbb4) *
       *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) =
       ((local_20 * local_8 + 0.0) - local_10 * 0.1) * *(float *)(in_ECX + 0xbb4) *
       *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
  iVar1 = *(int *)(iVar1 + 0x18300);
  local_14 = *(float *)(in_ECX + 0x33c) - local_14;
  local_10 = *(float *)(in_ECX + 0x340) - local_10;
  FUN_00812f50(&local_2c,&local_14,0x41200000,0x41200000,0x41200000);
  local_10 = local_24 * 40.0;
  local_20 = local_20 * 40.0;
  local_c = local_2c + local_10;
  local_8 = local_28 + local_20;
  cVar2 = FUN_00813360(&local_c,0);
  if (cVar2 == '\0') {
    uVar4 = ((int)*(short *)(in_ECX + 0xbc0) - (int)*(char *)(in_ECX + 0xbc2)) + 4U & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    *(short *)(in_ECX + 0xbc0) = (short)uVar4;
    iVar7 = (int)((local_2c - 40.0) / 40.0 + 0.5);
    iVar6 = (int)((local_28 - 120.0) / 40.0 + 0.5);
    if ((((iVar7 < 0) || (iVar5 = *(int *)(iVar1 + 0xc), iVar5 <= iVar7)) || (iVar6 < 0)) ||
       (*(int *)(iVar1 + 0x10) <= iVar6)) {
      iVar5 = *(int *)(iVar1 + 0xc);
      iVar7 = -1;
    }
    else {
      iVar7 = iVar5 * iVar6 + iVar7;
    }
    iVar6 = iVar7 / iVar5;
    iVar7 = iVar7 % iVar5;
  }
  else {
    if (3 < *(int *)(*(int *)(*(int *)(iVar1 + 4) + 0x10) + 0x48) - 9U) goto LAB_00576404;
    local_34 = local_2c - local_1c * 40.0;
    local_30 = local_28 - local_18 * 40.0;
    local_18 = local_30;
    local_8 = local_34;
    cVar2 = FUN_00813360(&local_34,0);
    if (cVar2 == '\0') goto LAB_00576404;
    local_34 = local_8 - local_10;
    local_30 = local_18 - local_20;
    cVar2 = FUN_00813360(&local_34,0);
    if (cVar2 != '\0') goto LAB_00576404;
    uVar4 = *(short *)(in_ECX + 0xbc0) + 4 + (int)*(char *)(in_ECX + 0xbc2) & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    *(short *)(in_ECX + 0xbc0) = (short)uVar4;
    iVar7 = FUN_00812c90(&local_2c);
    iVar6 = iVar7 / *(int *)(iVar1 + 0xc);
    iVar7 = iVar7 % *(int *)(iVar1 + 0xc);
  }
  *(float *)(in_ECX + 0x338) = (float)iVar6 * 40.0 + 120.0;
  *(float *)(in_ECX + 0x334) = (float)iVar7 * 40.0 + 40.0;
LAB_00576404:
  local_18 = 1.0;
  local_20 = *(float *)(in_ECX + 0x39c) * 0.1 + *(float *)(in_ECX + 0xbb4);
  pfVar3 = &local_20;
  if (1.0 <= local_20) {
    pfVar3 = &local_18;
  }
  *(float *)(in_ECX + 0xbb4) = *pfVar3;
  return;
}

