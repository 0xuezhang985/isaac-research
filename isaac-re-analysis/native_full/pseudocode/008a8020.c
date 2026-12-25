/* Static decompiler output; not original source. Address 0x008a8020 */

int FUN_008a8020(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_1 < (uint)(in_ECX[1] - *in_ECX >> 4)) {
    return *in_ECX + param_1 * 0x10;
  }
  FUN_008ba150();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

