/* Static decompiler output; not original source. Address 0x00a8b7d0 */

int FUN_00a8b7d0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  undefined1 *puVar12;
  float fVar13;
  int local_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  undefined1 local_34;
  undefined4 *local_30;
  float local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int *local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = DAT_00c78d9c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14a1d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = DAT_00c78d9c;
  local_38 = 0;
  local_34 = 0;
  if (*(int *)(DAT_00c78d9c + 0x28) != 0) {
    local_38 = *(int *)(DAT_00c78d9c + 0x28);
    FUN_00aaaf50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_24 = 0;
  local_18 = (int *)0x0;
  piVar9 = (int *)0x0;
  local_14 = 0.0;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_28 = (int *)0x0;
  local_3c = (int *)0x0;
  local_8 = 1;
  local_20 = 0;
  do {
    iVar8 = (int)piVar9 - (int)local_18 >> 0x1f;
    if (((int)piVar9 - (int)local_18) / 0x14 + iVar8 != iVar8) break;
    piVar5 = *(int **)(iVar6 + 0x10);
    if (piVar5 != *(int **)(local_1c + 0x14)) {
      do {
        iVar6 = *piVar5;
        if (((*(int *)(iVar6 + 0x30) == 0) && (*(int *)(iVar6 + 0x50) == *(int *)(iVar6 + 0x8c))) &&
           ((0 < (int)local_20 ||
            ((cVar3 = (**(code **)(**(int **)(iVar6 + 0x28) + 0x10))(), cVar3 != '\0' ||
             (*(char *)(*piVar5 + 0x75) == '\0')))))) {
          iVar6 = *piVar5;
          if (*(int *)(iVar6 + 0x88) == -1) {
            local_18 = (int *)FUN_00aaa4a0();
            iVar6 = *piVar5;
          }
          else {
            local_18 = (int *)0x0;
          }
          if (local_18 != *(int **)(*(int *)(iVar6 + 0x1c) + 4)) {
            iStack_54 = *(int *)(iVar6 + 0x54);
            local_58 = iVar6;
            fVar10 = (float10)(**(code **)(**(int **)(iVar6 + 0x28) + 8))();
            local_2c = (float)fVar10;
            iVar6 = *(int *)(*piVar5 + 0x3c);
            local_24 = local_24 + iVar6;
            fStack_50 = (float)(int)local_18 / (local_2c * *(float *)(*piVar5 + 0x70));
            fVar13 = fStack_50;
            if (fStack_50 <= local_14) {
              fVar13 = local_14;
            }
            fStack_4c = (float)iVar6;
            local_14 = fVar13;
            if (piVar9 == local_28) {
              FUN_00423310(piVar9,&local_58);
              local_28 = local_3c;
              piVar9 = local_40;
            }
            else {
              *piVar9 = local_58;
              piVar9[1] = iStack_54;
              piVar9[2] = (int)fStack_50;
              piVar9[3] = (int)fStack_4c;
              piVar9[4] = local_48;
              local_40 = piVar9 + 5;
              piVar9 = local_40;
            }
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(local_1c + 0x14));
      local_18 = local_44;
    }
    local_20 = local_20 + 1;
    iVar6 = local_1c;
  } while ((int)local_20 < 2);
  iVar6 = local_1c;
  fVar13 = 0.0;
  if (local_24 == 0) {
    local_24 = 1;
  }
  if (local_14 == 0.0) {
    local_14 = 1.0;
  }
  piVar5 = local_18;
  if (local_18 != piVar9) {
    piVar4 = local_18;
    do {
      piVar4[3] = (int)((float)piVar4[3] / (float)local_24);
      fVar11 = (1.0 - ((float)piVar4[2] / local_14) * 0.5) * (float)piVar4[1];
      piVar4[1] = (int)fVar11;
      fVar13 = fVar13 + fVar11;
      piVar4 = piVar4 + 5;
    } while (piVar4 != piVar9);
  }
  for (; piVar5 != piVar9; piVar5 = piVar5 + 5) {
    piVar5[4] = (int)((float)piVar5[1] / fVar13);
  }
  puVar12 = &DAT_bf800000;
  iVar8 = 0;
  local_24 = 0;
  piVar5 = local_18;
  if (local_18 != piVar9) {
    do {
      if ((float)puVar12 < (float)piVar5[4] - (float)piVar5[3]) {
        iVar8 = *piVar5;
        puVar12 = (undefined1 *)((float)piVar5[4] - (float)piVar5[3]);
      }
      piVar5 = piVar5 + 5;
    } while (piVar5 != piVar9);
    local_24 = iVar8;
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x30) = param_1;
      iVar8 = *(int *)(local_1c + 0x14) - *(int *)(local_1c + 0x10) >> 2;
      local_20 = (iVar8 + -1) * 0x32;
      if (1 < iVar8) {
        local_30 = (undefined4 *)(local_1c + 0x1c);
        iVar8 = *(int *)*local_30;
        if (*(int *)(local_1c + 0x20) == 0x15555555) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list too long");
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        local_2c = 0.0;
        piVar9 = (int *)FUN_00a0f4c0(0xc);
        piVar9[2] = local_24;
        *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
        puVar1 = *(undefined4 **)(iVar8 + 4);
        *piVar9 = iVar8;
        piVar9[1] = (int)puVar1;
        *(int **)(iVar8 + 4) = piVar9;
        *puVar1 = piVar9;
        *(int *)(local_24 + 0x3c) = *(int *)(local_24 + 0x3c) + 1;
      }
      if (local_20 < *(uint *)(iVar6 + 0x20)) {
        do {
          piVar9 = *(int **)(*(int *)(iVar6 + 0x1c) + 4);
          iVar8 = piVar9[2];
          iVar2 = *piVar9;
          *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + -1;
          *(int *)piVar9[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar9[1];
          FUN_00aef15c(piVar9,0xc);
          *(int *)(iVar8 + 0x3c) = *(int *)(iVar8 + 0x3c) + -1;
        } while (local_20 < *(uint *)(iVar6 + 0x20));
      }
    }
  }
  if (local_18 != (int *)0x0) {
    uVar7 = (((int)local_28 - (int)local_18) / 0x14) * 0x14;
    piVar9 = local_18;
    if (0xfff < uVar7) {
      piVar9 = (int *)local_18[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)local_18 + (-4 - (int)piVar9))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar9,uVar7);
  }
  FUN_00aaae20();
  ExceptionList = local_10;
  return local_24;
}

