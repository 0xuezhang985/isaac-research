/* Static decompiler output; not original source. Address 0x009c3ab0 */

void FUN_009c3ab0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  undefined8 uVar5;
  
  if (*param_1 != -1) {
    piVar1 = in_ECX + 2;
    (**(code **)(*piVar1 + 0xc))(0xffffffff);
    piVar4 = (int *)0x0;
    piVar2 = (int *)*in_ECX;
    piVar3 = (int *)*piVar2;
    if (piVar3 != piVar2) {
      while (piVar4 = (int *)piVar3[2], *piVar4 != *param_1) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == piVar2) {
          (**(code **)(*piVar1 + 0x10))();
          return;
        }
      }
    }
    (**(code **)(*piVar1 + 0x10))();
    if ((piVar4 != (int *)0x0) && (piVar4[1] < 3)) {
      uVar5 = FUN_009c07f0();
      if (((int)((ulonglong)uVar5 >> 0x20) == 0) && ((uint)uVar5 < (uint)piVar4[0x15])) {
        piVar4[6] = *param_2;
        return;
      }
      piVar4[6] = -0x1010102;
      if ((code *)piVar4[0x28] != (code *)0x0) {
        (*(code *)piVar4[0x28])(param_2,piVar4[0x29]);
      }
      FUN_009c1260(3);
    }
  }
  return;
}

