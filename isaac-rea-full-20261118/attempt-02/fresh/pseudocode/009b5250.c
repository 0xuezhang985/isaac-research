/* Static decompiler output; not original source. Address 0x009b5250 */

void FUN_009b5250(int param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (3 < param_1) {
    iVar1 = (*(int *)(in_ECX + 0x280) - *(int *)(in_ECX + 0x27c) >> 2) + -4;
    if (iVar1 < param_1) {
      param_1 = iVar1;
    }
    *(float *)(in_ECX + 0x20) = 0.0 - (float)(param_1 + -3) * 20.0;
  }
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}

