/* Static decompiler output; not original source. Address 0x00650220 */

void FUN_00650220(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int in_ECX;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  local_20 = DAT_00c7b640;
  local_1c = DAT_00c7b644;
  iVar5 = *(int *)(in_ECX + 0x410);
  local_18 = *(float *)(iVar5 + 0x1568);
  if ((*(char *)(iVar5 + 0x410) != '\0') && (*(int *)(iVar5 + 0x414) < 1)) {
    pfVar4 = (float *)FUN_00779360(local_10);
    local_1c = pfVar4[1];
    local_20 = *pfVar4;
    fVar6 = local_1c * local_1c + local_20 * local_20;
    FUN_00435a50();
    iVar5 = extraout_ECX;
    if ((1.0 < fVar6) && (0.0 < fVar6)) {
      local_1c = (1.0 / fVar6) * pfVar4[1];
      local_20 = (1.0 / fVar6) * *pfVar4;
    }
  }
  cVar3 = FUN_00956110(0xb,*(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x1618),
                       *(int *)(in_ECX + 0x410),iVar5);
  if (cVar3 != '\0') {
    local_20 = DAT_00c7b640;
    local_1c = DAT_00c7b644;
  }
  FUN_007e8010(&local_20,extraout_ECX_00);
  iVar2 = *(int *)(in_ECX + 0x3bc);
  iVar5 = in_ECX;
  while ((iVar1 = iVar2, iVar1 != 0 && (*(int *)(iVar1 + 0x28) == 3))) {
    iVar5 = iVar1;
    iVar2 = *(int *)(iVar1 + 0x3bc);
  }
  fVar6 = *(float *)(in_ECX + 0x33c);
  local_20 = 0.0;
  local_18 = 0.0;
  do {
    if (*(int *)(iVar5 + 0x28) != 3) break;
    fVar6 = *(float *)(in_ECX + 0x33c);
    fVar9 = fVar6 - *(float *)(iVar5 + 0x33c);
    fVar8 = *(float *)(in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
    if ((fVar9 != DAT_00c7b640) || (fVar8 != DAT_00c7b644)) {
      fVar7 = fVar8 * fVar8 + fVar9 * fVar9;
      local_18 = local_18 + (fVar9 * 0.5) / fVar7;
      local_20 = local_20 + (fVar8 * 0.5) / fVar7;
    }
    iVar5 = *(int *)(iVar5 + 0x3c0);
  } while (iVar5 != 0);
  fVar6 = fVar6 - *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  fVar8 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  if ((fVar6 != DAT_00c7b640) || (fVar8 != DAT_00c7b644)) {
    fVar9 = fVar6 * fVar6 + fVar8 * fVar8;
    local_20 = (fVar8 * 0.5) / fVar9 + local_20;
    local_18 = local_18 + (fVar6 * 0.5) / fVar9;
  }
  fVar9 = local_20 * local_20 + local_18 * local_18;
  FUN_00435a50();
  fVar6 = local_20;
  fVar8 = local_18;
  if ((2.0 < fVar9) && (0.0 < fVar9)) {
    fVar6 = local_20 * (2.0 / fVar9);
    fVar8 = local_18 * (2.0 / fVar9);
  }
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x39c) * fVar8 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x39c) * fVar6 + *(float *)(in_ECX + 0x364);
  FUN_00812f50(&local_18,(float *)(in_ECX + 0x33c),0,0,0);
  local_20 = local_18 - *(float *)(in_ECX + 0x33c);
  local_18 = local_14 - *(float *)(in_ECX + 0x340);
  if ((local_20 != DAT_00c7b640) || (local_18 != DAT_00c7b644)) {
    fVar6 = local_18 * local_18 + local_20 * local_20;
    FUN_00435a50();
    if (0.0 < fVar6) {
      local_18 = local_18 * (1.0 / fVar6);
      local_20 = local_20 * (1.0 / fVar6);
    }
    fVar6 = -(local_18 * *(float *)(in_ECX + 0x364) + *(float *)(in_ECX + 0x360) * local_20);
    if (fVar6 <= 1.0) {
      fVar6 = 1.0;
    }
    if (16.0 <= fVar6) {
      fVar6 = 16.0;
    }
    *(float *)(in_ECX + 0x360) =
         local_20 * fVar6 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) =
         local_18 * fVar6 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
  }
  return;
}

