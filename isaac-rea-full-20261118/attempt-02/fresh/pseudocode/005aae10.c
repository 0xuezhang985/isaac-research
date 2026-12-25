/* Static decompiler output; not original source. Address 0x005aae10 */

void FUN_005aae10(void)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = *(float *)(in_ECX + 0x36c) * 0.8;
  iVar1 = *(int *)(in_ECX + 0x3bc);
  *(float *)(in_ECX + 0x36c) = fVar2;
  if ((iVar1 != 0) && (*(uint *)(iVar1 + 0xb64) < 0x69)) {
    fVar3 = *(float *)(iVar1 + 0x340) - *(float *)(in_ECX + 0x340);
    fVar5 = *(float *)(iVar1 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar7 = fVar3 * fVar3 + fVar5 * fVar5;
    fVar4 = fVar7;
    FUN_00435a50();
    fVar4 = fVar4 - *(float *)(iVar1 + 0xbb4);
    fVar6 = 15.0;
    if (fVar4 <= 15.0) {
      fVar6 = fVar4;
    }
    if (0.0 < fVar6) {
      FUN_00435a50();
      if (0.0 < fVar7) {
        fVar5 = fVar5 * (1.0 / fVar7);
        fVar3 = fVar3 * (1.0 / fVar7);
      }
      if (fVar2 != 0.0) {
        *(float *)(in_ECX + 0x360) =
             (fVar6 * fVar5 * *(float *)(in_ECX + 0x39c)) / fVar2 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             (fVar6 * fVar3 * *(float *)(in_ECX + 0x39c)) / fVar2 + *(float *)(in_ECX + 0x364);
      }
    }
  }
  return;
}

