/* Static decompiler output; not original source. Address 0x00acbdc0 */

void FUN_00acbdc0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x8c) == param_1)) {
    *(undefined4 *)(iVar1 + 0x8c) = 0;
  }
  if (DAT_00c75aec == param_1) {
    DAT_00c75aec = 0;
  }
  if (*(code **)(param_1 + 0x240) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00acbdfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x240))();
    return;
  }
  return;
}

