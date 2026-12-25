/* Static decompiler output; not original source. Address 0x00ac5340 */

undefined4 FUN_00ac5340(int *param_1,int *param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  
  iVar1 = param_1[0x6a];
  if (param_1[0x3f] != 0) {
    iVar3 = *(int *)(iVar1 + 0x40);
    if (iVar3 == 0) {
      FUN_00ac4e00();
      iVar3 = *(int *)(iVar1 + 0x40);
    }
    *(int *)(iVar1 + 0x40) = iVar3 + -1;
  }
  if (*(int *)(iVar1 + 0x1c) != -1) {
    sVar7 = (short)(1 << ((byte)param_1[0x5f] & 0x1f));
    iVar3 = *param_2;
    sVar8 = (short)(-1 << ((byte)param_1[0x5f] & 0x1f));
    iVar5 = param_1[0x5d];
    while ((0 < iVar5 && (*(short *)(iVar3 + (&DAT_00b4fd00)[iVar5] * 2) == 0))) {
      iVar5 = iVar5 + -1;
    }
    iVar9 = param_1[0x5c];
    if (iVar9 <= param_1[0x5d]) {
      do {
        if ((iVar5 < iVar9) && (iVar4 = FUN_00ac4c20(), iVar4 != 0)) {
          return 1;
        }
        iVar4 = (&DAT_00b4fd00)[iVar9];
        sVar6 = *(short *)(iVar3 + iVar4 * 2);
        while (psVar2 = (short *)(iVar3 + iVar4 * 2), sVar6 == 0) {
          iVar4 = FUN_00ac4c20();
          if (iVar4 != 0) {
            iVar4 = FUN_00ac4c20();
            sVar6 = sVar7;
            if (iVar4 != 0) {
              sVar6 = sVar8;
            }
            *psVar2 = sVar6;
            goto LAB_00ac54ae;
          }
          iVar9 = iVar9 + 1;
          if (param_1[0x5d] < iVar9) {
            *(undefined4 *)(*param_1 + 0x14) = 0x75;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
            return 1;
          }
          iVar4 = (&DAT_00b4fd00)[iVar9];
          sVar6 = *(short *)(iVar3 + iVar4 * 2);
        }
        iVar4 = FUN_00ac4c20();
        if (iVar4 != 0) {
          sVar6 = sVar7;
          if (*psVar2 < 0) {
            sVar6 = sVar8;
          }
          *psVar2 = *psVar2 + sVar6;
        }
LAB_00ac54ae:
        iVar9 = iVar9 + 1;
      } while (iVar9 <= param_1[0x5d]);
    }
  }
  return 1;
}

