/* Static decompiler output; not original source. Address 0x007b9aa0 */

void FUN_007b9aa0(void)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(DAT_00c71678 + 0x1b83c) == 0) && (0 < *(int *)(in_ECX + 0x189c))) &&
     (iVar1 = *(int *)(in_ECX + 0x189c) + -1, *(int *)(in_ECX + 0x189c) = iVar1, iVar1 == 0)) {
    *(undefined1 *)(in_ECX + 0x410) = 1;
    *(undefined4 *)(in_ECX + 0x188) = 4;
    *(undefined4 *)(in_ECX + 0x189c) = 0;
    FUN_00956780();
    FUN_0092dc30(0xd6,0x3f800000,2,0,0x3f800000,0);
    FUN_007abe20("TeleportDown");
    *(undefined1 *)(in_ECX + 0x171) = 1;
  }
  return;
}

