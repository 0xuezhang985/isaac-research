/* Static decompiler output; not original source. Address 0x0096f470 */

void FUN_0096f470(void)

{
  int in_ECX;
  float fVar1;
  uint in_XMM2_Da;
  
  fVar1 = *(float *)(in_ECX + 0x41c);
  *(undefined1 *)(in_ECX + 0x4c0) = 1;
  *(undefined4 *)(in_ECX + 0x4c4) = 0;
  FUN_006827a0();
  *(float *)(in_ECX + 0x4c8) = fVar1;
  if (fVar1 < 0.0) {
    in_XMM2_Da = in_XMM2_Da ^ 0x80000000;
  }
  *(uint *)(in_ECX + 0x4cc) = in_XMM2_Da;
  return;
}

