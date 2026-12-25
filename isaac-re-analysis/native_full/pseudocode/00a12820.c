/* Static decompiler output; not original source. Address 0x00a12820 */

void FUN_00a12820(int param_1,int param_2,undefined4 param_3)

{
  int *in_ECX;
  float fVar1;
  undefined1 local_78 [116];
  
  fVar1 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    fVar1 = fVar1 * (float)((double)in_ECX[5] + (double)(&DAT_00bacb00)[-(in_ECX[5] >> 0x1f)]);
  }
  FUN_00a10d00(*(float *)(param_2 + 4) + fVar1,param_3);
  (**(code **)(*in_ECX + 0x10))(param_1,local_78,1);
  return;
}

