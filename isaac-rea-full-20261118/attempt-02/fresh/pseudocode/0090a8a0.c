/* Static decompiler output; not original source. Address 0x0090a8a0 */

void FUN_0090a8a0(char param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08f8d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[3] = 0;
  in_ECX[0x62c] = 0;
  in_ECX[0x62d] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 1;
  FUN_007dce00(uVar3);
  in_ECX[0x12] = in_ECX[0x11];
  piVar4 = (int *)in_ECX[0xf];
  local_14 = (int *)*piVar4;
  if (local_14 != piVar4) {
    do {
      piVar4 = local_14;
      iVar7 = local_14[5];
      if (iVar7 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar1 = *(uint *)(iVar7 + -4);
        uVar3 = *puVar5;
        *puVar5 = *puVar5 - uVar1;
        puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
        free((void *)(iVar7 + -4));
        local_8 = 0xffffffff;
        piVar4[5] = 0;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_14);
      piVar4 = (int *)in_ECX[0xf];
    } while (local_14 != piVar4);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0xf,piVar4[1]);
  piVar4[1] = (int)piVar4;
  *piVar4 = (int)piVar4;
  piVar4[2] = (int)piVar4;
  in_ECX[0x10] = 0;
  in_ECX[0x477] = in_ECX[0x476];
  in_ECX[0x47a] = in_ECX[0x479];
  in_ECX[0x483] = in_ECX[0x482];
  in_ECX[0x472] = 0;
  in_ECX[0x473] = 0;
  in_ECX[0x480] = in_ECX[0x47f];
  FUN_00900b90(extraout_ECX);
  in_ECX[0x486] = in_ECX[0x485];
  in_ECX[0x475] = 0;
  iVar7 = in_ECX[0x489];
  *(undefined1 *)(in_ECX + 0x488) = 0;
  *(undefined1 *)(in_ECX + 0x48b) = 0;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x489,*(undefined4 *)(iVar7 + 4));
  *(int *)(iVar7 + 4) = iVar7;
  *(int *)iVar7 = iVar7;
  *(int *)(iVar7 + 8) = iVar7;
  in_ECX[0x48a] = 0;
  iVar7 = in_ECX[0x41c];
  in_ECX[0x630] = 0x26;
  in_ECX[0x631] = 0xe;
  in_ECX[0x632] = 0;
  in_ECX[0x633] = 0;
  *(undefined1 *)(in_ECX + 0x634) = 0;
  FUN_00915330(in_ECX + 0x41c,*(undefined4 *)(iVar7 + 4));
  *(int *)(iVar7 + 4) = iVar7;
  *(int *)iVar7 = iVar7;
  *(int *)(iVar7 + 8) = iVar7;
  in_ECX[0x41d] = 0;
  FUN_00915be0(extraout_ECX_00);
  in_ECX[0x617] = in_ECX[0x616];
  if (param_1 == '\0') {
    iVar7 = *in_ECX;
    if (iVar7 != in_ECX[1]) {
      do {
        FUN_00901b70();
        iVar7 = iVar7 + 4;
      } while (iVar7 != in_ECX[1]);
    }
    ExceptionList = local_10;
    return;
  }
  piVar4 = (int *)*in_ECX;
  if (3 < (uint)(in_ECX[1] - (int)piVar4)) {
    do {
      uVar9 = *(undefined4 *)(*piVar4 + 0xc);
      puVar8 = local_18;
      FUN_00a20390(puVar8,uVar9);
      local_8 = 1;
      FUN_00902d60(local_18);
      FUN_00a20eb0(puVar8,uVar9);
      local_8 = 2;
      if (((local_14 != (int *)0x0) && (cVar2 = (**(code **)(*local_14 + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(local_18);
      }
      local_8 = 0xffffffff;
      piVar4 = (int *)*in_ECX;
    } while ((in_ECX[1] - (int)piVar4 & 0xfffffffcU) != 0);
  }
  iVar7 = in_ECX[0x61c];
  iVar6 = in_ECX[0x61b];
  if (iVar6 != iVar7) {
    do {
      FUN_00426980();
      iVar6 = iVar6 + 0x18;
    } while (iVar6 != iVar7);
    iVar6 = in_ECX[0x61b];
  }
  in_ECX[0x61c] = iVar6;
  iVar7 = in_ECX[0x61f];
  iVar6 = in_ECX[0x61e];
  if (iVar6 != iVar7) {
    do {
      FUN_00426980();
      iVar6 = iVar6 + 0x20;
    } while (iVar6 != iVar7);
    iVar6 = in_ECX[0x61e];
  }
  in_ECX[0x61f] = iVar6;
  iVar7 = in_ECX[0x619];
  in_ECX[0x622] = in_ECX[0x621];
  FUN_00914d90(in_ECX + 0x619,*(undefined4 *)(iVar7 + 4));
  *(int *)(iVar7 + 4) = iVar7;
  *(int *)iVar7 = iVar7;
  *(int *)(iVar7 + 8) = iVar7;
  in_ECX[0x61a] = 0;
  ExceptionList = local_10;
  return;
}

