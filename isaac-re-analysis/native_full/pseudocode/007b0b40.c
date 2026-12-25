/* Static decompiler output; not original source. Address 0x007b0b40 */

void FUN_007b0b40(undefined2 *param_1)

{
  undefined2 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) == 1) {
    uVar1 = *(undefined2 *)(in_ECX + 0x1aec);
  }
  else {
    uVar1 = *(undefined2 *)(in_ECX + 0x13c0);
  }
  *param_1 = uVar1;
  param_1[1] = *(undefined2 *)(in_ECX + 0x1344);
  param_1[2] = *(undefined2 *)(in_ECX + 0x1340);
  param_1[3] = *(undefined2 *)(in_ECX + 0x134c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(in_ECX + 0x1350);
  if (*(int *)(in_ECX + 0x2c) == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (undefined2)*(undefined4 *)(in_ECX + 0x1348);
  }
  param_1[4] = uVar1;
  param_1[5] = *(undefined2 *)(in_ECX + 0x194c);
  param_1[6] = 0;
  param_1[9] = *(undefined2 *)(in_ECX + 0x1da0);
  param_1[8] = *(undefined2 *)(in_ECX + 0x1da4);
  param_1[7] = *(undefined2 *)(in_ECX + 0x1d88);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(in_ECX + 0x1d8c);
  return;
}

