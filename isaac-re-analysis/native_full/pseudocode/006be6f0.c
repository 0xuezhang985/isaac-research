/* Static decompiler output; not original source. Address 0x006be6f0 */

void FUN_006be6f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb8c) = *(undefined4 *)(in_ECX + 0xb88);
  *(undefined4 *)(in_ECX + 0xb94) = 0;
  *(undefined4 *)(in_ECX + 0xb94) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0xb98) = 0;
  *(undefined4 *)(in_ECX + 0xb98) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0xb9c) = 0;
  *(undefined4 *)(in_ECX + 0xb9c) = *(undefined4 *)(in_ECX + 0x1c);
  if ((undefined4 *)(in_ECX + 0xb88) != (undefined4 *)(in_ECX + 8)) {
    FUN_004aab30(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),param_1);
  }
  FUN_006ac920(param_1);
  return;
}

