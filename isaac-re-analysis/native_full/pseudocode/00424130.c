/* Static decompiler output; not original source. Address 0x00424130 */

void FUN_00424130(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = DAT_00c7b644;
  if (param_2 == 0) {
    fVar1 = *(float *)(in_ECX + 0x260);
    fVar2 = *(float *)(in_ECX + 0x114);
    *param_1 = *(float *)(in_ECX + 0x128) - fVar1 * 8.0;
    param_1[1] = (DAT_00c78edc - fVar1 * 64.0) + fVar1 * fVar2 + *(float *)(in_ECX + 300);
    return;
  }
  if (param_2 != 1) {
    *param_1 = DAT_00c7b640;
    param_1[1] = fVar1;
    return;
  }
  fVar1 = *(float *)(in_ECX + 0x260);
  fVar2 = *(float *)(in_ECX + 0x244);
  *param_1 = (DAT_00c78dc4 - fVar1 * 88.0) + *(float *)(in_ECX + 600);
  param_1[1] = (DAT_00c78edc - fVar1 * 76.0) + fVar1 * fVar2 + *(float *)(in_ECX + 0x25c);
  return;
}

