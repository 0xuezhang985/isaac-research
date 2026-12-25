/* Static decompiler output; not original source. Address 0x00907c10 */

uint FUN_00907c10(int param_1,uint param_2)

{
  int iVar1;
  uint in_EAX;
  int *in_ECX;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  uint uStack_8;
  
  piVar2 = (int *)*in_ECX;
  uVar3 = 0;
  uVar4 = in_ECX[1] - (int)piVar2 >> 2;
  if (uVar4 != 0) {
    do {
      iVar1 = *(int *)(*piVar2 + 0x374);
      if (iVar1 == 0) {
        uStack_8 = 0;
        local_c = 0;
      }
      else {
        local_c = *(int *)(iVar1 + 8);
        uStack_8 = *(uint *)(iVar1 + 0xc);
      }
      if ((local_c == param_1) && (uStack_8 == param_2)) {
        return CONCAT31((int3)(uStack_8 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
      in_EAX = uStack_8;
    } while (uVar3 < uVar4);
  }
  return in_EAX & 0xffffff00;
}

