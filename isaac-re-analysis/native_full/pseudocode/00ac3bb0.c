/* Static decompiler output; not original source. Address 0x00ac3bb0 */

void FUN_00ac3bb0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_c;
  
  puVar2 = (undefined4 *)(**(code **)in_ECX[1])();
  piVar8 = puVar2 + 2;
  *piVar8 = 0;
  *puVar2 = 0;
  puVar2[1] = 0x1f;
  puVar2[3] = 0x3f;
  puVar2[4] = 0;
  puVar2[5] = 0x1f;
  FUN_00ac35e0();
  iVar3 = FUN_00ac39d0(extraout_ECX);
  local_c = 0;
  if (0 < iVar3) {
    do {
      iVar13 = *piVar8;
      iVar1 = piVar8[2];
      iVar6 = piVar8[-2];
      local_18 = 0;
      local_1c = 0;
      local_20 = 0;
      local_24 = 0;
      iVar11 = 0;
      iVar7 = 0;
      iVar9 = 0;
      if (iVar6 <= piVar8[-1]) {
        iVar10 = iVar6 * 8 + 4;
        do {
          if (iVar13 <= piVar8[1]) {
            iVar11 = iVar13 * 4 + 2;
            puVar4 = (ushort *)
                     (*(int *)(*(int *)(in_ECX[0x6e] + 0x1c) + iVar6 * 4) +
                     (iVar13 * 0x20 + iVar1) * 2);
            iVar7 = (piVar8[1] - iVar13) + 1;
            do {
              if (iVar1 <= piVar8[3]) {
                iVar9 = iVar1 * 8 + 4;
                iVar12 = (piVar8[3] - piVar8[2]) + 1;
                puVar14 = puVar4;
                do {
                  uVar5 = (uint)*puVar14;
                  puVar14 = puVar14 + 1;
                  if (uVar5 != 0) {
                    local_18 = local_18 + uVar5;
                    local_1c = local_1c + iVar10 * uVar5;
                    local_20 = local_20 + iVar11 * uVar5;
                    local_24 = local_24 + iVar9 * uVar5;
                  }
                  iVar9 = iVar9 + 8;
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
              }
              puVar4 = puVar4 + 0x20;
              iVar11 = iVar11 + 4;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          iVar6 = iVar6 + 1;
          iVar10 = iVar10 + 8;
          iVar11 = local_1c;
          iVar7 = local_20;
          iVar9 = local_18;
        } while (iVar6 <= piVar8[-1]);
      }
      iVar13 = iVar9 >> 1;
      *(char *)(local_c + *(int *)in_ECX[0x1d]) = (char)((iVar11 + iVar13) / iVar9);
      *(char *)(local_c + *(int *)(in_ECX[0x1d] + 4)) = (char)((iVar13 + iVar7) / iVar9);
      piVar8 = piVar8 + 8;
      *(char *)(local_c + *(int *)(in_ECX[0x1d] + 8)) = (char)((local_24 + iVar13) / iVar9);
      local_c = local_c + 1;
    } while (local_c < iVar3);
  }
  in_ECX[0x1c] = iVar3;
  *(undefined4 *)(*in_ECX + 0x14) = 0x62;
  *(int *)(*in_ECX + 0x18) = iVar3;
  (**(code **)(*in_ECX + 4))(in_ECX,1);
  return;
}

