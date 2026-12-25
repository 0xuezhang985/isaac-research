/* Static decompiler output; not original source. Address 0x009c3990 */

undefined1 FUN_009c3990(void)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 uVar3;
  
  uVar3 = 0;
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  piVar1 = (int *)*in_ECX;
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while ((*(byte *)(piVar2[2] + 0x24) & 4) == 0) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) {
        (**(code **)(in_ECX[2] + 0x10))();
        return 0;
      }
    }
    uVar3 = 1;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return uVar3;
}

