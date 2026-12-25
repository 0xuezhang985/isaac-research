/* Static decompiler output; not original source. Address 0x007f2390 */

void FUN_007f2390(char param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  int local_20;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b01100;
  local_10 = ExceptionList;
  piVar2 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
  if (((piVar2 != (int *)0x0) && (piVar2[2] == 0x10)) && (*piVar2 == 0x23)) {
    *(undefined4 *)(in_ECX + 0x14) = 0xc244ec50;
    *(undefined4 *)(in_ECX + 0x18) = 0x42909d88;
    *(undefined4 *)(in_ECX + 0x1c) = 0x442c4ec5;
    *(undefined4 *)(in_ECX + 0x20) = 0x43f3d89e;
    return;
  }
  if (param_1 == '\0') {
    ExceptionList = &local_10;
    iVar9 = FUN_00a648b0(*(undefined4 *)(in_ECX + 0x10),0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    iVar4 = *(int *)(in_ECX + 0x10);
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        *(undefined1 *)(iVar5 + iVar9) = 1;
        iVar5 = iVar5 + 1;
        iVar4 = *(int *)(in_ECX + 0x10);
      } while (iVar5 < iVar4);
    }
    iVar5 = *(int *)(in_ECX + 0xc) + -2;
    local_14 = 1;
    iVar4 = iVar4 + -2;
    local_20 = 1;
    iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48);
    if (((iVar6 == 2) || (iVar6 == 3)) ||
       ((iVar6 == 5 || (iVar7 = local_14, iVar12 = iVar5, iVar6 == 7)))) {
      iVar6 = iVar6 * 0x20;
      iVar7 = *(int *)(&DAT_00c35b80 + iVar6);
      local_20 = *(int *)(&DAT_00c35b84 + iVar6);
      iVar5 = *(int *)(&DAT_00c35b98 + iVar6);
      iVar4 = *(int *)(&DAT_00c35b9c + iVar6);
      local_14 = iVar7;
      iVar12 = iVar5;
    }
    for (; iVar6 = local_20, iVar10 = iVar4, iVar7 <= iVar12; iVar7 = iVar7 + 1) {
      bVar8 = true;
      if (iVar4 < local_20) {
LAB_007f2673:
        iVar10 = local_14 + 1;
        if (iVar7 != local_14) {
          iVar10 = local_14;
        }
        iVar6 = iVar7 + -1;
        local_14 = iVar10;
        if (iVar5 != iVar12) {
          iVar6 = iVar5;
        }
      }
      else {
        do {
          if (((iVar7 < 0) || (*(int *)(in_ECX + 0xc) <= iVar7)) ||
             ((iVar6 < 0 ||
              ((((*(int *)(in_ECX + 0x10) <= iVar6 ||
                 (iVar10 = *(int *)(in_ECX + 0xc) * iVar6 + iVar7, iVar10 < 0)) ||
                (iVar10 = *(int *)(in_ECX + 0x24 + iVar10 * 4), iVar10 == 0)) ||
               ((iVar10 = *(int *)(iVar10 + 4), iVar10 != 0xf && (iVar10 != 0x10)))))))) {
            bVar8 = false;
            *(undefined1 *)(iVar6 + iVar9) = 0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= iVar4);
        iVar6 = iVar12;
        if (bVar8) goto LAB_007f2673;
      }
      iVar5 = iVar6;
    }
    for (; local_20 <= iVar4; local_20 = local_20 + 1) {
      iVar7 = iVar6;
      iVar12 = iVar4;
      if (*(char *)(local_20 + iVar9) != '\0') {
        iVar7 = iVar6 + 1;
        if (local_20 != iVar6) {
          iVar7 = iVar6;
        }
        iVar12 = local_20 + -1;
        if (iVar10 != iVar4) {
          iVar12 = iVar10;
        }
      }
      iVar6 = iVar7;
      iVar10 = iVar12;
    }
    if (DAT_00c7de78 == 0) {
      puVar11 = &DAT_00c7f618;
    }
    else {
      puVar11 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar9 != 0) {
      uVar3 = *(uint *)(iVar9 + -4);
      uVar1 = *puVar11;
      *puVar11 = *puVar11 - uVar3;
      puVar11[1] = puVar11[1] - (uint)(uVar1 < uVar3);
      free((uint *)(iVar9 + -4));
    }
    if (((local_14 < 0) || (*(int *)(in_ECX + 0xc) <= local_14)) ||
       ((iVar6 < 0 || (*(int *)(in_ECX + 0x10) <= iVar6)))) {
      local_14 = -1;
    }
    else {
      local_14 = *(int *)(in_ECX + 0xc) * iVar6 + local_14;
    }
    *(float *)(in_ECX + 0x14) = ((float)(local_14 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0) - 20.0;
    *(float *)(in_ECX + 0x18) = ((float)(local_14 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0) - 20.0;
    if ((((iVar5 < 0) || (iVar4 = *(int *)(in_ECX + 0xc), iVar4 <= iVar5)) || (iVar10 < 0)) ||
       (*(int *)(in_ECX + 0x10) <= iVar10)) {
      iVar4 = *(int *)(in_ECX + 0xc);
      iVar5 = -1;
    }
    else {
      iVar5 = iVar4 * iVar10 + iVar5;
    }
    iVar9 = iVar5 / iVar4;
    iVar5 = iVar5 % iVar4;
  }
  else {
    iVar4 = *(int *)(in_ECX + 0xc);
    if ((iVar4 < 2) || (*(int *)(in_ECX + 0x10) < 2)) {
      iVar9 = -1;
    }
    else {
      iVar9 = iVar4 + 1;
    }
    fVar13 = ((float)(iVar9 % iVar4) * 40.0 + 40.0) - 20.0;
    fVar14 = ((float)(iVar9 / iVar4) * 40.0 + 120.0) - 20.0;
    *(float *)(in_ECX + 0x14) = fVar13;
    *(float *)(in_ECX + 0x18) = fVar14;
    *(float *)(in_ECX + 0x1c) = (float)(iVar4 + -2) * 40.0 + fVar13;
    *(float *)(in_ECX + 0x20) = (float)(*(int *)(in_ECX + 0x10) + -2) * 40.0 + fVar14;
    iVar4 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48);
    if (((iVar4 != 2) && (iVar4 != 3)) && ((iVar4 != 5 && (iVar4 != 7)))) {
      return;
    }
    iVar4 = iVar4 * 0x20;
    iVar9 = *(int *)(&DAT_00c35b80 + iVar4);
    iVar5 = *(int *)(&DAT_00c35b98 + iVar4);
    iVar6 = *(int *)(&DAT_00c35b84 + iVar4);
    iVar4 = *(int *)(&DAT_00c35b9c + iVar4);
    if ((((iVar9 < 0) || (iVar7 = *(int *)(in_ECX + 0xc), iVar7 <= iVar9)) || (iVar6 < 0)) ||
       (*(int *)(in_ECX + 0x10) <= iVar6)) {
      iVar7 = *(int *)(in_ECX + 0xc);
      iVar9 = -1;
    }
    else {
      iVar9 = iVar6 * iVar7 + iVar9;
    }
    *(float *)(in_ECX + 0x14) = ((float)(iVar9 % iVar7) * 40.0 + 40.0) - 20.0;
    *(float *)(in_ECX + 0x18) = ((float)(iVar9 / iVar7) * 40.0 + 120.0) - 20.0;
    if (((iVar5 < 0) || (iVar6 = *(int *)(in_ECX + 0xc), iVar6 <= iVar5)) ||
       ((iVar4 < 0 || (*(int *)(in_ECX + 0x10) <= iVar4)))) {
      iVar6 = *(int *)(in_ECX + 0xc);
      iVar5 = -1;
    }
    else {
      iVar5 = iVar6 * iVar4 + iVar5;
    }
    iVar9 = iVar5 / iVar6;
    iVar5 = iVar5 % iVar6;
  }
  *(float *)(in_ECX + 0x20) = (float)iVar9 * 40.0 + 120.0 + 20.0;
  *(float *)(in_ECX + 0x1c) = (float)iVar5 * 40.0 + 40.0 + 20.0;
  ExceptionList = local_10;
  return;
}

