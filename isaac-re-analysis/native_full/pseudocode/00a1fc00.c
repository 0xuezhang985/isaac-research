/* Static decompiler output; not original source. Address 0x00a1fc00 */

/* WARNING: Removing unreachable block (ram,0x00a1ff8a) */
/* WARNING: Removing unreachable block (ram,0x00a1ff90) */
/* WARNING: Removing unreachable block (ram,0x00a1ff9e) */
/* WARNING: Removing unreachable block (ram,0x00a1ffab) */
/* WARNING: Removing unreachable block (ram,0x00a1ffb4) */
/* WARNING: Removing unreachable block (ram,0x00a1ffbc) */
/* WARNING: Removing unreachable block (ram,0x00a1ffbf) */
/* WARNING: Removing unreachable block (ram,0x00a1ffd0) */
/* WARNING: Removing unreachable block (ram,0x00a1ffd3) */
/* WARNING: Removing unreachable block (ram,0x00a1ffe5) */
/* WARNING: Removing unreachable block (ram,0x00a1fff5) */
/* WARNING: Removing unreachable block (ram,0x00a1fffb) */

void FUN_00a1fc00(void)

{
  undefined4 uVar1;
  undefined1 **ppuVar2;
  int **ppiVar3;
  char cVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puStack_6c;
  int *piStack_68;
  int *local_64;
  int *local_60;
  uint uStack_5c;
  int *local_48;
  undefined1 local_40 [4];
  int *local_3c;
  int *local_38;
  code *local_34;
  code *local_30;
  code *local_2c;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b11495;
  local_1c = ExceptionList;
  uStack_5c = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_48 = (int *)0x0;
  piVar6 = in_ECX + 5;
  local_14 = 0;
  local_38 = piVar6;
  local_28 = in_ECX;
  if (piVar6 == (int *)0x0) {
    local_60 = (int *)0xb9fda8;
    local_64 = (int *)0x10;
    piStack_68 = (int *)0xa1fc72;
    puStack_20 = &stack0xfffffffc;
    FUN_00a112c0();
  }
  else {
    local_60 = (int *)0xffffffff;
    local_64 = (int *)0xa1fc80;
    (**(code **)(*piVar6 + 0xc))();
  }
  local_14._0_1_ = 1;
  piVar5 = (int *)in_ECX[2];
  piVar7 = local_28;
  if (piVar5 != (int *)local_28[3]) {
    do {
      local_60 = (int *)0xa1fc9c;
      cVar4 = FUN_00a1f280();
      if (cVar4 == '\0') {
        local_24 = (int *)&local_64;
        local_34 = *(code **)(*piVar7 + 0x7c);
        local_64 = (int *)0x0;
        local_60 = (int *)0x0;
        local_2c = (code *)piVar5[1];
        local_30 = (code *)*piVar5;
        ppiVar3 = &local_64;
        if (local_2c != (code *)0x0) {
          piStack_68 = (int *)0xa1fcd7;
          cVar4 = (**(code **)(*(int *)local_2c + 4))();
          ppiVar3 = (int **)local_24;
          if (cVar4 != '\0') {
            if ((int *)local_24[1] != (int *)0x0) {
              piStack_68 = (int *)0xa1fcec;
              cVar4 = (**(code **)(*(int *)local_24[1] + 0xc))();
              if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
                piStack_68 = local_24;
                puStack_6c = (undefined1 *)0xa1fcfe;
                (*DAT_00c7e814)();
              }
            }
            local_24[1] = (int)local_2c;
            *local_24 = (int)local_30;
            ppiVar3 = (int **)local_24;
          }
        }
        local_24 = (int *)ppiVar3;
        piStack_68 = (int *)0xa1fd14;
        (*local_34)();
        local_24 = (int *)&puStack_6c;
        local_2c = *(code **)(*piVar7 + 0x80);
        puStack_6c = (undefined1 *)0x0;
        piStack_68 = (int *)0x0;
        local_34 = (code *)piVar5[1];
        local_30 = (code *)*piVar5;
        ppuVar2 = &puStack_6c;
        if ((local_34 != (code *)0x0) &&
           (cVar4 = (**(code **)(*(int *)local_34 + 4))(), ppuVar2 = (undefined1 **)local_24,
           cVar4 != '\0')) {
          if (((int *)local_24[1] != (int *)0x0) &&
             ((cVar4 = (**(code **)(*(int *)local_24[1] + 0xc))(), cVar4 != '\0' &&
              (DAT_00c7e814 != (code *)0x0)))) {
            (*DAT_00c7e814)(local_24);
          }
          local_24[1] = (int)local_34;
          *local_24 = (int)local_30;
          ppuVar2 = (undefined1 **)local_24;
        }
        local_24 = (int *)ppuVar2;
        (*local_2c)();
        local_64 = (int *)0xa1fd93;
        local_60 = piVar5;
        FUN_00a21570();
        local_34 = (code *)(piVar7[3] + -8);
        local_14._0_1_ = 2;
        piVar6 = *(int **)(piVar7[3] + -4);
        if (piVar6 != (int *)0x0) {
          local_60 = (int *)0xa1fdb1;
          cVar4 = (**(code **)(*piVar6 + 0xc))();
          if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
            local_60 = (int *)local_34;
            local_64 = (int *)0xa1fdc3;
            (*DAT_00c7e814)();
          }
        }
        local_14._0_1_ = 1;
        piVar7[3] = piVar7[3] + -8;
      }
      else {
        if ((*(byte *)((int *)*piVar5 + 2) & 1) == 0) {
          local_60 = (int *)0xa1fde6;
          cVar4 = (**(code **)(*(int *)*piVar5 + 0x1c))();
          if ((cVar4 != '\0') && (local_24 = (int *)0x0, DAT_00c799f4 != (int *)0x0)) {
            local_2c = (code *)piVar7[8];
            do {
              if (*(int *)(local_2c + (int)local_24 * 8) == 0) {
                local_64 = (int *)0xa1fe23;
                local_60 = piVar5;
                local_34 = (code *)FUN_00902d60();
                piVar7 = local_28;
                uVar1 = *(undefined4 *)((int)local_34 + 4);
                *(undefined4 *)((int)local_34 + 4) =
                     *(undefined4 *)(local_2c + (int)local_24 * 8 + 4);
                *(undefined4 *)(local_2c + (int)local_24 * 8 + 4) = uVar1;
                uVar1 = *(undefined4 *)local_34;
                *(undefined4 *)local_34 = *(undefined4 *)(local_2c + (int)local_24 * 8);
                *(undefined4 *)(local_2c + (int)local_24 * 8) = uVar1;
                local_14._0_1_ = 3;
                if (local_3c != (int *)0x0) {
                  local_60 = (int *)0xa1fe69;
                  cVar4 = (**(code **)(*local_3c + 0xc))();
                  if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
                    local_60 = (int *)local_40;
                    local_64 = (int *)0xa1fe7c;
                    (*DAT_00c7e814)();
                  }
                }
                local_14._0_1_ = 1;
                *(ushort *)(*piVar5 + 8) = *(ushort *)(*piVar5 + 8) | 1;
                if (local_48 == (int *)0x0) {
                  local_64 = local_48;
                  piStack_68 = (int *)0xa1fea9;
                  local_60 = piVar5;
                  FUN_00a21630();
                }
                else {
                  local_64 = (int *)0xa1fe9a;
                  local_60 = piVar5;
                  FUN_00902d60();
                  local_48 = local_48 + 2;
                }
                break;
              }
              local_24 = (int *)((int)local_24 + 1);
            } while (local_24 < DAT_00c799f4);
          }
        }
        piVar5 = piVar5 + 2;
      }
      piVar6 = local_38;
    } while (piVar5 != (int *)piVar7[3]);
  }
  local_14._0_1_ = 4;
  local_60 = (int *)0xa1fec5;
  (**(code **)(*piVar6 + 0x10))();
  local_14 = (uint)local_14._1_3_ << 8;
  local_24 = (int *)0x0;
  if (local_48 != (int *)0x0) {
    do {
      piVar6 = *(int **)local_28[0xf];
      if (piVar6 != (int *)local_28[0xf]) {
        do {
          local_60 = (int *)piVar6[3];
          local_30 = (code *)piVar6[2];
          piStack_68 = (int *)0x0;
          local_64 = (int *)0x0;
          local_38 = (int *)local_24[1];
          local_34 = (code *)*local_24;
          if (local_38 != (int *)0x0) {
            puStack_6c = (undefined1 *)0xa1ff23;
            cVar4 = (**(code **)(*local_38 + 4))();
            if (cVar4 != '\0') {
              if (local_64 != (int *)0x0) {
                puStack_6c = (undefined1 *)0xa1ff35;
                cVar4 = (**(code **)(*local_64 + 0xc))();
                if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
                  puStack_6c = (undefined1 *)&piStack_68;
                  (*DAT_00c7e814)();
                }
              }
              local_64 = local_38;
              piStack_68 = (int *)local_34;
            }
          }
          puStack_6c = (undefined1 *)0xa1ff56;
          (*local_30)();
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)local_28[0xf]);
      }
      local_24 = local_24 + 2;
    } while (local_24 != local_48);
  }
  ExceptionList = local_1c;
  return;
}

