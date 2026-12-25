/* Static decompiler output; not original source. Address 0x00a6bb40 */

undefined4 FUN_00a6bb40(void)

{
  char cVar1;
  char *pcVar2;
  char *in_ECX;
  char *pcVar3;
  char *in_EDX;
  
  pcVar2 = strstr(in_EDX,in_ECX);
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      return 0;
    }
    pcVar3 = in_ECX;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = pcVar2 + ((int)pcVar3 - (int)(in_ECX + 1));
    if (((pcVar2 == in_EDX) || (pcVar2[-1] == ' ')) && ((*pcVar3 == ' ' || (*pcVar3 == '\0'))))
    break;
    pcVar2 = strstr(pcVar3,in_ECX);
    in_EDX = pcVar3;
  }
  return 1;
}

