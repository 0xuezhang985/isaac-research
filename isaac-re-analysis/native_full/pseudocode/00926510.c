/* Static decompiler output; not original source. Address 0x00926510 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00926510(void)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  bool bVar17;
  longlong lVar18;
  int local_15c4;
  uint local_15bc [2];
  undefined4 *local_15b4;
  uint local_15b0;
  undefined4 local_15a0;
  uint local_159c;
  uint local_1598;
  undefined4 local_1588;
  uint local_1584;
  undefined1 local_628 [1540];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a8f6;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_15bc[0] = 0;
  FUN_00420a80(&DAT_00c93e50,"%s/save_backups/",&DAT_00c72a28,local_24);
  pvVar4 = (void *)FUN_00a163f0(&DAT_00c93e50,local_15bc);
  uVar9 = local_15bc[0];
  iVar5 = FUN_00a0f4e0();
  uVar11 = 0;
  if (uVar9 != 0) {
    if (0xf < uVar9) {
      uVar16 = uVar11;
      piVar14 = (int *)(iVar5 + 0x20);
      do {
        lVar18 = SUB168(ZEXT416(3),0);
        piVar14[-8] = (uVar16 << lVar18) + (int)pvVar4;
        piVar14[-7] = (uVar16 + 1 << lVar18) + (int)pvVar4;
        piVar14[-6] = (uVar16 + 2 << lVar18) + (int)pvVar4;
        piVar14[-5] = (uVar16 + 3 << lVar18) + (int)pvVar4;
        piVar14[-4] = (uVar16 + 4 << lVar18) + (int)pvVar4;
        piVar14[-3] = (uVar16 + 5 << lVar18) + (int)pvVar4;
        piVar14[-2] = (uVar16 + 6 << lVar18) + (int)pvVar4;
        piVar14[-1] = (uVar16 + 7 << lVar18) + (int)pvVar4;
        uVar11 = uVar16 + 0x10;
        *piVar14 = (uVar16 + 8 << lVar18) + (int)pvVar4;
        piVar14[1] = (uVar16 + 9 << lVar18) + (int)pvVar4;
        piVar14[2] = (uVar16 + 10 << lVar18) + (int)pvVar4;
        piVar14[3] = (uVar16 + 0xb << lVar18) + (int)pvVar4;
        piVar14[4] = (uVar16 + 0xc << lVar18) + (int)pvVar4;
        piVar14[5] = (uVar16 + 0xd << lVar18) + (int)pvVar4;
        piVar14[6] = (uVar16 + 0xe << lVar18) + (int)pvVar4;
        piVar14[7] = (uVar16 + 0xf << lVar18) + (int)pvVar4;
        uVar16 = uVar11;
        piVar14 = piVar14 + 0x10;
      } while (uVar11 < (uVar9 & 0xfffffff0));
    }
    if (uVar11 < uVar9) {
      pvVar6 = (void *)((int)pvVar4 + uVar11 * 8);
      do {
        *(void **)(iVar5 + uVar11 * 4) = pvVar6;
        uVar11 = uVar11 + 1;
        pvVar6 = (void *)((int)pvVar6 + 8);
      } while (uVar11 < uVar9);
    }
  }
  FUN_0092cbe0((int)(uVar9 * 4) >> 2,FUN_009264b0);
  pbVar7 = (byte *)FUN_00929240();
  uVar16 = 0;
  local_15c4 = 0;
  uVar11 = local_15bc[0];
  if (uVar9 != 0) {
    do {
      pbVar13 = *(byte **)(iVar5 + uVar16 * 4);
      if ((*pbVar13 & 1) != 0) {
        pcVar2 = *(char **)(pbVar13 + 4);
        pcVar12 = pcVar2;
        do {
          cVar3 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar3 != '\0');
        uVar11 = local_15bc[0];
        if (9 < (uint)((int)pcVar12 - (int)(pcVar2 + 1))) {
          pbVar13 = (byte *)(pcVar2 + 9);
          pbVar8 = pbVar7;
          do {
            bVar1 = *pbVar13;
            bVar17 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_00926750:
              uVar9 = -(uint)bVar17 | 1;
              goto LAB_00926755;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar13[1];
            bVar17 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_00926750;
            pbVar13 = pbVar13 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          uVar9 = 0;
LAB_00926755:
          if ((uVar9 == 0) &&
             (iVar10 = (int)pcVar2[7] +
                       ((int)pcVar2[6] +
                       ((int)pcVar2[5] +
                       ((int)pcVar2[4] +
                       ((int)pcVar2[3] +
                       ((int)pcVar2[2] + ((int)pcVar2[1] + *pcVar2 * 10) * 10) * 10) * 10) * 10) *
                       10) * 10 + -0x1fca0550, local_15c4 < iVar10)) {
            local_15b4 = (undefined4 *)0x0;
            local_15a0 = 0;
            local_159c = 0xf;
            local_15b0 = 0;
            local_1588 = 0;
            local_1584 = 0xf;
            local_1598 = 0;
            local_14 = 1;
            FUN_00926020();
            FUN_009262b0(1);
            local_14 = 2;
            FUN_00420a80(&DAT_00c93e50,"%s/save_backups/",&DAT_00c72a28);
            FUN_0041e420(local_628,0x600,&DAT_00b60c28,&DAT_00c93e50,pcVar2);
            cVar3 = FUN_00926a50(local_628);
            if (cVar3 != '\0') {
              local_15c4 = iVar10;
            }
            local_14 = 3;
            if (local_15b4 != (undefined4 *)0x0) {
              (**(code **)*local_15b4)(1);
            }
            FUN_00926120();
            if (0xf < local_1584) {
              uVar11 = local_1584 + 1;
              uVar9 = local_1598;
              if (0xfff < uVar11) {
                uVar9 = *(uint *)(local_1598 - 4);
                uVar11 = local_1584 + 0x24;
                if (0x1f < (local_1598 - uVar9) - 4) goto LAB_009269fc;
              }
              FUN_00aef15c(uVar9,uVar11);
            }
            local_1588 = 0;
            local_1584 = 0xf;
            local_1598 = local_1598 & 0xffffff00;
            if (0xf < local_159c) {
              uVar11 = local_159c + 1;
              uVar9 = local_15b0;
              if (0xfff < uVar11) {
                uVar9 = *(uint *)(local_15b0 - 4);
                uVar11 = local_159c + 0x24;
                if (0x1f < (local_15b0 - uVar9) - 4) {
LAB_009269fc:
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(uVar9,uVar11);
            }
            local_15a0 = 0;
            local_159c = 0xf;
            local_15b0 = local_15b0 & 0xffffff00;
            uVar11 = local_15bc[0];
          }
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar11);
  }
  local_14 = 4;
  puVar15 = (uint *)(DAT_00c7de78 + 0x30);
  if (DAT_00c7de78 == 0) {
    puVar15 = &DAT_00c7f618;
  }
  if (iVar5 != 0) {
    uVar11 = *(uint *)(iVar5 + -4);
    uVar9 = *puVar15;
    *puVar15 = *puVar15 - uVar11;
    puVar15[1] = puVar15[1] - (uint)(uVar9 < uVar11);
    free((void *)(iVar5 + -4));
  }
  if (pvVar4 != (void *)0x0) {
    puVar15 = (uint *)((int)pvVar4 + -4);
    local_14 = 5;
    _eh_vector_destructor_iterator_(pvVar4,8,*puVar15,FUN_00a5a420);
    FUN_00aef15c(puVar15,*puVar15 * 8 + 4);
  }
  if (DAT_00c7de78 == 0) {
    puVar15 = &DAT_00c7f618;
  }
  else {
    puVar15 = (uint *)(DAT_00c7de78 + 0x30);
  }
  if (pbVar7 != (byte *)0x0) {
    uVar11 = *(uint *)(pbVar7 + -4);
    uVar9 = *puVar15;
    *puVar15 = *puVar15 - uVar11;
    puVar15[1] = puVar15[1] - (uint)(uVar9 < uVar11);
    free(pbVar7 + -4);
  }
  ExceptionList = local_1c;
  return local_15c4;
}

