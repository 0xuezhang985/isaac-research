/* Static decompiler output; not original source. Address 0x0099e360 */

void FUN_0099e360(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float fVar13;
  float in_XMM1_Da;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_68;
  float *local_64;
  float *local_60;
  float *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  float *local_20;
  float local_1c;
  float *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d9b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = in_ECX;
  local_1c = in_XMM1_Da;
  if ((uint)((*(int *)(in_ECX + 0x4c) - *(int *)(in_ECX + 0x48)) / 0x18) < 2) {
    FUN_00a112c0(0x10,"Bezier Path Size is less than 2!\n",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_68 = 0;
  local_64 = (float *)0x0;
  local_20 = (float *)0x0;
  local_60 = (float *)0x0;
  local_8 = 0;
  uVar8 = *(uint *)(in_ECX + 0x18);
  if (uVar8 != 0) {
    if (0x1fffffff < uVar8) {
      FUN_00415bc0();
      goto LAB_0099ebf6;
    }
    FUN_00752900(uVar8);
    local_20 = local_60;
  }
  *(undefined4 *)(in_ECX + 0x44) = 0;
  local_18 = (float *)0x0;
  local_5c = (float *)0x0;
  local_58 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_54 = (undefined4 *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  uVar8 = (*(int *)(in_ECX + 0x4c) - *(int *)(in_ECX + 0x48)) / 0x18;
  local_60 = local_20;
  if (uVar8 != 0) {
    if (0x3fffffff < uVar8) {
LAB_0099ebf6:
      FUN_00415bc0();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_0042c880(uVar8);
    local_14 = local_54;
    local_18 = local_5c;
  }
  local_40 = (undefined4 *)0x0;
  if (local_58 == local_14) {
    local_5c = local_18;
    local_54 = local_14;
    FUN_0042c920(local_58,&local_40);
    local_14 = local_54;
    local_18 = local_5c;
  }
  else {
    *local_58 = 0;
    local_58 = local_58 + 1;
  }
  local_38 = 0.0;
  puVar11 = local_58;
  local_5c = local_18;
  local_54 = local_14;
  pfVar12 = local_18;
  if ((*(int *)(in_ECX + 0x4c) - *(int *)(in_ECX + 0x48)) / 0x18 != 1) {
    local_24 = 0;
    do {
      local_40 = (undefined4 *)0x0;
      if (puVar11 == local_14) {
        FUN_0042c920(puVar11,&local_40);
        local_14 = local_54;
        pfVar12 = local_5c;
      }
      else {
        *puVar11 = 0;
        local_58 = puVar11 + 1;
      }
      iVar7 = local_24;
      fVar13 = local_38;
      local_48 = 0.0;
      local_50 = *(undefined4 **)(in_ECX + 0x48);
      local_3c = 1.4013e-45;
      local_40 = local_58;
      do {
        fVar14 = 1.0 - local_48;
        fVar18 = (float)((double)(int)local_3c + (double)(&DAT_00bacb00)[-((int)local_3c >> 0x1f)])
                 / 10.0;
        local_30 = fVar14 * fVar14 * fVar14;
        fVar19 = 1.0 - fVar18;
        local_34 = fVar14 * 3.0 * local_48 * local_48;
        local_38 = local_48 * local_48 * local_48;
        local_2c = fVar14 * fVar14 * 3.0 * local_48;
        fVar14 = *(float *)((int)local_50 + 0x20 + iVar7);
        local_44 = fVar19 * fVar19 * fVar19;
        fVar15 = fVar19 * fVar19 * 3.0 * fVar18;
        fVar20 = fVar19 * 3.0 * fVar18 * fVar18;
        fVar17 = fVar18 * fVar18 * fVar18;
        fVar19 = *(float *)((int)local_50 + 0x18 + iVar7);
        local_18 = (float *)(*(float *)((int)local_50 + 0x10 + iVar7) * local_2c +
                            *(float *)((int)local_50 + iVar7) * local_30);
        fVar16 = *(float *)((int)local_50 + 0x1c + iVar7);
        fVar2 = *(float *)((int)local_50 + 4 + iVar7);
        fVar3 = *(float *)((int)local_50 + 0x24 + iVar7);
        fVar19 = (*(float *)((int)local_50 + 0x10 + iVar7) * fVar15 +
                  *(float *)((int)local_50 + iVar7) * local_44 + fVar14 * fVar20 + fVar19 * fVar17)
                 - ((float)local_18 + fVar14 * local_34 + fVar19 * local_38);
        fVar14 = (*(float *)((int)local_50 + 0x14 + iVar7) * fVar15 + fVar2 * local_44 +
                  fVar3 * fVar20 + fVar16 * fVar17) -
                 (*(float *)((int)local_50 + 0x14 + iVar7) * local_2c + fVar2 * local_30 +
                  fVar3 * local_34 + fVar16 * local_38);
        fVar19 = fVar14 * fVar14 + fVar19 * fVar19;
        local_48 = fVar18;
        FUN_00435a50();
        fVar14 = pfVar12[(int)fVar13 + 1];
        local_3c = (float)((int)local_3c + 1);
        pfVar12[(int)fVar13 + 1] = fVar19 + fVar14;
      } while ((uint)local_3c < 0xb);
      local_24 = local_24 + 0x18;
      local_38 = (float)((int)fVar13 + 1);
      *(float *)(local_28 + 0x44) = fVar19 + fVar14 + *(float *)(local_28 + 0x44);
      puVar11 = local_40;
      in_ECX = local_28;
    } while ((uint)local_38 < (*(int *)(local_28 + 0x4c) - *(int *)(local_28 + 0x48)) / 0x18 - 1U);
  }
  local_18 = pfVar12;
  pfVar12 = local_18;
  if ((*(float *)(in_ECX + 0x44) != 0.0) && (uVar8 = (int)puVar11 - (int)local_18 >> 2, uVar8 != 0))
  {
    uVar6 = 1;
    *local_18 = *local_18 / *(float *)(in_ECX + 0x44);
    if (1 < uVar8) {
      do {
        fVar13 = local_18[uVar6] / *(float *)(in_ECX + 0x44);
        local_18[uVar6] = fVar13;
        local_18[uVar6] = fVar13 + local_18[uVar6 - 1];
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar8);
    }
  }
  local_40 = (undefined4 *)0x0;
  local_38 = 0.0;
  local_50 = (undefined4 *)(((int)puVar11 - (int)local_18 >> 2) - 1);
  uVar8 = *(uint *)(in_ECX + 0x18);
  do {
    fVar13 = (float)((double)(int)local_38 + (double)(&DAT_00bacb00)[-((int)local_38 >> 0x1f)]) /
             (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]);
    local_3c = fVar13;
    puVar11 = local_40;
    while ((puVar5 = puVar11, puVar5 < local_50 && (fVar14 = pfVar12[(int)puVar5], fVar14 < fVar13))
          ) {
      local_3c = ((fVar13 - fVar14) / (pfVar12[(int)puVar5 + 1] - fVar14)) /
                 (float)((double)(int)local_50 + (double)(&DAT_00bacb00)[-((int)local_50 >> 0x1f)])
                 + (float)((double)(int)puVar5 + (double)(&DAT_00bacb00)[-((int)puVar5 >> 0x1f)]) /
                   (float)((double)(int)local_50 + (double)(&DAT_00bacb00)[-((int)local_50 >> 0x1f)]
                          );
      local_40 = puVar5;
      puVar11 = (undefined4 *)((int)puVar5 + 1);
    }
    if ((uint)((*(int *)(in_ECX + 0x4c) - *(int *)(in_ECX + 0x48)) / 0x18) < 2) {
      FUN_00a112c0(0x10,"Bezier Path Size less than 2!\n");
    }
    pfVar9 = *(float **)(in_ECX + 0x48);
    iVar7 = (*(int *)(in_ECX + 0x4c) - (int)pfVar9) / 0x18;
    fVar13 = (float)((double)(iVar7 + -1) + (double)(&DAT_00bacb00)[-(iVar7 + -1 >> 0x1f)]) *
             local_3c;
    iVar10 = (int)fVar13;
    fVar13 = fVar13 - (float)iVar10;
    if (iVar10 < 0) {
      local_4c = *pfVar9;
      local_48 = pfVar9[1];
    }
    else if (iVar10 < iVar7 + -1) {
      fVar19 = 1.0 - fVar13;
      fVar14 = fVar19 * fVar19 * fVar19;
      fVar16 = fVar19 * fVar19 * 3.0 * fVar13;
      fVar19 = fVar19 * 3.0 * fVar13 * fVar13;
      fVar13 = fVar13 * fVar13 * fVar13;
      local_4c = fVar14 * pfVar9[iVar10 * 6] + fVar16 * pfVar9[iVar10 * 6 + 4] +
                 fVar19 * pfVar9[iVar10 * 6 + 8] + fVar13 * pfVar9[iVar10 * 6 + 6];
      local_48 = fVar16 * pfVar9[iVar10 * 6 + 5] + fVar14 * pfVar9[iVar10 * 6 + 1] +
                 fVar19 * pfVar9[iVar10 * 6 + 9] + fVar13 * pfVar9[iVar10 * 6 + 7];
    }
    else {
      local_4c = pfVar9[iVar7 * 6 + -6];
      local_48 = pfVar9[iVar7 * 6 + -5];
    }
    if (local_64 == local_20) {
      FUN_0042f430(local_64,&local_4c);
      local_20 = local_60;
    }
    else {
      *local_64 = local_4c;
      local_64[1] = local_48;
      local_64 = local_64 + 2;
    }
    uVar8 = *(uint *)(in_ECX + 0x18);
    local_38 = (float)((int)local_38 + 1);
  } while ((uint)local_38 <= uVar8);
  local_40 = *(undefined4 **)(in_ECX + 0x34);
  piVar1 = (int *)(in_ECX + 0x34);
  local_24 = *(int *)(in_ECX + 0x38) - (int)local_40 >> 3;
  iVar7 = in_ECX;
  if (local_24 == (int)local_64 - local_68 >> 3) {
    if (*(int *)(in_ECX + 0x40) == 1) {
      if (local_24 != 0) {
        local_50 = (undefined4 *)(local_68 - (int)local_40);
        uVar8 = 0;
        pfVar9 = (float *)(local_40 + 1);
        do {
          iVar7 = uVar8 * 8;
          uVar8 = uVar8 + 1;
          fVar13 = *(float *)((int)local_50 + (int)pfVar9);
          pfVar9[-1] = (*(float *)(local_68 + iVar7) - pfVar9[-1]) * local_1c + pfVar9[-1];
          *pfVar9 = (fVar13 - *pfVar9) * local_1c + *pfVar9;
          pfVar9 = pfVar9 + 2;
          pfVar12 = local_18;
          iVar7 = local_28;
        } while (uVar8 < (uint)(*(int *)(in_ECX + 0x38) - *piVar1 >> 3));
      }
    }
    else {
      fVar13 = *(float *)(in_ECX + 0x44) / 200.0;
      uVar8 = 0;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      if (1.0 <= fVar13) {
        fVar13 = 1.0;
      }
      local_1c = (local_1c - 0.0) * fVar13 + 0.0;
      if (local_24 != 0) {
        do {
          uVar6 = -(uint)(uVar8 != 0) & uVar8;
          iVar7 = (*(int *)(in_ECX + 0x38) - *piVar1 >> 3) + -1;
          fVar13 = *(float *)(local_68 + 4 + uVar8 * 8);
          fVar14 = (float)local_40[uVar8 * 2 + 1];
          fVar16 = 1.0 - ((float)((double)(int)uVar6 +
                                 (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) /
                         (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)])) *
                         local_1c;
          fVar19 = (float)local_40[uVar8 * 2 + 1];
          local_40[uVar8 * 2] =
               (*(float *)(local_68 + uVar8 * 8) - (float)local_40[uVar8 * 2]) * fVar16 +
               (float)local_40[uVar8 * 2];
          local_40[uVar8 * 2 + 1] = (fVar13 - fVar14) * fVar16 + fVar19;
          uVar8 = uVar8 + 1;
          iVar7 = local_28;
        } while (uVar8 < (uint)(*(int *)(in_ECX + 0x38) - *piVar1 >> 3));
      }
    }
  }
  else if (piVar1 != &local_68) {
    FUN_008c2a70(local_68,local_64,local_50);
  }
  if ((int *)(iVar7 + 0x1c) != piVar1) {
    FUN_008c2a70(*piVar1,*(undefined4 *)(in_ECX + 0x38),local_50);
  }
  if (pfVar12 != (float *)0x0) {
    uVar8 = (int)local_14 - (int)pfVar12 & 0xfffffffc;
    pfVar9 = pfVar12;
    if (0xfff < uVar8) {
      pfVar9 = (float *)pfVar12[-1];
      uVar8 = uVar8 + 0x23;
      if (0x1f < (uint)((int)pfVar12 + (-4 - (int)pfVar9))) goto LAB_0099ebcf;
    }
    FUN_00aef15c(pfVar9,uVar8);
  }
  if (local_68 != 0) {
    uVar8 = (int)local_20 - local_68 & 0xfffffff8;
    iVar7 = local_68;
    if (0xfff < uVar8) {
      iVar7 = *(int *)(local_68 + -4);
      uVar8 = uVar8 + 0x23;
      if (0x1f < (local_68 - iVar7) - 4U) {
LAB_0099ebcf:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar8);
  }
  ExceptionList = local_10;
  return;
}

