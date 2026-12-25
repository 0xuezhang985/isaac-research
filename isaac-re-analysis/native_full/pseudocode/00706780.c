/* Static decompiler output; not original source. Address 0x00706780 */

char * FUN_00706780(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  char *pcVar3;
  char cVar4;
  
  iVar1 = *(int *)(in_ECX + 0x676ac);
  if (iVar1 < 0) {
    return (char *)0x0;
  }
  pcVar3 = (char *)(in_ECX + iVar1 * -0x20660 + 0x4704c);
  cVar4 = *pcVar3;
  if (cVar4 == '\0') {
    pcVar3 = (char *)(in_ECX + 0x269ec + iVar1 * 0x20660);
    cVar4 = *pcVar3;
  }
  pcVar2 = (char *)0x0;
  if (cVar4 != '\0') {
    pcVar2 = pcVar3;
  }
  return pcVar2;
}

