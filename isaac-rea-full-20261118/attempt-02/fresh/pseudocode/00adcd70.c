/* Static decompiler output; not original source. Address 0x00adcd70 */

void FUN_00adcd70(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  byte bVar20;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  int local_14;
  
  iVar2 = *(int *)(param_3 * 0x20 + 0x70 + param_1);
  piVar21 = (int *)(param_3 * 0x10 + param_2);
  iVar15 = (iVar2 * (int)param_4 + *(int *)(param_3 * 0x20 + 0x78 + param_1)) * 4;
  piVar22 = (int *)(*(int *)(param_1 + 0xd34c) + iVar15);
  iVar3 = piVar21[2];
  iVar9 = 4;
  if (param_3 != 0) {
    iVar9 = 7;
  }
  iVar4 = *(int *)(param_1 + 0xd144);
  iVar10 = 0x780;
  if (param_3 != 0) {
    iVar10 = 0xf00;
  }
  iVar18 = (int)param_4 * 8;
  iVar11 = iVar3 * iVar18 + piVar21[3];
  iVar12 = param_5 << 3;
  iVar5 = *piVar21;
  iVar6 = piVar21[1];
  if (iVar18 < iVar12) {
    iVar16 = 8 - iVar11;
    param_4 = (uint *)(*(int *)(param_1 + 0xd0) + iVar15);
    local_14 = iVar18;
    do {
      local_14 = local_14 + 8;
      param_5 = 0;
      if (0 < iVar5) {
        bVar14 = 0;
        if (iVar6 <= local_14) {
          bVar14 = 8;
        }
        bVar8 = 0;
        if (iVar18 < 1) {
          bVar8 = 4;
        }
        iVar15 = iVar11;
        do {
          iVar7 = *piVar22;
          uVar17 = (uint)*(byte *)((*param_4 >> 2 & 0xf) + 0x393 + param_1);
          bVar19 = 0;
          if (iVar5 <= iVar16 + iVar15) {
            bVar19 = 2;
          }
          bVar20 = bVar19 | param_5 < 1 | bVar14 | bVar8;
          if ((iVar4 < iVar9) || (iVar7 <= iVar10)) {
            if (iVar7 < 0x601) {
              if (iVar7 < 0x181) goto LAB_00adcfa3;
              uVar23 = 0;
            }
            else {
              uVar23 = 1;
            }
            FUN_00addab0(iVar15,iVar3,bVar20,*(undefined4 *)(param_1 + 0xd148 + uVar17 * 4),
                         *(undefined4 *)(param_1 + 0xd248 + uVar17 * 4),uVar23);
          }
          else {
            puVar1 = (undefined4 *)(param_1 + 0xd248 + uVar17 * 4);
            puVar13 = (undefined4 *)(param_1 + uVar17 * 4 + 0xd148);
            FUN_00addab0(iVar15,iVar3,bVar20,*puVar13,*(undefined4 *)(param_1 + 0xd248 + uVar17 * 4)
                         ,1);
            if ((((param_3 != 0) || ((param_5 >= 1 && (0xf00 < piVar22[-1])))) ||
                ((bVar19 == 0 && (0xf00 < piVar22[1])))) ||
               (((bVar8 == 0 && (0xf00 < piVar22[-iVar2])) ||
                ((bVar14 == 0 && (0xf00 < piVar22[iVar2])))))) {
              FUN_00addab0(iVar15,iVar3,bVar20,*puVar13,*puVar1,1);
              FUN_00addab0(iVar15,iVar3,bVar20,*puVar13,*puVar1,1);
            }
          }
LAB_00adcfa3:
          piVar22 = piVar22 + 1;
          param_4 = param_4 + 1;
          param_5 = param_5 + 8;
          iVar15 = iVar15 + 8;
        } while (param_5 < iVar5);
      }
      iVar11 = iVar11 + iVar3 * 8;
      iVar18 = iVar18 + 8;
      iVar16 = iVar16 + iVar3 * -8;
    } while (iVar18 < iVar12);
  }
  return;
}

