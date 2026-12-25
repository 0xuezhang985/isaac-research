/* Static decompiler output; not original source. Address 0x00a6d2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a6d2c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_44;
  local_40 = param_2;
  local_3c = param_1;
  iVar1 = *(int *)(param_2 + 0x20);
  iVar7 = *(int *)(param_2 + 0x10) + 1;
  *(int *)(param_2 + 0x10) = iVar7;
  if ((*(byte *)(param_1 + 0x18) & 0x10) != 0) {
    iVar2 = *(int *)(iVar1 + 0x20) * 4 + 0x20;
    *(int *)(*(int *)(iVar1 + 0x24) + -8 + iVar7 * 8) = iVar2;
    *(undefined1 *)(*(int *)(iVar1 + 0x24) + -4 + *(int *)(param_2 + 0x10) * 8) = 1;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    *(int *)(*(int *)(iVar1 + 0x24) + -8 + *(int *)(param_2 + 0x10) * 8) = iVar2;
    *(undefined1 *)(*(int *)(iVar1 + 0x24) + -4 + *(int *)(param_2 + 0x10) * 8) = 1;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    return 1;
  }
  piVar4 = (int *)(param_1 + 4);
  piVar6 = &DAT_00ba1e40;
  uVar5 = 0xc;
  piVar3 = piVar4;
  do {
    if (*piVar3 != *piVar6) {
      piVar6 = &DAT_00ba1e00;
      uVar5 = 0xc;
      piVar3 = piVar4;
      goto LAB_00a6d368;
    }
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar8 = 3 < uVar5;
    uVar5 = uVar5 - 4;
  } while (bVar8);
  iVar2 = 0;
  goto LAB_00a6d45d;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar8 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar8) break;
LAB_00a6d368:
    if (*piVar3 != *piVar6) {
      piVar6 = &DAT_00ba1df0;
      uVar5 = 0xc;
      piVar3 = piVar4;
      goto LAB_00a6d390;
    }
  }
  iVar2 = 4;
  goto LAB_00a6d45d;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar8 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar8) break;
LAB_00a6d390:
    if (*piVar3 != *piVar6) {
      piVar6 = &DAT_00ba1e20;
      uVar5 = 0xc;
      piVar3 = piVar4;
      goto LAB_00a6d3b7;
    }
  }
  iVar2 = 8;
  goto LAB_00a6d45d;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar8 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar8) break;
LAB_00a6d3b7:
    if (*piVar3 != *piVar6) {
      piVar6 = &DAT_00ba1e10;
      uVar5 = 0xc;
      piVar3 = piVar4;
      goto LAB_00a6d3e0;
    }
  }
  iVar2 = 0xc;
  goto LAB_00a6d45d;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar8 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar8) break;
LAB_00a6d3e0:
    if (*piVar3 != *piVar6) {
      piVar6 = &DAT_00ba1e70;
      uVar5 = 0xc;
      piVar3 = piVar4;
      goto LAB_00a6d404;
    }
  }
  iVar2 = 0x10;
  goto LAB_00a6d45d;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar8 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar8) break;
LAB_00a6d404:
    if (*piVar3 != *piVar6) {
      piVar3 = &DAT_00ba1e60;
      uVar5 = 0xc;
      goto LAB_00a6d426;
    }
  }
  iVar2 = 0x14;
  goto LAB_00a6d45d;
  while( true ) {
    piVar4 = piVar4 + 1;
    piVar3 = piVar3 + 1;
    bVar8 = uVar5 < 4;
    uVar5 = uVar5 - 4;
    if (bVar8) break;
LAB_00a6d426:
    if (*piVar4 != *piVar3) {
      iVar2 = -1;
      goto LAB_00a6d45d;
    }
  }
  iVar2 = *(int *)(iVar1 + 0x1c) * 4 + 0x18;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  iVar7 = *(int *)(param_2 + 0x10);
LAB_00a6d45d:
  *(int *)(*(int *)(iVar1 + 0x24) + -8 + iVar7 * 8) = iVar2;
  *(undefined1 *)(*(int *)(iVar1 + 0x24) + -4 + *(int *)(param_2 + 0x10) * 8) = 0;
  local_1c = *(undefined4 *)(param_1 + 0x18);
  local_24 = 0x18;
  local_20 = 0x10;
  local_18 = 2;
  local_14 = 0xffff8000;
  local_10 = 0x7fff;
  local_44 = iVar1;
  iVar7 = (**(code **)(**(int **)(iVar1 + 0x14) + 0x18))(*(int **)(iVar1 + 0x14),4,&local_24);
  if (iVar7 != 0) {
    FUN_00a112c0(8,"Warning: IDIrectInputDevice8_SetProperty returned 0x%X\n",iVar7);
  }
  local_3c = *(undefined4 *)(param_1 + 0x18);
  local_44 = 0x14;
  local_40 = 0x10;
  uStack_38 = 2;
  uStack_34 = 0;
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x14) + 0x18))(*(int **)(iVar1 + 0x14),5,&local_44);
  if (iVar1 != 0) {
    FUN_00a112c0(8,"Warning: IDIrectInputDevice8_SetProperty returned 0x%X\n",iVar1);
  }
  return 1;
}

