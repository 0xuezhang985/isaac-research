/* Static decompiler output; not original source. Address 0x00418500 */

void FUN_00418500(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  piVar2 = param_1;
  if ((char)param_1[0x5c] == '\0') {
    iVar6 = param_1[10];
    if (((iVar6 == 1) || (iVar6 == 3)) || ((iVar6 == 8 && (param_1[0xc] == 0)))) {
      iVar6 = *(int *)(in_ECX + 0x3c);
      if (*(uint *)(in_ECX + 0x38) < iVar6 + 1U) {
        FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
        iVar6 = *(int *)(in_ECX + 0x3c);
      }
      *(int **)(*(int *)(in_ECX + 0x34) + iVar6 * 4) = param_1;
      *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
    }
    else {
      FUN_00417630(param_1);
    }
    cVar3 = (**(code **)(*param_1 + 0x48))();
    if ((cVar3 != '\0') && (param_1[10] != 0x362)) {
      *(int *)(in_ECX + 0xa8) = *(int *)(in_ECX + 0xa8) + 1;
      cVar3 = (**(code **)(*param_1 + 0x4c))();
      if (cVar3 != '\0') {
        *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
      }
    }
    *(undefined1 *)(param_1 + 0x5c) = 1;
    param_1 = (int *)0x0;
    uVar7 = 0;
    if (*(int *)(in_ECX + 0x5c) != 0) {
      do {
        uVar4 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x54) + (int)param_1 * 4) + 0x34))();
        uVar5 = (**(code **)(*piVar2 + 0x34))();
        uVar7 = (uint)param_1;
        if (uVar5 <= uVar4) break;
        uVar7 = (int)param_1 + 1;
        param_1 = (int *)uVar7;
      } while (uVar7 < *(uint *)(in_ECX + 0x5c));
    }
    uVar4 = *(uint *)(in_ECX + 0x5c);
    if (*(uint *)(in_ECX + 0x58) < uVar4 + 1) {
      FUN_00a112c0(0x10,"EL: not enough space for insert\n");
      uVar4 = *(uint *)(in_ECX + 0x5c);
    }
    bVar8 = false;
    if (uVar4 < uVar7) {
      FUN_00a112c0(0x10,"EL: invalid index for insert\n");
      uVar4 = *(uint *)(in_ECX + 0x5c);
      bVar8 = uVar4 < uVar7;
    }
    if (!bVar8 && uVar4 != uVar7) {
      do {
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x54) + uVar4 * 4);
        uVar4 = uVar4 - 1;
        *puVar1 = puVar1[-1];
      } while (uVar7 < uVar4);
    }
    *(int **)(*(int *)(in_ECX + 0x54) + uVar7 * 4) = piVar2;
    *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
    if ((piVar2[10] == 3) && (piVar2[0xb] == 0xce)) {
      iVar6 = *(int *)(in_ECX + 0x9c);
      if (*(uint *)(in_ECX + 0x98) < iVar6 + 1U) {
        FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
        iVar6 = *(int *)(in_ECX + 0x9c);
      }
      *(int **)(*(int *)(in_ECX + 0x94) + iVar6 * 4) = piVar2;
      *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x9c) + 1;
    }
  }
  else {
    FUN_00417670(param_1);
  }
  if ((piVar2[0x5a] & 8U) == 0) {
    iVar6 = *(int *)(in_ECX + 0x4c);
    if (*(uint *)(in_ECX + 0x48) < iVar6 + 1U) {
      FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
      iVar6 = *(int *)(in_ECX + 0x4c);
    }
    *(int **)(*(int *)(in_ECX + 0x44) + iVar6 * 4) = piVar2;
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
  }
  FUN_0041b570(piVar2[10],piVar2[0xb],piVar2[0xc]);
  return;
}

