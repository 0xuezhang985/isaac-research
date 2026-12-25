/* Static decompiler output; not original source. Address 0x00828120 */

undefined4 FUN_00828120(void)

{
  short sVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if (((short)in_ECX[1] != 0) &&
     (sVar1 = (short)in_ECX[1] + -1, *(short *)(in_ECX + 1) = sVar1, sVar1 == 0)) {
    (**(code **)(in_ECX[2] + 0x10))();
    if (in_ECX[5] != 0) {
      FUN_00aef15c(in_ECX[5],0x20);
      in_ECX[5] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0082816d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*in_ECX + 0x14))();
    return uVar2;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return 1;
}

