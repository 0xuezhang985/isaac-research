/* Static decompiler output; not original source. Address 0x00acff00 */

int * FUN_00acff00(int param_1,int param_2)

{
  size_t _Count;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  size_t _Count_00;
  size_t sVar9;
  size_t sVar10;
  int iVar11;
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  
  piVar2 = calloc(1,0x2c);
  iVar7 = 0;
  local_10 = 0;
  sVar9 = 0;
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  *piVar2 = param_2;
  _Count = *(size_t *)(param_2 + 0xc);
  piVar2[1] = _Count;
  iVar1 = *(int *)(iVar6 + 0xb20);
  piVar2[3] = iVar1;
  piVar8 = (int *)(iVar1 + *(int *)(param_2 + 0x14) * 0x38);
  piVar2[4] = (int)piVar8;
  iVar1 = *piVar8;
  pvVar3 = calloc(_Count,4);
  local_c = 0;
  piVar2[5] = (int)pvVar3;
  if (0 < (int)_Count) {
    sVar10 = sVar9;
    do {
      uVar4 = *(uint *)(param_2 + 0x18 + local_c * 4);
      _Count_00 = 0;
      sVar9 = sVar10;
      if (uVar4 != 0) {
        do {
          _Count_00 = _Count_00 + 1;
          uVar4 = uVar4 >> 1;
        } while (uVar4 != 0);
        if (_Count_00 != 0) {
          sVar9 = _Count_00;
          if ((int)_Count_00 <= (int)sVar10) {
            sVar9 = sVar10;
          }
          pvVar5 = calloc(_Count_00,4);
          iVar11 = 0;
          *(void **)((int)pvVar3 + local_c * 4) = pvVar5;
          if (0 < (int)_Count_00) {
            uVar4 = 1;
            piVar8 = (int *)(param_2 + 0x118 + iVar7 * 4);
            do {
              if ((*(uint *)(param_2 + 0x18 + local_c * 4) & uVar4) != 0) {
                iVar7 = *piVar8;
                local_10 = local_10 + 1;
                piVar8 = piVar8 + 1;
                *(int *)(*(int *)((int)pvVar3 + local_c * 4) + iVar11 * 4) =
                     *(int *)(iVar6 + 0xb20) + iVar7 * 0x38;
              }
              iVar11 = iVar11 + 1;
              uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
              iVar7 = local_10;
            } while (iVar11 < (int)_Count_00);
          }
        }
      }
      local_c = local_c + 1;
      sVar10 = sVar9;
    } while (local_c < (int)_Count);
  }
  iVar7 = 1;
  piVar2[6] = 1;
  local_1c = 1;
  iVar6 = iVar1;
  if (0 < iVar1) {
    do {
      iVar7 = iVar7 * _Count;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    piVar2[6] = iVar7;
    local_1c = iVar7;
  }
  piVar2[2] = sVar9;
  pvVar3 = malloc(local_1c * 4);
  local_20 = 0;
  piVar2[7] = (int)pvVar3;
  if (0 < local_1c) {
    do {
      piVar8 = (int *)((int)pvVar3 + local_20 * 4);
      pvVar5 = malloc(iVar1 * 4);
      *piVar8 = (int)pvVar5;
      iVar7 = 0;
      param_2 = local_20;
      iVar6 = local_1c;
      if (0 < iVar1) {
        do {
          iVar6 = iVar6 / (int)_Count;
          iVar11 = param_2 / iVar6;
          param_2 = param_2 - iVar11 * iVar6;
          *(int *)(*piVar8 + iVar7 * 4) = iVar11;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
      local_20 = local_20 + 1;
    } while (local_20 < local_1c);
  }
  return piVar2;
}

