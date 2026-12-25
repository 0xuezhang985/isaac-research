/* Static decompiler output; not original source. Address 0x00732580 */

int FUN_00732580(int param_1)

{
  int iVar1;
  int in_ECX;
  int extraout_ECX;
  int in_EDX;
  
  iVar1 = in_ECX;
  for (; in_ECX != in_EDX; in_ECX = in_ECX + 0xb8) {
    FUN_00731870(in_ECX);
    param_1 = param_1 + 0xb8;
    iVar1 = extraout_ECX;
  }
  FUN_00731b90(iVar1);
  return param_1;
}

