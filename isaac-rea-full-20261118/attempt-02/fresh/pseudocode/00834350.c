/* Static decompiler output; not original source. Address 0x00834350 */

void FUN_00834350(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_18 [3];
  undefined4 local_c;
  
  iVar3 = DAT_00c71678;
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
  if (iVar2 == 0x11) {
    iVar4 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc);
    iVar8 = *(int *)(in_ECX + 0x18);
    iVar7 = iVar4 >> 0x1f;
    if (iVar4 / 0xc + iVar7 == iVar7) {
      *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x24);
    }
  }
  else {
    iVar8 = (*(int *)(*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10) + 0x10) != 1)
            + 2;
  }
  iVar7 = *(int *)(in_ECX + 0x28);
  if (0 < iVar7) {
    iVar3 = *(int *)(iVar3 + 0x18300);
    iVar6 = *(int *)(iVar3 + 0x12c4) + *(int *)(iVar3 + 0x12c0);
    iVar4 = 0;
    if (0 < iVar6) {
      iVar4 = iVar6;
    }
    if ((iVar4 != 0) || (iVar2 == 0x11)) {
      iVar4 = *(int *)(iVar3 + 0x12cc) + *(int *)(iVar3 + 0x12c8);
      iVar3 = 0;
      if (0 < iVar4) {
        iVar3 = iVar4;
      }
      if (0 < iVar3) {
        return;
      }
      if (iVar2 != 0x11) {
        return;
      }
    }
    if (((iVar7 == 0x1e) && (0 < *(int *)(in_ECX + 0x24))) && (*(int *)(in_ECX + 0x24) < iVar8)) {
      FUN_009bb840();
      if (iVar2 == 0x11) {
        FUN_009bb840();
      }
      uVar9 = 0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        do {
          FUN_00417870(uVar9);
          if ((0x898 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                            0xfffffffcU)) &&
             (iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x898), iVar2 != 0)) {
            local_18[2] = *(undefined4 *)(iVar2 + 0x78);
            local_18[1] = 0;
            local_c = 0;
            local_18[0] = iVar2;
            FUN_009303f0(local_18,1);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                               >> 2));
      }
      FUN_007e90f0();
      iVar7 = *(int *)(in_ECX + 0x28);
    }
    *(int *)(in_ECX + 0x28) = iVar7 + -1;
    return;
  }
  if (iVar8 <= *(int *)(in_ECX + 0x24)) {
    *(undefined1 *)(in_ECX + 0x20) = 0;
    puVar1 = (uint *)(*(int *)(*(int *)(iVar3 + 0x18300) + 4) + 0x44);
    *puVar1 = *puVar1 | 8;
    iVar8 = *(int *)(*(int *)(iVar3 + 0x18300) + 4);
    if ((iVar8 == 0) || (*(int *)(iVar8 + 0x10) == 0)) {
      uVar5 = 1;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x48);
    }
    FUN_009e5960(*(undefined4 *)(*(int *)(iVar3 + 0x18300) + 8),uVar5,1,
                 *(uint *)(iVar8 + 0x44) >> 10 & 0xffffff01);
    uVar5 = 0x5c;
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x11) {
      uVar5 = 0x28;
    }
    FUN_007e1e70(uVar5,0x3da3d70a);
    if (0x25 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60) {
      *(undefined4 *)(DAT_00c7169c + 0x2a2cc) = 0x25;
    }
    FUN_007fb250();
    FUN_009bb840();
    if (iVar2 == 0x11) {
      FUN_009bb840();
    }
    puVar1 = (uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44);
    *puVar1 = *puVar1 | 1;
    FUN_00956780();
    FUN_0092dc30(0x24,0x3f800000,2,0,0x3f800000,0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x28) = 0x1e;
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  if (iVar2 != 0x11) {
    FUN_00833600();
    return;
  }
  FUN_00833c40();
  return;
}

