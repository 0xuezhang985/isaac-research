/* Static decompiler output; not original source. Address 0x008fd530 */

char FUN_008fd530(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  int *piVar7;
  undefined1 *puVar8;
  char *in_ECX;
  undefined1 local_54 [8];
  int local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 *local_40;
  int *local_3c;
  undefined4 local_38;
  int *piStack_34;
  undefined4 local_30;
  uint local_2c;
  char *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b07edd;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  while (local_14 = 0xffffffff, DAT_00c79a58 != 0) {
    piVar7 = (int *)FUN_00a78770(&local_38,4,0);
    iVar1 = *piVar7;
    local_14 = 0;
    if (((piStack_34 != (int *)0x0) && (cVar6 = (**(code **)(*piStack_34 + 0xc))(), cVar6 != '\0'))
       && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_38);
    }
    local_14 = 0xffffffff;
    if (iVar1 == 0) break;
    if (DAT_00c79a58 == 0) {
      FUN_009145f0(0);
    }
    else {
      FUN_00a78770(&local_40,4,1);
    }
    puVar4 = local_40;
    local_14 = 1;
    if (local_40[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
    }
    if (*(int *)(*(int *)(*(int *)puVar4[2] + 0x14) + 8) == 0) {
      local_30 = *local_40;
      local_2c = local_40[1];
      puVar8 = (undefined1 *)FUN_008fd7a0(&local_30);
      *puVar8 = 1;
    }
    local_14 = 2;
    if (((local_3c != (int *)0x0) && (cVar6 = (**(code **)(*local_3c + 0xc))(), cVar6 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_40);
    }
  }
  local_14 = 0xffffffff;
  if (*in_ECX != '\0') {
    piVar7 = *(int **)(DAT_00c7169c + 0x4b3d8);
    piVar2 = *(int **)(DAT_00c7169c + 0x4b3dc);
    if (piVar7 != piVar2) {
      local_3c = (int *)(local_24 + 4);
      do {
        iVar1 = *(int *)(*piVar7 + 0x374);
        if (iVar1 == 0) {
          local_38 = 0;
          uVar5 = local_38;
          piStack_34 = (int *)0x0;
          local_38 = 0;
          local_44 = (uint)piStack_34;
          local_48 = local_38;
          local_38 = uVar5;
        }
        else {
          local_44 = *(uint *)(iVar1 + 0xc);
          local_48 = *(undefined4 *)(iVar1 + 8);
        }
        _local_38 = CONCAT44(local_48,local_38);
        local_2c = local_44;
        FUN_00731ee0(local_54,&local_48);
        if (((*(char *)(local_4c + 0xd) != '\0') || (local_2c < *(uint *)(local_4c + 0x14))) ||
           (((local_2c == *(uint *)(local_4c + 0x14) && (piStack_34 < *(uint *)(local_4c + 0x10)))
            || (local_4c == *local_3c)))) {
          ExceptionList = local_1c;
          return '\x01';
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar2);
    }
    pcVar3 = local_24;
    *local_24 = '\0';
    iVar1 = *(int *)(local_24 + 4);
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_24 + 4,*(undefined4 *)(iVar1 + 4));
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 8) = iVar1;
    pcVar3[8] = '\0';
    pcVar3[9] = '\0';
    pcVar3[10] = '\0';
    pcVar3[0xb] = '\0';
    in_ECX = local_24;
  }
  ExceptionList = local_1c;
  return *in_ECX;
}

