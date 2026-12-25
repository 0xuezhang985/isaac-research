/* Static decompiler output; not original source. Address 0x0042b940 */

void FUN_0042b940(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0x14f) {
    if (iVar1 == 0x14e) {
      *(undefined4 *)(param_1 + 0x5c) = 10;
      *(undefined4 *)(param_1 + 0x58) = 10;
      return;
    }
    if (iVar1 == 0x81) {
      *(undefined4 *)(param_1 + 0x5c) = 10;
      return;
    }
    if (iVar1 == 0x12d) {
      *(undefined4 *)(param_1 + 0x60) = 2;
      return;
    }
  }
  else if (iVar1 == 0x1ac) {
    *(undefined4 *)(param_1 + 0x60) = 4;
  }
  return;
}

