/* Static decompiler output; not original source. Address 0x00a139f0 */

void FUN_00a139f0(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_34;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10c9d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar6 = (int *)in_ECX[0x20];
  local_24 = in_ECX;
  if (piVar6 != (int *)in_ECX[0x21]) {
    do {
      FUN_00a67bd0(uVar4);
      local_18 = (int *)*piVar6;
      iVar1 = *(int *)((int)local_18 + 8);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar1 + 0x4c);
        local_18 = (int *)*piVar6;
      }
      iVar1 = *(int *)((int)local_18 + 0x3c);
      iVar2 = *(int *)((int)local_18 + 0x38);
      local_1c = (*(int *)(iVar2 + 8 + iVar1 * 0x14) - *(int *)(iVar2 + 0xc + iVar1 * 0x14)) +
                 *(int *)(iVar2 + 4 + iVar1 * 0x14);
      FUN_00a13ca0(&local_20,&local_1c);
      piVar6 = piVar6 + 1;
    } while (piVar6 != (int *)in_ECX[0x21]);
    piVar6 = (int *)in_ECX[0x20];
  }
  in_ECX[0x21] = (int)piVar6;
  in_ECX[0x25] = 0;
  if (in_ECX[0x1a] == 0) {
    local_14 = (int *)0x0;
    local_34 = (int *)0x0;
    local_20 = 0;
    local_8 = 0;
    uVar4 = local_24[0x24];
    if (uVar4 != 0) {
      if (0x3fffffff < uVar4) {
        FUN_00415bc0();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0042c880(uVar4);
    }
    local_14 = (int *)0x0;
    local_20 = 0;
    local_18 = local_24 + 0x23;
    piVar6 = (int *)*local_18;
    local_24 = (int *)*piVar6;
    piVar5 = (int *)0x0;
    if (local_24 != piVar6) {
      do {
        piVar6 = local_24 + 5;
        (**(code **)(*(int *)(local_24[5] + 0x34) + 0x10))();
        if (local_34 == (int *)0x0) {
          FUN_0042c920(0,piVar6);
        }
        else {
          *local_34 = *piVar6;
          local_34 = local_34 + 1;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_24);
        piVar6 = (int *)*local_18;
        piVar5 = local_34;
      } while (local_24 != piVar6);
    }
    local_14 = (int *)0x0;
    local_20 = 0;
    piVar7 = (int *)0x0;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_18,piVar6[1]);
    piVar6[1] = (int)piVar6;
    *piVar6 = (int)piVar6;
    piVar6[2] = (int)piVar6;
    local_18[1] = 0;
    piVar6 = piVar7;
    if (piVar5 != (int *)0x0) {
      do {
        local_28 = *piVar7;
        iVar1 = *(int *)(local_28 + 0x3c);
        iVar2 = *(int *)(local_28 + 0x38);
        local_2c = (*(int *)(iVar2 + 8 + iVar1 * 0x14) - *(int *)(iVar2 + 0xc + iVar1 * 0x14)) +
                   *(int *)(iVar2 + 4 + iVar1 * 0x14);
        FUN_00a13ca0(&local_24,&local_2c);
        piVar7 = piVar7 + 1;
        piVar6 = local_14;
      } while (piVar7 != piVar5);
    }
    if (piVar6 != (int *)0x0) {
      uVar4 = local_20 - (int)piVar6 & 0xfffffffc;
      piVar5 = piVar6;
      if (0xfff < uVar4) {
        piVar5 = (int *)piVar6[-1];
        uVar4 = uVar4 + 0x23;
        if (0x1f < (uint)((int)piVar6 + (-4 - (int)piVar5))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar5,uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

