/* Static decompiler output; not original source. Address 0x005d2420 */

void FUN_005d2420(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int in_ECX;
  
  bVar4 = false;
  bVar5 = false;
  uVar6 = 0;
  uVar1 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (uVar1 != 0) {
    bVar5 = false;
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c) + uVar6 * 4);
      if ((*(int *)(iVar2 + 0x28) == 1000) && (iVar2 != in_ECX)) {
        if (*(int *)(iVar2 + 0x2c) == 0x3c) {
          bVar4 = true;
        }
        else if (*(int *)(iVar2 + 0x2c) == 0xa1) {
          bVar5 = true;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    if (bVar4) goto LAB_005d24ab;
  }
  FUN_0092e230(0x345);
LAB_005d24ab:
  if (!bVar5) {
    FUN_0092e230(0x34e);
  }
  *(undefined1 *)(in_ECX + 0x172) = 0;
  if (*(char *)(in_ECX + 0x173) == '\0') {
    *(undefined1 *)(in_ECX + 0x173) = 1;
  }
  FUN_00866060(in_ECX);
  puVar3 = *(undefined4 **)(in_ECX + 0x408);
  if (puVar3 != (undefined4 *)0x0) {
    luaL_unref(*puVar3,0xfff0b9d8,puVar3[1]);
    FUN_00aef15c(puVar3,8);
    *(undefined4 *)(in_ECX + 0x408) = 0;
  }
  return;
}

