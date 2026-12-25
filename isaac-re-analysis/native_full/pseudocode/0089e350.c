/* Static decompiler output; not original source. Address 0x0089e350 */

int FUN_0089e350(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_1 < (uint)((in_ECX[1] - *in_ECX) / 0x2c)) {
    return param_1 * 0x2c + *in_ECX;
  }
  FUN_008ba150();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

