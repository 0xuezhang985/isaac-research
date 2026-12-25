/* Static decompiler output; not original source. Address 0x009bcaa0 */

void FUN_009bcaa0(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int local_34 [3];
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ea81;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_009bc790(local_34,param_1,1);
  local_8 = 0;
  iVar9 = 0;
  iVar6 = *(int *)(param_1 + 0x19d78);
  iVar5 = local_34[0];
  if (0 < iVar6) {
    iVar7 = param_1 + 0x19d7c;
    do {
      iVar6 = *(int *)(iVar5 + iVar9 * 4);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0x1e68) != 0) {
          local_1c = (int *)(iVar6 + 0x1e68);
          FUN_004cf210(&local_1c);
          *(int *)(iVar6 + 0x1e68) = 0;
        }
        FUN_007ae4b0(iVar7);
        iVar5 = local_34[0];
      }
      iVar6 = *(int *)(param_1 + 0x19d78);
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x5dc;
    } while (iVar9 < iVar6);
  }
  local_14 = 0;
  if (0 < iVar6) {
    local_18 = (int *)(param_1 + 0x19d7c);
    do {
      iVar9 = local_14;
      if (local_18[0x14a] == 0) {
        if (local_18[0x14b] < 0) {
          iVar7 = *(int *)(iVar5 + local_14 * 4);
          if (iVar7 != 0) {
            switch(*(undefined4 *)(iVar7 + 0x13c0)) {
            case 0x13:
              local_1c = (int *)&DAT_00000014;
              break;
            default:
              goto switchD_009bcd23_caseD_14;
            case 0x1d:
              local_1c = (int *)0x26;
              break;
            case 0x23:
              local_1c = (int *)0x28;
              break;
            case 0x26:
              local_1c = (int *)&DAT_0000001d;
            }
            iVar7 = local_14 + 1;
            if (iVar7 < iVar6) {
              do {
                iVar6 = *(int *)(iVar5 + iVar7 * 4);
                if ((((iVar6 != 0) && (*(int **)(iVar6 + 0x13c0) == local_1c)) &&
                    (iVar1 = *(int *)(iVar5 + iVar9 * 4), iVar9 = local_14,
                    *(int *)(iVar6 + 0x1618) == *(int *)(iVar1 + 0x1618))) &&
                   (*(int *)(iVar6 + 0x1e68) == 0)) {
                  piVar8 = (int *)(iVar1 + 0x1e68);
                  if (*(int *)(iVar1 + 0x1e68) != iVar6) {
                    if (*(int *)(iVar1 + 0x1e68) != 0) {
                      local_24 = piVar8;
                      FUN_004cf210(&local_24);
                    }
                    *piVar8 = iVar6;
                    FUN_004cdcf0(piVar8);
                    iVar5 = local_34[0];
                  }
                  piVar8 = (int *)(*(int *)(iVar5 + iVar7 * 4) + 0x1e68);
                  iVar6 = *(int *)(iVar5 + local_14 * 4);
                  iVar9 = local_14;
                  if (*piVar8 != iVar6) {
                    if (*piVar8 != 0) {
                      local_24 = piVar8;
                      FUN_004cf210(&local_24);
                    }
                    *piVar8 = iVar6;
                    iVar5 = local_34[0];
                    iVar9 = local_14;
                    if (iVar6 != 0) {
                      FUN_004cdcf0(piVar8);
                      iVar5 = local_34[0];
                      iVar9 = local_14;
                    }
                  }
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < *(int *)(param_1 + 0x19d78));
            }
          }
        }
        else {
          iVar6 = *(int *)(iVar5 + local_18[0x14b] * 4);
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar5 + local_14 * 4);
            piVar8 = (int *)(iVar5 + 0x3bc);
            if (*(int *)(iVar5 + 0x3bc) != 0) {
              local_1c = piVar8;
              FUN_004cf210(&local_1c);
            }
            *piVar8 = iVar6;
            FUN_004cdcf0(piVar8);
            iVar5 = local_34[0];
          }
        }
switchD_009bcd23_caseD_14:
      }
      else {
        iVar6 = local_18[0x14a] + local_14;
        iVar7 = *(int *)(iVar5 + iVar6 * 4);
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0x1e6c) == 0) {
            local_28 = FUN_00a0f4c0(0x2f00,uVar3);
            local_8._0_1_ = 1;
            if (local_28 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_00753da0();
            }
            local_8 = (uint)local_8._1_3_ << 8;
            *(undefined4 *)(*(int *)(local_34[0] + iVar6 * 4) + 0x1e6c) = uVar4;
            iVar5 = *(int *)(local_34[0] + iVar6 * 4);
            (**(code **)(**(int **)(iVar5 + 0x1e6c) + 4))
                      (1,0,*local_18,*(undefined4 *)(iVar5 + 0x3ec));
            iVar5 = *(int *)(local_34[0] + iVar6 * 4);
            *(int *)(*(int *)(iVar5 + 0x1e6c) + 0x1e6c) = iVar5;
          }
          FUN_007ae4b0(local_18);
          FUN_009cf050();
          FUN_007b0be0(*(int *)(*(int *)(local_34[0] + iVar6 * 4) + 0x1e6c) + 0x20ec,1);
          iVar9 = local_14;
          *(undefined1 *)(*(int *)(*(int *)(local_34[0] + iVar6 * 4) + 0x1e6c) + 0x20e8) = 1;
          local_1c = local_18 + 0xe0;
          if ((int *)(*(int *)(*(int *)(local_34[0] + iVar6 * 4) + 0x1e6c) + 0x246c) != local_1c) {
            FUN_007dee40(*local_1c,local_18[0xe1],param_1);
          }
          *(int *)(*(int *)(*(int *)(local_34[0] + iVar6 * 4) + 0x1e6c) + 0x2468) = local_18[0xdf];
          iVar5 = local_34[0];
        }
      }
      local_18 = local_18 + 0x177;
      local_14 = iVar9 + 1;
      iVar6 = *(int *)(param_1 + 0x19d78);
    } while (local_14 < iVar6);
  }
  piVar10 = (int *)(local_20 + 0x80);
  piVar8 = (int *)(param_1 + 0x1cc5c);
  local_1c = (int *)0x4;
  do {
    local_18 = piVar8;
    if ((undefined4 *)*piVar10 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar10)(1);
      *piVar10 = 0;
    }
    if (*piVar8 != -1) {
      local_28 = FUN_00a0f4c0(0x2f00);
      local_8._0_1_ = 2;
      if (local_28 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)FUN_00753da0();
      }
      local_8 = (uint)local_8._1_3_ << 8;
      *piVar10 = (int)piVar8;
      pcVar2 = *(code **)(*piVar8 + 4);
      uVar4 = FUN_006eef60();
      (*pcVar2)(1,0,0,uVar4);
      piVar8 = local_18;
      FUN_007ae4b0(local_18);
    }
    piVar8 = piVar8 + 0x177;
    piVar10 = piVar10 + 1;
    local_1c = (int *)((int)local_1c + -1);
  } while (local_1c != (int *)0x0);
  *(undefined4 *)(local_20 + 0xa8) = *(undefined4 *)(param_1 + 0x19f68);
  *(undefined8 *)(local_20 + 0xac) = 0x900000005;
  *(undefined4 *)(local_20 + 0xb4) = 7;
  *(undefined4 *)(local_20 + 0xa4) = *(undefined4 *)(param_1 + 0x19f80);
  *(undefined4 *)(local_20 + 0x90) = *(undefined4 *)(param_1 + 0x19f6c);
  *(undefined4 *)(local_20 + 0x94) = *(undefined4 *)(param_1 + 0x19f70);
  *(undefined4 *)(local_20 + 0x98) = *(undefined4 *)(param_1 + 0x19f74);
  *(undefined4 *)(local_20 + 0x9c) = *(undefined4 *)(param_1 + 0x19f78);
  *(undefined4 *)(local_20 + 0xa0) = *(undefined4 *)(param_1 + 0x19f7c);
  *(undefined4 *)(local_20 + 0xc) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x20) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x14) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x18) = 0;
  *(undefined4 *)(local_20 + 0x10) = 0;
  *(undefined4 *)(local_20 + 0x28) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x2c) = 0;
  *(undefined4 *)(local_20 + 0x24) = 0;
  *(undefined4 *)(local_20 + 0x34) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x3c) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x40) = 0;
  *(undefined4 *)(local_20 + 0x38) = 0;
  *(undefined4 *)(local_20 + 0x48) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x50) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x54) = 0;
  *(undefined4 *)(local_20 + 0x4c) = 0;
  local_18 = piVar8;
  FUN_009a8620();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

