/* Static decompiler output; not original source. Address 0x0090abf0 */

int FUN_0090abf0(int *param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_10;
  int iStack_c;
  
  piVar3 = (int *)*in_ECX;
  uVar2 = in_ECX[1] - (int)piVar3 >> 2;
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = *(int *)(*piVar3 + 0x374);
      if (iVar1 == 0) {
        iStack_c = 0;
        local_10 = 0;
      }
      else {
        local_10 = *(int *)(iVar1 + 8);
        iStack_c = *(int *)(iVar1 + 0xc);
      }
      if ((local_10 == *param_1) && (iStack_c == param_1[1])) {
        return *piVar3;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < uVar2);
  }
  return 0;
}

