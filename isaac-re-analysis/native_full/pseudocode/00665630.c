/* Static decompiler output; not original source. Address 0x00665630 */

void FUN_00665630(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  cVar3 = FUN_0040a5d0("Prize",1);
  if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
    *(undefined1 *)(in_ECX + 0x8c) = 0;
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    if ((1 < *(int *)(*(int *)(in_ECX + 0x78) + 0x80)) ||
       (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 1 < *(int *)(*(int *)(in_ECX + 0x78) + 0x80)))
    {
      iVar1 = *(int *)(in_ECX + 0x7c);
      iVar2 = *(int *)(iVar1 + 0x3c);
      if ((iVar1 == 0) || ((iVar2 < 0 || (*(int *)(iVar1 + 0x1c) <= iVar2)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar2 * 4) = 0;
      FUN_00408b90(iVar2);
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      if ((*(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 3) &&
         (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 3
         )) {
        return;
      }
      iVar1 = *(int *)(in_ECX + 0x7c);
      iVar2 = *(int *)(iVar1 + 0x40);
      if (((iVar1 == 0) || (iVar2 < 0)) || (*(int *)(iVar1 + 0x1c) <= iVar2)) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar2 * 4) = 0;
      FUN_00408b90(iVar2);
    }
    return;
  }
  return;
}

