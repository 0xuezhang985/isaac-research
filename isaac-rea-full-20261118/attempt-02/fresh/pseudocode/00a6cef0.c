/* Static decompiler output; not original source. Address 0x00a6cef0 */

undefined4 FUN_00a6cef0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 != 0x219) {
                    /* WARNING: Could not recover jumptable at 0x00a6cf01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = DefWindowProcA();
    return uVar1;
  }
  if (((param_3 == 0x8000) || (param_3 == 0x8004)) && (*(int *)(param_4 + 4) == 5)) {
    DAT_00c7ac6b = 1;
  }
  return 0;
}

