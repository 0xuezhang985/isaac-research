/* Static decompiler output; not original source. Address 0x006f72f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f72f0(undefined4 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar10;
  uint uVar11;
  int local_54 [3];
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined8 local_30;
  char local_28 [8];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afbf88;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined1 *)(DAT_00c71678 + 0x2658a) = 1;
  FUN_009a1a30(local_18);
  *(undefined4 *)(iVar1 + 0x26584) = *param_1;
  if ((*(char *)((int)param_1 + 5) == '\0') && (*(char *)(DAT_00c7169c + 0x4abd1) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(iVar1 + 0x269d0) = uVar2;
  *(undefined4 *)(iVar1 + 0x269c8) = param_1[2];
  *(undefined1 *)(iVar1 + 0x26588) = 1;
  uVar4 = FUN_009e9320(param_1 + 0x79c9);
  local_8 = 0;
  FUN_009e9430(uVar4);
  local_8 = 0xffffffff;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_54,*(undefined4 *)(local_54[0] + 4));
  FUN_00aef15c(local_54[0],0x14);
  iVar9 = *(int *)(iVar1 + 0x1bbd8);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (iVar1 + 0x1bbd8,*(undefined4 *)(iVar9 + 4));
  *(int *)(iVar9 + 4) = iVar9;
  *(int *)iVar9 = iVar9;
  *(int *)(iVar9 + 8) = iVar9;
  *(undefined4 *)(iVar1 + 0x1bbdc) = 0;
  uVar4 = FUN_006ef890();
  FUN_009eb880(uVar4);
  uVar4 = FUN_006ef890();
  iVar9 = DAT_00c7169c;
  *(undefined4 *)(iVar1 + 0x1ba98) = uVar4;
  *(undefined8 *)(iVar1 + 0x1ba9c) = 0x900000005;
  *(undefined4 *)(iVar1 + 0x1baa4) = 7;
  if (*(char *)(iVar1 + 0x1bb84) == '\0') {
    cVar3 = FUN_009e9b50();
    if (cVar3 != '\0') goto LAB_006f7450;
    cVar3 = FUN_009595e0(extraout_ECX);
    if ((cVar3 != '\0') || (*(char *)(iVar1 + 0x26588) != '\0')) goto LAB_006f7450;
    cVar3 = '\0';
  }
  else {
LAB_006f7450:
    cVar3 = '\x01';
  }
  pcVar5 = "True";
  if (cVar3 == '\0') {
    pcVar5 = "False";
  }
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar5);
  *(char *)(iVar9 + 0x15) = cVar3;
  iVar9 = *(int *)(iVar1 + 0x1bb88);
  uVar4 = *(undefined4 *)(DAT_00c7169c + 0x10);
  if (iVar9 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar9 = *(int *)(iVar1 + 0x1bb88);
  }
  iVar6 = iVar9;
  if (iVar9 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar6 = *(int *)(iVar1 + 0x1bb88);
  }
  FUN_009eb5b0(&local_30,iVar6);
  local_8 = 1;
  puVar7 = &local_30;
  if (0xf < local_1c) {
    puVar7 = (undefined8 *)local_30;
  }
  FUN_00a112c0(1,"RNG Start Seed: %s (%u) [Rerun, %d]\n",puVar7,iVar9,uVar4);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
    uVar10 = local_1c + 1;
    puVar7 = (undefined8 *)local_30;
    if (0xfff < uVar10) {
      puVar7 = *(undefined8 **)((int)(undefined8 *)local_30 + -4);
      uVar10 = local_1c + 0x24;
      if (0x1f < (uint)((int)(undefined8 *)local_30 + (-4 - (int)puVar7))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar7,uVar10);
  }
  FUN_009dc830();
  builtin_strncpy(local_28,"s.xml",6);
  local_1c = 0xf;
  local_20 = 0xd;
  local_30 = 0x6c6f6f706d657469;
  local_8 = 2;
  puVar8 = (undefined4 *)FUN_008f5ad0(local_48,&local_30);
  local_8._0_1_ = 3;
  if (0xf < (uint)puVar8[5]) {
    puVar8 = (undefined4 *)*puVar8;
  }
  uVar4 = FUN_006ef890();
  FUN_00734f30(uVar4,puVar8);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (0xf < local_34) {
    uVar11 = local_34 + 1;
    uVar10 = local_48[0];
    if (0xfff < uVar11) {
      uVar10 = *(uint *)(local_48[0] - 4);
      uVar11 = local_34 + 0x24;
      if (0x1f < (local_48[0] - uVar10) - 4) goto LAB_006f7624;
    }
    FUN_00aef15c(uVar10,uVar11);
  }
  local_8 = 0xffffffff;
  local_38 = 0;
  local_34 = 0xf;
  local_48[0] = local_48[0] & 0xffffff00;
  if (0xf < local_1c) {
    uVar10 = local_1c + 1;
    iVar9 = (int)(undefined8 *)local_30;
    if (0xfff < uVar10) {
      iVar9 = *(int *)((int)(undefined8 *)local_30 + -4);
      uVar10 = local_1c + 0x24;
      if (0x1f < ((int)(undefined8 *)local_30 - iVar9) - 4U) {
LAB_006f7624:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar10);
  }
  iVar9 = *(int *)(iVar1 + 0x1bb88);
  if (iVar9 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar9 = *(int *)(iVar1 + 0x1bb88);
  }
  FUN_004218e0(iVar9);
  if (*(int *)(iVar1 + 0x1bb88) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  FUN_009b8f40(param_1[0x675f],*(undefined4 *)(iVar1 + 0x1bbd4));
  FUN_009bcaa0(param_1);
  FUN_007467c0();
  FUN_00744940(1);
  FUN_009bd010(param_1);
  FUN_00958ed0();
  FUN_009bc000();
  FUN_009b5cb0();
  *(undefined4 *)(iVar1 + 0x269d8) = *(undefined4 *)(iVar1 + 0x269d4);
  FUN_00802980();
  FUN_00a0f550(0xff000000);
  FUN_006f5210(0x3d23d70a,1,extraout_ECX_00);
  *(undefined4 *)(iVar1 + 0x265c0) = 0;
  FUN_00864ee0(1);
  ExceptionList = local_10;
  return;
}

