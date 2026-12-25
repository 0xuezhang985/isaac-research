/* Static decompiler output; not original source. Address 0x009f34f0 */

void FUN_009f34f0(char param_1)

{
  float fVar1;
  int in_ECX;
  
  if ((param_1 == '\0') && (fVar1 = *(float *)(in_ECX + 0xc), -1.0 < fVar1)) {
    if (*(int *)(in_ECX + 4) != 0) {
      *(float *)(in_ECX + 0xc) = fVar1 - *(float *)(*(int *)(in_ECX + 4) + 0x39c);
      return;
    }
    *(float *)(in_ECX + 0xc) = fVar1 - 1.0;
  }
  return;
}

