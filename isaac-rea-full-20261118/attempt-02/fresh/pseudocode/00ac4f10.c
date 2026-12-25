/* Static decompiler output; not original source. Address 0x00ac4f10 */

undefined4 FUN_00ac4f10(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int local_14;
  
  iVar2 = param_1[0x6a];
  if (param_1[0x3f] != 0) {
    iVar5 = *(int *)(iVar2 + 0x40);
    if (iVar5 == 0) {
      FUN_00ac4e00();
      iVar5 = *(int *)(iVar2 + 0x40);
    }
    *(int *)(iVar2 + 0x40) = iVar5 + -1;
  }
  if ((*(int *)(iVar2 + 0x1c) != -1) && (local_14 = 0, 0 < param_1[0x51])) {
    piVar10 = param_1 + 0x52;
    do {
      iVar5 = *piVar10;
      psVar3 = *(short **)(param_2 + local_14 * 4);
      iVar9 = *(int *)(param_1[iVar5 + 0x4b] + 0x14);
      piVar1 = (int *)(iVar2 + (iVar5 + 0xc) * 4);
      iVar6 = FUN_00ac4c20();
      if (iVar6 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar6 = FUN_00ac4c20();
        uVar7 = FUN_00ac4c20();
        if (uVar7 != 0) {
          iVar8 = FUN_00ac4c20();
          while (iVar8 != 0) {
            uVar7 = uVar7 * 2;
            if (uVar7 == 0x8000) {
              *(undefined4 *)(*param_1 + 0x14) = 0x75;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
              return 1;
            }
            iVar8 = FUN_00ac4c20();
          }
        }
        if ((int)uVar7 < (1 << (*(byte *)(iVar9 + 0xcb + (int)param_1) & 0x1f)) >> 1) {
          iVar9 = 0;
        }
        else if ((1 << (*(byte *)(iVar9 + 0xdb + (int)param_1) & 0x1f)) >> 1 < (int)uVar7) {
          iVar9 = iVar6 * 4 + 0xc;
        }
        else {
          iVar9 = iVar6 * 4 + 4;
        }
        *piVar1 = iVar9;
        uVar4 = uVar7;
        while (uVar4 = (int)uVar4 >> 1, uVar4 != 0) {
          iVar9 = FUN_00ac4c20();
          if (iVar9 != 0) {
            uVar7 = uVar7 | uVar4;
          }
        }
        iVar9 = uVar7 + 1;
        if (iVar6 != 0) {
          iVar9 = -iVar9;
        }
        *(uint *)(iVar2 + 0x20 + iVar5 * 4) = *(int *)(iVar2 + 0x20 + iVar5 * 4) + iVar9 & 0xffff;
      }
      *psVar3 = *(short *)(iVar2 + 0x20 + iVar5 * 4) << ((byte)param_1[0x5f] & 0x1f);
      local_14 = local_14 + 1;
      piVar10 = piVar10 + 1;
    } while (local_14 < param_1[0x51]);
  }
  return 1;
}

