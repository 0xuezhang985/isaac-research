/* Static decompiler output; not original source. Address 0x009c3890 */

void FUN_009c3890(int param_1)

{
  int *in_ECX;
  int *unaff_EBX;
  int *piVar1;
  int *piVar2;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  piVar2 = *(int **)*in_ECX;
  piVar1 = in_ECX + 2;
  if (piVar2 != (int *)*in_ECX) {
    do {
      if (*(int *)(piVar2[2] + 0x3c) == param_1) {
        FUN_009c0c30();
      }
      piVar2 = (int *)*piVar2;
      piVar1 = unaff_EBX;
    } while (piVar2 != (int *)*in_ECX);
  }
  (**(code **)(*piVar1 + 0x10))();
  return;
}

