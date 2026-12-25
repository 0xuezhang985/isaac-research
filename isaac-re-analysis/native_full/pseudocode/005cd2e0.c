/* Static decompiler output; not original source. Address 0x005cd2e0 */

void FUN_005cd2e0(void)

{
  int in_ECX;
  float fVar1;
  
  if (*(int *)(in_ECX + 0x2c) == 1) {
    fVar1 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) + 0.5) * 0.2;
    FUN_0041d520();
    *(undefined4 *)(in_ECX + 0x350) = 0;
    if ((*(byte *)(in_ECX + 0x20) & 1) == 0) {
      *(float *)(in_ECX + 0x34c) = fVar1 * 15.0;
      FUN_006b0eb0();
      return;
    }
    *(float *)(in_ECX + 0x34c) = fVar1 * -15.0;
  }
  FUN_006b0eb0();
  return;
}

