/* Static decompiler output; not original source. Address 0x007f01c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007f01c0(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  uint local_64;
  float local_44 [8];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b00ff1;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (((*(int *)(DAT_00c71678 + 0x1b83c) == 0) &&
      (((piVar9 = *(int **)(*(int *)(in_ECX + 4) + 0x10), piVar9 == (int *)0x0 ||
        (piVar9[2] != 0x10)) || (*piVar9 != 0x23)))) &&
     (local_64 = 0, local_24 = uVar5,
     *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
    do {
      iVar6 = FUN_00417870(local_64);
      if (*(int *)(iVar6 + 0x2c) == 0) {
        fVar2 = *(float *)(iVar6 + 0x33c);
        uVar10 = 0;
        fVar3 = *(float *)(iVar6 + 0x340);
        piVar9 = (int *)(in_ECX + 0x724);
        do {
          iVar20 = *piVar9;
          uVar7 = uVar10 & 3;
          local_44[0] = -18.0;
          local_44[1] = 0.0;
          local_44[2] = 0.0;
          local_44[3] = -18.0;
          local_44[4] = 18.0;
          local_44[5] = 0.0;
          local_44[6] = 0.0;
          local_44[7] = 18.0;
          if (iVar20 != 0) {
            iVar16 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
            fVar12 = (float)(*(int *)(iVar20 + 0x24) / iVar16) * 40.0 + 120.0 +
                     local_44[uVar7 * 2 + 1];
            fVar14 = (float)(*(int *)(iVar20 + 0x24) % iVar16) * 40.0 + 40.0 + local_44[uVar7 * 2];
            fVar13 = fVar12 - fVar3;
            fVar15 = fVar14 - fVar2;
            fVar13 = fVar13 * fVar13 + fVar15 * fVar15;
            FUN_00435a50(uVar5);
            uVar8 = *(uint *)(iVar6 + 0x1624);
            if (*(int *)(iVar6 + 0x13c0) == 0x23) {
              fVar15 = *(float *)(iVar6 + 0x360);
              fVar4 = *(float *)(iVar6 + 0x364);
              if (4.0 < fVar15 * fVar15 + fVar4 * fVar4) {
                if (ABS(fVar15) <= ABS(fVar4)) {
                  uVar8 = (uint)(0.0 <= fVar4) * 2 + 1;
                }
                else {
                  uVar8 = 2;
                  if (fVar15 < 0.0) {
                    uVar8 = 0;
                  }
                }
                iVar16 = *(int *)(iVar20 + 8);
                if (((iVar16 == 1) || (iVar16 == 4)) ||
                   ((iVar16 == 3 || ((iVar16 == 2 || (iVar16 == 5)))))) {
                  fVar14 = fVar14 - (fVar2 + fVar15 + fVar15);
                  fVar12 = fVar12 - (fVar3 + fVar4 + fVar4);
                  fVar13 = fVar12 * fVar12 + fVar14 * fVar14;
                  FUN_00435a50(uVar5);
                }
              }
            }
            if ((*(byte *)(iVar20 + 0x3a0) & 0x10) == 0) {
              bVar11 = *(int *)(iVar20 + 0xc) == 2;
            }
            else {
              bVar11 = *(int *)(iVar20 + 0xc) != 2;
            }
            if ((bVar11) && (fVar13 < 25.0)) {
              FUN_00705ee0(uVar10);
              iVar20 = DAT_00c71678;
              if ((int)uVar10 < 0) {
                uVar5 = 0xffffffff;
              }
              else {
                uVar5 = uVar10;
                if (6 < (int)uVar10) {
                  uVar5 = 7;
                }
              }
              *(uint *)(DAT_00c71678 + 0x18318) = uVar5;
              if (*(int *)(*(int *)(in_ECX + 0x724 + uVar10 * 4) + 0x394) == -1) {
                if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
                   (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
                  local_14 = 0;
                  FUN_006ef590();
                  _atexit(FUN_00b15b30);
                  local_14 = 0xffffffff;
                  FUN_00aef253(&DAT_00c8108c);
                }
                piVar9 = &DAT_00c810a0;
                if (*(uint *)(iVar20 + 0x1830c) < 3) {
                  piVar9 = (int *)(iVar20 + 0x16c8c);
                }
                if (*piVar9 == 0) {
                  iVar20 = *(int *)(*(int *)(in_ECX + 0x724 + uVar10 * 4) + 0x160);
                  FUN_007499a0(iVar20 == 0xf,iVar20 != 0xf);
                  iVar16 = DAT_00c71678;
                  *(undefined4 *)(DAT_00c71678 + 0x2654c) = *(undefined4 *)(DAT_00c71678 + 0x2654c);
                  if (iVar20 == 0xf) {
                    puVar1 = (uint *)(iVar16 + 0x26548);
                    *puVar1 = *puVar1 | 1;
                  }
                  else {
                    puVar1 = (uint *)(iVar16 + 0x26548);
                    *puVar1 = *puVar1 | 0x20;
                  }
                }
              }
              iVar20 = -1;
              iVar16 = *(int *)(*(int *)(in_ECX + 0x724 + uVar10 * 4) + 0x394);
              if (iVar16 < -99) {
                piVar9 = (int *)FUN_00740bc0(iVar16,0xffffffff);
                uVar18 = 0x12;
                iVar20 = piVar9[3];
                if (*(int *)(*(int *)(in_ECX + 0x724 + uVar10 * 4) + 0x394) != -100) {
                  uVar18 = 0;
                }
                iVar16 = *piVar9;
              }
              else {
                uVar18 = 0;
              }
              FUN_006fd7c0(iVar16,uVar7,uVar18,iVar6,iVar20);
              *(undefined1 *)(DAT_00c71678 + 0x68d70) = 0;
              ExceptionList = local_1c;
              return;
            }
            iVar20 = *(int *)(iVar20 + 8);
            if (((((iVar20 == 1) || (iVar20 == 4)) || (iVar20 == 3)) ||
                ((iVar20 == 2 || (iVar20 == 5)))) &&
               (((*(byte *)(*(int *)(in_ECX + 4) + 0x44) & 1) != 0 &&
                ((fVar13 < 60.0 && (uVar8 == uVar7)))))) {
              FUN_00710480(iVar6,0);
            }
          }
          uVar10 = uVar10 + 1;
          piVar9 = piVar9 + 1;
        } while (uVar10 < 8);
        if (*(int *)(in_ECX + 8) == 0x10) {
          if ((fVar3 < 120.0) || (((fVar3 < 110.0 && (100.0 < fVar2)) && (fVar2 < 140.0)))) {
            uVar19 = 2;
            uVar18 = *(undefined4 *)(DAT_00c71678 + 0x1831c);
            uVar17 = *(undefined4 *)(DAT_00c71678 + 0x18328);
LAB_007f070c:
            FUN_006fd7c0(uVar17,uVar18,uVar19,iVar6,0xffffffff);
            ExceptionList = local_1c;
            return;
          }
          if (*(float *)(in_ECX + 0x1c) + 20.0 < fVar2) {
            uVar19 = 0;
            uVar18 = 2;
            if (**(int **)(in_ECX + 4) == -0xe) {
              uVar17 = 0xfffffff1;
              *(undefined4 *)(DAT_00c71678 + 0x18318) = 2;
            }
            else {
              uVar5 = *(uint *)((*(int **)(in_ECX + 4))[4] + 0x38);
              *(undefined4 *)(DAT_00c71678 + 0x18318) = 2;
              if ((uVar5 >> 2 & 1) == 0) {
                uVar17 = 0xfffffffe;
              }
              else {
                uVar17 = 0xfffffffa;
              }
            }
            goto LAB_007f070c;
          }
          if (fVar2 < 0.0) {
            uVar19 = 0;
            uVar18 = 0;
            *(undefined4 *)(DAT_00c71678 + 0x18318) = 0;
            uVar17 = 0xfffffffe;
            goto LAB_007f070c;
          }
          if (*(float *)(in_ECX + 0x20) + 20.0 < fVar3) {
            uVar19 = 0;
            uVar18 = 3;
            *(undefined4 *)(DAT_00c71678 + 0x18318) = 3;
            uVar17 = 0xfffffffe;
            goto LAB_007f070c;
          }
        }
      }
      local_64 = local_64 + 1;
    } while (local_64 <
             (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
  }
  ExceptionList = local_1c;
  return;
}

