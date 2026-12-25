/* Static decompiler output; not original source. Address 0x00a83250 */

void FUN_00a83250(void)

{
  if (DAT_00c74bbc != 0) {
    (*DAT_00c74c20)(DAT_00c74bbc);
    DAT_00c74bbc = 0;
  }
  if (DAT_00c74c08 != (HMODULE)0x0) {
    FreeLibrary(DAT_00c74c08);
    DAT_00c74c08 = (HMODULE)0x0;
  }
  return;
}

