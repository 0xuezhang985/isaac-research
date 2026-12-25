/* Static decompiler output; not original source. Address 0x008bf700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008bf700(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_764;
  undefined4 local_760;
  undefined4 local_75c;
  undefined4 local_758;
  undefined4 local_754;
  undefined4 local_750;
  undefined4 local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined4 local_740;
  undefined4 local_73c;
  undefined4 auStack_738 [448];
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05670;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = lua_type(param_1,1,local_14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0085c590(&DAT_00c829d7,0);
    iVar3 = *(int *)(iVar3 + 4);
  }
  piVar4 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar5 = lua_type(param_1,2);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    iVar5 = FUN_0085c590(&DAT_00c8299e,1);
    uVar6 = *(undefined4 *)(iVar5 + 4);
  }
  FUN_008c4b30(uVar6);
  local_8 = 0;
  puVar9 = (undefined4 *)(*piVar4 + iVar3);
  uVar7 = 0;
  *puVar9 = local_764;
  puVar9[1] = local_760;
  puVar9[2] = local_75c;
  puVar9[3] = local_758;
  puVar9[4] = local_754;
  puVar9[5] = local_750;
  puVar9[6] = local_74c;
  puVar9[7] = local_748;
  puVar9[8] = local_744;
  puVar9[9] = local_740;
  puVar9[10] = local_73c;
  puVar8 = puVar9 + 0xb;
  do {
    puVar2 = auStack_738 + uVar7;
    uVar7 = uVar7 + 1;
    *puVar8 = *puVar2;
    puVar8 = puVar8 + 1;
  } while (uVar7 < 0x1c0);
  piVar1 = puVar9 + 0x1d2;
  *(undefined1 *)(puVar9 + 0x1cb) = local_38;
  *(undefined1 *)((int)puVar9 + 0x72d) = local_37;
  puVar9[0x1cc] = local_34;
  puVar9[0x1cd] = local_30;
  *(undefined1 *)(puVar9 + 0x1ce) = local_2c;
  puVar9[0x1cf] = local_28;
  puVar9[0x1d0] = local_24;
  puVar9[0x1d1] = local_20;
  if (piVar1 != local_1c) {
    iVar3 = *piVar1;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar1,*(undefined4 *)(iVar3 + 4));
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 8) = iVar3;
    puVar9[0x1d3] = 0;
    FUN_00709280(local_1c,piVar4);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_1c,*(undefined4 *)(local_1c[0] + 4));
  FUN_00aef15c(local_1c[0],0x14);
  ExceptionList = local_10;
  return 0;
}

