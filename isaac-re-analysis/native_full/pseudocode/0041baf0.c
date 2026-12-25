/* Static decompiler output; not original source. Address 0x0041baf0 */

void FUN_0041baf0(void)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar1 = *(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18);
  iVar3 = iVar1 >> 0x1f;
  if (iVar1 / 0xa4 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar3 + 0xa0 + *(int *)(in_ECX + 0x18)) = 0;
      iVar3 = iVar3 + 0xa4;
    } while (uVar2 < (uint)((*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18)) / 0xa4));
  }
  return;
}

