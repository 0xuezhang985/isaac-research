/* Static decompiler output; not original source. Address 0x00a136e0 */

undefined4 FUN_00a136e0(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX[0x1a] != 0) {
    return *(undefined4 *)(in_ECX[0x1a] + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x00a136ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*in_ECX + 0x34))();
  return uVar1;
}

