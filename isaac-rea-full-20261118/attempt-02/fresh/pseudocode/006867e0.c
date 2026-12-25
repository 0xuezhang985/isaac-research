/* Static decompiler output; not original source. Address 0x006867e0 */

void FUN_006867e0(uint *param_1)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint local_20;
  int local_1c;
  uint local_18 [5];
  
  local_20 = *(uint *)(in_ECX + 0x50);
  if (local_20 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  iVar2 = *(int *)(DAT_00c7169c + 0x2a39c);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = 0xc;
      goto LAB_00686833;
    }
    if (iVar2 == 2) {
      iVar2 = 8;
      goto LAB_00686833;
    }
  }
  iVar2 = 0xf;
LAB_00686833:
  local_18[2] = *(int *)(in_ECX + 0x4c);
  local_1c = 0;
  iVar5 = (int)(DAT_00c78edc / ((float)iVar2 + 0.0)) + -7;
  iVar2 = *(int *)(in_ECX + 0x50) + local_18[2];
  uVar3 = local_18[2];
  do {
    local_20 = local_20 - 1;
    if (iVar2 == uVar3) {
      local_1c = 0;
LAB_006868b5:
      local_18[1] = 0;
      local_18[0] = (uint)(*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                                            (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)
                                            ) * 4) + 0x10) == 0);
      if (((int)local_20 < (int)local_18[0]) || ((local_20 == local_18[0] && (local_1c < 0)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      puVar4 = local_18;
      if (!bVar1) {
        puVar4 = &local_20;
      }
      uVar3 = puVar4[1];
      *param_1 = *puVar4;
      param_1[1] = uVar3;
      return;
    }
    if (*(int **)(in_ECX + 0x40) == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = **(int **)(in_ECX + 0x40);
    }
    local_1c = *(int *)(*(int *)(*(int *)(iVar6 + 4) + (*(int *)(iVar6 + 8) - 1U & iVar2 - 1U) * 4)
                       + 0x24);
    if (iVar5 <= local_1c) {
      local_1c = local_1c - iVar5;
      goto LAB_006868b5;
    }
    iVar5 = iVar5 - local_1c;
    iVar2 = iVar2 + -1;
    uVar3 = local_18[2];
  } while( true );
}

