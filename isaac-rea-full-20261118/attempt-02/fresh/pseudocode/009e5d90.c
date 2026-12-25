/* Static decompiler output; not original source. Address 0x009e5d90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009e5d90(void)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *in_ECX;
  int *piVar12;
  float fVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  double dVar25;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  undefined1 local_59;
  uint local_58;
  float local_54;
  int *local_4c;
  int *local_48;
  int local_44 [9];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0f92d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_44[0] = 0x3c;
  local_44[1] = 0x78;
  local_44[2] = 0xb4;
  local_44[3] = 0xb4;
  local_44[4] = 300;
  local_44[5] = 300;
  local_44[6] = 0x168;
  local_44[7] = 0x168;
  local_6c = (int *)0x0;
  local_68 = (int *)0x0;
  local_64 = (int *)0x0;
  local_14 = 0;
  local_44[8] = uVar7;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    local_70 = FUN_00417870();
  }
  else {
    puStack_20 = &stack0xfffffffc;
    iVar8 = FUN_0090b070(uVar7);
    if (iVar8 == 0) {
      local_70 = 0;
    }
    else {
      FUN_0090b070(uVar7);
      local_70 = FUN_004253d0();
    }
  }
  FUN_0042c920(0,&local_70);
  local_60 = local_6c;
  if (*local_6c == 0) goto LAB_009e66e0;
  local_48 = *(int **)(*local_6c + 0x1d98);
  if (local_48 != (int *)0x0) {
    if (local_68 == local_64) {
      FUN_0042c920(local_68,&local_48);
      local_60 = local_6c;
    }
    else {
      *local_68 = (int)local_48;
      local_68 = local_68 + 1;
    }
  }
  local_48 = *(int **)(*local_60 + 0x1e68);
  local_4c = local_68;
  if (local_48 != (int *)0x0) {
    if (local_68 == local_64) {
      local_6c = local_60;
      FUN_0042c920(local_68,&local_48);
      local_60 = local_6c;
    }
    else {
      *local_68 = (int)local_48;
      local_68 = local_68 + 1;
    }
    local_48 = *(int **)(*(int *)(*local_60 + 0x1e68) + 0x1d98);
    local_4c = local_68;
    if (local_48 != (int *)0x0) {
      if (local_68 == local_64) {
        local_6c = local_60;
        FUN_0042c920(local_68,&local_48);
        local_60 = local_6c;
        local_4c = local_68;
      }
      else {
        *local_68 = (int)local_48;
        local_4c = local_68 + 1;
      }
    }
  }
  local_48 = *(int **)(*local_60 + 0x1e6c);
  local_68 = local_4c;
  if (local_48 != (int *)0x0) {
    if (local_4c == local_64) {
      local_6c = local_60;
      FUN_0042c920(local_4c,&local_48);
      local_60 = local_6c;
    }
    else {
      *local_4c = (int)local_48;
      local_68 = local_4c + 1;
    }
    local_48 = *(int **)(*(int *)(*local_60 + 0x1e6c) + 0x1d98);
    local_4c = local_68;
    if (local_48 != (int *)0x0) {
      if (local_68 == local_64) {
        local_6c = local_60;
        FUN_0042c920(local_68,&local_48);
        local_60 = local_6c;
        local_4c = local_68;
      }
      else {
        *local_68 = (int)local_48;
        local_4c = local_68 + 1;
      }
    }
  }
  piVar16 = local_4c;
  uVar7 = *DAT_00c71678;
  iVar8 = in_ECX[0x16];
  if ((iVar8 == 0) || (local_70 = uVar7, iVar8 == 1)) {
    local_70 = uVar7 - 1;
  }
  local_7c = 8;
  if ((int)local_70 < 8) {
    local_7c = local_70;
  }
  if (((10 < (int)uVar7) || (iVar8 == 4)) || (local_80 = 0, iVar8 == 5)) {
    local_80 = 1;
  }
  *in_ECX = 0;
  local_78 = 0;
  iVar8 = in_ECX[0x20] - in_ECX[0x1f] >> 0x1f;
  if ((in_ECX[0x20] - in_ECX[0x1f]) / 0xc + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      iVar10 = in_ECX[0x1f];
      if (*(char *)(iVar10 + 8 + iVar8) == '\0') {
        if (*(uint *)(iVar10 + iVar8) < 0xe) {
          iVar9 = *(int *)(&DAT_00b80bd0 + *(uint *)(iVar10 + iVar8) * 4);
        }
        else {
          iVar9 = 0;
        }
      }
      else {
        iVar9 = 500;
      }
      *in_ECX = *in_ECX + iVar9;
      iVar8 = iVar8 + 0xc;
      local_78 = local_78 + 1;
    } while (local_78 < (uint)((in_ECX[0x20] - iVar10) / 0xc));
  }
  iVar8 = in_ECX[0x16];
  iVar10 = 0;
  if (iVar8 == 6) {
    iVar10 = 4000;
  }
  in_ECX[3] = iVar10;
  iVar10 = 0;
  if (iVar8 == 7) {
    iVar10 = 4000;
  }
  in_ECX[2] = iVar10;
  iVar10 = 0;
  if (iVar8 == 8) {
    iVar10 = 0x1a0a;
  }
  in_ECX[4] = iVar10;
  puVar6 = DAT_00c71678;
  iVar10 = 0;
  if (iVar8 == 0xd) {
    iVar10 = 0x1a0a;
  }
  in_ECX[5] = iVar10;
  local_58 = puVar6[0x9952];
  local_59 = (puVar6[0x9953] & 2) != 0;
  local_74 = 0;
  local_90 = 0;
  iVar10 = 0;
  if ((DAT_00c71678[0x9953] & 0x100) != 0) {
    iVar10 = 0x15b3;
  }
  iVar9 = 0;
  if ((bool)local_59) {
    iVar9 = 0x115c;
  }
  local_94 = 0;
  iVar11 = 0;
  in_ECX[8] = iVar10 + iVar9;
  local_8c = 0;
  if (iVar8 == 0xb) {
    iVar11 = 0x1a0a;
  }
  in_ECX[6] = iVar11;
  iVar10 = 0;
  if (iVar8 == 0xe) {
    iVar10 = 0x1a0a;
  }
  in_ECX[7] = iVar10;
  fVar13 = 0.0;
  local_4c = (int *)0x0;
  local_88 = 0;
  local_48 = local_60;
  if (local_60 != piVar16) {
    fVar13 = 0.0;
    do {
      iVar8 = *local_48;
      iVar10 = 0x10;
      local_78 = 0;
      uVar7 = *(uint *)(iVar8 + 0x1350);
      do {
        uVar14 = (int)uVar7 >> 1;
        fVar13 = (float)((int)fVar13 + (uVar7 & 1));
        uVar7 = (int)uVar7 >> 2;
        local_78 = local_78 + (uVar14 & 1);
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      fVar13 = (float)((int)fVar13 + local_78);
      local_74 = local_74 + *(int *)(iVar8 + 0x1340);
      local_90 = local_90 + *(int *)(iVar8 + 0x1344);
      local_94 = local_94 + *(int *)(iVar8 + 0x134c);
      local_8c = local_8c + *(int *)(iVar8 + 0x1348);
      local_4c = (int *)((int)local_4c + *(int *)(iVar8 + 0x194c));
      local_88 = local_88 + *(int *)(iVar8 + 0x1d88);
      local_48 = local_48 + 1;
      local_54 = fVar13;
    } while (local_48 != piVar16);
  }
  fVar24 = 0.0;
  fVar19 = (float)((double)in_ECX[0x14] + (double)(&DAT_00bacb00)[-(in_ECX[0x14] >> 0x1f)]);
  for (fVar18 = 1.0; (0.0 < fVar19 && (0.001 < fVar18)); fVar18 = fVar18 * 0.98058254) {
    fVar2 = 100.0;
    if (fVar19 <= 100.0) {
      fVar2 = fVar19;
    }
    fVar19 = fVar19 - 100.0;
    fVar24 = fVar24 + fVar2 * fVar18 + fVar2 * fVar18;
  }
  iVar8 = *local_60;
  in_ECX[1] = (int)fVar24 +
              ((int)local_4c * 5 +
               *(int *)(iVar8 + 0x1368) + (*(int *)(iVar8 + 0x1364) + *(int *)(iVar8 + 0x135c)) * 2
               + local_88 + local_8c + (int)fVar13 + local_90 + local_94 + local_74) * 10;
  local_6c = local_60;
  FUN_009e6780();
  local_4c = (int *)0x3c;
  iVar8 = FUN_00706940();
  if ((*(int *)(iVar8 + 0x80) == 3) || (in_ECX[0x16] == 0xe)) {
    local_80 = 0;
    local_7c = local_70;
    if (6 < (int)local_70) {
      local_7c = 6;
    }
    iVar8 = 0x3c;
    local_48 = (int *)((in_ECX[0x20] - in_ECX[0x1f]) / 0xc);
    if (local_48 != (int *)0x0) {
      pcVar15 = (char *)(in_ECX[0x1f] + 8);
      iVar10 = iVar8;
      piVar17 = local_48;
      do {
        cVar1 = *pcVar15;
        pcVar15 = pcVar15 + 0xc;
        iVar8 = iVar10 + 0x4b;
        if (cVar1 == '\0') {
          iVar8 = iVar10;
        }
        piVar17 = (int *)((int)piVar17 + -1);
        iVar10 = iVar8;
        local_4c = (int *)iVar8;
      } while (piVar17 != (int *)0x0);
    }
    if (in_ECX[0x16] == 0xe) {
      local_4c = (int *)(iVar8 + 0x1a4);
    }
  }
  piVar12 = (int *)0x0;
  piVar17 = local_4c;
  if ((0 < (int)local_7c) && (7 < local_7c)) {
    uVar7 = local_7c & 0x80000007;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    iVar8 = 0;
    iVar10 = 0;
    iVar9 = 0;
    iVar11 = 0;
    iVar20 = 0;
    iVar21 = 0;
    iVar22 = 0;
    iVar23 = 0;
    do {
      iVar8 = iVar8 + local_44[(int)piVar12];
      iVar10 = iVar10 + local_44[(int)piVar12 + 1];
      iVar9 = iVar9 + local_44[(int)piVar12 + 2];
      iVar11 = iVar11 + local_44[(int)piVar12 + 3];
      piVar17 = piVar12 + 1;
      iVar3 = (int)piVar12 + 5;
      iVar4 = (int)piVar12 + 6;
      iVar5 = (int)piVar12 + 7;
      piVar12 = piVar12 + 2;
      iVar20 = iVar20 + local_44[(int)piVar17];
      iVar21 = iVar21 + local_44[iVar3];
      iVar22 = iVar22 + local_44[iVar4];
      iVar23 = iVar23 + local_44[iVar5];
    } while ((int)piVar12 < (int)(local_7c - uVar7));
    piVar17 = (int *)((int)local_4c +
                     iVar8 + iVar20 + iVar9 + iVar22 + iVar10 + iVar21 + iVar11 + iVar23);
  }
  local_74 = 0;
  if ((int)piVar12 < (int)local_7c) {
    if ((int)(local_7c - (int)piVar12) < 2) {
      iVar8 = 0;
LAB_009e63f7:
      piVar17 = (int *)((int)piVar17 + local_44[(int)piVar12]);
    }
    else {
      iVar8 = 0;
      local_74 = 0;
      do {
        iVar8 = iVar8 + local_44[(int)piVar12];
        local_74 = local_74 + local_44[(int)piVar12 + 1];
        piVar12 = (int *)((int)piVar12 + 2);
      } while ((int)piVar12 < (int)(local_7c - 1));
      local_48 = piVar12;
      if ((int)piVar12 < (int)local_7c) goto LAB_009e63f7;
    }
    piVar17 = (int *)((int)piVar17 + iVar8 + local_74);
  }
  iVar10 = (int)piVar17 + local_80 * 0x1a4;
  iVar8 = in_ECX[0x16];
  if (((iVar8 == 6) || (iVar8 == 7)) || (iVar8 == 8)) {
    iVar10 = iVar10 + 0x1a4;
  }
  uVar7 = DAT_00c71678[0x9953];
  fVar13 = 0.8;
  in_ECX[0xb] = 0;
  local_54 = (float)(iVar10 + 0xf0);
  if ((uVar7 & 2) == 0) {
    local_54 = (float)iVar10;
  }
  if (local_54 == 0.0) {
    iVar8 = 0;
    local_54 = 0.0;
  }
  else {
    FUN_006dac30();
    fVar13 = (fVar13 * ((float)(int)DAT_00c71678[0x993f] / 30.0)) /
             (float)((double)(int)local_54 + (double)(&DAT_00bacb00)[-((int)local_54 >> 0x1f)]);
    FUN_007df1e0();
    local_54 = (1.0 - fVar13) *
               (float)(in_ECX[7] + in_ECX[2] + *in_ECX + in_ECX[4] + in_ECX[8] + in_ECX[5] +
                       in_ECX[6] + in_ECX[3]) * 0.8;
    dVar25 = ceil((double)local_54);
    local_54 = (float)dVar25;
    iVar8 = (int)dVar25;
  }
  fVar13 = 0.8;
  in_ECX[0xb] = iVar8;
  local_48 = (int *)0x0;
  for (piVar17 = local_60; piVar17 != piVar16; piVar17 = piVar17 + 1) {
    local_48 = (int *)((int)local_48 + *(int *)(*piVar17 + 0x16b4));
  }
  FUN_006dac30();
  fVar24 = ((float)((double)(int)local_48 + (double)(&DAT_00bacb00)[-((int)local_48 >> 0x1f)]) *
           fVar13) / 12.0;
  FUN_007df1e0();
  local_54 = (1.0 - fVar24) * (float)in_ECX[9] * 0.8;
  dVar25 = ceil((double)local_54);
  local_54 = (float)dVar25;
  local_80 = thunk_FUN_00af0780();
  uVar7 = local_70;
  if (in_ECX[0x16] == 0xe) {
    uVar7 = 7;
  }
  in_ECX[10] = local_80;
  in_ECX[0xc] = 0;
  iVar8 = 0;
  fVar24 = (float)(int)uVar7 * 2.5;
  if (fVar24 <= 1.0) {
    fVar24 = 1.0;
  }
  if (fVar24 <= 0.0) {
    iVar10 = in_ECX[1];
  }
  else {
    local_48 = (int *)0x0;
    piVar17 = local_60;
    if (local_60 != piVar16) {
      do {
        iVar8 = 0;
        piVar12 = *(int **)(*piVar17 + 0x16c8);
        for (iVar10 = *(int *)(*piVar17 + 0x16cc) - (int)piVar12 >> 2; iVar10 != 0;
            iVar10 = iVar10 + -1) {
          iVar8 = iVar8 + *piVar12;
          piVar12 = piVar12 + 1;
        }
        piVar17 = piVar17 + 1;
        local_48 = (int *)((int)local_48 + iVar8);
      } while (piVar17 != piVar16);
      local_80 = in_ECX[10];
    }
    iVar10 = in_ECX[1];
    fVar24 = ((float)((double)(int)local_48 + (double)(&DAT_00bacb00)[-((int)local_48 >> 0x1f)]) *
             fVar13) / fVar24;
    FUN_007df1e0();
    local_54 = (1.0 - fVar24) * (float)iVar10 * 0.8;
    dVar25 = ceil((double)local_54);
    local_54 = (float)dVar25;
    iVar8 = thunk_FUN_00af0780();
    in_ECX[0xc] = iVar8;
  }
  in_ECX[0xd] = (((in_ECX[7] - iVar8) - local_80) - in_ECX[0xb]) + in_ECX[2] + *in_ECX + in_ECX[4] +
                in_ECX[8] + in_ECX[5] + iVar10 + in_ECX[9] + in_ECX[6] + in_ECX[3];
LAB_009e66e0:
  if (local_60 != (int *)0x0) {
    uVar7 = (int)local_64 - (int)local_60 & 0xfffffffc;
    piVar16 = local_60;
    if (0xfff < uVar7) {
      piVar16 = (int *)local_60[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)local_60 + (-4 - (int)piVar16))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar16,uVar7);
  }
  ExceptionList = local_1c;
  return;
}

