/* Static decompiler output; not original source. Address 0x009446e0 */

void FUN_009446e0(void)

{
  int *piVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_009beba0(&local_24,1);
  if ((*(char *)(in_ECX + 0x8c) != '\0') && (0 < *(int *)(in_ECX + 0x58))) {
    iVar3 = (*(int *)(in_ECX + 0x58) + -1 + *(int *)(in_ECX + 0x5c)) % *(int *)(in_ECX + 0x54);
    local_24 = *(float *)(*(int *)(in_ECX + 0x50) + iVar3 * 8);
    local_20 = *(float *)(*(int *)(in_ECX + 0x50) + iVar3 * 8 + 4);
  }
  piVar1 = (int *)(in_ECX + 0x40);
  if (*(int *)(DAT_00c71678 + 0x26508) < 1) {
    iVar3 = *(int *)(in_ECX + 0x48);
    iVar5 = *(int *)(in_ECX + 0x44);
    if (iVar3 == iVar5) {
      if (iVar3 < 1) {
        FUN_00a112c0(0x10,"Cannot erase from empty buffer");
        iVar5 = *(int *)(in_ECX + 0x44);
        iVar3 = *(int *)(in_ECX + 0x48);
      }
      iVar4 = (*(int *)(in_ECX + 0x4c) + 1) % iVar5;
      iVar3 = iVar3 + -1;
      *(int *)(in_ECX + 0x4c) = iVar4;
      *(int *)(in_ECX + 0x48) = iVar3;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x4c);
    }
    iVar5 = (iVar3 + iVar4) % iVar5;
    iVar3 = *piVar1;
    *(undefined4 *)(iVar3 + iVar5 * 8) = DAT_00c7b640;
    *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = DAT_00c7b644;
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
  }
  else {
    if (*(int *)(DAT_00c71678 + 0x264f8) % 3 == 0) {
      iVar3 = FUN_006eef60();
      fVar8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar8 = fVar8 + fVar8;
      local_8 = fVar8;
      FUN_0041d540();
      local_1c = fVar8 * 10.0;
      fVar8 = local_8;
      FUN_0041d520();
      local_18 = fVar8 * 10.0;
      pfVar2 = &local_1c;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 0x48) + *(int *)(in_ECX + 0x4c) + -1) % *(int *)(in_ECX + 0x44);
      local_10 = *(float *)(*piVar1 + iVar3 * 8);
      local_18 = *(float *)(*piVar1 + iVar3 * 8 + 4);
      iVar3 = FUN_006eef60();
      fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar9 = fVar9 + fVar9;
      local_8 = fVar9;
      FUN_0041d540();
      fVar8 = local_8;
      local_c = fVar9;
      FUN_0041d520();
      pfVar2 = &local_14;
      local_14 = (local_c + local_c) - local_10;
      local_10 = (fVar8 + fVar8) - local_18;
    }
    FUN_00945130(pfVar2);
    pfVar2 = (float *)(*piVar1 +
                      ((*(int *)(in_ECX + 0x48) + -1 + *(int *)(in_ECX + 0x4c)) %
                      *(int *)(in_ECX + 0x44)) * 8);
    fVar8 = ((float)*(int *)(DAT_00c71678 + 0x26508) - 0.0) / 11.0;
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    if (1.0 <= fVar8) {
      fVar8 = 1.0;
    }
    pfVar2[1] = fVar8 * pfVar2[1];
    *pfVar2 = fVar8 * *pfVar2;
  }
  FUN_00943190(&local_1c,piVar1);
  iVar3 = DAT_00c71678;
  *(float *)(DAT_00c71678 + 0x2650c) = local_1c;
  *(float *)(iVar3 + 0x26510) = local_18;
  FUN_00943490(&local_24,local_24,local_20);
  local_20 = local_20 - *(float *)(in_ECX + 0x70);
  local_24 = local_24 - *(float *)(in_ECX + 0x6c);
  fVar8 = local_20 * local_20 + local_24 * local_24;
  if (fVar8 <= 676.0) {
    if (338.0 <= fVar8) goto LAB_009449f3;
    local_18 = *(float *)(in_ECX + 0x90) - 0.01;
    local_10 = 0.1;
    bVar7 = local_18 == 0.1;
    bVar6 = local_18 < 0.1;
  }
  else {
    local_18 = *(float *)(in_ECX + 0x90) + 0.01;
    local_10 = 0.5;
    bVar7 = local_18 == 0.5;
    bVar6 = 0.5 < local_18;
  }
  pfVar2 = &local_18;
  if (bVar6 || bVar7) {
    pfVar2 = &local_10;
  }
  *(float *)(in_ECX + 0x90) = *pfVar2;
LAB_009449f3:
  iVar3 = *(int *)(in_ECX + 0x68);
  fVar8 = *(float *)(in_ECX + 0x90) * local_24 + *(float *)(in_ECX + 0x6c);
  *(float *)(in_ECX + 0x6c) = fVar8;
  *(float *)(in_ECX + 0x70) = *(float *)(in_ECX + 0x90) * local_20 + *(float *)(in_ECX + 0x70);
  *(float *)(iVar3 + 0x1204) = fVar8;
  *(undefined4 *)(iVar3 + 0x1208) = *(undefined4 *)(in_ECX + 0x70);
  return;
}

