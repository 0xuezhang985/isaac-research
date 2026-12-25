/* Static decompiler output; not original source. Address 0x009a90b0 */

void FUN_009a90b0(int param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = 0;
  do {
    if (*in_ECX == param_1) {
      *(undefined1 *)(in_ECX + 3) = 4;
      return;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 0x1b7;
  } while (uVar1 < 8);
  return;
}

