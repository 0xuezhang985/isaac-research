/* Static decompiler output; not original source. Address 0x0041c2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c2a0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  int local_34;
  uint local_30;
  uint local_2c;
  
  local_2c = 0;
  iVar2 = *in_ECX;
  iVar11 = in_ECX[6];
  iVar3 = *(int *)(iVar2 + 0xd4);
  iVar4 = in_ECX[7] - iVar11 >> 0x1f;
  if ((in_ECX[7] - iVar11) / 0xa4 + iVar4 != iVar4) {
    local_34 = 0;
    do {
      uVar9 = *(uint *)(local_34 + 0xa0 + iVar11);
      piVar1 = (int *)(local_34 + iVar11);
      if (uVar9 != 0) {
        local_30 = 1;
        piVar12 = piVar1;
        do {
          uVar10 = local_30;
          if (local_30 < uVar9) {
            do {
              iVar11 = piVar1[uVar10];
              iVar4 = *piVar12;
              iVar5 = *(int *)(iVar11 + 0x24);
              iVar7 = *(int *)(iVar4 + 0x24);
              iVar8 = iVar7;
              if (iVar7 < iVar5) {
                iVar8 = iVar5;
              }
              if (iVar5 < iVar7) {
                iVar7 = iVar5;
              }
              uVar9 = iVar8 * iVar3 + iVar7;
              if ((iVar4 != iVar11) && ((int)uVar9 < *(int *)(iVar2 + 0xd0))) {
                uVar6 = *(uint *)(*(int *)(iVar2 + 0xc4) + (uVar9 >> 5) * 4);
                if ((uVar6 & 1 << (sbyte)(uVar9 & 0x1f)) == 0) {
                  *(uint *)(*(int *)(iVar2 + 0xc4) + (uVar9 >> 5) * 4) = uVar6 | 1 << (uVar9 & 0x1f)
                  ;
                  if ((((*(float *)(iVar4 + 0x374) == DAT_00c3793c) &&
                       (*(float *)(iVar4 + 0x378) == DAT_00c37940)) &&
                      (*(float *)(iVar11 + 0x374) == DAT_00c3793c)) &&
                     (*(float *)(iVar11 + 0x378) == DAT_00c37940)) {
                    FUN_006b2940();
                  }
                  else {
                    FUN_006b25b0();
                  }
                  _DAT_00c71650 = _DAT_00c71650 + 1;
                }
              }
              uVar10 = uVar10 + 1;
              uVar9 = piVar1[0x28];
            } while (uVar10 < uVar9);
          }
          piVar12 = piVar12 + 1;
          bVar13 = local_30 < uVar9;
          local_30 = local_30 + 1;
        } while (bVar13);
      }
      local_34 = local_34 + 0xa4;
      iVar11 = in_ECX[6];
      local_2c = local_2c + 1;
    } while (local_2c < (uint)((in_ECX[7] - iVar11) / 0xa4));
  }
  return;
}

