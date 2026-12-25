/* Static decompiler output; not original source. Address 0x009c3940 */

undefined4 FUN_009c3940(int param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  puVar1 = *(undefined4 **)*in_ECX;
  while( true ) {
    if (puVar1 == (undefined4 *)*in_ECX) {
      (**(code **)(in_ECX[2] + 0x10))();
      return 0;
    }
    if (*(int *)puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return puVar1[2];
}

