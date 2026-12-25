/* Static decompiler output; not original source. Address 0x0042cc90 */

void FUN_0042cc90(int param_1)

{
  int iVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x20a9) != '\0') {
    fVar4 = *(float *)(param_1 + 0x33c);
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    fVar3 = fVar4 - *(float *)(iVar1 + 0x14);
    fVar5 = *(float *)(iVar1 + 0x1c) - fVar4;
    fVar8 = *(float *)(iVar1 + 0x14);
    if (fVar5 <= fVar3) {
      fVar3 = fVar5;
      fVar8 = *(float *)(iVar1 + 0x1c);
    }
    fVar5 = *(float *)(param_1 + 0x340);
    fVar7 = fVar5 - *(float *)(iVar1 + 0x18);
    fVar6 = *(float *)(iVar1 + 0x20) - fVar5;
    local_10 = *(float *)(iVar1 + 0x18);
    if (fVar6 <= fVar7) {
      fVar7 = fVar6;
      local_10 = *(float *)(iVar1 + 0x20);
    }
    fVar6 = fVar4;
    if (fVar3 < fVar7) {
      fVar6 = fVar8;
      local_10 = fVar5;
    }
    fVar6 = fVar6 - fVar4;
    local_10 = local_10 - fVar5;
    fVar4 = fVar6 * fVar6 + local_10 * local_10;
    FUN_00435a50();
    if (0.0 < fVar4) {
      local_10 = (1.0 / fVar4) * local_10;
      fVar6 = fVar6 * (1.0 / fVar4);
    }
    *(float *)(param_1 + 0x33c) = fVar6 * 10.0 + *(float *)(param_1 + 0x33c);
    *(float *)(param_1 + 0x340) = local_10 * 10.0 + *(float *)(param_1 + 0x340);
  }
  local_10 = *(float *)(param_1 + 0x360);
  local_c = *(undefined4 *)(param_1 + 0x364);
  cVar2 = FUN_006ab240(&local_10);
  if (cVar2 != '\0') {
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) & 0xffff7fff;
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x168);
  }
  return;
}

