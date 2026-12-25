/* Static decompiler output; not original source. Address 0x00a7b180 */

void FUN_00a7b180(int *param_1)

{
  int iVar1;
  int *in_ECX;
  float fVar2;
  
  fVar2 = 10.0;
  FUN_004e4690();
  iVar1 = (int)(fVar2 * 4096.0) * *in_ECX;
  iVar1 = (int)((iVar1 >> 0x1f & 0xfffU) + iVar1) >> 0xc;
  param_1[1] = iVar1;
  iVar1 = iVar1 - *param_1;
  *(short *)(param_1 + 2) =
       ((short)(iVar1 / 0xb0) + (short)(iVar1 >> 0x1f)) -
       (short)((longlong)iVar1 * 0x2e8ba2e9 >> 0x3f);
  return;
}

