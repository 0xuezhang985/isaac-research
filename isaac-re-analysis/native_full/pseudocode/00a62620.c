/* Static decompiler output; not original source. Address 0x00a62620 */

undefined4 FUN_00a62620(void)

{
  char cVar1;
  char *pcVar2;
  char *in_ECX;
  char *in_EDX;
  char *pcVar3;
  
  pcVar3 = in_EDX;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar2 = strstr(in_ECX,in_EDX);
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      return 0;
    }
    cVar1 = pcVar2[(int)pcVar3 - (int)(in_EDX + 1)];
    if ((cVar1 == ' ') || (cVar1 == '\0')) break;
    pcVar2 = strstr(pcVar2 + ((int)pcVar3 - (int)(in_EDX + 1)),in_EDX);
  }
  return 1;
}

