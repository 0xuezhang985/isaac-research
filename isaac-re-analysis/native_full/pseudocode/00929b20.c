/* Static decompiler output; not original source. Address 0x00929b20 */

undefined4 FUN_00929b20(void)

{
  int in_ECX;
  int in_EDX;
  
  if ((in_EDX < 0x29) && (&DAT_00c35ed0 + in_EDX * 0x90 != (undefined *)0x0)) {
    return *(undefined4 *)(&DAT_00c35ed0 + in_EDX * 0x90 + in_ECX * 8);
  }
  return 0;
}

