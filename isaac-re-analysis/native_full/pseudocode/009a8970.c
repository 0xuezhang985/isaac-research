/* Static decompiler output; not original source. Address 0x009a8970 */

void FUN_009a8970(undefined4 param_1,char param_2)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    *(undefined1 *)(in_ECX + 0x1ab) = 1;
  }
  if (in_ECX[0x1b7] != 0) {
    *(undefined1 *)(in_ECX + 0x362) = 1;
  }
  if (in_ECX[0x36e] != 0) {
    *(undefined1 *)(in_ECX + 0x519) = 1;
  }
  if (in_ECX[0x525] != 0) {
    *(undefined1 *)(in_ECX + 0x6d0) = 1;
  }
  if (in_ECX[0x6dc] != 0) {
    *(undefined1 *)(in_ECX + 0x887) = 1;
  }
  if (in_ECX[0x893] != 0) {
    *(undefined1 *)(in_ECX + 0xa3e) = 1;
  }
  if (in_ECX[0xa4a] != 0) {
    *(undefined1 *)(in_ECX + 0xbf5) = 1;
  }
  if (in_ECX[0xc01] != 0) {
    *(undefined1 *)(in_ECX + 0xdac) = 1;
  }
  if (*(int *)(DAT_00c7169c + 0x2a384) != 0) {
    if (param_2 != '\0') {
      FUN_0083abb0();
    }
    FUN_0083b850(param_1);
    return;
  }
  if (in_ECX[0x1715] != 0) {
    FUN_0083abb0();
  }
  return;
}

