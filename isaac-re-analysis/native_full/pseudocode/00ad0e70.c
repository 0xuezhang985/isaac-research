/* Static decompiler output; not original source. Address 0x00ad0e70 */

int * FUN_00ad0e70(int param_1,int *param_2,int *param_3,int param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int local_20;
  int local_10;
  
  uVar2 = param_5;
  iVar13 = 0;
  iVar11 = 0;
  if (0 < (int)param_5) {
    if (param_5 < 8) goto LAB_00ad0f20;
    uVar20 = 0;
    uVar21 = 0;
    uVar22 = 0;
    uVar23 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
    uVar19 = 0;
    do {
      piVar1 = (int *)(param_4 + iVar11 * 4);
      uVar20 = uVar20 + 1 & ~-(uint)(*piVar1 == 0) | -(uint)(*piVar1 == 0) & uVar20;
      uVar21 = uVar21 + 1 & ~-(uint)(piVar1[1] == 0) | -(uint)(piVar1[1] == 0) & uVar21;
      uVar22 = uVar22 + 1 & ~-(uint)(piVar1[2] == 0) | -(uint)(piVar1[2] == 0) & uVar22;
      uVar23 = uVar23 + 1 & ~-(uint)(piVar1[3] == 0) | -(uint)(piVar1[3] == 0) & uVar23;
      piVar1 = (int *)(param_4 + 0x10 + iVar11 * 4);
      iVar11 = iVar11 + 8;
      uVar16 = uVar16 + 1 & ~-(uint)(*piVar1 == 0) | -(uint)(*piVar1 == 0) & uVar16;
      uVar17 = uVar17 + 1 & ~-(uint)(piVar1[1] == 0) | -(uint)(piVar1[1] == 0) & uVar17;
      uVar18 = uVar18 + 1 & ~-(uint)(piVar1[2] == 0) | -(uint)(piVar1[2] == 0) & uVar18;
      uVar19 = uVar19 + 1 & ~-(uint)(piVar1[3] == 0) | -(uint)(piVar1[3] == 0) & uVar19;
    } while (iVar11 < (int)(param_5 & 0xfffffff8));
    iVar13 = uVar16 + uVar20 + uVar18 + uVar22 + uVar17 + uVar21 + uVar19 + uVar23;
    for (; iVar11 < (int)param_5; iVar11 = iVar11 + 1) {
LAB_00ad0f20:
      iVar14 = iVar13 + 1;
      if (*(int *)(param_4 + iVar11 * 4) == 0) {
        iVar14 = iVar13;
      }
      iVar13 = iVar14;
    }
    if (iVar13 != 0) {
      piVar1 = (int *)*param_2;
      iVar11 = piVar1[3];
      iVar13 = piVar1[2];
      iVar3 = (piVar1[1] - *piVar1) / iVar13;
      iVar14 = *(int *)(param_1 + 0x48);
      pcVar12 = malloc_exref;
      if (*(int *)(param_1 + 0x4c) < iVar14 + 8) {
        if (*(int *)(param_1 + 0x44) != 0) {
          puVar4 = malloc(8);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x48);
          puVar4[1] = *(undefined4 *)(param_1 + 0x54);
          *puVar4 = *(undefined4 *)(param_1 + 0x44);
          pcVar12 = malloc_exref;
          *(undefined4 **)(param_1 + 0x54) = puVar4;
        }
        *(undefined4 *)(param_1 + 0x4c) = 8;
        uVar5 = (*pcVar12)(8);
        pcVar12 = malloc_exref;
        *(undefined4 *)(param_1 + 0x44) = uVar5;
        iVar14 = 0;
      }
      iVar7 = iVar14 + 8;
      piVar15 = (int *)(iVar14 + *(int *)(param_1 + 0x44));
      *(int *)(param_1 + 0x48) = iVar7;
      uVar20 = iVar3 * 4 + 7U & 0xfffffff8;
      if (*(int *)(param_1 + 0x4c) < (int)(iVar7 + uVar20)) {
        if (*(int *)(param_1 + 0x44) != 0) {
          puVar4 = (undefined4 *)(*pcVar12)(8);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x48);
          puVar4[1] = *(undefined4 *)(param_1 + 0x54);
          *puVar4 = *(undefined4 *)(param_1 + 0x44);
          *(undefined4 **)(param_1 + 0x54) = puVar4;
        }
        *(uint *)(param_1 + 0x4c) = uVar20;
        pvVar6 = malloc(uVar20);
        *(void **)(param_1 + 0x44) = pvVar6;
        iVar7 = 0;
      }
      pvVar6 = (void *)(*(int *)(param_1 + 0x44) + iVar7);
      *(uint *)(param_1 + 0x48) = iVar7 + uVar20;
      *piVar15 = (int)pvVar6;
      memset(pvVar6,0,iVar3 * 4);
      local_20 = 0;
      param_5 = *piVar1 / (int)param_5;
      if (0 < iVar3) {
        do {
          iVar14 = 0;
          iVar7 = 0;
          local_10 = 0;
          if (0 < iVar13) {
            do {
              uVar20 = *(uint *)(*param_3 + param_5 * 4);
              uVar16 = (int)uVar20 >> 0x1f;
              iVar8 = (uVar20 ^ uVar16) - uVar16;
              if (iVar7 < iVar8) {
                iVar7 = iVar8;
              }
              iVar8 = 1;
              if (1 < (int)uVar2) {
                do {
                  uVar20 = *(uint *)(param_3[iVar8] + param_5 * 4);
                  uVar16 = (int)uVar20 >> 0x1f;
                  iVar9 = (uVar20 ^ uVar16) - uVar16;
                  if (iVar14 < iVar9) {
                    iVar14 = iVar9;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < (int)uVar2);
              }
              local_10 = local_10 + uVar2;
              param_5 = param_5 + 1;
            } while (local_10 < iVar13);
          }
          iVar8 = 0;
          if (0 < iVar11 + -1) {
            piVar10 = piVar1 + 0x286;
            do {
              if ((iVar7 <= piVar10[-0x40]) && (iVar14 <= *piVar10)) break;
              iVar8 = iVar8 + 1;
              piVar10 = piVar10 + 1;
            } while (iVar8 < iVar11 + -1);
          }
          *(int *)(*piVar15 + local_20 * 4) = iVar8;
          local_20 = local_20 + 1;
        } while (local_20 < iVar3);
      }
      param_2[10] = param_2[10] + 1;
      return piVar15;
    }
  }
  return (int *)0x0;
}

