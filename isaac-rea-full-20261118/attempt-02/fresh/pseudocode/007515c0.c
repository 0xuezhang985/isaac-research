/* Static decompiler output; not original source. Address 0x007515c0 */

void FUN_007515c0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1830c) != 2) {
    iVar1 = FUN_00740bc0(0x50,2);
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_00751650();
    }
    iVar1 = DAT_00c71678;
    *(undefined4 *)(in_ECX + 0x18900) = *(undefined4 *)(in_ECX + 0x18304);
    *(undefined4 *)(in_ECX + 0x18908) = *(undefined4 *)(in_ECX + 0x18308);
    *(undefined1 *)(in_ECX + 0x18904) = *(undefined1 *)(in_ECX + 0x1830c);
    *(undefined1 *)(in_ECX + 0x1890c) = *(undefined1 *)(in_ECX + 0x18310);
    *(undefined4 *)(in_ECX + 0x188fc) = *(undefined4 *)(in_ECX + 0x18318);
    *(undefined4 *)(iVar1 + 0x18318) = 0xffffffff;
    FUN_006fd7c0(0x50,0xffffffff,0x14,0,2);
  }
  return;
}

