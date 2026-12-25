/* Static decompiler output; not original source. Address 0x006ee3f0 */

undefined1 FUN_006ee3f0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  if ((((*(char *)(in_ECX + 0x173) == '\0') && (iVar1 = *(int *)(in_ECX + 0x2c), iVar1 != 100)) &&
      (iVar1 != 0x15e)) && ((iVar1 != 300 || (*(int *)(in_ECX + 0x30) != 0x21)))) {
    cVar2 = FUN_006ee200();
    if (cVar2 != '\0') {
      cVar2 = FUN_006ee340();
      if ((cVar2 == '\0') || (*(int *)(in_ECX + 0x30) != 0)) {
        return 1;
      }
    }
  }
  return 0;
}

