/* Static decompiler output; not original source. Address 0x006b5fd0 */

int FUN_006b5fd0(float *param_1)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_18 [4];
  int local_14;
  
  iVar6 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  iVar4 = (int)((param_1[1] - 120.0) / 40.0 + 0.5);
  if ((((iVar6 < 0) || (iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar5 <= iVar6))
      || (iVar4 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar4)) {
    iVar6 = -1;
  }
  else {
    iVar6 = iVar5 * iVar4 + iVar6;
  }
  iVar6 = FUN_007f0800(iVar6);
  fVar7 = 0.5;
  if (iVar6 == 3) {
    local_14 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
    if (-1 < local_14) {
      fVar10 = 120.0;
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      if ((((local_14 < *(int *)(iVar4 + 0xc)) &&
           (iVar5 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), -1 < iVar5)) &&
          ((iVar5 < *(int *)(iVar4 + 0x10) &&
           ((uVar2 = *(int *)(iVar4 + 0xc) * iVar5 + local_14, uVar2 < 0x1c0 &&
            (iVar5 = *(int *)(iVar4 + 0x24 + uVar2 * 4), iVar5 != 0)))))) &&
         (*(int *)(iVar5 + 4) == 0xe)) {
        if (*(int *)(iVar5 + 8) - 7U < 4) {
          pfVar3 = (float *)FUN_00718d20(local_18);
          if (1444.0 < (param_1[1] - pfVar3[1]) * (param_1[1] - pfVar3[1]) +
                       (*param_1 - *pfVar3) * (*param_1 - *pfVar3)) {
            iVar6 = 0;
          }
        }
        else {
          fVar9 = *param_1 - ((float)(*(int *)(iVar5 + 0x24) % *(int *)(iVar4 + 0xc)) * 40.0 + 40.0)
          ;
          fVar8 = param_1[1] -
                  ((float)(*(int *)(iVar5 + 0x24) / *(int *)(iVar4 + 0xc)) * 40.0 + 120.0);
          if (324.0 < fVar8 * fVar8 + fVar9 * fVar9) {
            iVar6 = 0;
          }
        }
      }
      goto LAB_006b61a0;
    }
  }
  fVar10 = 120.0;
LAB_006b61a0:
  if ((in_ECX == 0) || (*(int *)(in_ECX + 0x28) != 1)) {
    in_ECX = 0;
  }
  if (iVar6 == 4) {
    iVar6 = *(int *)(DAT_00c71678 + 0x18300);
    local_14 = (int)((*param_1 - 40.0) / 40.0 + fVar7);
    if ((((local_14 < 0) || (*(int *)(iVar6 + 0xc) <= local_14)) ||
        (iVar4 = (int)((param_1[1] - fVar10) / 40.0 + fVar7), iVar4 < 0)) ||
       ((*(int *)(iVar6 + 0x10) <= iVar4 ||
        (uVar2 = *(int *)(iVar6 + 0xc) * iVar4 + local_14, 0x1bf < uVar2)))) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x24 + uVar2 * 4);
    }
    if (in_ECX == 0) {
      return 4;
    }
    if (iVar6 == 0) {
      return 4;
    }
    if (*(int *)(iVar6 + 4) != 0x10) {
      return 4;
    }
    if ((*(uint *)(iVar6 + 0x3a0) >> 4 & 1) == 0) {
      return 4;
    }
    cVar1 = FUN_007103a0();
    if (cVar1 == '\0') {
      return 4;
    }
    iVar6 = FUN_007cafe0();
    if (((iVar6 != 2) && (cVar1 = FUN_007db6b0(), cVar1 == '\0')) &&
       (*(int *)(DAT_00c71678 + 0x1830c) != 1)) {
      return 4;
    }
    iVar6 = 5;
  }
  else if (iVar6 != 5) {
    return iVar6;
  }
  if ((((*(int *)(in_ECX + 0x2c) != 0) || (*(char *)(in_ECX + 0x20a9) != '\0')) ||
      (*(int *)(in_ECX + 0x3bc) != 0)) || (cVar1 = FUN_007db700(), cVar1 != '\0')) {
    iVar6 = 4;
  }
  return iVar6;
}

