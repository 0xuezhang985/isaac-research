/* Static decompiler output; not original source. Address 0x00aa9580 */

void FUN_00aa9580(void)

{
  int in_ECX;
  uint uVar1;
  int *piVar2;
  undefined4 *extraout_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_20;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = 0x1367df5a;
  *(undefined4 *)(in_ECX + 0x80c) = 0;
  iVar3 = -0x6a26ffa7;
  *(undefined4 *)(in_ECX + 0x808) = 0;
  iVar6 = -0x3ce9c1b5;
  *(undefined4 *)(in_ECX + 0x804) = 0;
  uVar9 = 0xf421ad8;
  uVar5 = 0xd92a4a78;
  local_14 = 0xa51a3c49;
  local_8 = 0xc4efea1b;
  local_10 = 0x30609119;
  local_18 = 0x20;
  piVar2 = (int *)(in_ECX + 8);
  do {
    uVar7 = iVar6 + piVar2[1];
    uVar1 = local_c + piVar2[-1] ^ (iVar3 + *piVar2) * 0x800;
    iVar6 = uVar9 + piVar2[2] + uVar1;
    uVar4 = iVar3 + *piVar2 + uVar7 ^ uVar7 >> 2;
    uVar5 = uVar5 + piVar2[3] + uVar4;
    uVar8 = uVar7 + iVar6 ^ iVar6 * 0x100;
    iVar3 = local_14 + piVar2[4] + uVar8;
    uVar9 = iVar6 + uVar5 ^ uVar5 >> 0x10;
    uVar7 = local_8 + piVar2[5] + uVar9;
    uVar5 = uVar5 + iVar3 ^ iVar3 * 0x400;
    iVar6 = local_10 + piVar2[6] + uVar5;
    local_14 = iVar3 + uVar7 ^ uVar7 >> 4;
    uVar1 = uVar1 + local_14;
    local_8 = uVar7 + iVar6 ^ iVar6 * 0x100;
    iVar3 = uVar4 + local_8;
    local_10 = iVar6 + uVar1 ^ uVar1 >> 9;
    piVar2[0x100] = iVar3;
    iVar6 = uVar8 + local_10;
    local_c = uVar1 + iVar3;
    local_18 = local_18 + -1;
    piVar2[0x102] = uVar9;
    piVar2[0x105] = local_8;
    piVar2[0xff] = local_c;
    piVar2[0x106] = local_10;
    piVar2[0x101] = iVar6;
    piVar2[0x103] = uVar5;
    piVar2[0x104] = local_14;
    piVar2 = piVar2 + 8;
  } while (local_18 != 0);
  piVar2 = (int *)(in_ECX + 0x408);
  local_20 = 0x20;
  do {
    uVar4 = iVar6 + piVar2[1];
    uVar1 = piVar2[-1] + local_c ^ (iVar3 + *piVar2) * 0x800;
    iVar6 = uVar9 + piVar2[2] + uVar1;
    uVar7 = iVar3 + *piVar2 + uVar4 ^ uVar4 >> 2;
    uVar5 = uVar5 + piVar2[3] + uVar7;
    uVar4 = uVar4 + iVar6 ^ iVar6 * 0x100;
    iVar3 = local_14 + piVar2[4] + uVar4;
    uVar9 = iVar6 + uVar5 ^ uVar5 >> 0x10;
    local_8 = local_8 + piVar2[5] + uVar9;
    uVar5 = uVar5 + iVar3 ^ iVar3 * 0x400;
    iVar6 = local_10 + piVar2[6] + uVar5;
    local_14 = iVar3 + local_8 ^ local_8 >> 4;
    uVar1 = uVar1 + local_14;
    local_8 = local_8 + iVar6 ^ iVar6 * 0x100;
    iVar3 = uVar7 + local_8;
    local_c = uVar1 + iVar3;
    local_10 = iVar6 + uVar1 ^ uVar1 >> 9;
    iVar6 = uVar4 + local_10;
    piVar2[4] = local_14;
    piVar2[-1] = local_c;
    *piVar2 = iVar3;
    piVar2[1] = iVar6;
    piVar2[2] = uVar9;
    piVar2[3] = uVar5;
    piVar2[5] = local_8;
    piVar2[6] = local_10;
    piVar2 = piVar2 + 8;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  FUN_00aa94a0();
  *extraout_ECX = 0;
  return;
}

