/* Static decompiler output; not original source. Address 0x0094d040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0094d040(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char local_21;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint uStack_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_0040cf50(in_ECX + 0xd64);
  iVar2 = FUN_009e9db0();
  puVar6 = (undefined4 *)(in_ECX + 0xd64);
  if (iVar2 == 0) {
    iVar2 = FUN_009eb6b0(puVar6);
    if (iVar2 != 0) {
      FUN_00956780();
      uVar17 = 0;
      uVar16 = 0x3f800000;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 0x3f800000;
      uVar12 = 8;
      FUN_0092dc30(8,0x3f800000,0,0,0x3f800000,0);
      FUN_0040cf50(puVar6);
      FUN_009eb7f0(uVar12,uVar13,uVar14,uVar15,uVar16,uVar17);
      *(undefined1 *)(DAT_00c72a20 + 0x178) = 1;
      return;
    }
    FUN_00956780();
    FUN_0092dc30(0xbb,0x3f800000,2,0,0x3f800000,0);
    if (0xf < *(uint *)(in_ECX + 0xd78)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    *(undefined4 *)(in_ECX + 0xd74) = 0;
    *(undefined1 *)puVar6 = 0;
    *(undefined1 *)(DAT_00c72a20 + 0x178) = 0;
    return;
  }
  FUN_0040cf50(puVar6);
  iVar3 = FUN_009e9db0();
  iVar2 = DAT_00c7169c;
  local_21 = *(char *)(DAT_00c7169c + 0xf28 + iVar3);
  if (*(char *)(DAT_00c7169c + 0x15) == '\0') {
    *(undefined1 *)(DAT_00c7169c + 0xf28 + iVar3) = 1;
    *(undefined1 *)(iVar2 + 0xf28) = 0;
    *(undefined1 *)(iVar2 + 0x14) = 1;
    FUN_00a112c0(1,"Seed %d added to SaveState\n",iVar3);
  }
  FUN_009294f0();
  FUN_009e9d50(iVar3);
  FUN_006ef8f0(iVar3);
  FUN_008f19f0();
  iVar2 = DAT_00c7169c;
  if (local_21 == '\0') {
    pcVar10 = (char *)(DAT_00c72a20 + 0x264c);
    if (0xf < *(uint *)(DAT_00c72a20 + 0x2660)) {
      pcVar10 = *(char **)pcVar10;
    }
    if (*pcVar10 == '#') {
      local_21 = '\0';
      FUN_00a26af0("SeedMenu",*(undefined4 *)(DAT_00c7169c + 0x4a920),pcVar10 + 1,&local_21);
      if (local_21 == '\0') {
        local_21 = '\0';
        pcVar10 = (char *)FUN_00a26af0("SeedMenu",*(undefined4 *)(iVar2 + 0x4a920),pcVar10 + 1,
                                       &local_21);
      }
    }
    local_20 = 0;
    local_10 = 0;
    uStack_c = 0xf;
    pcVar7 = pcVar10;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar10,(int)pcVar7 - (int)(pcVar10 + 1));
    if ((int *)(in_ECX + 0xd84) != &local_20) {
      uVar11 = *(uint *)(in_ECX + 0xd98);
      if (0xf < uVar11) {
        iVar2 = *(int *)(in_ECX + 0xd84);
        uVar8 = uVar11 + 1;
        iVar4 = iVar2;
        if (0xfff < uVar8) {
          iVar4 = *(int *)(iVar2 + -4);
          uVar8 = uVar11 + 0x24;
          if (0x1f < (iVar2 - iVar4) - 4U) goto LAB_0094d3a4;
        }
        FUN_00aef15c(iVar4,uVar8);
      }
      *(undefined4 *)(in_ECX + 0xd94) = 0;
      *(undefined4 *)(in_ECX + 0xd98) = 0xf;
      goto LAB_0094d2b9;
    }
LAB_0094d2cc:
    if (0xf < uStack_c) {
      uVar11 = uStack_c + 1;
      iVar2 = local_20;
      if (0xfff < uVar11) {
        iVar2 = *(int *)(local_20 + -4);
        uVar11 = uStack_c + 0x24;
        if (0x1f < (local_20 - iVar2) - 4U) goto LAB_0094d3a4;
      }
      FUN_00aef15c(iVar2,uVar11);
    }
  }
  else {
    pcVar10 = (char *)(DAT_00c72a20 + 0x2664);
    if (0xf < *(uint *)(DAT_00c72a20 + 0x2678)) {
      pcVar10 = *(char **)pcVar10;
    }
    if (*pcVar10 == '#') {
      local_21 = '\0';
      FUN_00a26af0("SeedMenu",*(undefined4 *)(DAT_00c7169c + 0x4a920),pcVar10 + 1,&local_21);
      if (local_21 == '\0') {
        local_21 = '\0';
        pcVar10 = (char *)FUN_00a26af0("SeedMenu",*(undefined4 *)(iVar2 + 0x4a920),pcVar10 + 1,
                                       &local_21);
      }
    }
    local_20 = 0;
    local_10 = 0;
    uStack_c = 0xf;
    pcVar7 = pcVar10;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar10,(int)pcVar7 - (int)(pcVar10 + 1));
    if ((int *)(in_ECX + 0xd84) == &local_20) goto LAB_0094d2cc;
    FUN_0040d040();
LAB_0094d2b9:
    *(int *)(in_ECX + 0xd84) = local_20;
    *(undefined4 *)(in_ECX + 0xd88) = uStack_1c;
    *(undefined4 *)(in_ECX + 0xd8c) = uStack_18;
    *(undefined4 *)(in_ECX + 0xd90) = uStack_14;
    *(ulonglong *)(in_ECX + 0xd94) = CONCAT44(uStack_c,local_10);
  }
  uVar11 = 0;
  iVar2 = *(int *)(DAT_00c72a20 + 0x267c);
  iVar9 = *(int *)(DAT_00c72a20 + 0x2680) - iVar2;
  iVar4 = iVar9 >> 0x1f;
  iVar9 = iVar9 / 0x28 + iVar4;
  if (iVar9 != iVar4) {
    do {
      if (*(int *)(iVar2 + 0xc) == iVar3) {
        FUN_008f0040(&local_20);
        goto LAB_0094d345;
      }
      uVar11 = uVar11 + 1;
      iVar2 = iVar2 + 0x28;
    } while (uVar11 < (uint)(iVar9 - iVar4));
  }
  local_20 = 0;
  uStack_c = 0xf;
  local_10 = 0;
LAB_0094d345:
  if ((int *)(in_ECX + 0xd9c) == &local_20) {
    if (0xf < uStack_c) {
      uVar11 = uStack_c + 1;
      iVar2 = local_20;
      if (0xfff < uVar11) {
        iVar2 = *(int *)(local_20 + -4);
        uVar11 = uStack_c + 0x24;
        if (0x1f < (local_20 - iVar2) - 4U) {
LAB_0094d3a4:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar11);
    }
  }
  else {
    FUN_0040d040();
    *(int *)(in_ECX + 0xd9c) = local_20;
    *(undefined4 *)(in_ECX + 0xda0) = uStack_1c;
    *(undefined4 *)(in_ECX + 0xda4) = uStack_18;
    *(undefined4 *)(in_ECX + 0xda8) = uStack_14;
    *(ulonglong *)(in_ECX + 0xdac) = CONCAT44(uStack_c,local_10);
  }
  *(undefined4 *)(in_ECX + 0xd7c) = 1;
  puVar5 = (undefined1 *)(in_ECX + 0xd64);
  *(undefined4 *)(in_ECX + 0xd80) = 0;
  if (0xf < *(uint *)(in_ECX + 0xd78)) {
    puVar5 = *(undefined1 **)(in_ECX + 0xd64);
  }
  *(undefined4 *)(in_ECX + 0xd74) = 0;
  *puVar5 = 0;
  *(undefined1 *)(DAT_00c72a20 + 0x178) = 0;
  return;
}

