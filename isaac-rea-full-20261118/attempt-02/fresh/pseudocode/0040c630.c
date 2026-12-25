/* Static decompiler output; not original source. Address 0x0040c630 */

undefined4 FUN_0040c630(void)

{
  short sVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if (((short)in_ECX[1] != 0) &&
     (sVar1 = (short)in_ECX[1] + -1, *(short *)(in_ECX + 1) = sVar1, sVar1 == 0)) {
    (**(code **)(in_ECX[2] + 0x10))();
    if ((int *)in_ECX[5] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[5] + 0x34))(1);
      in_ECX[5] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0040c679. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*in_ECX + 0x14))();
    return uVar2;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return 1;
}

