/* Static decompiler output; not original source. Address 0x0067f030 */

uint FUN_0067f030(void)

{
  uint uVar1;
  uint in_ECX;
  uint in_EDX;
  uint uVar2;
  
  if (in_EDX < in_ECX) {
    return in_EDX;
  }
  uVar2 = (in_EDX - in_ECX) + 1;
  if (uVar2 == 0) {
    return in_ECX;
  }
  uVar1 = FUN_006eef60();
  return uVar1 % uVar2 + in_ECX;
}

