/* Static decompiler output; not original source. Address 0x00a5f6e0 */

void FUN_00a5f6e0(void)

{
  char cVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x10))(0,0);
  cVar1 = (**(code **)(*in_ECX + 0x18))();
  while (cVar1 != '\0') {
    Sleep(10);
    cVar1 = (**(code **)(*in_ECX + 0x18))();
  }
                    /* WARNING: Could not recover jumptable at 0x00a5f71a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x1c))();
  return;
}

