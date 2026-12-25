/* Static decompiler output; not original source. Address 0x0040c5c0 */

undefined4 FUN_0040c5c0(void)

{
  short sVar1;
  undefined4 *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if ((*(short *)((int)in_ECX + 6) != 0) &&
     (sVar1 = *(short *)((int)in_ECX + 6) + -1, *(short *)((int)in_ECX + 6) = sVar1, sVar1 == 0)) {
    (**(code **)(in_ECX[2] + 0x10))();
    (**(code **)*in_ECX)(1);
    return 0;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return 1;
}

