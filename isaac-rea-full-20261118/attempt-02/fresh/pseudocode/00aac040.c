/* Static decompiler output; not original source. Address 0x00aac040 */

undefined4 FUN_00aac040(void)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *in_ECX;
  int in_EDX;
  uint uVar4;
  
  iVar2 = in_ECX[6];
  if ((int)in_ECX[7] < iVar2 - in_EDX) {
    return 0;
  }
  if (iVar2 <= 0x7fffffff - in_EDX) {
    uVar1 = iVar2 + in_EDX;
    uVar4 = uVar1 + 0x20;
    if (0x7fffffde < (int)uVar1) {
      uVar4 = uVar1;
    }
    pvVar3 = realloc((void *)in_ECX[4],
                     -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar4 * 4));
    if (pvVar3 != (void *)0x0) {
      in_ECX[4] = pvVar3;
      pvVar3 = realloc((void *)in_ECX[5],
                       -(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar4 * 8));
      if (pvVar3 != (void *)0x0) {
        in_ECX[5] = pvVar3;
        in_ECX[6] = uVar4;
        return 0;
      }
      FUN_00aabf60();
      return 0xffffffff;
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

