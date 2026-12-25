/* Static decompiler output; not original source. Address 0x00631850 */

void FUN_00631850(void)

{
  float *pfVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 local_10 [12];
  
  if ((**(char **)(DAT_00c71678 + 0x18300) != '\0') &&
     (*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0))) {
    *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
    fVar2 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
    fVar4 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
    pfVar1 = (float *)FUN_00634260(local_10);
    fVar3 = pfVar1[1];
    *(float *)(in_ECX + 0x33c) = fVar2 + *pfVar1;
    *(float *)(in_ECX + 0x340) = fVar4 + fVar3;
    return;
  }
  fVar2 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  fVar4 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  pfVar1 = (float *)FUN_00634260(local_10);
  fVar2 = (fVar2 + *pfVar1) - *(float *)(in_ECX + 0x33c);
  fVar3 = (fVar4 + pfVar1[1]) - *(float *)(in_ECX + 0x340);
  *(float *)(in_ECX + 0x360) = fVar2;
  fVar4 = fVar2 * fVar2 + fVar3 * fVar3;
  *(float *)(in_ECX + 0x364) = fVar3;
  if (10000.0 < fVar4) {
    FUN_00435a50();
    if (0.0 < fVar4) {
      *(float *)(in_ECX + 0x364) = (100.0 / fVar4) * fVar3;
      *(float *)(in_ECX + 0x360) = (100.0 / fVar4) * fVar2;
    }
  }
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.8;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.8;
  return;
}

