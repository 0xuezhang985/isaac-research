/* Static decompiler output; not original source. Address 0x00a0d870 */

void FUN_00a0d870(char param_1)

{
  int in_ECX;
  float fVar1;
  float fVar2;
  
  if (param_1 == '\0') {
    fVar1 = 1.0;
    if (-1.0 < *(float *)(in_ECX + 0xc)) {
      if (*(int *)(in_ECX + 4) == 0) {
        fVar2 = 1.0;
      }
      else {
        fVar2 = *(float *)(*(int *)(in_ECX + 4) + 0x39c);
      }
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - fVar2;
    }
    if (-1.0 < *(float *)(in_ECX + 0x4c)) {
      if (*(int *)(in_ECX + 4) != 0) {
        fVar1 = *(float *)(*(int *)(in_ECX + 4) + 0x39c);
      }
      *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) - fVar1;
    }
  }
  return;
}

