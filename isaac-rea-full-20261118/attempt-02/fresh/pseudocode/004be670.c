/* Static decompiler output; not original source. Address 0x004be670 */

int FUN_004be670(int param_1,float param_2,float param_3)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = *(int *)(in_ECX + 0xc);
  iVar3 = 0;
  fVar7 = 0.0;
  if (iVar4 != 0) {
    piVar2 = *(int **)(in_ECX + 4);
    do {
      iVar1 = *piVar2;
      if ((iVar1 != param_1) &&
         ((fVar6 = param_3 - *(float *)(iVar1 + 0x340), fVar5 = param_2 - *(float *)(iVar1 + 0x33c),
          fVar5 = fVar6 * fVar6 + fVar5 * fVar5, fVar5 < fVar7 || (iVar3 == 0)))) {
        iVar3 = iVar1;
        fVar7 = fVar5;
      }
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar3;
}

