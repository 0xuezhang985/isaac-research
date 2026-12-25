/* Static decompiler output; not original source. Address 0x007c3620 */

void FUN_007c3620(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x13c0);
  if (-1 < iVar1) {
    if (((iVar1 < (*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148) &&
        (iVar1 = iVar1 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678), iVar1 != 0)) &&
       (iVar1 = *(int *)(iVar1 + 0xac), iVar1 != -1)) {
      if ((-1 < iVar1) &&
         (iVar1 < *(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2)) {
        FUN_0075d850(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + iVar1 * 4));
        return;
      }
      FUN_0075d850(0);
    }
  }
  return;
}

