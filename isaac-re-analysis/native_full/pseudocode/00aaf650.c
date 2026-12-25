/* Static decompiler output; not original source. Address 0x00aaf650 */

void FUN_00aaf650(void)

{
  undefined1 uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x16b4) < 9) {
    if (*(int *)(in_ECX + 0x16b4) < 1) goto LAB_00aaf696;
    iVar3 = *(int *)(in_ECX + 8);
    iVar2 = *(int *)(in_ECX + 0x14);
    uVar1 = *(undefined1 *)(in_ECX + 0x16b0);
  }
  else {
    *(undefined1 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) =
         *(undefined1 *)(in_ECX + 0x16b0);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    iVar3 = *(int *)(in_ECX + 0x14);
    iVar2 = *(int *)(in_ECX + 8);
    uVar1 = *(undefined1 *)(in_ECX + 0x16b1);
  }
  *(undefined1 *)(iVar3 + iVar2) = uVar1;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
LAB_00aaf696:
  *(undefined2 *)(in_ECX + 0x16b0) = 0;
  *(undefined4 *)(in_ECX + 0x16b4) = 0;
  return;
}

