/* Static decompiler output; not original source. Address 0x007dcd90 */

undefined4 FUN_007dcd90(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if (((short)in_ECX[1] != 0) &&
     (sVar2 = (short)in_ECX[1] + -1, *(short *)(in_ECX + 1) = sVar2, sVar2 == 0)) {
    (**(code **)(in_ECX[2] + 0x10))();
    iVar1 = in_ECX[5];
    if (iVar1 != 0) {
      FUN_006efde0();
      FUN_00aef15c(iVar1,0x6dc);
      in_ECX[5] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x007dcde7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*in_ECX + 0x14))();
    return uVar3;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return 1;
}

