/* Static decompiler output; not original source. Address 0x009f5890 */

float * FUN_009f5890(float *param_1,float *param_2)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_10;
  float local_c;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (((iVar1 != 0) && (*(float *)(in_ECX + 0x28) == DAT_00c7b640)) &&
     (*(float *)(in_ECX + 0x2c) == DAT_00c7b644)) {
    if (*(int *)(iVar1 + 0x28) == 1) {
      FUN_007aaea0(param_1,param_2,0);
      return param_1;
    }
    if (*(int *)(iVar1 + 0x28) == 3) {
      iVar1 = *(int *)(iVar1 + 0x410);
      cVar2 = FUN_007706e0(0x18a,0);
      if ((cVar2 == '\0') || (*(int *)(iVar1 + 0x140c) == 0)) {
        iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x410);
        fVar4 = *(float *)(iVar1 + 0x360) * 0.6;
        fVar5 = *(float *)(iVar1 + 0x364) * 0.6;
        fVar4 = fVar4 + fVar4;
        fVar5 = fVar5 + fVar5;
        if ((*param_2 != DAT_00c7b640) || (param_2[1] != DAT_00c7b644)) {
          FUN_00a10030(&local_10);
          fVar3 = fVar5 * local_c + fVar4 * local_10;
          fVar6 = local_c * fVar3;
          fVar3 = local_10 * fVar3;
          if (fVar3 * local_10 + fVar6 * local_c < 0.0) {
            fVar4 = fVar4 - fVar3;
            fVar5 = fVar5 - fVar6;
          }
        }
        *param_1 = fVar4;
        param_1[1] = fVar5;
        return param_1;
      }
    }
  }
  *param_1 = DAT_00c7b640;
  param_1[1] = DAT_00c7b644;
  return param_1;
}

