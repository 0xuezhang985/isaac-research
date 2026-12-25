/* Static decompiler output; not original source. Address 0x00839550 */

void FUN_00839550(float *param_1)

{
  int iVar1;
  int *in_ECX;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_48;
  float local_44;
  
  if ((in_ECX[2] != *in_ECX) && (-1 < *(int *)(in_ECX[2] + 0x18))) {
    FUN_0040a400();
    if (in_ECX[0x10] != 0) {
      FUN_00408e00();
    }
    iVar1 = in_ECX[2];
    fVar2 = DAT_00bf941c * DAT_00bf93e8;
    dVar3 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(iVar1 + 8) - 60.0) * 0.65) *
                           fVar2 + 0.5));
    local_48 = (float)dVar3 / fVar2;
    dVar3 = floor((double)(((DAT_00c78edc - 182.0) * 0.5 + (*(float *)(iVar1 + 0xc) - 140.0) * 0.65)
                           * fVar2 + 0.5));
    local_48 = local_48 + *param_1;
    local_44 = (float)dVar3 / fVar2 + param_1[1];
    FUN_0040a0d0(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    if (-1 < *(int *)(in_ECX[2] + 0x20)) {
      FUN_0040a400();
      if (in_ECX[0x10] != 0) {
        FUN_00408e00();
      }
      iVar1 = in_ECX[2];
      fVar2 = DAT_00bf941c * DAT_00bf93e8;
      local_48 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(iVar1 + 8) - 60.0) * 0.65) * fVar2 +
                 0.5;
      dVar3 = floor((double)local_48);
      local_48 = ((*(float *)(iVar1 + 0xc) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar2 +
                 0.5;
      dVar4 = floor((double)local_48);
      local_48 = (float)dVar3 / fVar2 + *param_1;
      local_44 = (float)dVar4 / fVar2 + param_1[1];
      FUN_0040a0d0(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

