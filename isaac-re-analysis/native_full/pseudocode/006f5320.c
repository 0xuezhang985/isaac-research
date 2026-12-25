/* Static decompiler output; not original source. Address 0x006f5320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f5320(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 extraout_ECX;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int in_stack_00000060;
  undefined4 in_stack_00000068;
  int local_50 [3];
  uint local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined8 local_2c;
  char acStack_24 [4];
  int *piStack_20;
  int *piStack_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar1 = DAT_00c71678;
  puStack_c = &LAB_00afbdc8;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar11 = 0x15;
  puVar9 = (undefined4 *)(DAT_00c71678 + 0x1bbe0);
  puVar10 = (undefined4 *)(DAT_00c71678 + 0x1bc14);
  *(undefined1 *)(DAT_00c71678 + 0x2658a) = 1;
  *(undefined4 *)(iVar1 + 0x1bbe4) = *puVar9;
  do {
    puVar10[1] = *puVar10;
    iVar11 = iVar11 + -1;
    puVar10 = puVar10 + 0xd;
  } while (iVar11 != 0);
  *(undefined1 *)(iVar1 + 0x1c030) = 0;
  *(undefined4 *)(iVar1 + 0x269c8) = in_stack_00000068;
  *(int *)(iVar1 + 0x26584) = param_2;
  iVar11 = DAT_00c7169c;
  *(undefined4 *)(iVar1 + 0x68d74) = 0;
  *(undefined4 *)(iVar1 + 0x26774) = 0;
  *(undefined1 *)(iVar1 + 0x269d0) = *(undefined1 *)(iVar11 + 0x4abd1);
  FUN_009a1a30(local_14);
  if (param_4 == 0) {
    FUN_00a112c0(0x10,"Start seed is not initialized");
  }
  uVar5 = FUN_009e9320(&param_3);
  local_8._0_1_ = 1;
  FUN_009e9430(uVar5);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_50,*(undefined4 *)(local_50[0] + 4));
  FUN_00aef15c(local_50[0],0x14);
  if (*(int *)(iVar1 + 0x26584) != 0) {
    iVar11 = *(int *)(iVar1 + 0x1bbd8);
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (iVar1 + 0x1bbd8,*(undefined4 *)(iVar11 + 4));
    *(int *)(iVar11 + 4) = iVar11;
    *(int *)iVar11 = iVar11;
    *(int *)(iVar11 + 8) = iVar11;
    *(undefined4 *)(iVar1 + 0x1bbdc) = 0;
    iVar11 = FUN_00706940();
    uVar13 = 0;
    if (*(int *)(iVar11 + 0x9c) - *(int *)(iVar11 + 0x98) >> 2 != 0) {
      do {
        FUN_006ef8f0(*(undefined4 *)(*(int *)(iVar11 + 0x98) + uVar13 * 4));
        uVar13 = uVar13 + 1;
      } while (uVar13 < (uint)(*(int *)(iVar11 + 0x9c) - *(int *)(iVar11 + 0x98) >> 2));
    }
  }
  uVar5 = FUN_006ef890();
  iVar11 = DAT_00c7169c;
  *(undefined4 *)(iVar1 + 0x1ba98) = uVar5;
  *(undefined8 *)(iVar1 + 0x1ba9c) = 0x900000005;
  *(undefined4 *)(iVar1 + 0x1baa4) = 7;
  if ((((*(char *)(iVar1 + 0x1bb84) == '\0') && (cVar4 = FUN_009e9b50(), cVar4 == '\0')) &&
      (cVar4 = FUN_009595e0(extraout_ECX), cVar4 == '\0')) &&
     ((*(char *)(iVar1 + 0x26588) == '\0' && (*(int *)(iVar1 + 0x26584) == 0)))) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  pcVar6 = "True";
  if (cVar4 == '\0') {
    pcVar6 = "False";
  }
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar6);
  *(char *)(iVar11 + 0x15) = cVar4;
  iVar11 = *(int *)(iVar1 + 0x1bb88);
  uVar5 = *(undefined4 *)(DAT_00c7169c + 0x10);
  if (iVar11 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar11 = *(int *)(iVar1 + 0x1bb88);
  }
  iVar7 = iVar11;
  if (iVar11 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar7 = *(int *)(iVar1 + 0x1bb88);
  }
  FUN_009eb5b0(&local_2c,iVar7);
  local_8._0_1_ = 2;
  puVar8 = &local_2c;
  if (0xf < local_18) {
    puVar8 = (undefined8 *)local_2c;
  }
  FUN_00a112c0(1,"RNG Start Seed: %s (%u) [New, %d]\n",puVar8,iVar11,uVar5);
  local_8._0_1_ = 0;
  if (0xf < local_18) {
    uVar13 = local_18 + 1;
    puVar8 = (undefined8 *)local_2c;
    if (0xfff < uVar13) {
      puVar8 = *(undefined8 **)((int)(undefined8 *)local_2c + -4);
      uVar13 = local_18 + 0x24;
      if (0x1f < (uint)((int)(undefined8 *)local_2c + (-4 - (int)puVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar8,uVar13);
  }
  FUN_009dc830();
  builtin_strncpy(acStack_24,"s.xm",4);
  local_18 = 0xf;
  piStack_1c = (int *)&DAT_0000000d;
  local_2c = 0x6c6f6f706d657469;
  piStack_20 = (int *)CONCAT22(piStack_20._2_2_,0x6c);
  local_8._0_1_ = 3;
  puVar9 = (undefined4 *)FUN_008f5ad0(local_44,&local_2c);
  local_8._0_1_ = 4;
  if (0xf < (uint)puVar9[5]) {
    puVar9 = (undefined4 *)*puVar9;
  }
  uVar5 = FUN_006ef890();
  FUN_00734f30(uVar5,puVar9);
  local_8._0_1_ = 3;
  uVar3 = (undefined1)local_8;
  local_8._0_1_ = 3;
  if (0xf < local_30) {
    uVar12 = local_30 + 1;
    uVar13 = local_44[0];
    if (0xfff < uVar12) {
      uVar13 = *(uint *)(local_44[0] - 4);
      uVar12 = local_30 + 0x24;
      if (0x1f < (local_44[0] - uVar13) - 4) goto LAB_006f56df;
    }
    FUN_00aef15c(uVar13,uVar12);
  }
  local_8._0_1_ = 0;
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = local_44[0] & 0xffffff00;
  if (0xf < local_18) {
    uVar13 = local_18 + 1;
    iVar11 = (int)(undefined8 *)local_2c;
    if (0xfff < uVar13) {
      iVar11 = *(int *)((int)(undefined8 *)local_2c + -4);
      uVar13 = local_18 + 0x24;
      uVar3 = (undefined1)local_8;
      if (0x1f < ((int)(undefined8 *)local_2c - iVar11) - 4U) {
LAB_006f56df:
        local_8._0_1_ = uVar3;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar13);
  }
  iVar11 = *(int *)(iVar1 + 0x1bb88);
  if (iVar11 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar11 = *(int *)(iVar1 + 0x1bb88);
  }
  FUN_004218e0(iVar11);
  if (*(int *)(iVar1 + 0x1bb88) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  FUN_009b8f40(param_1,*(undefined4 *)(iVar1 + 0x1bbd4));
  FUN_007467c0();
  if (param_2 == 0x1f) {
    FUN_007466d0(0xb,0);
  }
  FUN_00744940(1);
  FUN_0043eca0(iVar1 + 0x1baa8);
  piVar2 = piStack_1c;
  local_8._0_1_ = 5;
  for (piVar14 = piStack_20; piVar14 != piVar2; piVar14 = piVar14 + 1) {
    if (*(int *)(*piVar14 + 0x2c) == 0) {
      FUN_007bc740();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__Tidy();
  FUN_00958ed0();
  FUN_009bc000();
  local_18 = 0;
  local_2c = local_2c & 0xffffffff;
  acStack_24[0] = '\0';
  acStack_24[1] = '\0';
  acStack_24[2] = '\0';
  acStack_24[3] = '\0';
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x3f800000;
  FUN_006f5210(0x3d23d70a,1,(int)&local_2c + 4);
  FUN_009b5cb0();
  *(undefined4 *)(iVar1 + 0x269d8) = *(undefined4 *)(iVar1 + 0x269d4);
  FUN_00802980();
  *(undefined4 *)(iVar1 + 0x265c0) = 0;
  FUN_00864ee0(0);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&stack0x00000060,*(undefined4 *)(in_stack_00000060 + 4));
  FUN_00aef15c(in_stack_00000060,0x14);
  ExceptionList = local_10;
  return;
}

