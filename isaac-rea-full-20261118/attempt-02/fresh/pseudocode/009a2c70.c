/* Static decompiler output; not original source. Address 0x009a2c70 */

void FUN_009a2c70(int param_1)

{
  uint uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    if (*in_ECX != 0) {
      *(undefined1 *)((int)in_ECX + 0x6ad) = 1;
    }
    if (in_ECX[0x1b7] != 0) {
      *(undefined1 *)((int)in_ECX + 0xd89) = 1;
    }
    if (in_ECX[0x36e] != 0) {
      *(undefined1 *)((int)in_ECX + 0x1465) = 1;
    }
    if (in_ECX[0x525] != 0) {
      *(undefined1 *)((int)in_ECX + 0x1b41) = 1;
    }
    if (in_ECX[0x6dc] != 0) {
      *(undefined1 *)((int)in_ECX + 0x221d) = 1;
    }
    if (in_ECX[0x893] != 0) {
      *(undefined1 *)((int)in_ECX + 0x28f9) = 1;
    }
    if (in_ECX[0xa4a] != 0) {
      *(undefined1 *)((int)in_ECX + 0x2fd5) = 1;
    }
    if (in_ECX[0xc01] != 0) {
      *(undefined1 *)((int)in_ECX + 0x36b1) = 1;
    }
    return;
  }
  uVar1 = 0;
  do {
    if (*in_ECX == param_1) {
      *(undefined1 *)((int)in_ECX + 0x6ad) = 1;
      return;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 0x1b7;
  } while (uVar1 < 8);
  return;
}

