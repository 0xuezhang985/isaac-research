/* Static decompiler output; not original source. Address 0x0040c6b0 */

undefined4 FUN_0040c6b0(void)

{
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if ((short)in_ECX[1] == 0) {
    (**(code **)(in_ECX[2] + 0x10))();
    return 0;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  (**(code **)(*in_ECX + 8))();
  return 1;
}

