/* Static decompiler output; not original source. Address 0x00959720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00959720(void)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint in_ECX;
  undefined4 extraout_ECX;
  undefined4 in_stack_fffffe88;
  undefined1 local_f8 [8];
  int local_f0;
  undefined8 local_ec;
  uint local_e4;
  uint local_e0;
  uint local_d8 [22];
  int local_80 [24];
  int local_20 [3];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c36d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(char *)(in_ECX + 0x4b130) != '\0') &&
     ((local_e0 = in_ECX, *(char *)(in_ECX + 0x4b274) == '\0' ||
      (cVar2 = FUN_0090c400(local_14), cVar2 != '\0')))) {
    if ((*(uint *)(in_ECX + 0x4abbc) & 1) != 0) {
      *(uint *)(in_ECX + 0x4abbc) = *(uint *)(in_ECX + 0x4abbc) + 1;
    }
    FUN_00959670();
    if (DAT_00c71678 == 0) {
      iVar4 = FUN_00a0f4c0(0x68e88);
      local_ec = CONCAT44(iVar4,(uint)local_ec);
      local_8 = 0;
      if (iVar4 == 0) {
        DAT_00c71678 = 0;
      }
      else {
        DAT_00c71678 = FUN_006f1020();
      }
      local_8 = 0xffffffff;
      FUN_006f4740();
    }
    if (*(int *)(in_ECX + 0x4b3d8) != *(int *)(in_ECX + 0x4b3dc)) {
      FUN_0090a8a0(0);
    }
    iVar4 = DAT_00c7169c;
    if (*(char *)(in_ECX + 0x4b274) != '\0') {
      *(undefined4 *)(DAT_00c7169c + 0x4c660) = 0;
      *(undefined4 *)(iVar4 + 0x4c65c) = 0;
      local_d8[0] = **(int **)(iVar4 + 0x4c608);
      if ((int *)local_d8[0] != *(int **)(iVar4 + 0x4c608)) {
        do {
          uVar7 = local_d8[0];
          iVar5 = *(int *)(local_d8[0] + 0x20);
          if ((iVar5 == 0) || (*(int *)(iVar5 + 8) == 0 && *(int *)(iVar5 + 0xc) == 0)) {
            std::
            _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
            ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                          *)local_d8);
            iVar5 = FUN_00828180(uVar7);
            FUN_00a55d60();
            FUN_0069dac0();
            *(undefined ***)(iVar5 + 0x1c) = KAGE::System::UserProfileBase::vftable;
            FUN_00aef15c(iVar5,0x48);
          }
          else {
            std::
            _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
            ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                          *)local_d8);
          }
          in_ECX = local_e0;
        } while (local_d8[0] != *(uint *)(iVar4 + 0x4c608));
      }
      iVar4 = *(int *)(in_ECX + 0x4b278);
      if (iVar4 != *(int *)(in_ECX + 0x4b27c)) {
        do {
          if ((*(int *)(iVar4 + 0xc) == 9) || (*(int *)(iVar4 + 0xc) == 0x1e)) {
            iVar5 = *(int *)(iVar4 + 4);
            if (iVar5 == 0) {
              local_ec = 0;
              local_ec._4_4_ = 0;
              local_ec._0_4_ = 0;
              local_e4 = (uint)local_ec;
              uVar7 = local_ec._4_4_;
            }
            else {
              local_e4 = *(uint *)(iVar5 + 8);
              uVar7 = *(uint *)(iVar5 + 0xc);
            }
            local_e0 = uVar7;
            local_d8[0] = local_e4;
            FUN_00731ee0(local_f8,&local_e4);
            if ((((*(char *)(local_f0 + 0xd) == '\0') && (*(uint *)(local_f0 + 0x14) <= uVar7)) &&
                ((*(uint *)(local_f0 + 0x14) < uVar7 || (*(uint *)(local_f0 + 0x10) <= local_d8[0]))
                )) && (((local_f0 != *(int *)(in_ECX + 0x4c440) &&
                        (iVar5 = FUN_00914150(&local_e4), iVar5 != 0)) &&
                       (*(int *)(iVar5 + 0x310) == 0)))) {
              *(undefined4 *)(iVar4 + 0xc) = 0;
            }
          }
          iVar4 = iVar4 + 0x14;
        } while (iVar4 != *(int *)(in_ECX + 0x4b27c));
      }
      if (((*(char *)(in_ECX + 0x4b274) != '\0') && (*(int *)(in_ECX + 0x4b140) != 0)) &&
         (*(int *)(in_ECX + 0x4b3e4) == 0)) {
        FUN_006eef20();
        FUN_0091c770();
      }
    }
    cVar2 = *(char *)(in_ECX + 0x4b274);
    *(undefined4 *)(in_ECX + 8) = 2;
    if ((cVar2 == '\0') || (cVar3 = *(char *)(in_ECX + 0x4b131), cVar3 == '\0')) {
      FUN_00923450();
      cVar2 = *(char *)(in_ECX + 0x4b274);
      cVar3 = *(char *)(in_ECX + 0x4b131);
    }
    iVar4 = DAT_00c71678;
    if (cVar2 == '\0') {
      if (cVar3 == '\0') {
        if (*(char *)(in_ECX + 0x4b132) == '\0') {
          if (*(int *)(in_ECX + 0x4b1c0) == 0) {
            local_e0 = *(undefined4 *)(in_ECX + 0x4b198);
            if (*(char *)(in_ECX + 0x4b19c) == '\0') {
              uVar6 = *(undefined4 *)(in_ECX + 0x4b138);
              uVar1 = *(undefined4 *)(in_ECX + 0x4b134);
              FUN_009e9320(in_ECX + 0x4b13c);
              FUN_006f5320(uVar1,uVar6);
            }
            else {
              uVar6 = *(undefined4 *)(in_ECX + 0x4b1a4);
              uVar1 = *(undefined4 *)(in_ECX + 0x4b1a0);
              FUN_0040cf50(in_ECX + 0x4b1a8);
              FUN_006f7750(uVar1,uVar6,local_e0);
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0x4b134) = *(undefined4 *)(in_ECX + 0x4b214);
            FUN_006f6dd0(in_ECX + 0x4b1c0);
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x4b134) = *(undefined4 *)(in_ECX + 0x1ad14);
          *(undefined4 *)(in_ECX + 0x4b138) = *(undefined4 *)(in_ECX + 0xfa4);
          *(undefined4 *)(in_ECX + 0x4b198) = *(undefined4 *)(in_ECX + 0xfac);
          *(undefined1 *)(in_ECX + 0x4b132) = 0;
          uVar6 = FUN_009e9320(in_ECX + 0x1f6c8);
          local_8 = 2;
          FUN_009e9430(uVar6);
          local_8 = 0xffffffff;
          FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                    (local_80,*(undefined4 *)(local_80[0] + 4));
          FUN_00aef15c(local_80[0],0x14);
          FUN_006f72f0((undefined4 *)(in_ECX + 0xfa4));
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x4b134) = *(undefined4 *)(in_ECX + 0x1ad14);
        *(undefined4 *)(in_ECX + 0x4b138) = *(undefined4 *)(in_ECX + 0xfa4);
        *(undefined4 *)(in_ECX + 0x4b198) = *(undefined4 *)(in_ECX + 0xfac);
        *(undefined1 *)(in_ECX + 0x4b131) = 0;
        uVar6 = FUN_009e9320(in_ECX + 0x1f6c8);
        local_8 = 1;
        FUN_009e9430(uVar6);
        local_8 = 0xffffffff;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (local_20,*(undefined4 *)(local_20[0] + 4));
        FUN_00aef15c(local_20[0],0x14);
        iVar4 = DAT_00c71678;
        *(undefined1 *)(DAT_00c71678 + 0x2658a) = 1;
        *(undefined1 *)(iVar4 + 0x269e9) = 1;
        FUN_009a1a30();
        FUN_006f8140((undefined4 *)(in_ECX + 0xfa4),1);
        FUN_009bf530();
        FUN_009bba30();
        FUN_009bc000();
        FUN_00802980();
        FUN_00a0f550(0xff000000);
        FUN_006f5210(0x3d23d70a,1,extraout_ECX);
        *(undefined4 *)(iVar4 + 0x265c0) = 0;
        FUN_00864ee0(1);
        *(undefined1 *)(iVar4 + 0x269e9) = 0;
      }
    }
    else {
      if (cVar3 == '\0') {
        FUN_00429170();
        FUN_0090a8a0(0);
      }
      else {
        *(undefined1 *)(in_ECX + 0x4b131) = 0;
        *(undefined4 *)(iVar4 + 0x1ba78) = 2;
        *(undefined4 *)(iVar4 + 0x1ba80) = 0x32;
        *(undefined4 *)(iVar4 + 0x1ba7c) = 0x31;
        *(undefined1 *)(iVar4 + 0x1ba84) = 0;
      }
      uVar6 = *(undefined4 *)(in_ECX + 0x4b138);
      FUN_009e9320(in_ECX + 0x4b13c);
      FUN_006f5850(in_ECX + 0x4b278,in_ECX + 0x4b1c0,uVar6,in_stack_fffffe88);
      FUN_00959500();
    }
    uVar7 = *(uint *)(in_ECX + 0x4abbc) & 0x80000001;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
    }
    if (uVar7 == 1) {
      *(uint *)(in_ECX + 0x4abbc) = *(uint *)(in_ECX + 0x4abbc) + 1;
    }
    *(undefined1 *)(in_ECX + 0x4b130) = 0;
    *(undefined2 *)(in_ECX + 0x4b284) = 1;
  }
  ExceptionList = local_10;
  return;
}

