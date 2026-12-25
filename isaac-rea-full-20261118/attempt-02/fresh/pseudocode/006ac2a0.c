/* Static decompiler output; not original source. Address 0x006ac2a0 */

void FUN_006ac2a0(float param_1,float param_2,float param_3,int param_4)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  float fVar3;
  double dVar4;
  int local_24;
  float local_18;
  float local_14;
  double local_10;
  
  if ((param_2 == -1.0) && (param_3 == -1.0)) {
    param_2 = *(float *)(*(int *)(in_ECX + 0x330) + 0x3c);
    param_3 = *(float *)(*(int *)(in_ECX + 0x330) + 0x40);
  }
  if (param_4 == -1) {
    param_4 = *(int *)(*(int *)(in_ECX + 0x330) + 0x48);
  }
  if (((*(float *)(in_ECX + 0x370) != param_1) || (*(float *)(in_ECX + 0x374) != param_2)) ||
     (*(float *)(in_ECX + 0x378) != param_3)) {
    *(float *)(in_ECX + 0x370) = param_1;
    *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(in_ECX + 0x178);
    *(float *)(in_ECX + 0x374) = param_2;
    *(float *)(in_ECX + 0x378) = param_3;
    local_24 = 0;
    if (0 < param_4) {
      do {
        dVar4 = (double)((((float)local_24 + (float)local_24) * 3.1415927) / (float)param_4);
        local_10 = dVar4;
        libm_sse2_cos_precise();
        fVar3 = (float)dVar4 * *(float *)(in_ECX + 0x370) * *(float *)(in_ECX + 0x374);
        dVar4 = local_10;
        local_18 = fVar3;
        libm_sse2_sin_precise();
        pfVar1 = *(float **)(in_ECX + 0x17c);
        local_14 = (float)dVar4 * *(float *)(in_ECX + 0x370) * *(float *)(in_ECX + 0x378);
        if (pfVar1 == *(float **)(in_ECX + 0x180)) {
          FUN_0042f430(pfVar1,&local_18);
        }
        else {
          *pfVar1 = fVar3;
          pfVar1[1] = local_14;
          *(int *)(in_ECX + 0x17c) = *(int *)(in_ECX + 0x17c) + 8;
        }
        local_24 = local_24 + 2;
      } while (local_24 < param_4);
    }
    iVar2 = 1;
    if (1 < param_4) {
      do {
        dVar4 = (double)((((float)iVar2 + (float)iVar2) * 3.1415927) / (float)param_4);
        local_10 = dVar4;
        libm_sse2_cos_precise();
        fVar3 = (float)dVar4 * *(float *)(in_ECX + 0x370) * *(float *)(in_ECX + 0x374);
        dVar4 = local_10;
        local_18 = fVar3;
        libm_sse2_sin_precise();
        pfVar1 = *(float **)(in_ECX + 0x17c);
        local_14 = (float)dVar4 * *(float *)(in_ECX + 0x370) * *(float *)(in_ECX + 0x378);
        if (pfVar1 == *(float **)(in_ECX + 0x180)) {
          FUN_0042f430(pfVar1,&local_18);
        }
        else {
          *pfVar1 = fVar3;
          pfVar1[1] = local_14;
          *(int *)(in_ECX + 0x17c) = *(int *)(in_ECX + 0x17c) + 8;
        }
        iVar2 = iVar2 + 2;
      } while (iVar2 < param_4);
    }
  }
  return;
}

