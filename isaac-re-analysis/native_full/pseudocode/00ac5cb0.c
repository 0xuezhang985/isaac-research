/* Static decompiler output; not original source. Address 0x00ac5cb0 */

undefined4 FUN_00ac5cb0(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int local_2c;
  int local_20;
  int local_1c;
  int local_18;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x198);
  uVar6 = *(int *)(param_1 + 0x13c) - 1;
  uVar8 = *(uint *)(param_1 + 0x120);
  iVar12 = *(int *)(iVar1 + 0x2c);
  if (iVar12 < *(int *)(iVar1 + 0x30)) {
    local_10 = *(uint *)(iVar1 + 0x28);
    do {
      if (local_10 <= uVar6) {
        do {
          memset(*(void **)(iVar1 + 0x34),0,*(int *)(param_1 + 0x144) << 7);
          iVar7 = *(int *)(param_1 + 0x1a8);
          if (*(char *)(iVar7 + 0x10) == '\0') {
            *(undefined4 *)(*(int *)(param_1 + 400) + 0x68) = *(undefined4 *)(param_1 + 0x80);
            iVar7 = *(int *)(param_1 + 0x1a8);
          }
          cVar5 = (**(code **)(iVar7 + 4))(param_1,(undefined4 *)(iVar1 + 0x34));
          if (cVar5 == '\0') {
            *(int *)(iVar1 + 0x2c) = iVar12;
            *(uint *)(iVar1 + 0x28) = local_10;
            return 0;
          }
          if ((*(uint *)(*(int *)(param_1 + 400) + 0xc) <= local_10) &&
             (local_10 <= *(uint *)(*(int *)(param_1 + 400) + 0x10))) {
            local_8 = 0;
            local_20 = 0;
            if (0 < *(int *)(param_1 + 0x128)) {
              piVar11 = (int *)(param_1 + 300);
              do {
                iVar7 = *piVar11;
                if (*(char *)(iVar7 + 0x34) == '\0') {
                  local_8 = local_8 + *(int *)(iVar7 + 0x40);
                }
                else {
                  pcVar2 = *(code **)(*(int *)(param_1 + 0x1ac) + 4 + *(int *)(iVar7 + 4) * 4);
                  if (local_10 < uVar6) {
                    local_1c = *(int *)(iVar7 + 0x38);
                  }
                  else {
                    local_1c = *(int *)(iVar7 + 0x48);
                  }
                  iVar9 = *(int *)(iVar7 + 0x24);
                  local_c = *(int *)(param_2 + *(int *)(iVar7 + 4) * 4) + iVar9 * iVar12 * 4;
                  iVar3 = *(int *)(*(int *)(param_1 + 400) + 0xc);
                  iVar4 = *(int *)(iVar7 + 0x44);
                  local_18 = 0;
                  if (0 < *(int *)(iVar7 + 0x3c)) {
                    do {
                      if (((*(uint *)(param_1 + 0x80) < uVar8 - 1) ||
                          (local_18 + iVar12 < *(int *)(iVar7 + 0x4c))) && (0 < local_1c)) {
                        puVar13 = (undefined4 *)(iVar1 + (local_8 + 0xd) * 4);
                        local_2c = local_1c;
                        iVar10 = (local_10 - iVar3) * iVar4;
                        do {
                          (*pcVar2)(param_1,iVar7,*puVar13,local_c,iVar10);
                          iVar9 = *(int *)(iVar7 + 0x24);
                          puVar13 = puVar13 + 1;
                          iVar10 = iVar10 + iVar9;
                          local_2c = local_2c + -1;
                        } while (local_2c != 0);
                      }
                      local_8 = local_8 + *(int *)(iVar7 + 0x38);
                      local_c = local_c + iVar9 * 4;
                      local_18 = local_18 + 1;
                    } while (local_18 < *(int *)(iVar7 + 0x3c));
                  }
                }
                local_20 = local_20 + 1;
                piVar11 = piVar11 + 1;
              } while (local_20 < *(int *)(param_1 + 0x128));
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 <= uVar6);
      }
      iVar12 = iVar12 + 1;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      local_10 = 0;
    } while (iVar12 < *(int *)(iVar1 + 0x30));
    uVar8 = *(uint *)(param_1 + 0x120);
  }
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  if (uVar8 <= *(uint *)(param_1 + 0x80)) {
    (**(code **)(*(int *)(param_1 + 0x1a0) + 0xc))(param_1);
    return 4;
  }
  FUN_00ac5bd0();
  return 3;
}

