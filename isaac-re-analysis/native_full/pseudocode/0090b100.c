/* Static decompiler output; not original source. Address 0x0090b100 */

undefined4 FUN_0090b100(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)*in_ECX;
  uVar4 = 0;
  uVar3 = in_ECX[1] - (int)piVar1 >> 2;
  if (uVar3 != 0) {
    do {
      if (*(int *)(*piVar1 + 0xc) == param_1) {
        uVar2 = (**(code **)(*(int *)(*piVar1 + 0x370) + 0x14))();
        return uVar2;
      }
      uVar4 = uVar4 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar4 < uVar3);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

