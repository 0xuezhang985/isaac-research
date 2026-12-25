/* Static decompiler output; not original source. Address 0x00a5f230 */

undefined4 FUN_00a5f230(void)

{
  undefined4 uVar1;
  int *in_ECX;
  longlong lVar2;
  
  if ((in_ECX[1] != 0) && (lVar2 = __aullshr(), lVar2 == 0xfefefefe)) {
    return 0xfefefe00;
  }
                    /* WARNING: Could not recover jumptable at 0x00a5f25e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*in_ECX + 0x30))();
  return uVar1;
}

