/* Static decompiler output; not original source. Address 0x00a526d0 */

void FUN_00a526d0(void)

{
  int in_ECX;
  
  if (*(FILE **)(in_ECX + 0xc) != (FILE *)0x0) {
    fclose(*(FILE **)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}

