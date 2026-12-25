/* Static decompiler output; not original source. Address 0x00684450 */

void FUN_00684450(void)

{
  char cVar1;
  char *pcVar2;
  char *in_ECX;
  
  cVar1 = *in_ECX;
  pcVar2 = in_ECX;
  while (cVar1 != '\0') {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  do {
    pcVar2 = pcVar2 + -1;
    if (pcVar2 < in_ECX) break;
    cVar1 = *pcVar2;
  } while ((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\f')) ||
          (((cVar1 == 'v' || (cVar1 == '\r')) || (cVar1 == '\n'))));
  pcVar2[1] = '\0';
  return;
}

