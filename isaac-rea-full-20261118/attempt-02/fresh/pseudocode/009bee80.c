/* Static decompiler output; not original source. Address 0x009bee80 */

undefined4 FUN_009bee80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  char local_50 [4];
  int local_4c;
  int *local_44;
  char local_40 [4];
  int local_3c;
  int *local_34;
  undefined4 *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0eb55;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(int *)(param_1 + 0x26c8) = param_2;
  *(int *)(param_2 + 0x26c8) = param_1;
  if (*(char *)(param_2 + 0x170) == '\0') {
    for (piVar5 = (int *)*in_ECX; piVar5 != (int *)in_ECX[1]; piVar5 = piVar5 + 1) {
      if (*piVar5 == param_1) {
        *piVar5 = param_2;
        FUN_007a6680(0);
        FUN_009cf050();
        FUN_007b0be0(param_1 + 0x20ec,0);
        *(undefined1 *)(param_1 + 0x20e8) = 1;
        *(undefined4 *)(param_2 + 0x161c) = *(undefined4 *)(param_1 + 0x161c);
        local_24 = *(int **)(param_1 + 0x1e68);
        piVar5 = *(int **)(param_2 + 0x1e68);
        if (piVar5 != local_24) {
          if (piVar5 != (int *)0x0) {
            local_28 = (int *)(param_2 + 0x1e68);
            FUN_004cf210(&local_28);
          }
          *(int *)(param_2 + 0x1e68) = (int)local_24;
          if (local_24 != (int *)0x0) {
            FUN_004cdcf0((int *)(param_2 + 0x1e68));
          }
        }
        iVar1 = *(int *)(param_1 + 0x1e68);
        if (iVar1 != 0) {
          local_24 = (int *)(iVar1 + 0x1e68);
          if (*(int *)(iVar1 + 0x1e68) != param_2) {
            if (*(int *)(iVar1 + 0x1e68) != 0) {
              local_28 = local_24;
              FUN_004cf210(&local_28);
            }
            *local_24 = param_2;
            FUN_004cdcf0(local_24);
          }
        }
        if (param_2 != *(int *)(param_1 + 0x1e6c)) {
          *(int *)(param_2 + 0x1e6c) = *(int *)(param_1 + 0x1e6c);
          if (*(int *)(param_1 + 0x1e6c) != 0) {
            *(int *)(*(int *)(param_1 + 0x1e6c) + 0x1e6c) = param_2;
          }
          *(undefined4 *)(param_1 + 0x1e6c) = 0;
        }
        local_24 = *(int **)(param_1 + 0x1d9c);
        if (local_24 != (int *)0x0) {
          if (*(int *)(param_2 + 0x1d9c) != 0) {
            local_28 = (int *)(param_2 + 0x1d9c);
            FUN_004cf210(&local_28);
          }
          piVar5 = (int *)(param_2 + 0x1d9c);
          *piVar5 = (int)local_24;
          local_24 = piVar5;
          FUN_004cdcf0(piVar5);
          if (*(int *)(param_1 + 0x1d9c) != 0) {
            local_28 = (int *)(param_1 + 0x1d9c);
            FUN_004cf210(&local_28);
          }
          *(undefined4 *)(param_1 + 0x1d9c) = 0;
          FUN_0062e020(param_2);
          *(undefined4 *)(param_2 + 0x1f08) = *(undefined4 *)(param_1 + 0x1f08);
          *(undefined4 *)(param_2 + 0x1f0c) = *(undefined4 *)(param_1 + 0x1f0c);
          *(undefined4 *)(param_2 + 0x1f10) = *(undefined4 *)(param_1 + 0x1f10);
          *(undefined4 *)(param_1 + 0x1f08) = 0xfffe7961;
          *(undefined4 *)(param_1 + 0x1f0c) = DAT_00c7b640;
          *(undefined4 *)(param_1 + 0x1f10) = DAT_00c7b644;
        }
        local_24 = *(int **)(param_1 + 0x3cc);
        local_30 = (undefined4 *)(param_1 + 0x3cc);
        local_28 = (int *)*local_24;
        if (local_28 != local_24) {
          do {
            *(undefined4 *)local_28[4] = 0;
            local_2c = (int *)local_28[4];
            if (*local_2c != 0) {
              local_24 = local_2c;
              FUN_004cf210(&local_24);
            }
            *local_2c = param_2;
            FUN_004cdcf0(local_2c);
            std::
            _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
            ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                          *)&local_28);
            local_24 = (int *)*local_30;
          } while (local_28 != local_24);
        }
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (local_30,local_24[1]);
        local_24[1] = (int)local_24;
        *local_24 = (int)local_24;
        local_24[2] = (int)local_24;
        *(undefined4 *)(param_1 + 0x3d0) = 0;
        *(undefined1 *)(param_2 + 0x172) = 1;
        FUN_00418500(param_2);
        FUN_007a6450(*(undefined4 *)(param_1 + 0x1618),1);
        *(undefined4 *)(param_2 + 0x33c) = *(undefined4 *)(param_1 + 0x33c);
        *(undefined4 *)(param_2 + 0x340) = *(undefined4 *)(param_1 + 0x340);
        *(undefined4 *)(param_2 + 0x360) = *(undefined4 *)(param_1 + 0x360);
        *(undefined4 *)(param_2 + 0x364) = *(undefined4 *)(param_1 + 0x364);
        *(undefined4 *)(param_2 + 0x1f88) = *(undefined4 *)(param_1 + 0x1f88);
        *(undefined4 *)(param_2 + 0x1f8c) = *(undefined4 *)(param_1 + 0x1f8c);
        *(undefined4 *)(param_2 + 0x1e70) = *(undefined4 *)(param_1 + 0x1e70);
        *(undefined4 *)(param_2 + 0x34c) = *(undefined4 *)(param_1 + 0x34c);
        *(undefined4 *)(param_2 + 0x350) = *(undefined4 *)(param_1 + 0x350);
        uVar3 = *(uint *)(param_1 + 0x16c);
        *(undefined4 *)(param_2 + 0x168) = *(undefined4 *)(param_1 + 0x168);
        *(uint *)(param_2 + 0x16c) = uVar3;
        *(undefined4 *)(param_2 + 0x188) = *(undefined4 *)(param_1 + 0x188);
        *(undefined4 *)(param_2 + 0x184) = *(undefined4 *)(param_1 + 0x184);
        *(bool *)(param_2 + 0x171) = (uVar3 & 0x2000000) == 0;
        FUN_0041af60(local_50,3,0xffffffff,0xffffffff,0,0);
        local_14 = 0;
        local_28 = (int *)0x0;
        if (local_44 != (int *)0x0) {
          do {
            piVar5 = (int *)__RTDynamicCast(*(undefined4 *)(local_4c + (int)local_28 * 4),0,
                                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_Familiar::
                                             RTTI_Type_Descriptor,0);
            if (piVar5[0x104] == param_1) {
              if ((*(char *)((int)piVar5 + 0xd76) == '\0') && (piVar5[0xb] != 0xf2)) {
                (**(code **)(*piVar5 + 0x28))();
              }
              else {
                FUN_0062e020(param_2);
              }
            }
            local_28 = (int *)((int)local_28 + 1);
          } while (local_28 < local_44);
        }
        FUN_00757ac0(1);
        *(undefined1 *)(param_1 + 0x170) = 0;
        *(undefined1 *)(param_1 + 0x172) = 0;
        *(undefined4 *)(param_1 + 0x161c) = 0xffffffff;
        FUN_0084cc40(param_1,param_2);
        FUN_0083bed0(param_1,param_2);
        FUN_009a8620();
        FUN_009a8970(1,0);
        if (*(char *)(param_2 + 0x20e8) != '\0') {
          FUN_007ae4b0(param_2 + 0x20ec);
          FUN_007b0070(param_2 + 0x20ec);
          *(undefined1 *)(param_2 + 0x20e8) = 0;
        }
        if (*(char *)(param_2 + 0x1824) == '\0') {
          FUN_007bc740();
        }
        *(undefined1 *)(param_2 + 0x1570) = *(undefined1 *)(param_1 + 0x1570);
        *(undefined4 *)(param_2 + 0x1574) = 0xffff;
        *(undefined4 *)(param_2 + 0x13f0) = 0;
        *(undefined4 *)(param_2 + 0x13f4) = 0;
        *(undefined4 *)(param_2 + 0x13f8) = 0;
        *(undefined4 *)(param_2 + 0x13fc) = 0;
        *(undefined1 *)(param_2 + 0x1400) = 0;
        FUN_007a8350();
        FUN_0041af60(local_40,3,0xffffffff,0xffffffff,1,0);
        local_14._0_1_ = 1;
        local_28 = (int *)0x0;
        if (local_34 != (int *)0x0) {
          do {
            if (*(int *)(*(int *)(local_3c + (int)local_28 * 4) + 0x410) == param_2) {
              FUN_0062c8a0();
            }
            local_28 = (int *)((int)local_28 + 1);
          } while (local_28 < local_34);
        }
        if (local_40[0] == '\0') {
          local_14._0_1_ = 2;
          FUN_00a648b0(0,0);
        }
        local_14 = (uint)local_14._1_3_ << 8;
        FUN_006ae630();
        FUN_00763570();
        *(undefined4 *)(param_1 + 0x26c8) = 0;
        *(undefined4 *)(param_2 + 0x26c8) = 0;
        if (local_50[0] == '\0') {
          local_14 = 3;
          FUN_00a648b0(0,0);
        }
        ExceptionList = local_1c;
        return 1;
      }
    }
    *(undefined4 *)(param_1 + 0x26c8) = 0;
    uVar4 = 0;
  }
  else {
    iVar1 = *in_ECX;
    uVar4 = *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x161c) * 4);
    iVar2 = *(int *)(param_2 + 0x161c);
    *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x161c) * 4) = *(undefined4 *)(iVar1 + iVar2 * 4);
    *(undefined4 *)(iVar1 + iVar2 * 4) = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x161c);
    *(undefined4 *)(param_1 + 0x161c) = *(undefined4 *)(param_2 + 0x161c);
    *(undefined4 *)(param_2 + 0x161c) = uVar4;
    puStack_20 = &stack0xfffffffc;
    FUN_0084cc40(param_1,param_2);
    FUN_0083bed0(param_1,param_2);
    FUN_009a8620(uVar3);
    FUN_009a8970(1,0);
    *(undefined4 *)(param_1 + 0x1574) = 0xffff;
    *(undefined4 *)(param_1 + 0x13f0) = 0;
    *(undefined4 *)(param_1 + 0x13f4) = 0;
    *(undefined4 *)(param_1 + 0x13f8) = 0;
    *(undefined4 *)(param_1 + 0x13fc) = 0;
    *(undefined1 *)(param_1 + 0x1400) = 0;
    FUN_00763570();
    *(undefined4 *)(param_2 + 0x1574) = 0xffff;
    *(undefined4 *)(param_2 + 0x13f0) = 0;
    *(undefined4 *)(param_2 + 0x13f4) = 0;
    *(undefined4 *)(param_2 + 0x13f8) = 0;
    *(undefined4 *)(param_2 + 0x13fc) = 0;
    *(undefined1 *)(param_2 + 0x1400) = 0;
    FUN_00763570();
    *(undefined4 *)(param_1 + 0x26c8) = 0;
    uVar4 = 1;
  }
  *(undefined4 *)(param_2 + 0x26c8) = 0;
  ExceptionList = local_1c;
  return uVar4;
}

