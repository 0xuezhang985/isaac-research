/* Static decompiler output; not original source. Address 0x009beba0 */

void FUN_009beba0(float *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  uint local_10;
  int local_c;
  float local_8;
  
  if ((param_2 != '\0') && (*(int *)(DAT_00c7169c + 0x4abbc) == DAT_00c5c4d4)) {
    *param_1 = DAT_00c9436c;
    param_1[1] = DAT_00c94370;
    return;
  }
  piVar6 = (int *)(DAT_00c71678 + 0x1baa8);
  local_c = 0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  _param_2 = 0.0;
  local_8 = 0.0;
  local_10 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar6 >> 2 != 0) {
    do {
      iVar3 = piVar6[1];
      if (iVar3 - *piVar6 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar3 = piVar6[1];
        fVar7 = _param_2;
        fVar8 = local_8;
      }
      piVar6 = (int *)*piVar6;
      if (local_10 < (uint)(iVar3 - (int)piVar6 >> 2)) {
        piVar6 = piVar6 + local_10;
      }
      iVar3 = *piVar6;
      if ((*(int *)(iVar3 + 0x2c) == 0) &&
         ((*(int *)(iVar3 + 0x13c0) != 0x23 || (*(char *)(iVar3 + 0x20a9) != '\0')))) {
        piVar6 = *(int **)(DAT_00c7169c + 0x4b3d8);
        if (piVar6 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
          uVar4 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar6 >> 2;
          uVar2 = 0;
          if (uVar4 != 0) {
            do {
              if (*(int *)(*piVar6 + 0xc) == *(int *)(iVar3 + 0x1618)) {
                cVar1 = (**(code **)(*(int *)(*piVar6 + 0x370) + 0x14))();
                fVar7 = _param_2;
                fVar8 = local_8;
                if (cVar1 == '\0') goto LAB_009becd3;
                break;
              }
              uVar2 = uVar2 + 1;
              piVar6 = piVar6 + 1;
            } while (uVar2 < uVar4);
          }
        }
        local_8 = fVar8 + *(float *)(iVar3 + 0x33c);
        _param_2 = fVar7 + *(float *)(iVar3 + 0x340);
        local_c = local_c + 1;
        fVar7 = _param_2;
        fVar8 = local_8;
      }
LAB_009becd3:
      local_10 = local_10 + 1;
      piVar6 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (local_10 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar6 >> 2));
  }
  uVar2 = 0;
  iVar3 = *(int *)(in_ECX + 0xd0);
  if (*(int *)(in_ECX + 0xd4) - iVar3 >> 2 != 0) {
    do {
      iVar3 = *(int *)(iVar3 + uVar2 * 4);
      piVar6 = *(int **)(DAT_00c7169c + 0x4b3d8);
      if (piVar6 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
        uVar5 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar6 >> 2;
        uVar4 = 0;
        if (uVar5 != 0) {
          do {
            if (*(int *)(*piVar6 + 0xc) == *(int *)(iVar3 + 0x1618)) {
              cVar1 = (**(code **)(*(int *)(*piVar6 + 0x370) + 0x14))();
              fVar7 = _param_2;
              fVar8 = local_8;
              if (cVar1 == '\0') goto LAB_009bed76;
              break;
            }
            uVar4 = uVar4 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar4 < uVar5);
        }
      }
      local_8 = fVar8 + *(float *)(iVar3 + 0x33c);
      _param_2 = fVar7 + *(float *)(iVar3 + 0x340);
      local_c = local_c + 1;
LAB_009bed76:
      uVar2 = uVar2 + 1;
      iVar3 = *(int *)(in_ECX + 0xd0);
      fVar7 = _param_2;
      fVar8 = local_8;
    } while (uVar2 < (uint)(*(int *)(in_ECX + 0xd4) - iVar3 >> 2));
  }
  iVar3 = DAT_00c71678;
  DAT_00c5c4d4 = *(undefined4 *)(DAT_00c7169c + 0x4abbc);
  if (local_c < 1) {
    piVar6 = *(int **)(DAT_00c71678 + 0x1baa8);
    if (*(int *)(DAT_00c71678 + 0x1baac) - (int)piVar6 >> 2 == 0) {
      FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      piVar6 = *(int **)(iVar3 + 0x1baa8);
    }
    DAT_00c9436c = *(float *)(*piVar6 + 0x33c);
    fVar7 = *(float *)(*piVar6 + 0x340);
  }
  else {
    fVar7 = fVar7 / (float)local_c;
    DAT_00c9436c = fVar8 / (float)local_c;
  }
  DAT_00c94370 = fVar7;
  *param_1 = DAT_00c9436c;
  param_1[1] = fVar7;
  return;
}

