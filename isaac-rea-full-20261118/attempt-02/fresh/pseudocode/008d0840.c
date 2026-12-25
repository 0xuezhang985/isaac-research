/* Static decompiler output; not original source. Address 0x008d0840 */

void FUN_008d0840(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) != 0) &&
     ((5 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 5 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))))
     ) {
    iVar1 = *(int *)(in_ECX + 0x48);
    iVar2 = *(int *)(iVar1 + 0x4c);
    if ((iVar1 == 0) || ((iVar2 < 0 || (*(int *)(iVar1 + 0x1c) <= iVar2)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar2 * 4) = 0;
    FUN_00408b90(iVar2);
  }
  if (*(int *)(in_ECX + 0x48) != 0) {
    if ((*(int *)(*(int *)(in_ECX + 0x44) + 0x80) < 0xc) &&
       (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(*(int *)(in_ECX + 0x44) + 0x80) < 0xc
       )) {
      return;
    }
    iVar1 = *(int *)(in_ECX + 0x48);
    iVar2 = *(int *)(iVar1 + 100);
    if (((iVar1 == 0) || (iVar2 < 0)) || (*(int *)(iVar1 + 0x1c) <= iVar2)) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar2 * 4) = 0;
    FUN_00408b90(iVar2);
  }
  return;
}

