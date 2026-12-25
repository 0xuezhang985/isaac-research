/* Static decompiler output; not original source. Address 0x00ac19c0 */

undefined4 FUN_00ac19c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint local_30;
  int local_2c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x1a8);
  iVar2 = *(int *)(param_1 + 0x174);
  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  if (((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(iVar1 + 0x30) == 0)) &&
     (cVar8 = FUN_00ac16c0(), cVar8 == '\0')) {
    return 0;
  }
  if (*(char *)(iVar1 + 0x10) == '\0') {
    if (*(int *)(iVar1 + 0x1c) == 0) {
      local_8 = *(uint *)(iVar1 + 0x14);
      uVar4 = **(undefined4 **)(param_1 + 0x18);
      uVar5 = (*(undefined4 **)(param_1 + 0x18))[1];
      iVar10 = *(int *)(iVar1 + 0x18);
      iVar6 = *param_2;
      iVar7 = *(int *)(iVar1 + 0x44);
      iVar15 = 0;
      for (iVar12 = *(int *)(param_1 + 0x170); iVar12 <= iVar2; iVar12 = iVar12 + iVar11 + 1) {
        if (iVar10 < 8) {
          cVar8 = FUN_00ac2780(iVar10,0);
          if (cVar8 == '\0') {
            return 0;
          }
          local_8 = local_30;
          iVar10 = local_2c;
          if (7 < local_2c) goto LAB_00ac1b31;
          iVar11 = 1;
LAB_00ac1a98:
          uVar9 = FUN_00ac28a0(iVar10,iVar7,iVar11);
          if ((int)uVar9 < 0) {
            return 0;
          }
          local_8 = local_30;
          iVar10 = local_2c;
        }
        else {
LAB_00ac1b31:
          uVar9 = *(uint *)(iVar7 + 0x94 + (local_8 >> ((char)iVar10 - 8U & 0x1f) & 0xff) * 4);
          iVar11 = (int)uVar9 >> 8;
          if (8 < iVar11) goto LAB_00ac1a98;
          uVar9 = uVar9 & 0xff;
          iVar10 = iVar10 - iVar11;
        }
        iVar11 = (int)uVar9 >> 4;
        uVar9 = uVar9 & 0xf;
        if (uVar9 == 0) {
          if (iVar11 != 0xf) {
            iVar15 = 1 << ((byte)iVar11 & 0x1f);
            if (iVar11 != 0) {
              if (iVar10 < iVar11) {
                cVar8 = FUN_00ac2780(iVar10,iVar11);
                if (cVar8 == '\0') {
                  return 0;
                }
                local_8 = local_30;
                iVar10 = local_2c;
              }
              iVar10 = iVar10 - iVar11;
              iVar15 = iVar15 + (local_8 >> ((byte)iVar10 & 0x1f) & iVar15 - 1U);
            }
            iVar15 = iVar15 + -1;
            break;
          }
        }
        else {
          if (iVar10 < (int)uVar9) {
            cVar8 = FUN_00ac2780(iVar10,uVar9);
            if (cVar8 == '\0') {
              return 0;
            }
            local_8 = local_30;
            iVar10 = local_2c;
          }
          iVar13 = 1 << (sbyte)uVar9;
          iVar10 = iVar10 - uVar9;
          uVar14 = local_8 >> ((byte)iVar10 & 0x1f) & iVar13 - 1U;
          if ((int)uVar14 < 1 << ((sbyte)uVar9 - 1U & 0x1f)) {
            uVar14 = (uVar14 - iVar13) + 1;
          }
          *(short *)(iVar6 + (&DAT_00b4fd00)[iVar12 + iVar11] * 2) =
               (short)uVar14 << ((byte)uVar3 & 0x1f);
        }
      }
      **(undefined4 **)(param_1 + 0x18) = uVar4;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = uVar5;
      *(uint *)(iVar1 + 0x14) = local_8;
      *(int *)(iVar1 + 0x18) = iVar10;
    }
    else {
      iVar15 = *(int *)(iVar1 + 0x1c) + -1;
    }
    *(int *)(iVar1 + 0x1c) = iVar15;
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
  }
  return 1;
}

