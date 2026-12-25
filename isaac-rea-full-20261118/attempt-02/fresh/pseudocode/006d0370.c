/* Static decompiler output; not original source. Address 0x006d0370 */

void FUN_006d0370(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x28);
  param_1[1] = *(undefined4 *)(in_ECX + 0x2c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x30);
  param_1[3] = *(undefined4 *)(in_ECX + 0xc64);
  param_1[4] = *(undefined4 *)(in_ECX + 0x380);
  param_1[5] = *(undefined4 *)(in_ECX + 900);
  if (((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0) && (*(int *)(in_ECX + 0xf1c) != -1)) {
    *(undefined1 *)(param_1 + 6) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}

