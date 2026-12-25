/* Static decompiler output; not original source. Address 0x00ae2ad0 */

void FUN_00ae2ad0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    free(*(void **)(param_1 + iVar1 * 4));
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x50);
  return;
}

