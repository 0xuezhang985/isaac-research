/* Static decompiler output; not original source. Address 0x00ac5840 */

void FUN_00ac5840(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  int local_8;
  
  iVar1 = param_1[0x6a];
  iVar2 = param_1[0x5c];
  if (*(char *)((int)param_1 + 0xc9) == '\0') {
    if ((((iVar2 != 0) || (param_1[0x5d] != 0x3f)) || (param_1[0x5e] != 0)) || (param_1[0x5f] != 0))
    {
      *(undefined4 *)(*param_1 + 0x14) = 0x7d;
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
    pcVar6 = FUN_00ac54f0;
    goto LAB_00ac5a66;
  }
  iVar5 = param_1[0x5d];
  if (iVar2 == 0) {
    bVar12 = iVar5 == 0;
LAB_00ac5886:
    if (((!bVar12) || ((param_1[0x5e] != 0 && (param_1[0x5e] + -1 != param_1[0x5f])))) ||
       (0xd < param_1[0x5f])) goto LAB_00ac58a4;
  }
  else {
    if ((iVar2 <= iVar5) && (iVar5 < 0x40)) {
      bVar12 = param_1[0x4a] == 1;
      goto LAB_00ac5886;
    }
LAB_00ac58a4:
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[0x5c];
    *(int *)(*param_1 + 0x1c) = param_1[0x5d];
    *(int *)(*param_1 + 0x20) = param_1[0x5e];
    *(int *)(*param_1 + 0x24) = param_1[0x5f];
    (**(code **)*param_1)(param_1);
  }
  local_8 = 0;
  if (0 < param_1[0x4a]) {
    piVar3 = param_1 + 0x4b;
    do {
      iVar2 = *(int *)(*piVar3 + 4);
      piVar9 = (int *)(iVar2 * 0x100 + param_1[0x23]);
      iVar11 = (param_1[9] + iVar2) * 0x100 + param_1[0x23];
      iVar5 = param_1[0x5c];
      if ((iVar5 != 0) && (*piVar9 < 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x76;
        *(int *)(*param_1 + 0x18) = iVar2;
        *(undefined4 *)(*param_1 + 0x1c) = 0;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        iVar5 = param_1[0x5c];
      }
      iVar8 = 1;
      if (iVar5 < 1) {
        iVar8 = iVar5;
      }
      while( true ) {
        iVar5 = param_1[0x5d];
        iVar4 = 9;
        if (9 < iVar5) {
          iVar4 = iVar5;
        }
        if (iVar4 < iVar8) break;
        if (param_1[0x1f] < 2) {
          *(undefined4 *)(iVar11 + iVar8 * 4) = 0;
          iVar8 = iVar8 + 1;
        }
        else {
          *(int *)(iVar11 + iVar8 * 4) = piVar9[iVar8];
          iVar8 = iVar8 + 1;
        }
      }
      iVar11 = param_1[0x5c];
      if (iVar11 <= iVar5) {
        do {
          iVar5 = 0;
          if (-1 < piVar9[iVar11]) {
            iVar5 = piVar9[iVar11];
          }
          if (param_1[0x5e] != iVar5) {
            *(undefined4 *)(*param_1 + 0x14) = 0x76;
            *(int *)(*param_1 + 0x18) = iVar2;
            *(int *)(*param_1 + 0x1c) = iVar11;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          }
          piVar9[iVar11] = param_1[0x5f];
          iVar11 = iVar11 + 1;
        } while (iVar11 <= param_1[0x5d]);
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 1;
    } while (local_8 < param_1[0x4a]);
  }
  if (param_1[0x5e] == 0) {
    pcVar6 = FUN_00ac4f10;
    if (param_1[0x5c] != 0) {
      pcVar6 = FUN_00ac5100;
    }
  }
  else {
    pcVar6 = FUN_00ac5340;
    if (param_1[0x5c] == 0) {
      pcVar6 = FUN_00ac52c0;
    }
  }
LAB_00ac5a66:
  *(code **)(iVar1 + 4) = pcVar6;
  local_8 = 0;
  if (0 < param_1[0x4a]) {
    piVar3 = param_1 + 0x4b;
    puVar10 = (undefined4 *)(iVar1 + 0x30);
    do {
      iVar2 = *piVar3;
      if ((*(char *)((int)param_1 + 0xc9) == '\0') || ((param_1[0x5c] == 0 && (param_1[0x5e] == 0)))
         ) {
        iVar5 = *(int *)(iVar2 + 0x14);
        if ((iVar5 < 0) || (0xf < iVar5)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x32;
          *(int *)(*param_1 + 0x18) = iVar5;
          (**(code **)*param_1)(param_1);
        }
        pvVar7 = *(void **)(iVar1 + 0x44 + iVar5 * 4);
        if (pvVar7 == (void *)0x0) {
          pvVar7 = (void *)(**(code **)param_1[1])(param_1,1,0x40);
          *(void **)(iVar1 + 0x44 + iVar5 * 4) = pvVar7;
        }
        memset(pvVar7,0,0x40);
        puVar10[-4] = 0;
        *puVar10 = 0;
      }
      if ((*(char *)((int)param_1 + 0xc9) == '\0') || (param_1[0x5c] != 0)) {
        iVar2 = *(int *)(iVar2 + 0x18);
        if ((iVar2 < 0) || (0xf < iVar2)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x32;
          *(int *)(*param_1 + 0x18) = iVar2;
          (**(code **)*param_1)(param_1);
        }
        pvVar7 = *(void **)(iVar1 + 0x84 + iVar2 * 4);
        if (pvVar7 == (void *)0x0) {
          pvVar7 = (void *)(**(code **)param_1[1])(param_1,1,0x100);
          *(void **)(iVar1 + 0x84 + iVar2 * 4) = pvVar7;
        }
        memset(pvVar7,0,0x100);
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 1;
      puVar10 = puVar10 + 1;
    } while (local_8 < param_1[0x4a]);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0xfffffff0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x40) = param_1[0x3f];
  return;
}

