/* Static decompiler output; not original source. Address 0x004d8f20 */

void FUN_004d8f20(undefined4 param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  float *in_ECX;
  int in_EDX;
  float fVar3;
  float fVar4;
  
  iVar1 = FUN_006eef60();
  fVar3 = ((float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 - 0.5)
          * 90.0 * 0.017453292;
  fVar4 = fVar3;
  FUN_0041d540();
  *in_ECX = fVar4;
  FUN_0041d520();
  in_ECX[1] = fVar3;
  uVar2 = FUN_006eef60();
  if ((uVar2 & 1) == 0) {
    *in_ECX = *in_ECX * -1.0;
  }
  uVar2 = FUN_006eef60();
  if ((uVar2 & 1) == 0) {
    fVar4 = in_ECX[1];
    if (((fVar4 < 0.0) && (param_2 < *(float *)(in_EDX + 0x340))) ||
       ((0.0 < fVar4 && (*(float *)(in_EDX + 0x340) < param_2)))) {
      in_ECX[1] = fVar4 * -1.0;
    }
  }
  return;
}

