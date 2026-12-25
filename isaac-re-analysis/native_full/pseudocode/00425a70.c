/* Static decompiler output; not original source. Address 0x00425a70 */

int FUN_00425a70(int param_1,int param_2)

{
  uint uVar1;
  uint3 uVar2;
  int *in_ECX;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)*in_ECX;
  uVar1 = (in_ECX[1] - (int)piVar3) / 0x68;
  uVar4 = 0;
  uVar2 = (uint3)(uVar1 >> 8);
  if (uVar1 != 0) {
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        return CONCAT31(uVar2,1);
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0x1a;
    } while (uVar4 < uVar1);
  }
  return (uint)uVar2 << 8;
}

