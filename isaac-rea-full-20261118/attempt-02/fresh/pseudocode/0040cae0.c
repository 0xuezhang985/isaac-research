/* Static decompiler output; not original source. Address 0x0040cae0 */

uint FUN_0040cae0(byte *param_1,uint param_2)

{
  uint uVar1;
  uint in_EAX;
  byte *in_ECX;
  uint in_EDX;
  bool bVar2;
  
  if (in_EDX != param_2) goto LAB_0040cb46;
  while (uVar1 = in_EDX - 4, 3 < in_EDX) {
    if (*(int *)in_ECX != *(int *)param_1) goto LAB_0040cb07;
    in_ECX = in_ECX + 4;
    param_1 = param_1 + 4;
    in_EDX = uVar1;
  }
  if (uVar1 == 0xfffffffc) {
LAB_0040cb3b:
    in_EAX = 0;
  }
  else {
LAB_0040cb07:
    bVar2 = *in_ECX < *param_1;
    if ((*in_ECX == *param_1) &&
       ((uVar1 == 0xfffffffd ||
        ((bVar2 = in_ECX[1] < param_1[1], in_ECX[1] == param_1[1] &&
         ((uVar1 == 0xfffffffe ||
          ((bVar2 = in_ECX[2] < param_1[2], in_ECX[2] == param_1[2] &&
           ((uVar1 == 0xffffffff || (bVar2 = in_ECX[3] < param_1[3], in_ECX[3] == param_1[3]))))))))
        )))) goto LAB_0040cb3b;
    in_EAX = -(uint)bVar2 | 1;
  }
  if (in_EAX == 0) {
    return 1;
  }
LAB_0040cb46:
  return in_EAX & 0xffffff00;
}

