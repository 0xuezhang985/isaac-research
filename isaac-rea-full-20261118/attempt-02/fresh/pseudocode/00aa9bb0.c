/* Static decompiler output; not original source. Address 0x00aa9bb0 */

void FUN_00aa9bb0(void)

{
  void *_Memory;
  void *pvVar1;
  void *_Memory_00;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX != (int *)0x0) {
    _Memory_00 = (void *)*in_ECX;
    if (_Memory_00 != (void *)0x0) {
      iVar2 = 0;
      pvVar1 = _Memory_00;
      if (0 < in_ECX[2]) {
        do {
          _Memory = *(void **)((int)pvVar1 + iVar2 * 4);
          if (_Memory != (void *)0x0) {
            free(_Memory);
            pvVar1 = (void *)*in_ECX;
            _Memory_00 = pvVar1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_ECX[2]);
      }
      free(_Memory_00);
    }
    if ((void *)in_ECX[1] != (void *)0x0) {
      free((void *)in_ECX[1]);
    }
    if ((void *)in_ECX[3] != (void *)0x0) {
      free((void *)in_ECX[3]);
    }
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
  }
  return;
}

