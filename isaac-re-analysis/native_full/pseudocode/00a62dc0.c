/* Static decompiler output; not original source. Address 0x00a62dc0 */

char * FUN_00a62dc0(void)

{
  char cVar1;
  char *_Dest;
  char *pcVar2;
  char *in_ECX;
  
  pcVar2 = in_ECX;
  if (in_ECX != (char *)0x0) {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar2 = in_ECX;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    strncpy(_Dest,in_ECX,(size_t)(pcVar2 + (1 - (int)(in_ECX + 1))));
    return _Dest;
  }
  return (char *)0x0;
}

