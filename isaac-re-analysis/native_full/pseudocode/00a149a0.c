/* Static decompiler output; not original source. Address 0x00a149a0 */

void FUN_00a149a0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b10d90;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar6 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    do {
      iVar11 = *(int *)(*(int *)(in_ECX + 0xc) + uVar6 * 8);
      if (iVar11 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar1 = *(uint *)(iVar11 + -4);
        uVar7 = *puVar5;
        *puVar5 = *puVar5 - uVar1;
        puVar5[1] = puVar5[1] - (uint)(uVar7 < uVar1);
        free((void *)(iVar11 + -4));
        *(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar6 * 8) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(in_ECX + 0x10));
  }
  iVar11 = *(int *)(in_ECX + 0x38);
  iVar8 = *(int *)(in_ECX + 0x34);
  local_14 = 0;
  iVar4 = iVar11 - iVar8 >> 0x1f;
  if ((iVar11 - iVar8) / 0x18 + iVar4 != iVar4) {
    local_18 = 0;
    do {
      iVar11 = local_18 + iVar8;
      iVar4 = *(int *)(iVar11 + 0xc);
      uVar7 = 0;
      uVar6 = *(int *)(local_18 + 0x10 + iVar8) - iVar4 >> 2;
      if (uVar6 != 0) {
        do {
          if ((7 < *(int *)(iVar11 + 8)) &&
             (iVar8 = *(int *)(*(int *)(iVar11 + 0xc) + uVar7 * 4), iVar8 != 0)) {
            if (DAT_00c7de78 == 0) {
              puVar5 = &DAT_00c7f618;
            }
            else {
              puVar5 = (uint *)(DAT_00c7de78 + 0x30);
            }
            uVar2 = *(uint *)(iVar8 + -4);
            uVar1 = *puVar5;
            *puVar5 = *puVar5 - uVar2;
            puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar2);
            free((void *)(iVar8 + -4));
            *(undefined4 *)(*(int *)(iVar11 + 0xc) + uVar7 * 4) = 0;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar6);
        iVar4 = *(int *)(iVar11 + 0xc);
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 0x18;
      *(int *)(iVar11 + 0x10) = iVar4;
      iVar11 = *(int *)(in_ECX + 0x38);
      iVar8 = *(int *)(in_ECX + 0x34);
    } while (local_14 < (uint)((iVar11 - iVar8) / 0x18));
  }
  if (iVar8 != iVar11) {
    do {
      FID_conflict__Tidy(uVar3);
      iVar8 = iVar8 + 0x18;
    } while (iVar8 != iVar11);
    iVar8 = *(int *)(in_ECX + 0x34);
  }
  *(int *)(in_ECX + 0x38) = iVar8;
  iVar11 = 8;
  piVar9 = (int *)(in_ECX + 0x14);
  do {
    iVar8 = *piVar9;
    if (iVar8 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar5 = &DAT_00c7f618;
      }
      else {
        puVar5 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar6 = *(uint *)(iVar8 + -4);
      uVar3 = *puVar5;
      *puVar5 = *puVar5 - uVar6;
      puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar6);
      free((void *)(iVar8 + -4));
      *piVar9 = 0;
    }
    piVar9 = piVar9 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar11 = *(int *)(in_ECX + 8);
  pcVar10 = free_exref;
  if (iVar11 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar6 = *(uint *)(iVar11 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar6;
    pcVar10 = free_exref;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar6);
    free((void *)(iVar11 + -4));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  iVar11 = *(int *)(in_ECX + 0xc);
  if (iVar11 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar6 = *(uint *)(iVar11 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar6;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar6);
    (*pcVar10)(iVar11 + -4);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_10;
  return;
}

