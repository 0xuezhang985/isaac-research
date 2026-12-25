/* Static decompiler output; not original source. Address 0x0083b850 */

void FUN_0083b850(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int in_ECX;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02750;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar11 = (int *)(in_ECX + 0x14);
  local_30 = 2;
  local_18 = in_ECX;
  do {
    uVar8 = local_30;
    if (((*piVar11 != 0) && (local_2c = piVar11, iVar6 = FUN_0083bbc0(*piVar11), iVar6 < 0)) &&
       (*piVar11 = 0, local_28 = uVar8, uVar8 < 2)) {
      piVar12 = piVar11 + 4;
      do {
        local_11 = (undefined1)piVar12[-3];
        piVar11 = piVar12 + 3;
        iVar6 = piVar12[-4];
        local_34 = *piVar12;
        *piVar12 = 0;
        iVar2 = piVar12[-1];
        piVar12[-1] = 0;
        iVar3 = piVar12[-2];
        piVar12[-2] = 0;
        piVar12[-4] = piVar12[1];
        *(char *)(piVar12 + -3) = (char)piVar12[2];
        if (piVar12 + -2 != piVar11) {
          piVar12[-2] = *piVar11;
          piVar12[-1] = piVar12[4];
          *piVar12 = piVar12[5];
          *piVar11 = 0;
          piVar12[4] = 0;
          piVar12[5] = 0;
        }
        *(undefined1 *)(piVar12 + 2) = local_11;
        piVar12[1] = iVar6;
        local_3c = iVar3;
        local_38 = iVar2;
        local_24 = local_34;
        local_20 = iVar2;
        if (piVar12 + 3 == &local_3c) {
          if (iVar3 != 0) {
            local_1c = piVar12;
            if (iVar3 != iVar2) {
              iVar6 = iVar3 + 4;
              do {
                local_8 = 2;
                if (((*(int **)(iVar6 + 4) != (int *)0x0) &&
                    (cVar4 = (**(code **)(**(int **)(iVar6 + 4) + 0xc))(), cVar4 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  (*DAT_00c7163c)(iVar6);
                }
                local_8 = 0xffffffff;
                iVar1 = iVar6 + 0x24;
                iVar6 = iVar6 + 0x28;
              } while (iVar1 != iVar2);
            }
            piVar12 = local_1c;
            uVar8 = ((local_24 - iVar3) / 0x28) * 0x28;
            iVar6 = iVar3;
            if (0xfff < uVar8) {
              iVar6 = *(int *)(iVar3 + -4);
              uVar8 = uVar8 + 0x23;
              if (0x1f < (iVar3 - iVar6) - 4U) goto LAB_0083bba5;
            }
            FUN_00aef15c(iVar6,uVar8);
            goto LAB_0083ba90;
          }
        }
        else {
          piVar11 = (int *)piVar12[3];
          if (piVar11 != (int *)0x0) {
            piVar7 = (int *)piVar12[4];
            local_1c = piVar7;
            if (piVar11 != piVar7) {
              do {
                local_8 = 1;
                if ((((int *)piVar11[2] != (int *)0x0) &&
                    (cVar4 = (**(code **)(*(int *)piVar11[2] + 0xc))(), piVar7 = local_1c,
                    cVar4 != '\0')) && (DAT_00c7163c != (code *)0x0)) {
                  (*DAT_00c7163c)(piVar11 + 1);
                  piVar7 = local_1c;
                }
                piVar11 = piVar11 + 10;
                local_8 = 0xffffffff;
              } while (piVar11 != piVar7);
              piVar11 = (int *)piVar12[3];
            }
            uVar8 = ((piVar12[5] - (int)piVar11) / 0x28) * 0x28;
            piVar7 = piVar11;
            if (0xfff < uVar8) {
              piVar7 = (int *)piVar11[-1];
              uVar8 = uVar8 + 0x23;
              if (0x1f < (uint)((int)piVar11 + (-4 - (int)piVar7))) {
LAB_0083bba5:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(piVar7,uVar8);
          }
          piVar12[4] = local_20;
          piVar12[3] = iVar3;
          piVar12[5] = local_24;
LAB_0083ba90:
          local_34 = 0;
          local_38 = 0;
          local_3c = 0;
        }
        piVar12 = piVar12 + 5;
        local_28 = local_28 + 1;
        uVar8 = local_30;
        piVar11 = local_2c;
        local_1c = piVar12;
      } while ((int)local_28 < 2);
    }
    local_30 = uVar8 - 1;
    piVar11 = piVar11 + -5;
    if ((int)local_30 < 1) {
      uVar8 = 0;
      piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
      local_2c = piVar11;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2 != 0) {
        do {
          iVar6 = piVar12[1];
          if (iVar6 - *piVar12 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar5);
            iVar6 = piVar12[1];
          }
          piVar12 = (int *)*piVar12;
          if (uVar8 < (uint)(iVar6 - (int)piVar12 >> 2)) {
            piVar12 = piVar12 + uVar8;
          }
          iVar6 = *piVar12;
          uVar13 = param_1;
          uVar9 = FUN_0083bbc0(iVar6);
          FUN_0083b280(uVar9,uVar13);
          if (((*(int *)(iVar6 + 0x1e6c) != 0) &&
              (((*(int *)(iVar6 + 0x13c0) == 0x1d || (*(int *)(iVar6 + 0x13c0) == 0x26)) &&
               (uVar10 = FUN_0083bbc0(*(int *)(iVar6 + 0x1e6c)), uVar10 < 2)))) &&
             (*(int *)(local_18 + uVar10 * 0x14) != 0)) {
            *(undefined1 *)(local_18 + 4 + uVar10 * 0x14) = 1;
          }
          uVar8 = uVar8 + 1;
          piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
        } while (uVar8 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2));
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

