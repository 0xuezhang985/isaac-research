/* Static decompiler output; not original source. Address 0x006d8e10 */

undefined1 FUN_006d8e10(void)

{
  char cVar1;
  int in_ECX;
  
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (*(int *)(in_ECX + 0xf1c) != -1)) {
    cVar1 = FUN_0090b100(*(int *)(in_ECX + 0xf1c));
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

