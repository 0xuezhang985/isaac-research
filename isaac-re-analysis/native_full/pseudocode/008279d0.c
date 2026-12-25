/* Static decompiler output; not original source. Address 0x008279d0 */

undefined4 FUN_008279d0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  
  iVar1 = *DAT_00c71678;
  if ((DAT_00c71678[1] != 4) && (DAT_00c71678[1] != 5)) {
    return 0;
  }
  if (iVar1 == 2) {
LAB_00827a28:
    bVar4 = true;
  }
  else {
    if (iVar1 == 1) {
      uVar8 = DAT_00c71678[0x9954];
      uVar2 = DAT_00c71678[3];
      uVar6 = FUN_006f9400();
      uVar7 = FUN_006f95a0();
      if ((~uVar7 & (uVar6 | uVar8 | uVar2) & 2) != 0) goto LAB_00827a28;
    }
    bVar4 = false;
  }
  if (iVar1 == 4) {
LAB_00827a59:
    bVar5 = true;
  }
  else {
    if (iVar1 == 3) {
      uVar8 = DAT_00c71678[0x9954];
      uVar2 = DAT_00c71678[3];
      uVar6 = FUN_006f9400();
      uVar7 = FUN_006f95a0();
      if ((~uVar7 & (uVar6 | uVar8 | uVar2) & 2) != 0) goto LAB_00827a59;
    }
    bVar5 = false;
  }
  if (bVar4) {
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x10);
    if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) == 0x22)) {
      uVar8 = 0;
      do {
        if ((*(uint *)(iVar1 + 0x3c + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) != 0) {
          if (uVar8 == 0xffffffff) {
            return 0;
          }
          if (*(int *)(in_ECX + 0x724 + uVar8 * 4) != 0) {
            return 0;
          }
          FUN_007eea90(uVar8);
          *(undefined4 *)(*(int *)(in_ECX + 0x724 + uVar8 * 4) + 0x394) = 0xffffff9c;
          goto LAB_00827ace;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < 8);
    }
  }
  else if (((bVar5) && (iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x10), *(int *)(iVar1 + 8) == 1)) &&
          ((*(undefined1 **)(iVar1 + 0x10) == (undefined1 *)0xa ||
           (*(undefined1 **)(iVar1 + 0x10) == &DAT_0000000b)))) {
    uVar8 = 0;
    while ((*(uint *)(iVar1 + 0x3c + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) == 0) {
      uVar8 = uVar8 + 1;
      if (7 < (int)uVar8) {
        return 0;
      }
    }
    if ((uVar8 != 0xffffffff) && (*(int *)(in_ECX + 0x724 + uVar8 * 4) == 0)) {
      FUN_007eea90(uVar8);
      *(undefined4 *)(*(int *)(in_ECX + 0x724 + uVar8 * 4) + 0x394) = 0xffffff9b;
LAB_00827ace:
      uVar3 = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8);
      FUN_00710fa0(uVar3,uVar3);
      return 1;
    }
  }
  return 0;
}

