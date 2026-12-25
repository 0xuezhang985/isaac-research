/* Static decompiler output; not original source. Address 0x006b25b0 */

undefined4 FUN_006b25b0(void)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  int in_EDX;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_60;
  float local_5c;
  
  iVar3 = in_EDX;
  if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(in_ECX + 0x28) != 2)) ||
      (*(int *)(in_EDX + 0x28) != 1)) && (*(int *)(in_EDX + 0x28) < *(int *)(in_ECX + 0x28))) {
    iVar3 = in_ECX;
    in_ECX = in_EDX;
  }
  local_60 = *(float *)(in_ECX + 0x33c) + DAT_00c7b640;
  local_5c = *(float *)(in_ECX + 0x340) + DAT_00c7b644;
  FUN_00945190(&local_60,in_ECX + 0x374,*(undefined4 *)(in_ECX + 0xec));
  local_60 = *(float *)(iVar3 + 0x33c) + DAT_00c7b640;
  local_5c = *(float *)(iVar3 + 0x340) + DAT_00c7b644;
  fVar7 = *(float *)(iVar3 + 0xec);
  FUN_00945190(&local_60,iVar3 + 0x374,fVar7);
  local_5c = 0.0;
  local_60 = 0.0;
  cVar2 = FUN_00945470(&local_60);
  if (cVar2 != '\0') {
    cVar2 = FUN_006b2410();
    if (cVar2 == '\0') {
      FUN_006b2210(iVar3);
      fVar4 = fVar7;
      FUN_006b2210(in_ECX);
      fVar7 = fVar7 / (fVar4 + fVar7);
      fVar4 = 1.0 - fVar7;
      if ((local_60 != DAT_00c7b640) || (local_5c != DAT_00c7b644)) {
        fVar1 = *(float *)(in_ECX + 0x360);
        fVar8 = *(float *)(iVar3 + 0x360) - fVar1;
        fVar5 = *(float *)(iVar3 + 0x364) - *(float *)(in_ECX + 0x364);
        fVar6 = fVar5 * fVar5 + fVar8 * fVar8;
        FUN_00435a50();
        fVar5 = local_60 * local_60 + local_5c * local_5c;
        FUN_00435a50();
        fVar10 = 0.25;
        fVar9 = (local_60 / fVar5) * fVar6;
        fVar6 = (local_5c / fVar5) * fVar6;
        fVar5 = local_5c;
        fVar8 = local_60;
        if ((*(uint *)(in_ECX + 0x168) & 0x40000000) == 0) {
          cVar2 = FUN_008279a0();
          if ((cVar2 == '\0') || (*(int *)(in_ECX + 0x28) != 1)) {
            *(float *)(in_ECX + 0x33c) = *(float *)(in_ECX + 0x33c) - fVar8 * fVar4;
            *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) - fVar5 * fVar4;
            *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) - fVar9 * fVar4;
            fVar1 = fVar6;
          }
          else {
            *(float *)(in_ECX + 0x360) = fVar1 - fVar9 * fVar10 * fVar4;
            fVar1 = fVar6 * fVar10;
          }
          *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) - fVar1 * fVar4;
        }
        if ((*(uint *)(iVar3 + 0x168) & 0x40000000) == 0) {
          cVar2 = FUN_008279a0();
          if ((cVar2 == '\0') || (*(int *)(iVar3 + 0x28) != 1)) {
            *(float *)(iVar3 + 0x33c) = fVar8 * fVar7 + *(float *)(iVar3 + 0x33c);
            *(float *)(iVar3 + 0x340) = fVar5 * fVar7 + *(float *)(iVar3 + 0x340);
          }
          else {
            fVar9 = fVar9 * fVar10;
            fVar6 = fVar6 * fVar10;
          }
          *(float *)(iVar3 + 0x364) = fVar6 * fVar7 + *(float *)(iVar3 + 0x364);
          *(float *)(iVar3 + 0x360) = fVar9 * fVar7 + *(float *)(iVar3 + 0x360);
        }
      }
      return 1;
    }
  }
  return 0;
}

