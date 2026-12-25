/* Static decompiler output; not original source. Address 0x007cdf30 */

undefined1 FUN_007cdf30(undefined4 *param_1,char param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  undefined1 local_64 [8];
  int local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  undefined1 local_40 [8];
  int local_38 [3];
  int local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b001bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_11 = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[0] = FUN_00a0f4c0(0x14,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)local_38[0] = local_38[0];
  *(int *)(local_38[0] + 4) = local_38[0];
  *(int *)(local_38[0] + 8) = local_38[0];
  *(undefined2 *)(local_38[0] + 0xc) = 0x101;
  local_20 = (int *)0x0;
  piVar10 = (int *)0x0;
  local_4c = 0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_1c = (int *)0x0;
  piVar9 = (int *)0x0;
  local_18 = 0;
  local_58 = 0;
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  local_8 = 2;
  local_28 = 0;
  if (0 < *(int *)(DAT_00c71678 + 0x182cc)) {
    local_2c = 0;
    do {
      local_24 = (int *)(DAT_00c71678 + 0x14 + local_2c);
      if ((local_24[4] != 0) && (local_24[3] == *(int *)(DAT_00c71678 + 0x1830c))) {
        uVar6 = 0;
        piVar3 = (int *)*param_1;
        uVar7 = param_1[1] - (int)piVar3 >> 2;
        if (uVar7 != 0) {
          do {
            if (*(int *)(local_24[4] + 8) == *piVar3) {
              iVar5 = *local_24;
              local_18 = iVar5;
              FUN_004288a0(local_64,&local_18);
              if ((*(char *)(local_5c + 0xd) != '\0') ||
                 (iVar4 = local_5c, iVar5 < *(int *)(local_5c + 0x10))) {
                iVar4 = local_38[0];
              }
              if (iVar4 == local_38[0]) {
                FUN_004e45c0(local_40,&local_18);
                if ((local_24[0x10] == 0) && (param_2 != '\0')) {
                  if (piVar10 == local_20) {
                    FUN_0042c920(piVar10,&local_18);
                    local_20 = local_44;
                    piVar10 = local_48;
                  }
                  else {
                    *piVar10 = local_18;
                    local_48 = piVar10 + 1;
                    piVar10 = local_48;
                  }
                }
                else if (piVar9 == local_1c) {
                  FUN_0042c920(piVar9,&local_18);
                  local_1c = local_50;
                  piVar9 = local_54;
                }
                else {
                  *piVar9 = local_18;
                  local_54 = piVar9 + 1;
                  piVar9 = local_54;
                }
              }
              break;
            }
            uVar6 = uVar6 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar6 < uVar7);
        }
      }
      local_28 = local_28 + 1;
      local_2c = local_2c + 0xb8;
    } while (local_28 < *(int *)(DAT_00c71678 + 0x182cc));
    local_18 = local_58;
  }
  iVar4 = local_4c;
  uVar6 = (int)piVar10 - local_4c >> 2;
  iVar5 = *(int *)(local_38[2] + 0x1788);
  puVar8 = (uint *)(iVar5 + 0x130);
  local_58 = local_18;
  if (uVar6 == 0) {
    uVar6 = (int)piVar9 - local_18 >> 2;
    if (uVar6 != 0) {
      uVar7 = *puVar8;
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *puVar8;
        if (uVar7 == 0) {
          pcVar1 = (code *)swi(3);
          uVar2 = (*pcVar1)();
          return uVar2;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(iVar5 + 0x134) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)(iVar5 + 0x138) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(iVar5 + 0x13c) & 0x1f) ^ uVar7;
      *puVar8 = uVar7;
      iVar5 = *(int *)(local_18 + (uVar7 % uVar6) * 4);
      goto LAB_007ce1a7;
    }
  }
  else {
    uVar7 = *puVar8;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = *puVar8;
      if (uVar7 == 0) {
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return uVar2;
      }
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(iVar5 + 0x134) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(iVar5 + 0x138) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(iVar5 + 0x13c) & 0x1f) ^ uVar7;
    *puVar8 = uVar7;
    iVar5 = *(int *)(iVar4 + (uVar7 % uVar6) * 4);
LAB_007ce1a7:
    if (iVar5 != 0) {
      *(undefined4 *)(DAT_00c71678 + 0x18318) = 0xffffffff;
      FUN_006fd7c0(iVar5,0xffffffff,3,local_38[2],0xffffffff);
      local_11 = 1;
    }
  }
  if (local_18 != 0) {
    uVar6 = (int)local_1c - local_18 & 0xfffffffc;
    iVar5 = local_18;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(local_18 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (local_18 - iVar5) - 4U) goto LAB_007ce227;
    }
    FUN_00aef15c(iVar5,uVar6);
  }
  if (iVar4 != 0) {
    uVar6 = (int)local_20 - iVar4 & 0xfffffffc;
    iVar5 = iVar4;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(iVar4 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar4 - iVar5) - 4U) {
LAB_007ce227:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar6);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_38,*(undefined4 *)(local_38[0] + 4));
  FUN_00aef15c(local_38[0],0x14);
  ExceptionList = local_10;
  return local_11;
}

