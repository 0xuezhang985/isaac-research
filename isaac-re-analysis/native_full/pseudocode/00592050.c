/* Static decompiler output; not original source. Address 0x00592050 */

void FUN_00592050(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar1 = *(int *)(in_ECX + 0xf40);
  if (iVar1 != 0) {
    iVar5 = iVar1;
    if (*(int *)(in_ECX + 0x3c0) != 0) {
      iVar5 = *(int *)(in_ECX + 0x3c0);
    }
    iVar4 = 0;
    iVar6 = 0;
    if (*(int *)(param_1 + 0x3bc) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x3bc) + 0x28);
      while (iVar2 == 3) {
        cVar3 = FUN_00612890();
        if (cVar3 != '\0') {
          iVar6 = iVar6 + 1;
        }
        iVar4 = extraout_EDX;
        if (*(int *)(extraout_ECX + 0x3bc) == 0) break;
        iVar2 = *(int *)(*(int *)(extraout_ECX + 0x3bc) + 0x28);
      }
    }
    if (*(int *)(param_1 + 0x3c0) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x28);
      while (iVar2 == 3) {
        cVar3 = FUN_00612890();
        iVar4 = extraout_EDX_00;
        if (cVar3 != '\0') {
          iVar4 = extraout_EDX_00 + 1;
        }
        if (*(int *)(extraout_ECX_00 + 0x3c0) == 0) break;
        iVar2 = *(int *)(*(int *)(extraout_ECX_00 + 0x3c0) + 0x28);
      }
    }
    fVar9 = (((float)iVar4 * 360.0) / (float)(iVar4 + 1 + iVar6) + *(float *)(iVar1 + 0x334) * 3.5)
            * 0.017453292;
    fVar11 = fVar9;
    FUN_0041d540();
    fVar7 = (fVar11 * 90.0 + *(float *)(iVar5 + 0x33c)) - *(float *)(param_1 + 0x33c);
    FUN_0041d520();
    fVar10 = (fVar9 * 90.0 + *(float *)(iVar5 + 0x340)) - *(float *)(param_1 + 0x340);
    fVar8 = fVar10 * fVar10 + fVar7 * fVar7;
    FUN_00435a50();
    fVar11 = DAT_00c7b644;
    fVar9 = DAT_00c7b640;
    if (20.0 < fVar8) {
      fVar8 = ((fVar8 - 20.0) * 0.1) / fVar8;
      fVar9 = DAT_00c7b640 + fVar7 * fVar8;
      fVar11 = DAT_00c7b644 + fVar10 * fVar8;
    }
    fVar7 = *(float *)(iVar5 + 0x360);
    *(float *)(param_1 + 0x364) = fVar11 + *(float *)(iVar5 + 0x364);
    *(float *)(param_1 + 0x360) = fVar7 + fVar9;
  }
  return;
}

