/* Static decompiler output; not original source. Address 0x00703950 */

int FUN_00703950(float *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_14;
  float local_10;
  
  iVar5 = *(int *)(in_ECX + 0x1baac);
  piVar3 = *(int **)(in_ECX + 0x1baa8);
  if (iVar5 - (int)piVar3 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    iVar5 = *(int *)(in_ECX + 0x1baac);
    piVar3 = *(int **)(in_ECX + 0x1baa8);
  }
  uVar4 = 1;
  local_14 = *piVar3;
  fVar6 = *param_1 - *(float *)(local_14 + 0x33c);
  fVar9 = param_1[1] - *(float *)(local_14 + 0x340);
  local_10 = fVar9 * fVar9 + fVar6 * fVar6;
  fVar6 = local_10;
  if (1 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2)) {
    do {
      fVar9 = fVar6;
      if (iVar5 - (int)piVar3 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar5 = *(int *)(in_ECX + 0x1baac);
        fVar9 = local_10;
      }
      piVar3 = *(int **)(in_ECX + 0x1baa8);
      piVar1 = piVar3 + uVar4;
      if ((uint)(iVar5 - (int)piVar3 >> 2) <= uVar4) {
        piVar1 = piVar3;
      }
      iVar2 = *piVar1;
      fVar8 = param_1[1] - *(float *)(iVar2 + 0x340);
      fVar7 = *param_1 - *(float *)(iVar2 + 0x33c);
      fVar7 = fVar8 * fVar8 + fVar7 * fVar7;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
        local_10 = fVar7;
      }
      if (fVar6 <= fVar7) {
        iVar2 = local_14;
      }
      uVar4 = uVar4 + 1;
      fVar6 = fVar9;
      local_14 = iVar2;
    } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2
                           ));
  }
  return local_14;
}

