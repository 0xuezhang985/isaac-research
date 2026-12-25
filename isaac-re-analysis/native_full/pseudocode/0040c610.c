/* Static decompiler output; not original source. Address 0x0040c610 */

void FUN_0040c610(void)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 8) + 0xc))(0xffffffff);
  *(short *)(in_ECX + 6) = *(short *)(in_ECX + 6) + 1;
                    /* WARNING: Could not recover jumptable at 0x0040c62b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 8) + 0x10))();
  return;
}

