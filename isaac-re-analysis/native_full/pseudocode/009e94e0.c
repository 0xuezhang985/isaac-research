/* Static decompiler output; not original source. Address 0x009e94e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009e94e0(void)

{
  int **ppiVar1;
  uint uVar2;
  int iVar3;
  int **ppiVar4;
  int *local_50;
  int local_4c [2];
  int *local_44;
  undefined4 local_40;
  undefined1 local_3c [8];
  int **local_34;
  int **local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0fb95;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar2 = DAT_00c798c8 - DAT_00c798c4 >> 3;
  if (uVar2 < 0x51) {
    if (uVar2 < 0x50) {
      if ((uint)(DAT_00c798cc - DAT_00c798c4 >> 3) < 0x50) {
        FUN_009ebdc0(uVar2,&local_30);
      }
      else {
        DAT_00c798c8 = FUN_009ebc30(DAT_00c798c8,0x50 - uVar2,local_30);
      }
    }
  }
  else {
    iVar3 = DAT_00c798c4 + 0x280;
    FUN_009ebbf0(uVar2,local_14);
    DAT_00c798c8 = iVar3;
  }
  local_2c = 1;
  uStack_28 = 2;
  uStack_24 = 0x29;
  uStack_20 = 0x2b;
  local_1c = 0x2a;
  local_18 = 0x2c;
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[0] = FUN_00a0f4c0(0x14);
  *(int *)local_4c[0] = local_4c[0];
  *(int *)(local_4c[0] + 4) = local_4c[0];
  *(int *)(local_4c[0] + 8) = local_4c[0];
  *(undefined2 *)(local_4c[0] + 0xc) = 0x101;
  local_8 = 0;
  FUN_009ebce0(&local_2c,&local_14);
  local_8 = 1;
  local_34 = &local_44;
  local_44 = (int *)0x0;
  local_40 = 0;
  local_30 = local_34;
  local_44 = (int *)FUN_00a0f4c0(0x14);
  *local_44 = (int)local_44;
  local_44[1] = (int)local_44;
  local_44[2] = (int)local_44;
  *(undefined2 *)(local_44 + 3) = 0x101;
  local_8._0_1_ = 2;
  FUN_00709280(local_4c,local_30);
  local_8._0_1_ = 3;
  local_30 = (int **)*local_44;
  ppiVar4 = (int **)local_44;
  if (local_30 != (int **)local_44) {
    do {
      ppiVar1 = local_30;
      local_50 = *ppiVar4;
      if ((int **)local_50 != ppiVar4) {
        do {
          if (ppiVar1[4] != (int *)local_50[4]) {
            FUN_004e45c0(local_3c,local_50 + 4);
            ppiVar4 = (int **)local_44;
          }
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_50);
        } while ((int **)local_50 != ppiVar4);
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_30);
    } while (local_30 != ppiVar4);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_44,ppiVar4[1]);
  FUN_00aef15c(local_44,0x14);
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  FUN_009e9bf0();
  local_30 = (int **)0xb;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0xd;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x10;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x11;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x13;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x15;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x12;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x14;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x18;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x19;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x20;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x21;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x26;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x37;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x39;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x3f;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x40;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x41;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x42;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x43;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x44;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x46;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x49;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x4d;
  FUN_009ebb20(local_3c,&local_30);
  local_30 = (int **)0x4f;
  FUN_009ebb20(local_3c,&local_30);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_4c,*(undefined4 *)(local_4c[0] + 4));
  FUN_00aef15c(local_4c[0],0x14);
  ExceptionList = local_10;
  return;
}

