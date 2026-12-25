/* Static decompiler output; not original source. Address 0x00a15b90 */

void FUN_00a15b90(undefined4 *param_1)

{
  char cVar1;
  char *_Source;
  char *_Dest;
  char *pcVar2;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  _Source = (char *)*param_1;
  pcVar2 = _Source;
  if (_Source != (char *)0x0) {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar2 = _Source;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    strncpy(_Dest,_Source,(size_t)(pcVar2 + (1 - (int)(_Source + 1))));
    *in_ECX = _Dest;
  }
  in_ECX[1] = param_1[1];
  return;
}

