/* Static decompiler output; not original source. Address 0x00a1d4d0 */

void FUN_00a1d4d0(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  int in_EDX;
  int iVar12;
  
  iVar12 = (int)(param_1 - 1) >> 1;
  iVar10 = in_EDX;
  while (iVar10 < iVar12) {
    iVar11 = iVar10 * 0x20 + in_ECX;
    if ((*(uint *)(iVar11 + 0x14) < *(uint *)(iVar11 + 0x24)) ||
       ((*(uint *)(iVar11 + 0x14) <= *(uint *)(iVar11 + 0x24) &&
        (*(uint *)(iVar11 + 0x10) <= *(uint *)(iVar11 + 0x20))))) {
      iVar11 = 2;
    }
    else {
      iVar11 = 1;
    }
    iVar11 = iVar10 * 2 + iVar11;
    puVar1 = (undefined4 *)(in_ECX + iVar11 * 0x10);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar2 = (undefined4 *)(in_ECX + iVar10 * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    iVar10 = iVar11;
  }
  if ((iVar10 == iVar12) && ((param_1 & 1) == 0)) {
    puVar2 = (undefined4 *)(in_ECX + -0x10 + param_1 * 0x10);
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    uVar7 = puVar2[3];
    puVar1 = (undefined4 *)(in_ECX + iVar10 * 0x10);
    *puVar1 = *puVar2;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    iVar10 = param_1 - 1;
  }
  while (in_EDX < iVar10) {
    iVar12 = iVar10 + -1 >> 1;
    uVar4 = *(uint *)(in_ECX + 4 + iVar12 * 0x10);
    if ((param_2[1] < uVar4) ||
       ((param_2[1] <= uVar4 && (*param_2 <= *(uint *)(in_ECX + iVar12 * 0x10))))) break;
    puVar1 = (undefined4 *)(in_ECX + iVar12 * 0x10);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar2 = (undefined4 *)(in_ECX + iVar10 * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    iVar10 = iVar12;
  }
  uVar4 = param_2[1];
  uVar8 = param_2[2];
  uVar9 = param_2[3];
  puVar3 = (uint *)(in_ECX + iVar10 * 0x10);
  *puVar3 = *param_2;
  puVar3[1] = uVar4;
  puVar3[2] = uVar8;
  puVar3[3] = uVar9;
  return;
}

