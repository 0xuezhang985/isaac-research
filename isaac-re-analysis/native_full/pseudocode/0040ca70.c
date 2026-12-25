/* Static decompiler output; not original source. Address 0x0040ca70 */

uint FUN_0040ca70(uint param_1)

{
  uint uVar1;
  byte *in_ECX;
  byte *in_EDX;
  bool bVar2;
  
  while (uVar1 = param_1 - 4, 3 < param_1) {
    if (*(int *)in_ECX != *(int *)in_EDX) goto LAB_0040ca96;
    in_ECX = in_ECX + 4;
    in_EDX = in_EDX + 4;
    param_1 = uVar1;
  }
  if (uVar1 != 0xfffffffc) {
LAB_0040ca96:
    bVar2 = *in_ECX < *in_EDX;
    if ((*in_ECX != *in_EDX) ||
       ((uVar1 != 0xfffffffd &&
        ((bVar2 = in_ECX[1] < in_EDX[1], in_ECX[1] != in_EDX[1] ||
         ((uVar1 != 0xfffffffe &&
          ((bVar2 = in_ECX[2] < in_EDX[2], in_ECX[2] != in_EDX[2] ||
           ((uVar1 != 0xffffffff && (bVar2 = in_ECX[3] < in_EDX[3], in_ECX[3] != in_EDX[3]))))))))))
       )) {
      return -(uint)bVar2 | 1;
    }
  }
  return 0;
}

