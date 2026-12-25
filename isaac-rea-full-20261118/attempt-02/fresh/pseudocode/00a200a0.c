/* Static decompiler output; not original source. Address 0x00a200a0 */

int FUN_00a200a0(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x14);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  iVar4 = 0;
  uVar2 = 0;
  if (DAT_00c799f4 != 0) {
    if (7 < DAT_00c799f4) {
      uVar13 = 0;
      uVar14 = 0;
      uVar15 = 0;
      uVar16 = 0;
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      iVar4 = *(int *)(in_ECX + 0x20);
      iVar3 = 0x10;
      do {
        uVar2 = uVar2 + 8;
        uVar5 = -(uint)(*(int *)(iVar3 + -0x10 + iVar4) == 0);
        uVar6 = -(uint)(*(int *)(iVar3 + -8 + iVar4) == 0);
        uVar7 = -(uint)(*(int *)(iVar3 + iVar4) == 0);
        uVar8 = -(uint)(*(int *)(iVar3 + 8 + iVar4) == 0);
        uVar13 = uVar13 + 1 & ~uVar5 | uVar5 & uVar13;
        uVar14 = uVar14 + 1 & ~uVar6 | uVar6 & uVar14;
        uVar15 = uVar15 + 1 & ~uVar7 | uVar7 & uVar15;
        uVar16 = uVar16 + 1 & ~uVar8 | uVar8 & uVar16;
        uVar5 = -(uint)(*(int *)(iVar3 + 0x10 + iVar4) == 0);
        uVar6 = -(uint)(*(int *)(iVar3 + 0x18 + iVar4) == 0);
        uVar7 = -(uint)(*(int *)(iVar3 + 0x20 + iVar4) == 0);
        uVar8 = -(uint)(*(int *)(iVar3 + 0x28 + iVar4) == 0);
        uVar9 = uVar9 + 1 & ~uVar5 | uVar5 & uVar9;
        uVar10 = uVar10 + 1 & ~uVar6 | uVar6 & uVar10;
        uVar11 = uVar11 + 1 & ~uVar7 | uVar7 & uVar11;
        uVar12 = uVar12 + 1 & ~uVar8 | uVar8 & uVar12;
        iVar3 = iVar3 + 0x40;
      } while (uVar2 < (DAT_00c799f4 & 0xfffffff8));
      iVar4 = uVar9 + uVar13 + uVar11 + uVar15 + uVar10 + uVar14 + uVar12 + uVar16;
    }
    if (uVar2 < DAT_00c799f4) {
      iVar3 = iVar4;
      do {
        iVar4 = iVar3 + 1;
        if (*(int *)(*(int *)(in_ECX + 0x20) + uVar2 * 8) == 0) {
          iVar4 = iVar3;
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar4;
      } while (uVar2 < DAT_00c799f4);
    }
  }
  local_8 = 0;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return iVar4;
}

