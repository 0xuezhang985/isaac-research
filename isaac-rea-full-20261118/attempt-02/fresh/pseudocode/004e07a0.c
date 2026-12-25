/* Static decompiler output; not original source. Address 0x004e07a0 */

void FUN_004e07a0(float *param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  double dVar3;
  float local_48;
  float local_44;
  
  if (*(int *)(in_ECX + 0x2c) == 10) {
    FUN_004e9b10(param_1,0);
    iVar1 = *(int *)(in_ECX + 0x3c4);
    if (iVar1 != 0) {
      fVar2 = DAT_00bf941c * DAT_00bf93e8;
      dVar3 = floor((double)((((*(float *)(iVar1 + 0x33c) + *(float *)(in_ECX + 0x34c)) - 60.0) *
                              0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar2 + 0.5));
      local_48 = (float)dVar3 / fVar2;
      dVar3 = floor((double)((((*(float *)(iVar1 + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) *
                              0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar2 + 0.5));
      local_48 = local_48 + *param_1;
      local_44 = (float)dVar3 / fVar2 + param_1[1];
      FUN_0040a140(1,&local_48,&DAT_00c7b640,&DAT_00c7b640);
      return;
    }
  }
  else {
    FUN_006b10f0();
  }
  return;
}

