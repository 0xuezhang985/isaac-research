/* Static decompiler output; not original source. Address 0x0064b6c0 */

void FUN_0064b6c0(int param_1,float *param_2)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  double dVar4;
  float local_48;
  float local_44;
  
  if (*(char *)(param_1 + 0x109) != '\0') {
    if (*(int *)(in_ECX + 0xd88) == -1) {
      fVar2 = *(float *)(param_1 + 0xb4) + 0.04;
      fVar3 = 1.0;
      if (fVar2 <= 1.0) {
        fVar3 = fVar2;
      }
    }
    else {
      fVar2 = *(float *)(param_1 + 0xb4) - 0.04;
      fVar3 = 0.0;
      if (0.0 <= fVar2) {
        fVar3 = fVar2;
      }
      if (fVar3 == 0.0) {
        FUN_00407f10();
        return;
      }
    }
    *(float *)(param_1 + 0xb4) = fVar3;
    if (0.0 < fVar3) {
      iVar1 = FUN_006470f0();
      fVar2 = *(float *)(iVar1 + 0x78) * 0.45;
      fVar3 = *(float *)(in_ECX + 0x374);
      *(float *)(param_1 + 0xa0) = fVar2 * *(float *)(in_ECX + 0x378);
      *(float *)(param_1 + 0x9c) = fVar2 * fVar3;
      if (*(char *)(param_1 + 0x109) != '\0') {
        FUN_00409030();
        FUN_00409030();
      }
      fVar3 = DAT_00bf941c * DAT_00bf93e8;
      dVar4 = floor((double)((((*(float *)(in_ECX + 0x33c) + 0.0) - 60.0) * 0.65 +
                             (DAT_00c78dc4 - 338.0) * 0.5) * fVar3 + 0.5));
      local_48 = (float)dVar4 / fVar3;
      dVar4 = floor((double)((((*(float *)(in_ECX + 0x340) - 25.0) - 140.0) * 0.65 +
                             (DAT_00c78edc - 182.0) * 0.5) * fVar3 + 0.5));
      local_48 = local_48 + *param_2;
      local_44 = (float)dVar4 / fVar3 + param_2[1];
      FUN_0040a0d0(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

