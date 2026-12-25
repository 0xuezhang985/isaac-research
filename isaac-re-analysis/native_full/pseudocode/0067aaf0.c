/* Static decompiler output; not original source. Address 0x0067aaf0 */

void FUN_0067aaf0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
  if (0 < iVar2 - *(int *)(in_ECX + 0x328)) {
    iVar3 = *(int *)(in_ECX + 0x494);
    local_c = 0.0;
    local_10 = 0.0;
    if ((iVar3 != 0) && (iVar2 != *(int *)(iVar3 + 0x328) && -1 < iVar2 - *(int *)(iVar3 + 0x328)))
    {
      fVar5 = *(float *)(in_ECX + 0x390) - *(float *)(iVar3 + 0x390);
      fVar6 = *(float *)(in_ECX + 0x38c) - *(float *)(iVar3 + 0x38c);
      fVar4 = fVar5 * fVar5 + fVar6 * fVar6;
      FUN_00435a50();
      if (0.0 < fVar4) {
        fVar6 = fVar6 * (1.0 / fVar4);
        fVar5 = fVar5 * (1.0 / fVar4);
      }
      fVar1 = *(float *)(in_ECX + 0x39c);
      local_10 = (0.0 - ((fVar4 - 10.0) * fVar6 * 0.3) / fVar1) -
                 ((*(float *)(in_ECX + 0x394) - *(float *)(iVar3 + 0x394)) * 0.3) / fVar1;
      local_c = (0.0 - ((fVar4 - 10.0) * fVar5 * 0.3) / fVar1) -
                ((*(float *)(in_ECX + 0x398) - *(float *)(iVar3 + 0x398)) * 0.3) / fVar1;
    }
    iVar3 = *(int *)(in_ECX + 0x498);
    if ((iVar3 != 0) && (iVar2 != *(int *)(iVar3 + 0x328) && -1 < iVar2 - *(int *)(iVar3 + 0x328)))
    {
      fVar5 = *(float *)(in_ECX + 0x390) - *(float *)(iVar3 + 0x390);
      fVar6 = *(float *)(in_ECX + 0x38c) - *(float *)(iVar3 + 0x38c);
      fVar4 = fVar5 * fVar5 + fVar6 * fVar6;
      FUN_00435a50();
      if (0.0 < fVar4) {
        fVar5 = fVar5 * (1.0 / fVar4);
        fVar6 = fVar6 * (1.0 / fVar4);
      }
      fVar1 = *(float *)(in_ECX + 0x39c);
      local_10 = (local_10 - ((fVar4 - 10.0) * fVar6 * 0.3) / fVar1) -
                 ((*(float *)(in_ECX + 0x394) - *(float *)(iVar3 + 0x394)) * 0.3) / fVar1;
      local_c = (local_c - ((fVar4 - 10.0) * fVar5 * 0.3) / fVar1) -
                ((*(float *)(in_ECX + 0x398) - *(float *)(iVar3 + 0x398)) * 0.3) / fVar1;
    }
    if ((local_10 != DAT_00c7b640) || (local_c != DAT_00c7b644)) {
      *(float *)(in_ECX + 0x360) =
           local_10 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x39c) * local_c + *(float *)(in_ECX + 0x364)
      ;
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.95;
  }
  return;
}

