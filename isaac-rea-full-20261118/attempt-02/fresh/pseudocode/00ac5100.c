/* Static decompiler output; not original source. Address 0x00ac5100 */

undefined4 FUN_00ac5100(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  
  iVar2 = param_1[0x6a];
  if (param_1[0x3f] != 0) {
    iVar9 = *(int *)(iVar2 + 0x40);
    if (iVar9 == 0) {
      FUN_00ac4e00();
      iVar9 = *(int *)(iVar2 + 0x40);
    }
    *(int *)(iVar2 + 0x40) = iVar9 + -1;
  }
  if (*(int *)(iVar2 + 0x1c) != -1) {
    iVar9 = param_1[0x5c];
    iVar3 = *param_2;
    if (iVar9 <= param_1[0x5d]) {
      do {
        iVar5 = FUN_00ac4c20();
        if (iVar5 != 0) {
          return 1;
        }
        iVar5 = FUN_00ac4c20();
        while (iVar5 == 0) {
          iVar9 = iVar9 + 1;
          if (param_1[0x5d] < iVar9) goto LAB_00ac5296;
          iVar5 = FUN_00ac4c20();
        }
        iVar5 = FUN_00ac4c20();
        uVar6 = FUN_00ac4c20();
        uVar4 = uVar6;
        if ((uVar6 != 0) && (iVar7 = FUN_00ac4c20(), iVar7 != 0)) {
          uVar6 = uVar6 * 2;
          iVar7 = FUN_00ac4c20();
          while (uVar4 = uVar6, iVar7 != 0) {
            uVar6 = uVar6 * 2;
            if (uVar6 == 0x8000) {
LAB_00ac5296:
              *(undefined4 *)(*param_1 + 0x14) = 0x75;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
              return 1;
            }
            iVar7 = FUN_00ac4c20();
          }
        }
        while (uVar4 = (int)uVar4 >> 1, uVar4 != 0) {
          iVar7 = FUN_00ac4c20();
          if (iVar7 != 0) {
            uVar6 = uVar6 | uVar4;
          }
        }
        sVar8 = (short)uVar6 + 1;
        if (iVar5 != 0) {
          sVar8 = -sVar8;
        }
        piVar1 = &DAT_00b4fd00 + iVar9;
        iVar9 = iVar9 + 1;
        *(short *)(iVar3 + *piVar1 * 2) = sVar8 << ((byte)param_1[0x5f] & 0x1f);
      } while (iVar9 <= param_1[0x5d]);
    }
  }
  return 1;
}

