/* Static decompiler output; not original source. Address 0x00547040 */

void FUN_00547040(void)

{
  int iVar1;
  uint uVar2;
  uint in_ECX;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  float fVar11;
  char local_3c [4];
  int local_38;
  uint local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af4935;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0x3bc) == 0) {
    return;
  }
  piVar9 = (int *)0x0;
  local_2c = 0;
  piVar7 = (int *)0x0;
  local_18 = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  local_8 = 0;
  local_14 = 360.0;
  ExceptionList = &local_10;
  local_1c = in_ECX;
  FUN_0041af60(local_3c,0x134,0xffffffff,0xffffffff,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  uVar5 = 0;
  uVar3 = local_30;
  if (local_30 == 0) {
    iVar6 = 0;
  }
  else {
    do {
      local_18 = *(int **)(local_38 + uVar5 * 4);
      fVar11 = local_14;
      if ((((local_18[0xef] == *(int *)(local_1c + 0x3bc)) &&
           (local_18 != *(int **)(*(int *)(local_1c + 0x3bc) + 0x3c0))) &&
          (*(char *)((int)local_18 + 0x173) == '\0')) && (local_18[0x2d9] != 5)) {
        if (piVar7 == piVar9) {
          FUN_0042c920(piVar7,&local_18);
          uVar3 = local_30;
          piVar9 = local_24;
        }
        else {
          *piVar7 = (int)local_18;
          local_28 = piVar7 + 1;
        }
        piVar7 = local_28;
        fVar11 = (float)local_18[0x2ec];
        if (local_14 <= (float)local_18[0x2ec]) {
          fVar11 = local_14;
        }
      }
      local_14 = fVar11;
      uVar5 = uVar5 + 1;
      iVar6 = local_2c;
      local_18 = piVar9;
    } while (uVar5 < uVar3);
  }
  local_20 = (int)piVar7 - iVar6 >> 2;
  fVar11 = 6.2831855 /
           (float)((double)(int)local_20 + (double)(&DAT_00bacb00)[-((int)piVar7 - iVar6 >> 0x1f)]);
  if (1 < local_20) {
    uVar3 = 0;
    if (3 < local_20) {
      local_1c = local_20 - 3;
      iVar8 = 2;
      piVar7 = (int *)(iVar6 + 8);
      do {
        dVar10 = (double)(int)uVar3;
        iVar1 = (int)uVar3 >> 0x1f;
        uVar3 = uVar3 + 4;
        *(float *)(piVar7[-2] + 0xbb0) =
             (float)(dVar10 + (double)(&DAT_00bacb00)[-iVar1]) * fVar11 + local_14;
        *(float *)(piVar7[-1] + 0xbb0) =
             (float)((double)(iVar8 + -1) + (double)(&DAT_00bacb00)[-(iVar8 + -1 >> 0x1f)]) * fVar11
             + local_14;
        *(float *)(*piVar7 + 0xbb0) =
             (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * fVar11 + local_14;
        iVar1 = iVar8 + 1;
        iVar8 = iVar8 + 4;
        piVar9 = piVar7 + 1;
        piVar7 = piVar7 + 4;
        *(float *)(*piVar9 + 0xbb0) =
             (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * fVar11 + local_14;
      } while (uVar3 < local_1c);
      piVar9 = local_18;
      if (local_20 <= uVar3) goto LAB_005472a3;
    }
    do {
      dVar10 = (double)(int)uVar3;
      iVar1 = (int)uVar3 >> 0x1f;
      iVar8 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(float *)(*(int *)(iVar6 + iVar8) + 0xbb0) =
           (float)(dVar10 + (double)(&DAT_00bacb00)[-iVar1]) * fVar11 + local_14;
    } while (uVar3 < local_20);
  }
LAB_005472a3:
  if (local_3c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_38 != 0) {
      uVar5 = *(uint *)(local_38 + -4);
      uVar3 = *puVar4;
      *puVar4 = *puVar4 - uVar5;
      puVar4[1] = puVar4[1] - (uint)(uVar3 < uVar5);
      free((uint *)(local_38 + -4));
    }
  }
  if (iVar6 != 0) {
    uVar3 = (int)piVar9 - iVar6 & 0xfffffffc;
    iVar8 = iVar6;
    if (0xfff < uVar3) {
      iVar8 = *(int *)(iVar6 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar6 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar3,uVar2);
  }
  ExceptionList = local_10;
  return;
}

