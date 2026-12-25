/* Static decompiler output; not original source. Address 0x00ad0790 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00ad0790(int *param_1,int param_2,code *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  int *in_EDX;
  code *pcVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int local_28;
  int local_10;
  int local_c;
  
  piVar1 = (int *)*in_EDX;
  iVar16 = *(int *)(in_ECX + 0x24) >> 1;
  iVar2 = piVar1[2];
  iVar3 = *(int *)in_EDX[4];
  iVar5 = piVar1[1];
  if (iVar16 <= piVar1[1]) {
    iVar5 = iVar16;
  }
  if (0 < iVar5 - *piVar1) {
    iVar16 = (iVar5 - *piVar1) / iVar2;
    iVar5 = param_2 * -4;
    puVar13 = &stack0xffffffbc + iVar5;
    iVar19 = 0;
    if (0 < param_2) {
      uVar17 = ((iVar16 + -1 + iVar3) / iVar3) * 4 + 7U & 0xfffffff8;
      pcVar11 = malloc_exref;
      puVar13 = &stack0xffffffbc + iVar5;
      do {
        iVar10 = *(int *)(in_ECX + 0x48);
        if (*(int *)(in_ECX + 0x4c) < (int)(iVar10 + uVar17)) {
          if (*(int *)(in_ECX + 0x44) != 0) {
            *(undefined4 *)(puVar13 + -4) = 8;
            puVar12 = puVar13 + -8;
            *(undefined4 *)(puVar13 + -8) = 0xad0824;
            puVar6 = (undefined4 *)(*pcVar11)();
            puVar13 = puVar12 + 4;
            *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + *(int *)(in_ECX + 0x48);
            puVar6[1] = *(undefined4 *)(in_ECX + 0x54);
            *puVar6 = *(undefined4 *)(in_ECX + 0x44);
            *(undefined4 **)(in_ECX + 0x54) = puVar6;
            pcVar11 = malloc_exref;
          }
          *(uint *)(puVar13 + -4) = uVar17;
          *(uint *)(in_ECX + 0x4c) = uVar17;
          puVar14 = puVar13 + -8;
          *(undefined4 *)(puVar13 + -8) = 0xad084b;
          uVar7 = (*pcVar11)();
          pcVar11 = malloc_exref;
          puVar13 = puVar14 + 4;
          *(undefined4 *)(in_ECX + 0x44) = uVar7;
          iVar10 = 0;
        }
        *(uint *)(in_ECX + 0x48) = iVar10 + uVar17;
        *(int *)(&stack0xffffffbc + iVar19 * 4 + iVar5) = *(int *)(in_ECX + 0x44) + iVar10;
        iVar19 = iVar19 + 1;
      } while (iVar19 < param_2);
    }
    local_c = 0;
    if (0 < in_EDX[2]) {
      do {
        iVar19 = 0;
        local_28 = 0;
        if (0 < iVar16) {
          local_10 = 0;
          do {
            if ((local_c == 0) && (0 < param_2)) {
              iVar10 = 0;
              do {
                iVar19 = in_EDX[4];
                if (*(int *)(iVar19 + 8) < 1) {
                  return 0;
                }
                *(undefined4 *)(puVar13 + -4) = 0xad08cd;
                iVar8 = FUN_00ab75d0();
                if (iVar8 < 0) {
                  return 0;
                }
                iVar19 = *(int *)(*(int *)(iVar19 + 0x18) + iVar8 * 4);
                if (iVar19 == -1) {
                  return 0;
                }
                if (piVar1[4] <= iVar19) {
                  return 0;
                }
                *(undefined4 *)(local_10 + *(int *)(&stack0xffffffbc + iVar10 * 4 + iVar5)) =
                     *(undefined4 *)(in_EDX[7] + iVar19 * 4);
                if (*(int *)(local_10 + *(int *)(&stack0xffffffbc + iVar10 * 4 + iVar5)) == 0) {
                  return 0;
                }
                iVar10 = iVar10 + 1;
                iVar19 = local_28;
              } while (iVar10 < param_2);
            }
            iVar10 = 0;
            if (0 < iVar3) {
              iVar8 = iVar19 * iVar2;
              do {
                if (iVar16 <= iVar19) break;
                iVar19 = 0;
                if (0 < param_2) {
                  piVar18 = param_1;
                  do {
                    iVar9 = *(int *)(*(int *)(*(int *)(&stack0xffffffbc + (iVar5 - (int)param_1) +
                                                      (int)piVar18) + local_10) + iVar10 * 4);
                    if (((piVar1[iVar9 + 6] & 1 << ((byte)local_c & 0x1f)) != 0) &&
                       (iVar9 = *(int *)(*(int *)(in_EDX[5] + iVar9 * 4) + local_c * 4), iVar9 != 0)
                       ) {
                      *(int *)(puVar13 + -4) = iVar2;
                      iVar4 = *piVar1;
                      *(int *)(puVar13 + -8) = in_ECX + 4;
                      *(int *)(puVar13 + -0xc) = *piVar18 + (iVar4 + iVar8) * 4;
                      *(int *)(puVar13 + -0x10) = iVar9;
                      puVar15 = puVar13 + -0x14;
                      *(undefined4 *)(puVar13 + -0x14) = 0xad09a4;
                      iVar9 = (*param_3)();
                      puVar13 = puVar15 + 0x10;
                      if (iVar9 == -1) {
                        return 0;
                      }
                    }
                    iVar19 = iVar19 + 1;
                    piVar18 = piVar18 + 1;
                  } while (iVar19 < param_2);
                }
                iVar10 = iVar10 + 1;
                iVar19 = local_28 + 1;
                iVar8 = iVar8 + iVar2;
                local_28 = iVar19;
              } while (iVar10 < iVar3);
            }
            local_10 = local_10 + 4;
          } while (iVar19 < iVar16);
        }
        local_c = local_c + 1;
      } while (local_c < in_EDX[2]);
    }
  }
  return 0;
}

