/* Static decompiler output; not original source. Address 0x005cb480 */

void FUN_005cb480(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5ef0;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar13 = *(int **)(in_ECX + 0x150c); piVar13 != *(int **)(in_ECX + 0x1510);
        piVar13 = piVar13 + 4) {
      if ((*(int *)*piVar13 == 0) && (((int *)*piVar13)[1] == 0x47)) {
        iVar12 = piVar13[1];
        goto LAB_005cb4e6;
      }
    }
    iVar12 = 0;
LAB_005cb4e6:
    iVar6 = FUN_00930980(0x246);
    if (iVar6 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = *(int *)(iVar6 + 4);
    }
  }
  else {
    local_14 = 0;
    iVar12 = 0;
  }
  local_14 = local_14 + iVar12;
  iVar12 = *(int *)(DAT_00c7169c + 0x2a41c);
  iVar6 = *(int *)(DAT_00c7169c + 0x2a420) - iVar12 >> 2;
  if (iVar6 < 0x48) {
    local_18 = 0;
    local_1c = 0;
    local_20 = 0;
  }
  else {
    local_18 = *(int *)(iVar12 + 0x11c);
    if (iVar6 < 0x49) {
      local_1c = 0;
      local_20 = 0;
    }
    else {
      local_1c = *(int *)(iVar12 + 0x120);
      if (iVar6 < 0x4a) {
        local_20 = 0;
      }
      else {
        local_20 = *(int *)(iVar12 + 0x124);
      }
    }
  }
  iVar12 = *(int *)(in_ECX + 0x1220);
  bVar2 = false;
  iVar6 = *(int *)(in_ECX + 0x1224);
  bVar3 = false;
  if (iVar12 != iVar6) {
    do {
      bVar2 = bVar3;
      iVar1 = *(int *)(iVar12 + 0x114);
      if (((iVar1 == local_18) || (iVar1 == local_1c)) || (iVar1 == local_20)) {
        FUN_005cc2d0(iVar12,uVar5);
        iVar6 = *(int *)(in_ECX + 0x1224);
        local_8 = 0;
        FUN_00407f10();
        iVar1 = *(int *)(iVar6 + -0xd8);
        if (iVar1 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          else {
            puVar8 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar11 = *(uint *)(iVar1 + -4);
          uVar9 = *puVar8;
          *puVar8 = *puVar8 - uVar11;
          puVar8[1] = puVar8[1] - (uint)(uVar9 < uVar11);
          free((void *)(iVar1 + -4));
          *(undefined4 *)(iVar6 + -0xd8) = 0;
        }
        iVar1 = *(int *)(iVar6 + -0xd4);
        if (iVar1 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          else {
            puVar8 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar11 = *(uint *)(iVar1 + -4);
          uVar9 = *puVar8;
          *puVar8 = *puVar8 - uVar11;
          puVar8[1] = puVar8[1] - (uint)(uVar9 < uVar11);
          free((void *)(iVar1 + -4));
          *(undefined4 *)(iVar6 + -0xd4) = 0;
        }
        iVar1 = *(int *)(iVar6 + -0xf8);
        if (iVar1 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          else {
            puVar8 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar11 = *(uint *)(iVar1 + -4);
          uVar9 = *puVar8;
          *puVar8 = *puVar8 - uVar11;
          puVar8[1] = puVar8[1] - (uint)(uVar9 < uVar11);
          free((void *)(iVar1 + -4));
          *(undefined4 *)(iVar6 + -0xf8) = 0;
        }
        iVar1 = *(int *)(iVar6 + -0xf4);
        if (iVar1 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          else {
            puVar8 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar11 = *(uint *)(iVar1 + -4);
          uVar9 = *puVar8;
          *puVar8 = *puVar8 - uVar11;
          puVar8[1] = puVar8[1] - (uint)(uVar9 < uVar11);
          free((void *)(iVar1 + -4));
          *(undefined4 *)(iVar6 + -0xf4) = 0;
        }
        FUN_0040d040();
        FUN_0040d040();
        bVar2 = true;
        local_8 = 0xffffffff;
        *(int *)(in_ECX + 0x1224) = *(int *)(in_ECX + 0x1224) + -0x130;
        iVar6 = *(int *)(in_ECX + 0x1224);
      }
      else {
        iVar12 = iVar12 + 0x130;
      }
      bVar3 = bVar2;
    } while (iVar12 != iVar6);
  }
  if (local_14 < 7) {
    if (local_14 < 4) {
      if (local_14 < 1) {
        if (bVar2) {
          FUN_0075bf00();
        }
      }
      else if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                    0xfffffffcU) < 0x11d) {
        FUN_0075d1d0(0,0);
      }
      else {
        FUN_0075d1d0(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x11c),0);
      }
    }
    else if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU
                  ) < 0x121) {
      FUN_0075d1d0(0,0);
    }
    else {
      FUN_0075d1d0(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x120),0);
    }
  }
  else if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU)
           < 0x125) {
    FUN_0075d1d0(0,0);
  }
  else {
    FUN_0075d1d0(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x124),0);
  }
  piVar13 = *(int **)(DAT_00c7169c + 0x4b3d8);
  if (piVar13 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
    uVar9 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar13 >> 2;
    uVar5 = 0;
    if (uVar9 != 0) {
      do {
        if (*(int *)(*piVar13 + 0xc) == *(int *)(in_ECX + 0x1618)) {
          cVar4 = (**(code **)(*(int *)(*piVar13 + 0x370) + 0x14))();
          if (cVar4 == '\0') {
            ExceptionList = local_10;
            return;
          }
          break;
        }
        uVar5 = uVar5 + 1;
        piVar13 = piVar13 + 1;
      } while (uVar5 < uVar9);
    }
  }
  uVar5 = 1;
  piVar13 = (int *)(DAT_00c71678 + 0x1baa8);
  if (1 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar13 >> 2)) {
    do {
      iVar12 = piVar13[1];
      piVar10 = (int *)*piVar13;
      if (iVar12 - (int)piVar10 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar12 = piVar13[1];
        piVar10 = (int *)*piVar13;
      }
      if (uVar5 < (uint)(iVar12 - (int)piVar10 >> 2)) {
        piVar10 = piVar10 + uVar5;
      }
      piVar13 = *(int **)(DAT_00c7169c + 0x4b3d8);
      if (piVar13 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
        uVar11 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar13 >> 2;
        uVar9 = 0;
        if (uVar11 != 0) {
          do {
            if (*(int *)(*piVar13 + 0xc) == *(int *)(*piVar10 + 0x1618)) {
              cVar4 = (**(code **)(*(int *)(*piVar13 + 0x370) + 0x14))();
              iVar12 = local_14;
              if (cVar4 == '\0') goto LAB_005cb950;
              break;
            }
            uVar9 = uVar9 + 1;
            piVar13 = piVar13 + 1;
          } while (uVar9 < uVar11);
        }
      }
      if (*(char *)(in_ECX + 0x1519) == '\0') {
        piVar13 = *(int **)(in_ECX + 0x150c);
        piVar10 = *(int **)(in_ECX + 0x1510);
        piVar7 = piVar13;
        if (piVar13 == piVar10) goto LAB_005cb939;
        do {
          iVar12 = *(int *)*piVar7;
          if ((((iVar12 == 1) || (iVar12 == 3)) || (iVar12 == 4)) && (((int *)*piVar7)[1] == 0x246))
          {
            iVar6 = piVar7[1];
            goto LAB_005cb910;
          }
          piVar7 = piVar7 + 4;
        } while (piVar7 != piVar10);
        iVar6 = 0;
LAB_005cb910:
        do {
          if ((*(int *)*piVar13 == 0) && (((int *)*piVar13)[1] == 0x47)) {
            iVar12 = piVar13[1] + iVar6;
            if (piVar13[1] + iVar6 < local_14) {
              iVar12 = local_14;
            }
            goto LAB_005cb950;
          }
          piVar13 = piVar13 + 4;
        } while (piVar13 != piVar10);
      }
      else {
LAB_005cb939:
        iVar6 = 0;
      }
      iVar12 = iVar6;
      if (iVar6 < local_14) {
        iVar12 = local_14;
      }
LAB_005cb950:
      local_14 = iVar12;
      uVar5 = uVar5 + 1;
      piVar13 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (uVar5 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar13 >> 2));
  }
  iVar12 = DAT_00c71678;
  *(float *)(DAT_00c71678 + 0x6773c) = (float)local_14 / 10.0;
  *(undefined4 *)(iVar12 + 0x67740) = 0x3a83126f;
  ExceptionList = local_10;
  return;
}

