/* Static decompiler output; not original source. Address 0x00759bf0 */

int * FUN_00759bf0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afebed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_28 = (int *)FUN_00a0f4c0(8,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_28[1] = 0;
  *local_28 = (int)&local_28;
  local_8 = 0;
  uVar6 = 0;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      local_14 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar6 * 4);
      if ((local_14 == 0) || (*(int *)(local_14 + 0x28) != 3)) {
        local_14 = 0;
      }
      else if ((*(int *)(local_14 + 0x2c) == 0xe5) && (*(int *)(local_14 + 0x410) == in_ECX)) {
        FUN_004b6a90(&local_14);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar1 + 0x1264));
  }
  while (0xf < local_18) {
    (**(code **)(**(int **)(*(int *)(local_24 + (local_1c >> 2 & local_20 - 1U) * 4) +
                           (local_1c & 3) * 4) + 0x28))();
    local_18 = local_18 - 1;
    if (local_18 == 0) {
      local_1c = 0;
    }
    else {
      local_1c = local_1c + 1;
    }
  }
  iVar1 = *(int *)(in_ECX + 6000);
  puVar7 = (uint *)(iVar1 + 0x2b50);
  uVar6 = *puVar7;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *puVar7;
    if (uVar6 == 0) {
      pcVar3 = (code *)swi(3);
      piVar5 = (int *)(*pcVar3)();
      return piVar5;
    }
  }
  uVar6 = uVar6 >> ((byte)*(undefined4 *)(iVar1 + 0x2b54) & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)*(undefined4 *)(iVar1 + 0x2b58) & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)*(undefined4 *)(iVar1 + 0x2b5c) & 0x1f) ^ uVar6;
  *puVar7 = uVar6;
  piVar5 = (int *)FUN_00428b20(3,0xe5,param_1,&DAT_00c7b640,in_ECX,0,uVar6);
  (**(code **)(*piVar5 + 0xc))();
  iVar1 = local_24;
  iVar8 = local_20;
  if (local_18 != 0) {
    do {
      local_18 = local_18 - 1;
    } while (local_18 != 0);
    local_1c = 0;
    local_18 = 0;
  }
  while (iVar8 != 0) {
    iVar2 = *(int *)(iVar1 + -4 + iVar8 * 4);
    iVar8 = iVar8 + -1;
    if (iVar2 != 0) {
      FUN_00aef15c(iVar2,0x10);
      iVar1 = local_24;
    }
  }
  if (iVar1 != 0) {
    uVar6 = local_20 * 4;
    iVar8 = iVar1;
    if (0xfff < uVar6) {
      iVar8 = *(int *)(iVar1 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar1 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar6);
  }
  piVar4 = local_28;
  local_20 = 0;
  local_24 = 0;
  local_28 = (int *)0x0;
  FUN_00aef15c(piVar4,8);
  ExceptionList = local_10;
  return piVar5;
}

