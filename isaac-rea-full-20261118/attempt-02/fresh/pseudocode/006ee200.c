/* Static decompiler output; not original source. Address 0x006ee200 */

undefined1 FUN_006ee200(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x173) == '\0') {
    iVar1 = *(int *)(in_ECX + 0x30);
    cVar2 = FUN_006ee240();
    if (cVar2 != '\0') {
      cVar2 = FUN_006ee340();
      if ((cVar2 == '\0') || (iVar1 != 0)) {
        return 1;
      }
    }
  }
  return 0;
}

