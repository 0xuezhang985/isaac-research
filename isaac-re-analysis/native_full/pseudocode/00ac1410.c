/* Static decompiler output; not original source. Address 0x00ac1410 */

void FUN_00ac1410(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  int local_10;
  int local_c;
  
  bVar12 = false;
  iVar1 = param_1[0x6a];
  iVar2 = param_1[0x5c];
  iVar3 = param_1[0x5d];
  if (iVar2 == 0) {
    bVar12 = iVar3 != 0;
  }
  else {
    if ((iVar3 < iVar2) || (0x3f < iVar3)) {
      bVar12 = true;
    }
    if (param_1[0x4a] != 1) {
      bVar12 = true;
    }
  }
  if ((param_1[0x5e] != 0) && (param_1[0x5f] != param_1[0x5e] + -1)) {
    bVar12 = true;
  }
  if ((0xd < param_1[0x5f]) || (bVar12)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[0x5c];
    *(int *)(*param_1 + 0x1c) = param_1[0x5d];
    *(int *)(*param_1 + 0x20) = param_1[0x5e];
    *(int *)(*param_1 + 0x24) = param_1[0x5f];
    (**(code **)*param_1)(param_1);
  }
  local_c = 0;
  if (0 < param_1[0x4a]) {
    piVar5 = param_1 + 0x4b;
    do {
      iVar3 = *(int *)(*piVar5 + 4);
      piVar10 = (int *)(iVar3 * 0x100 + param_1[0x23]);
      iVar11 = (param_1[9] + iVar3) * 0x100 + param_1[0x23];
      if ((iVar2 != 0) && (*piVar10 < 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x76;
        *(int *)(*param_1 + 0x18) = iVar3;
        *(undefined4 *)(*param_1 + 0x1c) = 0;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      iVar9 = 1;
      if (param_1[0x5c] < 1) {
        iVar9 = param_1[0x5c];
      }
      while( true ) {
        iVar4 = param_1[0x5d];
        iVar6 = 9;
        if (9 < iVar4) {
          iVar6 = iVar4;
        }
        if (iVar6 < iVar9) break;
        if (param_1[0x1f] < 2) {
          *(undefined4 *)(iVar11 + iVar9 * 4) = 0;
          iVar9 = iVar9 + 1;
        }
        else {
          *(int *)(iVar11 + iVar9 * 4) = piVar10[iVar9];
          iVar9 = iVar9 + 1;
        }
      }
      iVar11 = param_1[0x5c];
      if (iVar11 <= iVar4) {
        do {
          iVar9 = 0;
          if (-1 < piVar10[iVar11]) {
            iVar9 = piVar10[iVar11];
          }
          if (param_1[0x5e] != iVar9) {
            *(undefined4 *)(*param_1 + 0x14) = 0x76;
            *(int *)(*param_1 + 0x18) = iVar3;
            *(int *)(*param_1 + 0x1c) = iVar11;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          piVar10[iVar11] = param_1[0x5f];
          iVar11 = iVar11 + 1;
        } while (iVar11 <= param_1[0x5d]);
      }
      local_c = local_c + 1;
      piVar5 = piVar5 + 1;
    } while (local_c < param_1[0x4a]);
  }
  if (param_1[0x5e] == 0) {
    pcVar7 = FUN_00ac1750;
    if (iVar2 != 0) {
      pcVar7 = FUN_00ac19c0;
    }
  }
  else {
    pcVar7 = FUN_00ac1cf0;
    if (iVar2 == 0) {
      pcVar7 = FUN_00ac1c00;
    }
  }
  local_10 = 0;
  *(code **)(iVar1 + 4) = pcVar7;
  if (0 < param_1[0x4a]) {
    puVar8 = (undefined4 *)(iVar1 + 0x20);
    piVar5 = param_1 + 0x4b;
    do {
      if (iVar2 == 0) {
        if (param_1[0x5e] == 0) {
          iVar3 = *(int *)(*piVar5 + 0x14);
          FUN_00ac2430(iVar3,iVar1 + (iVar3 + 0xd) * 4);
        }
      }
      else {
        iVar3 = *(int *)(*piVar5 + 0x18);
        FUN_00ac2430(iVar3,iVar1 + (iVar3 + 0xd) * 4);
        *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + 0x34 + iVar3 * 4);
      }
      *puVar8 = 0;
      local_10 = local_10 + 1;
      puVar8 = puVar8 + 1;
      piVar5 = piVar5 + 1;
    } while (local_10 < param_1[0x4a]);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(int *)(iVar1 + 0x30) = param_1[0x3f];
  return;
}

