/* Static decompiler output; not original source. Address 0x007cbb90 */

void FUN_007cbb90(int param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  if (*(int *)(in_ECX + 0x13c0) < 0x29) {
    if (param_1 == 0) {
      param_1 = DAT_00c7169c + 0x14;
    }
    iVar1 = *(int *)(in_ECX + 0x13c0) * 0x90;
    if (iVar1 == -0xc35ed0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(&DAT_00c35f10 + iVar1);
    }
    iVar1 = *(int *)(param_1 + 700 + iVar1 * 4);
    fVar2 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 0.023;
    FUN_007df1e0();
    fVar2 = fVar2 - 1.0;
    if (100.0 <= fVar2) {
      fVar2 = 100.0;
    }
    floor((double)(fVar2 * 0.2 + 0.5));
    return;
  }
  return;
}

