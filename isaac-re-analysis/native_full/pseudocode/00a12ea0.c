/* Static decompiler output; not original source. Address 0x00a12ea0 */

void FUN_00a12ea0(int param_1)

{
  char cVar1;
  int *in_ECX;
  
  (&DAT_00c79928)[param_1] = in_ECX;
  cVar1 = (**(code **)(*in_ECX + 8))();
  if ((cVar1 != '\0') && ((int *)in_ECX[0xb] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00a12ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0xb] + 0x54))();
    return;
  }
  return;
}

