/* Static decompiler output; not original source. Address 0x00a51840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a51840(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_1c [8];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b122d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((byte)DAT_00c5ab14 & 1) != 0) && (param_1 != (int *)0x0)) {
    (**(code **)(DAT_00c5ab20 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (piVar4 == (int *)0xffffffff) {
      param_1 = (int *)*DAT_00c5ab18;
      piVar4 = DAT_00c5ab18;
      if (param_1 != DAT_00c5ab18) {
        do {
          piVar2 = param_1;
          iVar1 = param_1[5];
          if (iVar1 != 0) {
            if (*(int *)(iVar1 + 4) != 0) {
              local_8 = 0;
              FUN_00a648b0(0,0);
              *(undefined4 *)(iVar1 + 4) = 0;
            }
            FUN_00aef15c(iVar1,0x18);
            piVar2[5] = 0;
            piVar4 = DAT_00c5ab18;
          }
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&param_1);
        } while (param_1 != piVar4);
      }
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (&DAT_00c5ab18,piVar4[1]);
      piVar4[1] = (int)piVar4;
      *piVar4 = (int)piVar4;
      piVar4[2] = (int)piVar4;
      _DAT_00c5ab1c = 0;
    }
    else {
      _Find_lower_bound<>(local_1c,&param_1);
      if (((*(char *)((int)local_14 + 0xd) == '\0') && ((int *)local_14[4] <= piVar4)) &&
         (local_14 != DAT_00c5ab18)) {
        if (local_14[5] != 0) {
          FUN_008d0bc0(local_14[5]);
          local_14[5] = 0;
        }
        uVar3 = FUN_00415d20(local_14);
        FUN_00aef15c(uVar3,0x18);
      }
    }
    local_8 = 2;
    (**(code **)(DAT_00c5ab20 + 0x10))();
  }
  ExceptionList = local_10;
  return;
}

