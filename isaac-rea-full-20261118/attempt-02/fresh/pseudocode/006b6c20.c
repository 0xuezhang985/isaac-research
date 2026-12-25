/* Static decompiler output; not original source. Address 0x006b6c20 */

undefined4 FUN_006b6c20(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    pfVar1 = (float *)FUN_0040ace0(param_2);
    if ((pfVar1 != (float *)0x0) && (*(char *)(pfVar1 + 3) != '\0')) {
      fVar5 = (*pfVar1 / 0.65) * *(float *)(in_ECX + 0xe4);
      local_10 = ((pfVar1[4] * 4.0) / 0.65) * *(float *)(in_ECX + 0xe4);
      local_28 = pfVar1[0x11];
      fVar4 = (pfVar1[1] / 0.65) * *(float *)(in_ECX + 0xe8);
      local_c = ((pfVar1[5] * 4.0) / 0.65) * *(float *)(in_ECX + 0xe8);
      if (*(char *)(in_ECX + 0x148) != '\0') {
        local_10 = -local_10;
      }
      if (*(char *)(in_ECX + 0x149) != '\0') {
        local_c = -local_c;
      }
      if (local_10 < 0.0) {
        local_10 = -local_10;
        local_28 = 180.0 - local_28;
        fVar5 = -fVar5;
      }
      if (local_c < 0.0) {
        local_c = -local_c;
        fVar4 = -fVar4;
        local_28 = -local_28;
      }
      if (*(float *)(in_ECX + 0xec) != 0.0) {
        fVar2 = *(float *)(in_ECX + 0xec) * 0.017453292;
        fVar3 = fVar2;
        FUN_0041d540();
        local_18 = fVar3;
        FUN_0041d520();
        local_28 = *(float *)(in_ECX + 0xec) + local_28;
        fVar3 = fVar4 * fVar2;
        fVar4 = fVar4 * local_18 + fVar2 * fVar5;
        fVar5 = local_18 * fVar5 - fVar3;
      }
      local_18 = fVar5 + *(float *)(in_ECX + 0x33c);
      local_14 = fVar4 + *(float *)(in_ECX + 0x340);
      FUN_00945190(&local_18,&local_10,local_28);
      return param_1;
    }
  }
  FUN_00945190(in_ECX + 0x33c,&DAT_00c7b640,0);
  return param_1;
}

