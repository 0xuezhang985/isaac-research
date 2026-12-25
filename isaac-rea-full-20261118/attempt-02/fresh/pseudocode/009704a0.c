/* Static decompiler output; not original source. Address 0x009704a0 */

void FUN_009704a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_78;
  int local_68;
  int local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  uint local_c;
  
  FUN_0096f880();
  fVar12 = *(float *)(in_ECX + 0x41c) * 0.017453292;
  if (*(int *)(in_ECX + 0x2c) == 4) {
    *(float *)(in_ECX + 0xec) = *(float *)(in_ECX + 0x41c);
    *(undefined4 *)(in_ECX + 0x460) = 0x43960000;
    fVar15 = fVar12;
    FUN_0041d540();
    fVar16 = *(float *)(in_ECX + 0x33c);
    fVar14 = *(float *)(in_ECX + 0x34c);
    FUN_0041d520();
    *(float *)(in_ECX + 0x4d8) = fVar15 * 300.0 + fVar16 + fVar14;
    *(float *)(in_ECX + 0x4dc) =
         fVar12 * 300.0 + *(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340);
    *(undefined1 *)(in_ECX + 0x45d) = 0;
    return;
  }
  fVar16 = fVar12;
  FUN_0041d540();
  local_30 = fVar16;
  FUN_0041d520();
  if (ABS(local_30) < 0.0001) {
    local_30 = 0.0;
  }
  local_2c = fVar12;
  if (ABS(fVar12) < 0.0001) {
    local_2c = 0.0;
  }
  *(byte *)(in_ECX + 0x148) = (byte)((uint)*(undefined4 *)(in_ECX + 0x3ec) >> 8) & 1;
  FUN_0097fc10();
  FUN_0097f820(extraout_ECX);
  cVar4 = *(char *)(in_ECX + 0x45d);
  if (cVar4 < '\0') {
    iVar1 = *(int *)(in_ECX + 0x3bc);
    if (iVar1 == 0) {
LAB_00970730:
      cVar4 = '\0';
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x28);
      if (((iVar2 != 1) && (*(int *)(in_ECX + 0x34) != 1)) && (iVar2 != 0x3e)) {
        if (iVar2 == 1000) {
          if (*(int *)(iVar1 + 0x2c) != 0xb2) goto LAB_009706c5;
        }
        else if (((iVar2 != 0x107) && (iVar2 != 0x10c)) && (iVar2 != 0x19a)) {
          if (iVar2 == 0x104) {
            if (*(int *)(iVar1 + 0x30) != 2) {
LAB_009706c5:
              if ((*(char *)(in_ECX + 0x4c0) == '\0') && (cVar4 = FUN_00435f50(), cVar4 == '\0')) {
                local_18 = (float)(*(uint *)(in_ECX + 0x428) & DAT_00c34b70);
                local_14 = (float)(*(uint *)(in_ECX + 0x42c) & DAT_00c34b74);
                local_10 = *(uint *)(in_ECX + 0x430) & DAT_00c34b78;
                local_c = *(uint *)(in_ECX + 0x434) & DAT_00c34b7c;
                cVar4 = FUN_004171b0();
                if (cVar4 == '\0') goto LAB_00970730;
              }
            }
          }
          else {
            if (iVar2 != 3) goto LAB_009706c5;
            if ((*(int *)(iVar1 + 0x2c) != 0x50) && (*(int *)(iVar1 + 0x2c) != 0x78)) {
              local_18 = (float)(*(uint *)(in_ECX + 0x428) & DAT_00c34ba0);
              local_14 = (float)(*(uint *)(in_ECX + 0x42c) & DAT_00c34ba4);
              local_10 = *(uint *)(in_ECX + 0x430) & DAT_00c34ba8;
              local_c = *(uint *)(in_ECX + 0x434) & DAT_00c34bac;
              cVar4 = FUN_004171b0();
              if (cVar4 == '\0') goto LAB_009706c5;
            }
          }
        }
      }
      if (*(int *)(in_ECX + 0x2c) == 7) goto LAB_00970730;
      cVar4 = '\x01';
    }
    *(char *)(in_ECX + 0x45d) = cVar4;
  }
  if (cVar4 != '\0') {
    FUN_0096f4e0();
    iVar1 = *(int *)(in_ECX + 0x30);
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      FUN_0097baa0();
      return;
    }
    goto LAB_00970ca5;
  }
  fVar16 = *(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c);
  fVar12 = *(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340);
  local_20 = fVar16;
  local_1c = fVar12;
  if (*(int *)(in_ECX + 0x184) == 6) {
    local_18 = local_30 * 10000.0 + fVar16;
    fVar15 = fVar16 - local_30 * 4.0;
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    local_14 = local_2c * 10000.0 + fVar12;
    fVar14 = fVar12 - local_2c * 4.0;
    local_28 = fVar15;
    fVar18 = local_18 - fVar15;
    fVar17 = local_14 - fVar14;
    local_24 = fVar14;
    iVar5 = (int)((fVar15 - 40.0) / 40.0 + 0.5);
    local_60 = (int)((fVar14 - 120.0) / 40.0 + 0.5);
    iVar1 = (uint)(0.0 < fVar18) * 2 + -1;
    local_78 = 0.0;
    iVar2 = (uint)(0.0 < fVar17) * 2 + -1;
    if ((fVar18 != DAT_00c7b640) || (fVar11 = 0.0, fVar17 != DAT_00c7b644)) {
      local_5c = local_60 * 0x28;
      local_68 = iVar5 * 0x28;
      local_58 = fVar15;
      local_54 = fVar14;
      do {
        local_28 = local_58;
        local_24 = local_54;
        if (((iVar5 < 0) || (*(int *)(iVar3 + 0xc) <= iVar5)) ||
           ((local_60 < 0 || (*(int *)(iVar3 + 0x10) <= local_60)))) {
          iVar6 = FUN_007f0800(0xffffffff);
LAB_0097095e:
          iVar9 = 0;
        }
        else {
          uVar10 = local_60 * *(int *)(iVar3 + 0xc) + iVar5;
          iVar6 = FUN_007f0800(uVar10);
          if (0x1bf < uVar10) goto LAB_0097095e;
          iVar9 = *(int *)(iVar3 + 0x24 + uVar10 * 4);
        }
        if (((((iVar6 == 2) || (iVar6 == 3)) || (iVar6 == 4)) || (iVar6 == 5)) &&
           ((fVar11 = local_78, iVar9 == 0 ||
            ((*(int *)(iVar9 + 4) != 0xf && (*(int *)(iVar9 + 4) != 0x10)))))) break;
        if (fVar18 == 0.0) {
          fVar13 = INFINITY;
        }
        else {
          fVar13 = ((float)(local_68 + (iVar1 * 5 + 10) * 4) - local_58) / fVar18;
        }
        if (fVar17 == 0.0) {
          fVar11 = INFINITY;
        }
        else {
          fVar11 = ((float)(local_5c + (iVar2 * 5 + 0x1e) * 4) - local_54) / fVar17;
        }
        if (fVar11 <= fVar13) {
          local_60 = local_60 + iVar2;
          local_5c = local_5c + iVar2 * 0x28;
        }
        else {
          iVar5 = iVar5 + iVar1;
          local_68 = local_68 + iVar1 * 0x28;
          fVar11 = fVar13;
        }
        fVar11 = fVar11 + local_78;
        local_54 = fVar17 * fVar11 + fVar14;
        local_58 = fVar18 * fVar11 + fVar15;
        local_24 = local_54;
        local_28 = local_58;
        local_78 = fVar11;
      } while (fVar11 < 1.0);
    }
    if ((float *)(in_ECX + 0x4d8) != (float *)0x0) {
      pfVar7 = &local_18;
      if (fVar11 < 1.0) {
        pfVar7 = &local_28;
      }
      *(float *)(in_ECX + 0x4d8) = *pfVar7;
      *(float *)(in_ECX + 0x4dc) = pfVar7[1];
    }
    if (1.0 <= fVar11) {
      pfVar7 = (float *)FUN_0096fc70(&local_18,&local_20,&local_30);
      fVar14 = *(float *)(in_ECX + 0x34c) + *pfVar7;
      fVar15 = *(float *)(in_ECX + 0x350) + pfVar7[1];
LAB_00970af5:
      *(float *)(in_ECX + 0x4d8) = fVar14;
      *(float *)(in_ECX + 0x4dc) = fVar15;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x184) == 3) {
      pfVar7 = (float *)FUN_0096fc70(&local_18,&local_20,&local_30);
      fVar14 = *(float *)(in_ECX + 0x34c) + *pfVar7;
      fVar15 = *(float *)(in_ECX + 0x350) + pfVar7[1];
      goto LAB_00970af5;
    }
    *(float *)(in_ECX + 0x4d8) = local_30 * 1000.0 + fVar16;
    *(float *)(in_ECX + 0x4dc) = local_2c * 1000.0 + fVar12;
  }
  pfVar7 = (float *)(in_ECX + 0x4d8);
  fVar14 = *(float *)(in_ECX + 0x4d0);
  if (0.0 < fVar14) {
    fVar15 = fVar16 - *pfVar7;
    fVar17 = fVar12 - *(float *)(in_ECX + 0x4dc);
    if (fVar14 * fVar14 < fVar17 * fVar17 + fVar15 * fVar15) {
      local_18 = *pfVar7 - fVar16;
      local_14 = *(float *)(in_ECX + 0x4dc) - fVar12;
      pfVar8 = (float *)FUN_00a10100(&local_20,fVar14);
      fVar14 = pfVar8[1];
      *pfVar7 = fVar16 + *pfVar8;
      *(float *)(in_ECX + 0x4dc) = fVar12 + fVar14;
    }
  }
  fVar12 = *(float *)(in_ECX + 0x4dc) - fVar12;
  fVar12 = fVar12 * fVar12 + (*pfVar7 - fVar16) * (*pfVar7 - fVar16);
  FUN_00435a50();
  *(float *)(in_ECX + 0x460) = fVar12;
  if ((*(int *)(in_ECX + 0x2c) == 6) || (*(int *)(in_ECX + 0x2c) == 0xf)) {
    if (*(int *)(in_ECX + 0x34) == 0x19a) {
      fVar16 = 88.0;
      if (88.0 <= fVar12) {
        fVar16 = fVar12;
      }
      *(float *)(in_ECX + 0x460) = fVar16;
    }
    else {
      *(float *)(in_ECX + 0x460) = fVar12 + 100.0;
    }
  }
  *(float *)(in_ECX + 0xec) = *(float *)(in_ECX + 0x41c) - 90.0;
LAB_00970ca5:
  FUN_00973c60();
  return;
}

