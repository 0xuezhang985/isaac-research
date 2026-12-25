/* Static decompiler output; not original source. Address 0x006b6af0 */

void FUN_006b6af0(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    pfVar1 = (float *)FUN_0040ace0(param_2);
    if ((pfVar1 != (float *)0x0) && (*(char *)(pfVar1 + 3) != '\0')) {
      fVar6 = (*pfVar1 / 0.65) * *(float *)(in_ECX + 0xe4);
      fVar4 = (pfVar1[1] / 0.65) * *(float *)(in_ECX + 0xe8);
      if (*(char *)(in_ECX + 0x148) != '\0') {
        fVar6 = -fVar6;
      }
      if (*(char *)(in_ECX + 0x149) != '\0') {
        fVar4 = -fVar4;
      }
      if (*(float *)(in_ECX + 0xec) != 0.0) {
        fVar2 = *(float *)(in_ECX + 0xec) * 0.017453292;
        fVar3 = fVar2;
        FUN_0041d540();
        FUN_0041d520();
        fVar5 = fVar2 * fVar4;
        fVar4 = fVar3 * fVar4 + fVar2 * fVar6;
        fVar6 = fVar3 * fVar6 - fVar5;
      }
      *param_1 = fVar6;
      param_1[1] = fVar4;
      return;
    }
  }
  fVar4 = DAT_00c7b644;
  *param_1 = DAT_00c7b640;
  param_1[1] = fVar4;
  return;
}

