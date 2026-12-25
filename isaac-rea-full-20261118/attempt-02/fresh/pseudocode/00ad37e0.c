/* Static decompiler output; not original source. Address 0x00ad37e0 */

void FUN_00ad37e0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int in_ECX;
  undefined1 *puVar8;
  int in_EDX;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint local_18;
  int local_c;
  
  local_18 = 0;
  iVar6 = *(int *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x18) != 0) {
    local_c = 0;
    do {
      puVar9 = (undefined1 *)((local_18 + 1) * *(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 4));
      puVar13 = (undefined1 *)(*(int *)(in_ECX + 0x20) * local_18 + *(int *)(in_ECX + 4));
      puVar8 = (undefined1 *)((*(int *)(in_ECX + 0x24) * local_18 >> 1) + *(int *)(in_ECX + 8));
      puVar10 = (undefined1 *)((*(int *)(in_ECX + 0x28) * local_18 >> 1) + *(int *)(in_ECX + 0xc));
      puVar12 = (undefined1 *)(local_c + *(int *)(in_ECX + 0x10));
      puVar7 = (undefined1 *)(*(int *)(in_ECX + 0x10) + local_c + in_EDX);
      puVar11 = puVar13 + iVar6;
      for (; puVar13 != puVar11; puVar13 = puVar13 + 2) {
        uVar1 = *puVar8;
        puVar8 = puVar8 + 1;
        uVar2 = *puVar10;
        uVar3 = puVar13[1];
        puVar10 = puVar10 + 1;
        uVar4 = *puVar9;
        uVar5 = puVar9[1];
        puVar9 = puVar9 + 2;
        *puVar12 = *puVar13;
        puVar12[2] = uVar2;
        puVar12[1] = uVar1;
        puVar12 = puVar12 + param_1;
        *puVar7 = uVar4;
        puVar7[2] = uVar2;
        puVar7[1] = uVar1;
        puVar7 = puVar7 + param_1;
        puVar12[2] = uVar2;
        *puVar12 = uVar3;
        puVar12[1] = uVar1;
        puVar12 = puVar12 + param_1;
        *puVar7 = uVar5;
        puVar7[2] = uVar2;
        puVar7[1] = uVar1;
        puVar7 = puVar7 + param_1;
      }
      local_18 = local_18 + 2;
      local_c = local_c + in_EDX * 2;
    } while (local_18 < *(uint *)(in_ECX + 0x18));
  }
  return;
}

