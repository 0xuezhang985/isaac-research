/* Static decompiler output; not original source. Address 0x009432f0 */

void FUN_009432f0(float *param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  local_18 = DAT_00c3793c * 80.0;
  local_20 = DAT_00c37940 * 80.0;
  fVar5 = *(float *)(iVar1 + 0x11fc);
  fVar3 = *(float *)(iVar1 + 0x1200);
  piVar2 = *(int **)(*(int *)(iVar1 + 4) + 0x10);
  local_1c = fVar5;
  local_14 = fVar3;
  if (((piVar2 != (int *)0x0) && (piVar2[2] == 0x10)) && (*piVar2 == 0x23)) {
    local_18 = DAT_00c7b640;
    local_20 = DAT_00c7b644;
    local_1c = DAT_00c7b640;
    local_14 = DAT_00c7b644;
  }
  fVar6 = -fVar5 - (((*(float *)(iVar1 + 0x14) - -20.0) - local_18) * 0.65 - local_1c);
  fVar5 = -fVar3 - (((*(float *)(iVar1 + 0x18) - 60.0) - local_20) * 0.65 - local_14);
  fVar4 = (DAT_00c78dc4 - *(float *)(iVar1 + 0x11fc)) -
          (((*(float *)(iVar1 + 0x1c) - -20.0) + local_18) * 0.65 + local_1c);
  fVar3 = (DAT_00c78edc - *(float *)(iVar1 + 0x1200)) -
          (((*(float *)(iVar1 + 0x20) - 60.0) + local_20) * 0.65 + local_14);
  if (fVar6 < fVar4) {
    fVar4 = (fVar6 + fVar4) * 0.5;
    fVar6 = fVar4;
  }
  if (fVar5 < fVar3) {
    fVar3 = (fVar5 + fVar3) * 0.5;
    fVar5 = fVar3;
  }
  *param_1 = fVar4;
  param_1[1] = fVar3;
  *param_2 = fVar6;
  param_2[1] = fVar5;
  return;
}

