/* Static decompiler output; not original source. Address 0x009bffb0 */

void FUN_009bffb0(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *in_ECX;
  float *pfVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float in_XMM2_Da;
  float fVar8;
  
  fVar8 = in_ECX[2];
  if ((uint)((int)fVar8 - (int)in_ECX[1] >> 4) < 2) {
    FUN_00a112c0(0x10,"Path is incomplete");
    fVar8 = in_ECX[2];
  }
  FUN_00499d20();
  fVar5 = in_ECX[1];
  iVar6 = 0;
  fVar1 = *in_ECX;
  iVar7 = (int)fVar8 - (int)fVar5 >> 4;
  iVar3 = 1;
  if (1 < iVar7) {
    pfVar4 = (float *)((int)fVar5 + 0x18);
    do {
      if (in_XMM2_Da * fVar1 < *pfVar4) {
        iVar6 = iVar3 + -1;
        break;
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 4;
    } while (iVar3 < iVar7);
  }
  fVar8 = *(float *)((int)fVar5 + 0xc + iVar6 * 0x10);
  fVar2 = *(float *)((int)fVar5 + 8 + iVar6 * 0x10);
  if (fVar8 == 0.0) {
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    fVar5 = in_ECX[1];
  }
  fVar8 = ((in_XMM2_Da * fVar1 - fVar2) - 0.0) / (fVar8 - 0.0);
  *param_1 = (*(float *)((int)fVar5 + 0x10 + iVar6 * 0x10) - *(float *)((int)fVar5 + iVar6 * 0x10))
             * fVar8 + *(float *)((int)fVar5 + iVar6 * 0x10);
  param_1[1] = (*(float *)((int)fVar5 + 0x14 + iVar6 * 0x10) -
               *(float *)((int)fVar5 + 4 + iVar6 * 0x10)) * fVar8 +
               *(float *)((int)fVar5 + 4 + iVar6 * 0x10);
  return;
}

