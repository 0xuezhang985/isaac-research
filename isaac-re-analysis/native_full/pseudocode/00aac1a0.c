/* Static decompiler output; not original source. Address 0x00aac1a0 */

int FUN_00aac1a0(void)

{
  int iVar1;
  void *pvVar2;
  int *in_ECX;
  int iVar3;
  int in_EDX;
  size_t _Size;
  
  iVar1 = in_ECX[1];
  if (iVar1 < 0) {
    return 0;
  }
  iVar3 = in_ECX[3];
  if (iVar3 != 0) {
    in_ECX[2] = in_ECX[2] - iVar3;
    if (0 < in_ECX[2]) {
      memmove((void *)*in_ECX,(void *)(*in_ECX + iVar3),in_ECX[2]);
      iVar1 = in_ECX[1];
    }
    in_ECX[3] = 0;
  }
  iVar3 = in_ECX[2];
  if (iVar1 - iVar3 < in_EDX) {
    _Size = in_EDX + 0x1000 + iVar3;
    if ((void *)*in_ECX == (void *)0x0) {
      pvVar2 = malloc(_Size);
    }
    else {
      pvVar2 = realloc((void *)*in_ECX,_Size);
    }
    if (pvVar2 == (void *)0x0) {
      if ((void *)*in_ECX != (void *)0x0) {
        free((void *)*in_ECX);
      }
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
      in_ECX[3] = 0;
      in_ECX[4] = 0;
      in_ECX[5] = 0;
      in_ECX[6] = 0;
      return 0;
    }
    iVar3 = in_ECX[2];
    *in_ECX = (int)pvVar2;
    in_ECX[1] = _Size;
  }
  return *in_ECX + iVar3;
}

