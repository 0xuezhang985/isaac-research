/* Static decompiler output; not original source. Address 0x00706020 */

void FUN_00706020(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint *local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  int *local_1c;
  char local_15;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc45d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = DAT_00c71678;
  iVar7 = DAT_00c71678[0x19dab];
  if (-1 < iVar7) {
    piVar13 = DAT_00c71678 + iVar7 * -0x8198 + 0x11c13;
    cVar5 = (char)*piVar13;
    if (cVar5 == '\0') {
      piVar13 = DAT_00c71678 + iVar7 * 0x8198 + 0x9a7b;
      cVar5 = (char)*piVar13;
    }
    local_2c = (int *)0x0;
    if (cVar5 != '\0') {
      local_2c = piVar13;
    }
    if (local_2c != (int *)0x0) {
      local_40 = (uint *)(DAT_00c71678 + 0x60c0);
      piVar13 = (int *)0x0;
      local_28 = *local_40;
      local_1c = (int *)0x0;
      local_24 = *(uint *)(local_28 + 0x1264) - 1;
      piVar9 = DAT_00c71678;
      if (local_24 < *(uint *)(local_28 + 0x1264)) {
        do {
          piVar1 = *(int **)(*(int *)(local_28 + 0x125c) + local_24 * 4);
          iVar7 = piVar1[10];
          local_20 = piVar13;
          if ((piVar1 == (int *)0x0) || (iVar7 != 3)) {
            local_1c = piVar1 + 10;
            if ((iVar7 == 3) ||
               ((((1 < piVar9[0x9985] && (iVar7 == 1)) || (iVar7 - 10U < 0x3de)) &&
                ((piVar1[0x5a] & 0x20000000U) != 0)))) goto LAB_00706148;
          }
          else {
            if (((piVar1[0xb] == 0xce) && (piVar1[0xc] == 0x1a6)) &&
               (piVar9[0x993e] - piVar1[0xca] < 2)) {
              local_20 = (int *)((int)piVar13 + 1);
            }
LAB_00706148:
            piVar13 = local_20;
            local_1c = piVar1 + 10;
            (**(code **)(*piVar1 + 0x44))(uVar6);
            FUN_00417670(piVar1);
            FUN_00417670(piVar1);
            FUN_00417670(piVar1);
            FUN_00417670(piVar1);
            FUN_00417670(piVar1);
            *(undefined1 *)(piVar1 + 0x5c) = 0;
            FUN_0041b570(piVar1[10],piVar1[0xb],piVar1[0xc]);
            iVar7 = *local_1c;
            piVar9 = DAT_00c71678;
          }
          piVar4 = local_20;
          if ((iVar7 == 1) && (piVar1[0xef] != 0)) {
            FUN_009ba000(piVar1,piVar9 + 0x6eaa);
            piVar9 = DAT_00c71678;
          }
          local_24 = local_24 - 1;
          local_1c = piVar4;
        } while (local_24 < *(uint *)(local_28 + 0x1264));
      }
      piVar9 = local_2c;
      piVar13 = local_30;
      local_24 = 0;
      local_34 = 0;
      if (param_1 != 0) {
        local_24 = *(undefined4 *)(param_1 + 0x1da8);
        local_34 = *(undefined4 *)(param_1 + 0x1dac);
      }
      if ((local_2c[0x3a] != *local_30) ||
         (local_28 = local_28 & 0xffffff00, local_2c[0x3b] != local_30[1])) {
        local_28 = CONCAT31(local_28._1_3_,1);
      }
      local_3c = local_30[0x19dac];
      local_20 = (int *)FUN_00740bc0(local_30[0x60c1],0xffffffff);
      if ((*(int *)(*(int *)((int)local_20 + 0x10) + 8) == 4) &&
         (*(int *)((int)local_20 + 0x40) == 1)) {
        iVar7 = FUN_009be080(0x19e,DAT_00c71678 + 0x6eaa,1);
        local_15 = iVar7 != 0;
        if ((((*DAT_00c71678 == 10) &&
             ((((DAT_00c71678[1] == 0 && (iVar7 = FUN_009be6b0(0xa1), iVar7 != 0)) &&
               (iVar7 = FUN_007cb6e0(0xa1), 1 < iVar7)) ||
              (((*DAT_00c71678 == 10 && (DAT_00c71678[1] == 1)) &&
               ((iVar7 = FUN_009be6b0(0x9b), iVar7 != 0 && (iVar7 = FUN_007cb6e0(0x9b), 1 < iVar7)))
               ))))) ||
            ((((*DAT_00c71678 == 7 || (*DAT_00c71678 == 8)) &&
              (iVar7 = FUN_009be6b0(0x6f), iVar7 != 0)) && (iVar7 = FUN_007cb6e0(0x6f), 1 < iVar7)))
            ) || (local_15 != '\0')) {
          *(undefined4 *)(*(int *)((int)local_20 + 0x10) + 0x34) = 0x3f800000;
        }
      }
      *(undefined1 *)((int)piVar13 + 0x269eb) = 1;
      FUN_006f8140(piVar9 + 1,0);
      local_20 = piVar13 + 0x6eaa;
      FUN_009ba8f0();
      piVar1 = local_2c;
      *(undefined1 *)((int)piVar13 + 0x269eb) = 0;
      if (piVar13 + 0x9a7b == piVar9) {
        piVar13[0x19dab] = 0;
      }
      else {
        *(undefined1 *)(piVar13 + 0x9a7b) = 0;
      }
      if (piVar13 + 0x11c13 == piVar9) {
        piVar13[0x19dab] = 1;
      }
      else {
        *(undefined1 *)(piVar13 + 0x11c13) = 0;
      }
      iVar7 = 0;
      uVar6 = 700;
      do {
        iVar11 = *(int *)((int)piVar1 + uVar6 + 0x1fb78);
        iVar2 = *(int *)(DAT_00c7169c + 0x14 + uVar6);
        if (iVar2 != iVar11) {
          FUN_00929b40(iVar7,iVar11 - iVar2);
        }
        piVar13 = local_1c;
        uVar6 = uVar6 + 4;
        iVar7 = iVar7 + 1;
      } while (uVar6 < 0xae8);
      local_30[0x19dac] = local_3c + 1;
      if (param_1 != 0) {
        local_30 = (int *)CONCAT31((int3)(local_3c + 1 >> 8),1);
        local_54 = (int *)0x0;
        local_2c = (int *)CONCAT31(local_2c._1_3_,1);
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_54 = (int *)FUN_00a0f4c0(8);
        local_54[1] = 0;
        *local_54 = (int)&local_54;
        local_8 = 0;
        iVar7 = local_20[1];
        piVar9 = (int *)*local_20;
        iVar11 = local_44;
        if (iVar7 - (int)piVar9 >> 2 != 0) {
          uVar6 = 0;
          do {
            if (iVar7 - (int)piVar9 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              iVar7 = local_20[1];
              piVar9 = (int *)*local_20;
              iVar11 = local_44;
            }
            if (uVar6 < (uint)(iVar7 - (int)piVar9 >> 2)) {
              piVar9 = piVar9 + uVar6;
            }
            iVar7 = *piVar9;
            iVar2 = local_44;
            if ((*(int *)(iVar7 + 0x2c) == 0) && (*(int *)(iVar7 + 0x3bc) == 0)) {
              if (((local_48 + iVar11 & 3) == 0) && (local_4c <= iVar11 + 4U >> 2)) {
                FUN_0044be50(local_48);
                iVar11 = local_44;
              }
              local_48 = local_48 & local_4c * 4 - 1;
              local_3c = local_48 + iVar11;
              uVar10 = local_4c - 1 & local_3c >> 2;
              if (*(int *)(local_50 + uVar10 * 4) == 0) {
                uVar8 = FUN_00a0f4c0(0x10);
                *(undefined4 *)(local_50 + uVar10 * 4) = uVar8;
              }
              *(int *)(*(int *)(local_50 + uVar10 * 4) + (local_3c & 3) * 4) = iVar7;
              iVar11 = local_44 + 1;
              local_3c = *(int *)(iVar7 + 0x1e6c);
              iVar2 = iVar11;
              if (local_3c != 0) {
                if (((local_48 + iVar11 & 3) == 0) && (local_4c <= local_44 + 5U >> 2)) {
                  local_44 = iVar11;
                  FUN_0044be50(local_48);
                  iVar11 = local_44;
                }
                local_44 = iVar11;
                local_48 = local_48 & local_4c * 4 - 1;
                uVar10 = local_48 + local_44;
                uVar12 = local_4c - 1 & uVar10 >> 2;
                if (*(int *)(local_50 + uVar12 * 4) == 0) {
                  uVar8 = FUN_00a0f4c0(0x10);
                  *(undefined4 *)(local_50 + uVar12 * 4) = uVar8;
                }
                *(uint *)(*(int *)(local_50 + uVar12 * 4) + (uVar10 & 3) * 4) = local_3c;
                iVar11 = local_44 + 1;
                iVar2 = iVar11;
              }
            }
            local_44 = iVar2;
            uVar6 = uVar6 + 1;
            piVar9 = (int *)*local_20;
            iVar7 = local_20[1];
            piVar13 = local_1c;
          } while (uVar6 < (uint)(iVar7 - (int)piVar9 >> 2));
        }
        while (iVar11 != 0) {
          local_44 = iVar11 + -1;
          if (local_44 == 0) {
            local_48 = 0;
          }
          else {
            local_48 = local_48 + 1;
          }
          cVar5 = FUN_007b9e10(local_2c,local_28);
          local_30 = (int *)((uint)local_30 & 0xff);
          if (cVar5 != '\0') {
            local_30 = (int *)0x0;
          }
          local_2c = (int *)CONCAT31(local_2c._1_3_,(char)local_30);
          iVar11 = local_44;
        }
        *(uint *)(param_1 + 0x1da8) = local_24;
        *(undefined4 *)(param_1 + 0x1dac) = local_34;
        iVar7 = 0;
        if (0 < (int)piVar13) {
          do {
            local_38 = *(undefined4 *)(param_1 + 0x33c);
            local_34 = *(undefined4 *)(param_1 + 0x340);
            FUN_005c93b0(0x1a6,&local_38,0,0);
            piVar13 = (int *)((int)piVar13 + -1);
            iVar7 = local_44;
          } while (piVar13 != (int *)0x0);
        }
        local_8 = 0xffffffff;
        iVar11 = local_50;
        uVar6 = local_4c;
        if (iVar7 != 0) {
          do {
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          local_48 = 0;
          local_44 = 0;
        }
        while (uVar6 != 0) {
          iVar7 = *(int *)(iVar11 + -4 + uVar6 * 4);
          uVar6 = uVar6 - 1;
          if (iVar7 != 0) {
            FUN_00aef15c(iVar7,0x10);
            iVar11 = local_50;
          }
        }
        if (iVar11 != 0) {
          uVar6 = local_4c * 4;
          iVar7 = iVar11;
          if (0xfff < uVar6) {
            iVar7 = *(int *)(iVar11 + -4);
            uVar6 = uVar6 + 0x23;
            if (0x1f < (iVar11 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar7,uVar6);
        }
        piVar13 = local_54;
        local_4c = 0;
        local_50 = 0;
        local_54 = (int *)0x0;
        FUN_00aef15c(piVar13,8);
      }
      puVar3 = local_40;
      uVar10 = 0;
      uVar6 = *local_40;
      if (*(int *)(uVar6 + 0x1264) != 0) {
        do {
          (**(code **)(**(int **)(*(int *)(uVar6 + 0x125c) + uVar10 * 4) + 0x2c))();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(uVar6 + 0x1264));
      }
      FUN_009bba30();
      FUN_009bc000();
      uVar6 = *puVar3;
      uVar10 = 0;
      if (*(int *)(uVar6 + 0x1264) != 0) {
        do {
          (**(code **)(**(int **)(*(int *)(uVar6 + 0x125c) + uVar10 * 4) + 0x30))();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(uVar6 + 0x1264));
      }
      FUN_00802980();
    }
  }
  ExceptionList = local_10;
  return;
}

