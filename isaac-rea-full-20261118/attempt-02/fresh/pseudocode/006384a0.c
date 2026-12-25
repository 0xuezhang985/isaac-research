/* Static decompiler output; not original source. Address 0x006384a0 */

void FUN_006384a0(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_48;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_00612bb0();
  if ((*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] == 4) && (in_ECX[0x362] != 0)) {
    FUN_0063b240();
  }
  if ((in_ECX[0x353] < 0) && (iVar4 = in_ECX[0x353] + 1, in_ECX[0x353] = iVar4, iVar4 == 0)) {
    iVar4 = FUN_00651810(0x1e);
    in_ECX[0x353] = iVar4;
  }
  iVar4 = in_ECX[0x104];
  iVar5 = *(int *)(iVar4 + 0x1624);
  local_30 = *(int *)(iVar4 + 0x162c);
  if (iVar5 == -1) {
    iVar5 = 3;
  }
  iVar6 = in_ECX[0x357];
  if (iVar6 == -1) {
    local_34 = 3;
  }
  else {
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    local_34 = 3;
    if (iVar6 < 3) {
      local_34 = iVar6;
    }
  }
  fVar7 = *(float *)(iVar4 + 0x1630) * *(float *)(iVar4 + 0x1630) +
          *(float *)(iVar4 + 0x1634) * *(float *)(iVar4 + 0x1634);
  FUN_00435a50();
  if ((fVar7 < 0.5) && (*(char *)(in_ECX[0x104] + 0x1638) == '\0')) {
    local_30 = -1;
  }
  FUN_0067f1d0();
  cVar3 = FUN_006146e0(&local_20,in_ECX + 0x357,0);
  if ((cVar3 != '\0') && (in_ECX[0x353] == 0)) {
    local_30 = -1;
  }
  iVar4 = in_ECX[0x104];
  if ((((*(char *)(iVar4 + 0x1398) != '\0') || (*(char *)(iVar4 + 0x139a) != '\0')) ||
      (*(int *)(DAT_00c71678 + 0x1ba78) != 0)) ||
     ((*(char *)(iVar4 + 0x410) == '\0' || (0 < *(int *)(iVar4 + 0x414))))) {
    return;
  }
  if (local_30 != -1) {
    local_28 = in_ECX[0x353];
    if (local_28 < 0) {
      return;
    }
    if (0 < local_28) {
      local_28 = local_28 + -1;
      in_ECX[0x353] = local_28;
    }
    *(bool *)(in_ECX + 0x52) = local_30 == 0;
    iVar4 = local_30;
    if (local_30 < 1) {
      iVar4 = 0;
    }
    iVar5 = 3;
    if (iVar4 < 3) {
      iVar5 = iVar4;
    }
    iVar4 = FUN_00651810(0x1e);
    puVar2 = (&PTR_s_ChargeSide_00b644b4)[iVar5];
    fVar7 = 1.0 - (float)local_28 / (float)iVar4;
    iVar4 = FUN_0040bcd0(puVar2);
    local_20 = (float)(int)((float)*(int *)(iVar4 + 0x30) * fVar7);
    cVar3 = FUN_0040a5d0(puVar2,1);
    if (((cVar3 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    if ((in_ECX[0x353] == 0) && (cVar3 = FUN_006ac710(5,0), cVar3 != '\0')) {
      iVar4 = in_ECX[0x362];
      if (iVar4 < 1) {
        iVar4 = 0;
      }
      iVar5 = 4;
      if (iVar4 < 4) {
        iVar5 = iVar4;
      }
      (**(code **)(*in_ECX + 0x3c))(&DAT_00c5c9b8 + iVar5 * 0x2c,5,0,1,0);
    }
    in_ECX[0x357] = local_30;
    return;
  }
  iVar6 = FUN_00651810(0x1e);
  iVar4 = in_ECX[0x353];
  if (iVar4 == iVar6) {
    *(bool *)(in_ECX + 0x52) = iVar5 == 0;
    FUN_0040a380((&PTR_s_FloatSide_00b64684)[iVar5],0);
    iVar4 = in_ECX[0x353];
  }
  if (iVar4 != 0) {
    if (iVar4 < 1) {
      return;
    }
    iVar4 = FUN_00651810(0x1e);
    in_ECX[0x353] = iVar4;
    return;
  }
  iVar4 = FUN_00651810(0xfffffff1);
  in_ECX[0x353] = iVar4;
  uVar1 = *(undefined4 *)(&UNK_00b64674 + local_34 * 4);
  *(bool *)(in_ECX + 0x52) = local_34 == 0;
  FUN_0040a380(uVar1,0);
  iVar4 = in_ECX[0x362];
  if (iVar4 < 1) {
    iVar4 = 0;
  }
  local_18 = (float)in_ECX[0xd8] + (float)in_ECX[0xcf] + local_20 * 20.0;
  iVar5 = 4;
  if (iVar4 < 4) {
    iVar5 = iVar4;
  }
  local_34 = (&DAT_00b64660)[iVar5];
  local_3c = (&DAT_00b64540)[iVar5];
  local_14 = (float)in_ECX[0xd0] + (float)in_ECX[0xd9] + local_1c * 20.0;
  local_48 = (float)(&DAT_00b6452c)[iVar5];
  local_38 = (float)(&DAT_00b64518)[iVar5];
  cVar3 = FUN_007706e0(0xf7,0);
  if (cVar3 != '\0') {
    local_34 = local_34 + (&DAT_00b64504)[iVar5];
    local_3c = local_3c + (&DAT_00b6459c)[iVar5];
  }
  cVar3 = FUN_00771550(0x6a,0);
  if (cVar3 == '\0') goto LAB_00638804;
  iVar4 = FUN_007cb6e0(0x6a);
  if (iVar4 == 1) {
    fVar7 = (float)(&DAT_00b64588)[iVar5];
LAB_006387e6:
    local_48 = local_48 + fVar7;
  }
  else if (iVar4 == 2) {
    local_48 = (float)(&DAT_00b64588)[iVar5] * 1.25 + local_48;
  }
  else if (iVar4 == 3) {
    fVar7 = (float)(&DAT_00b64588)[iVar5] * 1.5;
    goto LAB_006387e6;
  }
  local_38 = (float)(int)(&DAT_00b64574)[iVar5] + local_38;
LAB_00638804:
  fVar8 = (float)in_ECX[0xd8] * 0.6;
  fVar9 = (float)in_ECX[0xd9] * 0.6;
  fVar7 = local_1c * fVar9 + local_20 * fVar8;
  fVar10 = local_20 * fVar7;
  fVar7 = local_1c * fVar7;
  if (local_1c * fVar7 + local_20 * fVar10 < 0.0) {
    fVar8 = fVar8 - fVar10;
    fVar9 = fVar9 - fVar7;
  }
  fVar7 = fVar8 * 0.1 + local_20;
  fVar8 = fVar9 * 0.1 + local_1c;
  fVar9 = fVar8 * fVar8 + fVar7 * fVar7;
  FUN_00435a50();
  if (0.0 < fVar9) {
    fVar7 = fVar7 * (1.0 / fVar9);
    fVar8 = fVar8 * (1.0 / fVar9);
  }
  local_10 = fVar7;
  local_c = fVar8;
  if (in_ECX[0x362] == 1) {
    local_2c = -90.0;
    local_28 = 2;
    do {
      fVar10 = local_2c * 0.017453292;
      fVar9 = fVar10;
      FUN_0041d540();
      local_20 = fVar9;
      FUN_0041d520();
      local_10 = fVar7 * local_20 - fVar8 * fVar10;
      local_c = fVar7 * fVar10 + fVar8 * local_20;
      FUN_006395e0(&local_18,&local_10,local_34,local_38,(&DAT_00b644f0)[iVar5],local_48,
                   (&DAT_00b64560)[iVar5],local_3c);
      local_28 = local_28 + -1;
      local_2c = -local_2c;
    } while (local_28 != 0);
  }
  else {
    FUN_006395e0(&local_18,&local_10,local_34,local_38,(&DAT_00b644f0)[iVar5],local_48,
                 (&DAT_00b64560)[iVar5],local_3c);
  }
  FUN_00956780();
  FUN_0092dc30(0x1cb,0x3f800000,0,0,0x3f99999a,0);
  return;
}

