/* Static decompiler output; not original source. Address 0x004bc8c0 */

int * FUN_004bc8c0(undefined4 *param_1,float *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  int *local_c;
  float local_8;
  
  local_c = *(int **)(in_ECX + 0xbfc);
  uVar4 = (uint)((int)param_1 + (int)local_c) >> 2;
  uVar5 = (int)param_1 + (int)local_c & 3;
  if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar4) * 4) +
              uVar5 * 4) == 0) {
    return (int *)0x0;
  }
  piVar6 = *(int **)(*(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar4) * 4
                             ) + uVar5 * 4);
  if ((piVar6 == (int *)0x0) || (piVar6[10] != 4)) {
    piVar6 = (int *)0x0;
  }
  else {
    fVar8 = *(float *)(in_ECX + 0x33c) - *param_2;
    local_8 = param_2[1];
    fVar7 = *(float *)(in_ECX + 0x340) - local_8;
    fVar7 = fVar7 * fVar7 + fVar8 * fVar8;
    param_2 = (float *)*param_2;
    FUN_00435a50();
    param_2 = (float *)((float)param_2 - *(float *)(in_ECX + 0x33c));
    fVar7 = (fVar7 - 100.0) / 200.0;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    if (1.0 <= fVar7) {
      fVar7 = 1.0;
    }
    local_c = (int *)(fVar7 * 18.0 + 10.0);
    local_8 = local_8 - *(float *)(in_ECX + 0x340);
    fVar7 = local_8 * local_8 + (float)param_2 * (float)param_2;
    FUN_00435a50();
    if (0.0 < fVar7) {
      local_8 = (1.0 / fVar7) * local_8;
      param_2 = (float *)((1.0 / fVar7) * (float)param_2);
    }
    param_2 = (float *)((float)param_2 * (float)local_c);
    piVar1 = piVar6 + 0xef;
    local_8 = local_8 * (float)local_c;
    if (*piVar1 != 0) {
      local_c = piVar1;
      FUN_004cf210(&local_c);
    }
    *piVar1 = in_ECX;
    if (in_ECX != 0) {
      FUN_004cdcf0(piVar1);
    }
    piVar6[0x62] = 4;
    *(undefined1 *)((int)piVar6 + 0x171) = 1;
    piVar6[0x107] = -0x3f800000;
    piVar6[0xd3] = 0;
    piVar6[0xd4] = -0x3e400000;
    piVar6[0xcf] = *(int *)(in_ECX + 0x33c);
    iVar3 = *(int *)(in_ECX + 0x340);
    piVar6[0x5a] = piVar6[0x5a] & 0xffffffdf;
    piVar6[0xd0] = iVar3;
    piVar6[0x5b] = piVar6[0x5b];
    piVar6[0xd8] = (int)param_2;
    piVar6[0xd9] = (int)local_8;
    (**(code **)(*piVar6 + 0xc))();
  }
  uVar4 = (int)param_1 + *(int *)(in_ECX + 0xbfc);
  uVar5 = uVar4 & 3;
  iVar3 = *(int *)(*(int *)(in_ECX + 0xbf4) + (uVar4 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
  puVar2 = (undefined4 *)(iVar3 + uVar5 * 4);
  if (*(int *)(iVar3 + uVar5 * 4) != 0) {
    param_1 = puVar2;
    FUN_004cf210(&param_1);
  }
  *puVar2 = 0;
  return piVar6;
}

