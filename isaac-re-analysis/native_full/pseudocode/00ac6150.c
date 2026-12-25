/* Static decompiler output; not original source. Address 0x00ac6150 */

int FUN_00ac6150(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x120);
  iVar2 = *(int *)(param_1 + 0x198);
  while ((*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x84) ||
         ((*(int *)(param_1 + 0x7c) == *(int *)(param_1 + 0x84) &&
          (*(uint *)(param_1 + 0x80) <= *(uint *)(param_1 + 0x88)))))) {
    iVar4 = (*(code *)**(undefined4 **)(param_1 + 0x1a0))(param_1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar4 = *(int *)(param_1 + 0xc4);
  local_14 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    local_8 = 0x14;
    do {
      if (*(char *)(iVar4 + 0x34) != '\0') {
        iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                          (param_1,*(undefined4 *)(iVar2 + 0x4c + local_8),
                           *(int *)(param_1 + 0x88) * *(int *)(iVar4 + 0xc),*(int *)(iVar4 + 0xc),0)
        ;
        if (*(uint *)(param_1 + 0x88) < iVar1 - 1U) {
          uVar6 = *(uint *)(iVar4 + 0xc);
        }
        else {
          uVar6 = *(uint *)(iVar4 + 0x20) % *(uint *)(iVar4 + 0xc);
          if (uVar6 == 0) {
            uVar6 = *(uint *)(iVar4 + 0xc);
          }
        }
        local_1c = 0;
        pcVar3 = *(code **)(*(int *)(param_1 + 0x1ac) + -0x10 + local_8);
        local_10 = *(int *)(param_2 + -0x14 + local_8);
        if (0 < (int)uVar6) {
          iVar7 = *(int *)(iVar4 + 0x24);
          do {
            uVar8 = *(uint *)(local_8 + *(int *)(param_1 + 400));
            iVar9 = uVar8 * 0x80 + *(int *)(iVar5 + local_1c * 4);
            local_18 = 0;
            if (uVar8 <= *(uint *)(local_8 + 0x28 + *(int *)(param_1 + 400))) {
              do {
                (*pcVar3)(param_1,iVar4,iVar9,local_10,local_18);
                uVar8 = uVar8 + 1;
                iVar9 = iVar9 + 0x80;
                iVar7 = *(int *)(iVar4 + 0x24);
                local_18 = local_18 + iVar7;
              } while (uVar8 <= *(uint *)(local_8 + 0x28 + *(int *)(param_1 + 400)));
            }
            local_1c = local_1c + 1;
            local_10 = local_10 + iVar7 * 4;
          } while (local_1c < (int)uVar6);
        }
      }
      local_14 = local_14 + 1;
      local_8 = local_8 + 4;
      iVar4 = iVar4 + 0x58;
    } while (local_14 < *(int *)(param_1 + 0x24));
  }
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  return 4 - (uint)(*(uint *)(param_1 + 0x88) < *(uint *)(param_1 + 0x120));
}

