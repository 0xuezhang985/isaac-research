/* Static decompiler output; not original source. Address 0x00ace450 */

int FUN_00ace450(int param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar4 = (int)param_2;
  iVar1 = *(int *)((int)param_2 + 0x14);
  iVar5 = FUN_00ab7120();
  if (0 < iVar5) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    iVar3 = *(int *)(iVar1 + 0x10);
    for (uVar6 = *(uint *)(iVar1 + 0x14); uVar6 != 0; uVar6 = uVar6 >> 1) {
    }
    iVar7 = FUN_00ab7120();
    if ((iVar7 != -1) && (iVar7 < *(int *)(iVar1 + 0x14))) {
      iVar1 = *(int *)(iVar1 + 0x18 + iVar7 * 4);
      param_2 = 0.0;
      iVar7 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x1c) + 0xb20);
      iVar8 = FUN_00aaca80();
      iVar9 = FUN_00ab7c00(param_1 + 4,*(undefined4 *)(iVar4 + 4));
      if (iVar9 != -1) {
        iVar9 = *(int *)(iVar4 + 4);
        iVar10 = 0;
        if (0 < iVar9) {
          do {
            iVar11 = 0;
            if (iVar10 < iVar9) {
              do {
                if (*(int *)(iVar7 + iVar1 * 0x38) <= iVar11) break;
                iVar11 = iVar11 + 1;
                *(float *)(iVar8 + iVar10 * 4) = param_2 + *(float *)(iVar8 + iVar10 * 4);
                iVar10 = iVar10 + 1;
                iVar9 = *(int *)(iVar4 + 4);
              } while (iVar10 < iVar9);
            }
            param_2 = *(float *)(iVar8 + -4 + iVar10 * 4);
          } while (iVar10 < iVar9);
        }
        *(float *)(iVar8 + iVar9 * 4) =
             ((float)iVar5 / (float)((1 << ((byte)uVar2 & 0x1f)) + -1)) * (float)iVar3;
        return iVar8;
      }
    }
  }
  return 0;
}

