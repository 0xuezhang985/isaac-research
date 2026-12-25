/* Static decompiler output; not original source. Address 0x00a9f760 */

void FUN_00a9f760(int param_1)

{
  int iVar1;
  int *in_ECX;
  int local_10 [3];
  
  local_10[0] = param_1;
  local_10[1] = 0;
  in_ECX[1] = param_1;
  iVar1 = FUN_00a230b0(0,local_10);
  *in_ECX = iVar1;
  if (iVar1 == 0) {
    FUN_00a112c0(8,"Failed to allocate memory for sample audio buffer\n");
  }
  return;
}

