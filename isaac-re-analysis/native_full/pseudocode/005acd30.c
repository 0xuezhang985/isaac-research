/* Static decompiler output; not original source. Address 0x005acd30 */

void FUN_005acd30(char param_1)

{
  int *piVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar4 = *(int *)(in_ECX + 0x3c0);
  if (((iVar4 == 0) || (*(int *)(iVar4 + 0x28) != 0x387)) || (*(int *)(iVar4 + 0x2c) != 10)) {
    piVar1 = (int *)(in_ECX + 0x3bc);
    iVar9 = *(int *)(in_ECX + 0x3bc);
    iVar8 = in_ECX;
    while (iVar5 = iVar9, iVar5 != 0) {
      iVar8 = iVar5;
      iVar9 = *(int *)(iVar5 + 0x3bc);
    }
    iVar9 = in_ECX;
    if ((*(int *)(iVar8 + 0x28) != 0x387) || (*(int *)(iVar8 + 0x2c) != 0)) {
      iVar8 = 0;
    }
    while (iVar5 = iVar4, iVar5 != 0) {
      iVar9 = iVar5;
      iVar4 = *(int *)(iVar5 + 0x3c0);
    }
    if (((iVar9 == 0) || (*(int *)(iVar9 + 0x28) != 0x387)) || (*(int *)(iVar9 + 0x2c) != 1)) {
      iVar9 = 0;
    }
    if (iVar8 != 0) {
      pfVar2 = (float *)(iVar8 + 0x33c);
      local_20 = *pfVar2;
      piVar3 = (int *)(in_ECX + 0xb64);
      local_24 = *(float *)(iVar8 + 0x340);
      if (*(int *)(in_ECX + 0xb64) == 3) {
        if (iVar9 == 0) {
          return;
        }
        pfVar7 = (float *)(iVar9 + 0x33c);
        local_c = *pfVar7;
        local_10 = *(float *)(iVar9 + 0x340);
        if (param_1 != '\0') {
          iVar4 = (uint)(*(char *)(iVar8 + 0x175) != '\0') * 8;
          local_20 = *(float *)(iVar8 + 0x360) * 0.5 + *(float *)(iVar4 + 0x33c + iVar8);
          local_24 = *(float *)(iVar8 + 0x364) * 0.5 + *(float *)(iVar4 + 0x340 + iVar8);
          if (*(char *)(iVar9 + 0x175) != '\0') {
            local_c = *(float *)(iVar9 + 0x344);
            pfVar7 = (float *)(iVar9 + 0x344);
          }
          local_c = *(float *)(iVar9 + 0x360) * 0.5 + local_c;
          local_10 = *(float *)(iVar9 + 0x364) * 0.5 + pfVar7[1];
        }
        pfVar7 = (float *)FUN_00a10030(local_1c);
        local_14 = *pfVar7;
        local_18 = pfVar7[1];
      }
      else {
        local_c = *(float *)(in_ECX + 0x33c);
        local_10 = *(float *)(in_ECX + 0x340);
        if (param_1 != '\0') {
          pfVar7 = pfVar2;
          if (*(char *)(iVar8 + 0x175) != '\0') {
            local_20 = *(float *)(iVar8 + 0x344);
            pfVar7 = (float *)(iVar8 + 0x344);
          }
          local_20 = *(float *)(iVar8 + 0x360) * 0.5 + local_20;
          local_24 = *(float *)(iVar8 + 0x364) * 0.5 + pfVar7[1];
        }
        local_14 = local_20 - local_c;
        local_18 = local_24 - local_10;
        fVar10 = local_14 * local_14 + local_18 * local_18;
        FUN_00435a50();
        if (0.0 < fVar10) {
          local_18 = local_18 * (1.0 / fVar10);
          local_14 = local_14 * (1.0 / fVar10);
        }
        local_c = local_c - local_14 * 8.0;
        local_10 = local_10 - local_18 * 8.0;
      }
      iVar4 = *piVar1;
      while (iVar4 != 0) {
        fVar10 = (local_24 - local_10) * (local_24 - local_10) +
                 (local_20 - local_c) * (local_20 - local_c);
        FUN_00435a50();
        if (8.0 < fVar10) {
          if (16.0 <= fVar10) {
            fVar10 = local_14 * 16.0 + local_c;
            fVar11 = local_18 * 16.0 + local_10;
          }
          else {
            fVar10 = *pfVar2;
            fVar11 = *(float *)(iVar8 + 0x340);
          }
          if (param_1 == '\0') {
            *(undefined1 *)(in_ECX + 0x171) = 1;
            *(undefined4 *)(in_ECX + 0x188) = 4;
          }
          if ((*piVar3 == 3) ||
             (((iVar4 = *(int *)(in_ECX + 0x3c0), iVar4 != 0 && (*(int *)(iVar4 + 0x28) == 0x387))
              && (*(int *)(iVar4 + 0x2c) == 10)))) {
            *(float *)(in_ECX + 0x33c) = (local_c + fVar10) * 0.5;
            *(float *)(in_ECX + 0x340) = (local_10 + fVar11) * 0.5;
            *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
            *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
          }
          *(undefined4 *)(in_ECX + 0x350) = 0xc20c0000;
          fVar12 = local_18;
          FUN_00499d60();
          fVar12 = fVar12 * 57.295776;
          if ((90.0 < fVar12) || (fVar12 < -90.0)) {
            uVar6 = 1;
            fVar12 = 180.0 - fVar12;
          }
          else {
            uVar6 = 0;
          }
          *(undefined1 *)(in_ECX + 0x148) = uVar6;
          *(float *)(in_ECX + 0xec) = fVar12;
          local_10 = fVar11;
          local_c = fVar10;
        }
        else if (param_1 == '\0') {
          *(float *)(in_ECX + 0x33c) = *pfVar2;
          *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(iVar8 + 0x340);
          *(undefined1 *)(in_ECX + 0x171) = 0;
          *(undefined4 *)(in_ECX + 0x188) = 0;
        }
        in_ECX = *piVar1;
        piVar1 = (int *)(in_ECX + 0x3bc);
        iVar4 = *(int *)(in_ECX + 0x3bc);
      }
    }
  }
  return;
}

