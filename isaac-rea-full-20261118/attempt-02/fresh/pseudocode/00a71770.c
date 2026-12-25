/* Static decompiler output; not original source. Address 0x00a71770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a71770(void)

{
  int iVar1;
  uint uVar2;
  LPCRITICAL_SECTION p_Var3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b136e0;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((DAT_00c5abf4 & 1) != 0) {
    if (DAT_00c5abf8 != 0) {
      local_8 = 0;
      FUN_00a648b0(0,0,uVar5);
      DAT_00c5abf8 = 0;
    }
    local_8 = 0xffffffff;
    DAT_00c5abf4 = DAT_00c5abf4 & 0xffffffef;
    DAT_00c5abfc = 0;
    DAT_00c5ac00 = 0;
    DAT_00c5ac04 = 0;
    (**(code **)(DAT_00c5ac20 + 8))();
    _EOS_Platform_Release_4(DAT_00c5ac04);
    _EOS_Shutdown_0();
    DAT_00c5abf4 = DAT_00c5abf4 & 0xfffffffe;
  }
  if ((DAT_00c79bd8 != (int *)0x0) &&
     ((**(code **)(*DAT_00c79bd8 + 0x20))(), DAT_00c79bd8 != (int *)0x0)) {
    (**(code **)*DAT_00c79bd8)(1);
    DAT_00c79bd8 = (int *)0x0;
  }
  iVar1 = DAT_00c7de50;
  _DAT_00c79bdc = 0;
  if (DAT_00c7de50 != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0,uVar5);
    local_8 = 0xffffffff;
    FUN_00aef15c(iVar1,0xc);
    DAT_00c7de50 = 0;
  }
  if (DAT_00c7de54 != 0) {
    FUN_00a615a0(DAT_00c7de54);
    DAT_00c7de54 = 0;
  }
  if (DAT_00c5abd8 != 0) {
    local_8 = 2;
    FUN_00a648b0(0,0,uVar5);
    local_8 = 0xffffffff;
    DAT_00c5abd8 = 0;
  }
  if ((DAT_00c79a7c & 1) != 0) {
    DAT_00c79a7c = DAT_00c79a7c | 2;
    (**(code **)(DAT_00c79aa8 + 0xc))();
    FUN_00a2a8d0();
    DAT_00c79a7c = DAT_00c79a7c & 0xfc;
  }
  FUN_00a2a8d0();
  FUN_00a1d6b0(FUN_00a732b0);
  FUN_00a2a8d0();
  _DAT_00c79a54 = _DAT_00c79a54 & 0xfffffffe;
  _DAT_00c5abc4 = _DAT_00c5abc4 & 0xfffffffe;
  if (DAT_00c78d9c != (undefined4 *)0x0) {
    (**(code **)*DAT_00c78d9c)(1);
  }
  iVar4 = DAT_00c79be4;
  DAT_00c78d9c = (undefined4 *)0x0;
  iVar1 = DAT_00c798d8;
  for (iVar9 = DAT_00c79be0; DAT_00c798d8 = iVar1, iVar9 != iVar4; iVar9 = iVar9 + 0x34) {
    FUN_0040d040();
    FUN_0040d040();
    iVar1 = DAT_00c798d8;
  }
  _DAT_00c5ab08 = _DAT_00c5ab08 & 0xfffffffe;
  DAT_00c5ab14 = DAT_00c5ab14 & 0xfffffffe;
  _DAT_00c5af9c = _DAT_00c5af9c & 0xfffffffe;
  DAT_00c79be4 = DAT_00c79be0;
  FUN_00a23ee0(&DAT_00c798d8,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  DAT_00c798dc = 0;
  DAT_00c73674 = 0;
  FUN_0040c7f0(0);
  p_Var3 = DAT_00c5aa78;
  if (DAT_00c5aa78 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_00c5aa78);
    FUN_00aef15c(p_Var3,0x1c);
    DAT_00c5aa78 = (LPCRITICAL_SECTION)0x0;
  }
  DAT_00c5aa74 = DAT_00c5aa74 & 0xfe;
  _DAT_00c5ac4c = _DAT_00c5ac4c & 0xfffffffe;
  FUN_00a177f0();
  if (DAT_00c79bd8 != (int *)0x0) {
    (**(code **)(*DAT_00c79bd8 + 0x20))();
  }
  _DAT_00c5aa84 = _DAT_00c5aa84 & 0xfffffffe;
  FUN_00a21b70();
  FUN_00a9e5a0();
  FUN_00a13060();
  (*(code *)epoxy_glBindFramebuffer)(0x8d40,0);
  (*(code *)epoxy_glDeleteFramebuffers)(1,&DAT_00c7998c);
  (*(code *)epoxy_glDeleteRenderbuffers)(1,&DAT_00c79990);
  FUN_00a6af90();
  DAT_00c7999c = 0;
  piVar6 = DAT_00c379f8;
  piVar10 = DAT_00c379f4;
  if (DAT_00c379f4 != DAT_00c379f8) {
    do {
      if ((undefined4 *)*piVar10 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar10)(1);
        *piVar10 = 0;
        piVar6 = DAT_00c379f8;
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != piVar6);
  }
  DAT_00c379f8 = DAT_00c379f4;
  DAT_00c379ec = DAT_00c379e8;
  puVar7 = DAT_00c37a04;
  puVar11 = DAT_00c37a00;
  if (DAT_00c37a00 != DAT_00c37a04) {
    do {
      piVar6 = (int *)*puVar11;
      if (piVar6 != (int *)0x0) {
        iVar1 = *piVar6;
        if (iVar1 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          else {
            puVar8 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(iVar1 + -4);
          uVar5 = *puVar8;
          *puVar8 = *puVar8 - uVar2;
          puVar8[1] = puVar8[1] - (uint)(uVar5 < uVar2);
          free((void *)(iVar1 + -4));
          local_8 = 0xffffffff;
          *piVar6 = 0;
        }
        FUN_00aef15c(piVar6,8);
        *puVar11 = 0;
        puVar7 = DAT_00c37a04;
      }
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar7);
  }
  _DAT_00c379e4 = _DAT_00c379e4 & 0xfffffffe;
  DAT_00c37a04 = DAT_00c37a00;
  local_14 = (int *)*DAT_00c3796c;
  piVar6 = DAT_00c3796c;
  if (local_14 != DAT_00c3796c) {
    do {
      piVar10 = local_14;
      if ((undefined4 *)local_14[5] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)local_14[5])(1);
        piVar10[5] = 0;
        piVar6 = DAT_00c3796c;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_14);
    } while (local_14 != piVar6);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&DAT_00c3796c,piVar6[1]);
  piVar6[1] = (int)piVar6;
  *piVar6 = (int)piVar6;
  piVar6[2] = (int)piVar6;
  p_Var3 = DAT_00c37960;
  _DAT_00c37968 = _DAT_00c37968 & 0xfffffffe;
  _DAT_00c37970 = 0;
  if (DAT_00c7de48 == 2) {
    if (DAT_00c37960 != (LPCRITICAL_SECTION)0x0) {
      DeleteCriticalSection(DAT_00c37960);
      FUN_00aef15c(p_Var3,0x1c);
      DAT_00c37960 = (LPCRITICAL_SECTION)0x0;
    }
    DAT_00c3795c = DAT_00c3795c & 0xfe;
    DAT_00c7de48 = 1;
  }
  DAT_00c78aad = 0;
  ExceptionList = local_10;
  return;
}

