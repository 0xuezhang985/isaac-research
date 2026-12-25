/* Static decompiler output; not original source. Address 0x00a136d0 */

undefined4 FUN_00a136d0(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX[0x1a] != 0) {
    return *(undefined4 *)(in_ECX[0x1a] + 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x00a136dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*in_ECX + 0x30))();
  return uVar1;
}

