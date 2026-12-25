/* Static decompiler output; not original source. Address 0x00ac54f0 */

undefined4 FUN_00ac54f0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  int *piVar9;
  int local_1c;
  undefined2 *local_14;
  int local_c;
  
  iVar1 = param_1[0x6a];
  if (param_1[0x3f] != 0) {
    iVar5 = *(int *)(iVar1 + 0x40);
    if (iVar5 == 0) {
      FUN_00ac4e00();
      iVar5 = *(int *)(iVar1 + 0x40);
    }
    *(int *)(iVar1 + 0x40) = iVar5 + -1;
  }
  if ((*(int *)(iVar1 + 0x1c) != -1) && (local_1c = 0, 0 < param_1[0x51])) {
    piVar9 = param_1 + 0x52;
    do {
      if (param_2 == 0) {
        local_14 = (undefined2 *)0x0;
      }
      else {
        local_14 = *(undefined2 **)(param_2 + local_1c * 4);
      }
      iVar5 = *piVar9;
      iVar7 = *(int *)(param_1[iVar5 + 0x4b] + 0x14);
      iVar3 = FUN_00ac4c20();
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x30 + iVar5 * 4) = 0;
      }
      else {
        iVar3 = FUN_00ac4c20();
        uVar6 = FUN_00ac4c20();
        if (uVar6 != 0) {
          iVar4 = FUN_00ac4c20();
          while (iVar4 != 0) {
            uVar6 = uVar6 * 2;
            if (uVar6 == 0x8000) {
LAB_00ac57fd:
              *(undefined4 *)(*param_1 + 0x14) = 0x75;
              iVar5 = *param_1;
LAB_00ac581b:
              (**(code **)(iVar5 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
              return 1;
            }
            iVar4 = FUN_00ac4c20();
          }
        }
        if ((int)uVar6 < (1 << (*(byte *)(iVar7 + 0xcb + (int)param_1) & 0x1f)) >> 1) {
          iVar7 = 0;
        }
        else if ((1 << (*(byte *)(iVar7 + 0xdb + (int)param_1) & 0x1f)) >> 1 < (int)uVar6) {
          iVar7 = iVar3 * 4 + 0xc;
        }
        else {
          iVar7 = iVar3 * 4 + 4;
        }
        *(int *)(iVar1 + 0x30 + iVar5 * 4) = iVar7;
        uVar2 = uVar6;
        while (uVar2 = (int)uVar2 >> 1, uVar2 != 0) {
          iVar7 = FUN_00ac4c20();
          if (iVar7 != 0) {
            uVar6 = uVar6 | uVar2;
          }
        }
        iVar7 = uVar6 + 1;
        if (iVar3 != 0) {
          iVar7 = -iVar7;
        }
        *(uint *)(iVar1 + 0x20 + iVar5 * 4) = *(int *)(iVar1 + 0x20 + iVar5 * 4) + iVar7 & 0xffff;
      }
      if (local_14 != (undefined2 *)0x0) {
        *local_14 = *(undefined2 *)(iVar1 + 0x20 + iVar5 * 4);
      }
      local_c = 1;
      do {
        iVar5 = FUN_00ac4c20();
        if (iVar5 != 0) break;
        iVar5 = FUN_00ac4c20();
        while (iVar5 == 0) {
          local_c = local_c + 1;
          if (0x3f < local_c) goto LAB_00ac57fd;
          iVar5 = FUN_00ac4c20();
        }
        iVar5 = FUN_00ac4c20();
        uVar6 = FUN_00ac4c20();
        uVar2 = uVar6;
        if ((uVar6 != 0) && (iVar7 = FUN_00ac4c20(), iVar7 != 0)) {
          uVar6 = uVar6 * 2;
          iVar7 = FUN_00ac4c20();
          while (uVar2 = uVar6, iVar7 != 0) {
            uVar6 = uVar6 * 2;
            if (uVar6 == 0x8000) {
              *(undefined4 *)(*param_1 + 0x14) = 0x75;
              iVar5 = *param_1;
              goto LAB_00ac581b;
            }
            iVar7 = FUN_00ac4c20();
          }
        }
        while (uVar2 = (int)uVar2 >> 1, uVar2 != 0) {
          iVar7 = FUN_00ac4c20();
          if (iVar7 != 0) {
            uVar6 = uVar6 | uVar2;
          }
        }
        sVar8 = (short)uVar6 + 1;
        if (iVar5 != 0) {
          sVar8 = -sVar8;
        }
        if (local_14 != (undefined2 *)0x0) {
          local_14[(&DAT_00b4fd00)[local_c]] = sVar8;
        }
        local_c = local_c + 1;
      } while (local_c < 0x40);
      local_1c = local_1c + 1;
      piVar9 = piVar9 + 1;
    } while (local_1c < param_1[0x51]);
  }
  return 1;
}

