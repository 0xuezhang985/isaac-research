/* Static decompiler output; not original source. Address 0x00a62e10 */

char * FUN_00a62e10(void)

{
  char *pcVar1;
  char cVar2;
  char *in_ECX;
  char *pcVar3;
  char *_Dest;
  
  pcVar3 = in_ECX;
  if (in_ECX == (char *)0x0) {
    _Dest = (char *)0x0;
  }
  else {
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar3 = in_ECX;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    strncpy(_Dest,in_ECX,(size_t)(pcVar3 + (1 - (int)(in_ECX + 1))));
  }
  cVar2 = *_Dest;
  pcVar3 = _Dest;
  while (cVar2 != '\0') {
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      *pcVar3 = cVar2 + ' ';
    }
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  return _Dest;
}

