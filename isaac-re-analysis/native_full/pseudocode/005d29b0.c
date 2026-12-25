/* Static decompiler output; not original source. Address 0x005d29b0 */

void FUN_005d29b0(void)

{
  float *pfVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_10;
  float local_c;
  
  pfVar1 = (float *)(in_ECX + 0x33c);
  fVar3 = *(float *)(in_ECX + 0x410) + 5.0;
  FUN_00812f50(&local_10,pfVar1,fVar3,fVar3,fVar3);
  fVar2 = local_10 - *pfVar1;
  fVar4 = local_c - *(float *)(in_ECX + 0x340);
  fVar3 = fVar4 * fVar4 + fVar2 * fVar2;
  if (((0.0 < fVar3) && (fVar3 < 100.0)) && (0.0 < *(float *)(in_ECX + 0x414))) {
    *(float *)(in_ECX + 0x360) = fVar2;
    *(float *)(in_ECX + 0x364) = fVar4;
    *pfVar1 = local_10;
    *(float *)(in_ECX + 0x340) = local_c;
  }
  return;
}

