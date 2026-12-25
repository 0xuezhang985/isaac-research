/* Static decompiler output; not original source. Address 0x00aecd30 */

void FUN_00aecd30(int param_1,int param_2)

{
  if (param_1 < 0) {
    FUN_00aedf10(*(undefined4 *)(param_2 + 0x1c0),1);
  }
  else {
    FUN_00aedf30();
  }
  *(int *)(param_2 + 0x1b0) = *(int *)(param_2 + 0x1b0) + (param_1 >> 0x1f & 0xfffffffeU) + 1;
  if (*(uint *)(param_2 + 0x1b4) < *(uint *)(param_2 + 0x1b0)) {
    *(uint *)(param_2 + 0x1b4) = *(uint *)(param_2 + 0x1b0);
  }
  *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + param_1;
  if (*(uint *)(param_2 + 0x1bc) < *(uint *)(param_2 + 0x1b8)) {
    *(uint *)(param_2 + 0x1bc) = *(uint *)(param_2 + 0x1b8);
  }
  return;
}

