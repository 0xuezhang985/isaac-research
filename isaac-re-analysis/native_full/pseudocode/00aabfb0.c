/* Static decompiler output; not original source. Address 0x00aabfb0 */

undefined4 FUN_00aabfb0(void)

{
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *in_ECX;
  int in_EDX;
  size_t _NewSize;
  
  iVar2 = in_ECX[1];
  if ((int)in_ECX[2] < iVar2 - in_EDX) {
    return 0;
  }
  if (iVar2 <= 0x7fffffff - in_EDX) {
    sVar1 = iVar2 + in_EDX;
    _NewSize = sVar1 + 0x400;
    if (0x7ffffbfe < (int)sVar1) {
      _NewSize = sVar1;
    }
    pvVar3 = realloc((void *)*in_ECX,_NewSize);
    if (pvVar3 != (void *)0x0) {
      in_ECX[1] = _NewSize;
      *in_ECX = pvVar3;
      return 0;
    }
  }
  if ((void *)*in_ECX != (void *)0x0) {
    free((void *)*in_ECX);
  }
  if ((void *)in_ECX[4] != (void *)0x0) {
    free((void *)in_ECX[4]);
  }
  if ((void *)in_ECX[5] != (void *)0x0) {
    free((void *)in_ECX[5]);
  }
  memset(in_ECX,0,0x168);
  return 0xffffffff;
}

