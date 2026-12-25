/* Static decompiler output; not original source. Address 0x0042d850 */

void FUN_0042d850(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = in_ECX + 0xb;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)(*in_ECX + 0x3c))();
    iVar2 = FUN_00aefca0();
    in_ECX[0xb] = iVar2;
    in_ECX[0xc] = 6;
  }
  FUN_0042a8b0();
  return;
}

