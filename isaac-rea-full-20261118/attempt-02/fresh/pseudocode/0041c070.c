/* Static decompiler output; not original source. Address 0x0041c070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c070(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint local_34;
  uint local_30;
  int local_2c;
  
  iVar7 = in_ECX[7];
  if ((iVar7 - in_ECX[6]) / 0xa4 != (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18)) / 0xa4) {
    FUN_00a112c0(0x10,"CellSpace::collide - cell counts don\'t match!\n");
    iVar7 = in_ECX[7];
  }
  iVar2 = *in_ECX;
  iVar13 = in_ECX[6];
  local_30 = 0;
  iVar3 = *(int *)(iVar2 + 0xd4);
  iVar4 = iVar7 - iVar13 >> 0x1f;
  if ((iVar7 - iVar13) / 0xa4 + iVar4 != iVar4) {
    local_2c = 0;
    do {
      piVar8 = (int *)(local_2c + iVar13);
      local_34 = 0;
      iVar7 = *(int *)(param_1 + 0x18) + local_2c;
      puVar1 = (uint *)(piVar8 + 0x28);
      if (*puVar1 != 0) {
        do {
          uVar12 = 0;
          if (*(int *)(iVar7 + 0xa0) != 0) {
            do {
              iVar13 = *piVar8;
              iVar4 = *(int *)(iVar7 + uVar12 * 4);
              iVar9 = *(int *)(iVar13 + 0x24);
              iVar5 = *(int *)(iVar4 + 0x24);
              iVar10 = iVar9;
              if (iVar9 < iVar5) {
                iVar10 = iVar5;
              }
              if (iVar5 < iVar9) {
                iVar9 = iVar5;
              }
              uVar11 = iVar10 * iVar3 + iVar9;
              if ((iVar13 != iVar4) && ((int)uVar11 < *(int *)(iVar2 + 0xd0))) {
                uVar6 = *(uint *)(*(int *)(iVar2 + 0xc4) + (uVar11 >> 5) * 4);
                if ((uVar6 & 1 << (sbyte)(uVar11 & 0x1f)) == 0) {
                  *(uint *)(*(int *)(iVar2 + 0xc4) + (uVar11 >> 5) * 4) =
                       uVar6 | 1 << (uVar11 & 0x1f);
                  if ((((*(float *)(iVar13 + 0x374) == DAT_00c3793c) &&
                       (*(float *)(iVar13 + 0x378) == DAT_00c37940)) &&
                      (*(float *)(iVar4 + 0x374) == DAT_00c3793c)) &&
                     (*(float *)(iVar4 + 0x378) == DAT_00c37940)) {
                    FUN_006b2940();
                  }
                  else {
                    FUN_006b25b0();
                  }
                  _DAT_00c71650 = _DAT_00c71650 + 1;
                }
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < *(uint *)(iVar7 + 0xa0));
          }
          local_34 = local_34 + 1;
          piVar8 = piVar8 + 1;
        } while (local_34 < *puVar1);
      }
      local_30 = local_30 + 1;
      local_2c = local_2c + 0xa4;
      iVar13 = in_ECX[6];
    } while (local_30 < (uint)((in_ECX[7] - iVar13) / 0xa4));
  }
  return;
}

