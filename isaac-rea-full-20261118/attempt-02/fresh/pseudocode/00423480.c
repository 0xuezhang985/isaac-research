/* Static decompiler output; not original source. Address 0x00423480 */

uint FUN_00423480(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte *in_ECX;
  uint in_EDX;
  bool bVar3;
  
  uVar2 = in_EDX;
  if (param_2 < in_EDX) {
    uVar2 = param_2;
  }
  while (uVar1 = uVar2 - 4, 3 < uVar2) {
    if (*(int *)in_ECX != *(int *)param_1) goto LAB_004234ae;
    in_ECX = in_ECX + 4;
    param_1 = param_1 + 4;
    uVar2 = uVar1;
  }
  if (uVar1 != 0xfffffffc) {
LAB_004234ae:
    bVar3 = *in_ECX < *param_1;
    if ((*in_ECX != *param_1) ||
       ((uVar1 != 0xfffffffd &&
        ((bVar3 = in_ECX[1] < param_1[1], in_ECX[1] != param_1[1] ||
         ((uVar1 != 0xfffffffe &&
          ((bVar3 = in_ECX[2] < param_1[2], in_ECX[2] != param_1[2] ||
           ((uVar1 != 0xffffffff && (bVar3 = in_ECX[3] < param_1[3], in_ECX[3] != param_1[3]))))))))
        )))) {
      uVar2 = -(uint)bVar3 | 1;
      goto LAB_004234e4;
    }
  }
  uVar2 = 0;
LAB_004234e4:
  if (uVar2 == 0) {
    if (in_EDX < param_2) {
      return 0xffffffff;
    }
    uVar2 = (uint)(param_2 < in_EDX);
  }
  return uVar2;
}

