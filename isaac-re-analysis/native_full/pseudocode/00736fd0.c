/* Static decompiler output; not original source. Address 0x00736fd0 */

void FUN_00736fd0(int param_1,uint param_2)

{
  int *in_ECX;
  int iVar1;
  
  if ((int)param_2 < 1) {
    param_2 = 0;
  }
  if ((int)param_2 < 0x1f) {
    if (param_2 < 0x1f) {
      in_ECX[(param_2 + 1) * 0xd] = in_ECX[(param_2 + 1) * 0xd] + param_1;
      return;
    }
  }
  else {
    iVar1 = 0x1f;
    do {
      in_ECX = in_ECX + 0xd;
      *in_ECX = *in_ECX + param_1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

