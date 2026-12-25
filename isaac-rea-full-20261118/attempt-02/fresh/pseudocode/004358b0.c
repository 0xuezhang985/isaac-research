/* Static decompiler output; not original source. Address 0x004358b0 */

undefined4 FUN_004358b0(void)

{
  short sVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if (((short)in_ECX[1] != 0) &&
     (sVar1 = (short)in_ECX[1] + -1, *(short *)(in_ECX + 1) = sVar1, sVar1 == 0)) {
    (**(code **)(in_ECX[2] + 0x10))();
    if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[5])(1);
      in_ECX[5] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x004358f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*in_ECX + 0x14))();
    return uVar2;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return 1;
}

