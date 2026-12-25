/* Static decompiler output; not original source. Address 0x00906d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00906d60(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined1 *puVar7;
  int *local_50;
  int local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08a9d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_30 = 0xf00000000;
  local_40 = (char *)0x0;
  local_40 = (char *)FUN_0040cf00();
  uStack_30._0_4_ = 0x15;
  uStack_30._4_4_ = 0x1f;
  builtin_strncpy(local_40,"gfx/ui/ui_streak.anm2",0x16);
  local_14 = 0;
  FUN_0040bd50();
  local_14 = 0xffffffff;
  if (0xf < uStack_30._4_4_) {
    if ((0xfff < uStack_30._4_4_ + 1) && ((char *)0x1f < local_40 + (-4 - *(int *)(local_40 + -4))))
    {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  iVar3 = FUN_0040b430();
  *(undefined1 *)(iVar3 + 0x74) = 0;
  FUN_00a1d610();
  FUN_00a1d610();
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  piVar4 = (int *)FUN_00a53dd0(&local_44);
  puVar6 = (undefined4 *)*piVar4;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"game_version",0xd);
  *puVar6 = pcVar5;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"v1.9.7.17",10);
  puVar6[2] = pcVar5;
  puVar6[3] = (int)pcVar5 >> 0x1f;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  piVar4 = (int *)FUN_00a53dd0(&local_44);
  puVar6 = (undefined4 *)*piVar4;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"build_number",0xd);
  *puVar6 = pcVar5;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"J460",5);
  puVar6[2] = pcVar5;
  puVar6[3] = (int)pcVar5 >> 0x1f;
  local_40 = (char *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  piVar4 = (int *)FUN_00a53e50(&local_44);
  puVar6 = (undefined4 *)*piVar4;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"game_version",0xd);
  *puVar6 = pcVar5;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"v1.9.7.17",10);
  puVar6[4] = 2;
  puVar6[2] = pcVar5;
  puVar6[3] = (int)pcVar5 >> 0x1f;
  local_40 = (char *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  piVar4 = (int *)FUN_00a53e50(&local_44);
  puVar6 = (undefined4 *)*piVar4;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"build_number",0xd);
  *puVar6 = pcVar5;
  pcVar5 = (char *)FUN_00a0f4e0();
  strncpy(pcVar5,"J460",5);
  uVar1 = DAT_00c73674;
  puVar6[2] = pcVar5;
  iVar3 = DAT_00c7169c;
  puVar6[3] = (int)pcVar5 >> 0x1f;
  puVar6[4] = 2;
  uStack_30 = CONCAT44(uVar1,KAGE::System::UserProfile::vftable);
  *(int *)(in_ECX + 0x1808) = iVar3 + 0x4ae74;
  local_14 = 1;
  local_44 = in_ECX + 0x123c;
  if (0xf < *(uint *)(in_ECX + 0x1250)) {
    local_44 = *(int *)local_44;
  }
  iVar3 = FUN_00a23ae0();
  local_14._0_1_ = 2;
  if (((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 0xc) != 0)) &&
     (*(int *)(iVar3 + 0x14) == 0)) {
    FUN_00a23610();
  }
  local_14._0_1_ = 1;
  puVar6 = (undefined4 *)FUN_0091cf80(in_ECX + 0x1230,local_44);
  local_14 = CONCAT31(local_14._1_3_,3);
  *(undefined4 *)(in_ECX + 0x1254) = *puVar6;
  *(undefined4 *)(in_ECX + 0x125c) = puVar6[2];
  FUN_00a55e20();
  *(undefined4 *)(in_ECX + 0x1270) = puVar6[7];
  *(undefined4 *)(in_ECX + 0x1274) = puVar6[8];
  *(undefined4 *)(in_ECX + 0x1278) = puVar6[9];
  *(undefined4 *)(in_ECX + 0x127c) = puVar6[10];
  FUN_00a55d60();
  FUN_0069dac0();
  local_14 = 0xffffffff;
  FUN_0091f780();
  FUN_0090a8a0();
  FUN_009c5bf0();
  uStack_30 = 0;
  FUN_00a282c0();
  local_14 = 4;
  FUN_00a288a0();
  local_14 = 5;
  if (((local_50 != (int *)0x0) && (cVar2 = (**(code **)(*local_50 + 0xc))(), cVar2 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)();
  }
  local_14 = 0xffffffff;
  FUN_008370f0();
  puVar7 = (undefined1 *)(in_ECX + 0x1c6c);
  if (0xf < *(uint *)(in_ECX + 0x1c80)) {
    puVar7 = *(undefined1 **)(in_ECX + 0x1c6c);
  }
  *(undefined4 *)(in_ECX + 0x1c7c) = 0;
  *puVar7 = 0;
  ExceptionList = local_1c;
  return;
}

