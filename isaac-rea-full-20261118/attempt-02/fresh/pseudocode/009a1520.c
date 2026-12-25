/* Static decompiler output; not original source. Address 0x009a1520 */

uint FUN_009a1520(void)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  float fVar6;
  float in_XMM1_Da;
  float fVar7;
  float fVar8;
  float local_1c;
  
  pfVar3 = *(float **)(in_ECX + 0x1c);
  if (pfVar3 != *(float **)(in_ECX + 0x20)) {
    uVar5 = 0;
    iVar4 = (int)*(float **)(in_ECX + 0x20) - (int)pfVar3 >> 3;
    pfVar2 = pfVar3;
    local_1c = in_XMM1_Da;
    if (iVar4 != 1) {
      do {
        fVar1 = pfVar2[1];
        fVar7 = pfVar2[3] - fVar1;
        fVar8 = pfVar2[2] - *pfVar2;
        fVar6 = fVar7 * fVar7 + fVar8 * fVar8;
        pfVar3 = (float *)FUN_00435a50();
        if (local_1c <= fVar6) {
          iVar4 = *(int *)(in_ECX + 0x1c) + uVar5 * 8;
          pfVar3 = (float *)(iVar4 + 8);
          *pfVar3 = (fVar8 * local_1c) / fVar6 + *pfVar2;
          *(float *)(iVar4 + 0xc) = (fVar7 * local_1c) / fVar6 + fVar1;
          if (pfVar3 != *(float **)(in_ECX + 0x20)) {
            *(float **)(in_ECX + 0x20) = pfVar3;
          }
          return CONCAT31((int3)((uint)pfVar3 >> 8),1);
        }
        local_1c = local_1c - fVar6;
        uVar5 = uVar5 + 1;
        pfVar2 = pfVar2 + 2;
      } while (uVar5 < iVar4 - 1U);
    }
  }
  return (uint)pfVar3 & 0xffffff00;
}

