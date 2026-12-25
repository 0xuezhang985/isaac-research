/* Static decompiler output; not original source. Address 0x0090cd10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090cd10(int param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_90 [4];
  int *local_8c;
  undefined8 local_88;
  int *local_80;
  undefined1 local_79;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int local_58 [13];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0923d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00a112c0(1,"[Frame %d] NetManager::NotifyGameEnd() Result = %d \n",
               *(undefined4 *)(in_ECX + 0xc),param_1,local_24);
  iVar5 = (**(code **)(*(int *)(in_ECX + 0x1060) + 4))();
  if (iVar5 == 0) {
    ExceptionList = local_1c;
    return;
  }
  FUN_00919440();
  FUN_00a58040(0);
  local_14 = 0;
  (**(code **)(local_58[0] + 8))();
  (**(code **)(local_58[0] + 4))(0,0xffffffff);
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  local_14 = 1;
  *(undefined4 *)(in_ECX + 0x1018) = 0;
  *(undefined4 *)(in_ECX + 0x101c) = 0;
  *(undefined4 *)(in_ECX + 0x1020) = 0;
  *(undefined4 *)(in_ECX + 0x1024) = 0;
  *(undefined4 *)(in_ECX + 0x1028) = 0;
  *(undefined4 *)(in_ECX + 0x102c) = 0;
  *(undefined4 *)(in_ECX + 0x1030) = 0;
  *(undefined4 *)(in_ECX + 0x1034) = 0;
  FUN_0090d360(local_58);
  local_14 = 0xffffffff;
  FUN_00a58200();
  memset(&DAT_00c716a0,0,0xb74);
  FUN_00919980();
  if (*(int *)(in_ECX + 0x1088) != 0) {
    while( true ) {
      puVar2 = *(undefined8 **)
                (*(int *)(in_ECX + 0x107c) +
                (*(int *)(in_ECX + 0x1080) - 1U & *(uint *)(in_ECX + 0x1084)) * 4);
      uVar1 = *puVar2;
      local_88._4_4_ = (undefined **)((ulonglong)uVar1 >> 0x20);
      uVar8 = local_88._4_4_;
      local_88._0_4_ = (undefined4)uVar1;
      uVar9 = (undefined4)local_88;
      local_88 = uVar1;
      FUN_0095aa30(uVar9,uVar8,*(undefined4 *)(puVar2 + 1));
      piVar7 = (int *)(in_ECX + 0x1088);
      *piVar7 = *piVar7 + -1;
      if (*piVar7 == 0) break;
      *(int *)(in_ECX + 0x1084) = *(int *)(in_ECX + 0x1084) + 1;
    }
    *(undefined4 *)(in_ECX + 0x1084) = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x109c);
  while (iVar5 != 0) {
    uVar6 = *(uint *)(in_ECX + 0x1098) & 1;
    iVar3 = *(int *)(*(int *)(in_ECX + 0x1090) +
                    (*(uint *)(in_ECX + 0x1098) >> 1 & *(int *)(in_ECX + 0x1094) - 1U) * 4);
    local_8c = *(int **)(iVar3 + uVar6 * 8);
    uVar8 = *(undefined4 *)(iVar3 + 4 + uVar6 * 8);
    *(int *)(in_ECX + 0x109c) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      *(undefined4 *)(in_ECX + 0x1098) = 0;
    }
    else {
      *(int *)(in_ECX + 0x1098) = *(int *)(in_ECX + 0x1098) + 1;
    }
    FUN_00929b40(local_8c,uVar8);
    iVar5 = *(int *)(in_ECX + 0x109c);
  }
  if (param_1 == 1) {
    FUN_00929a20(0x27e);
    FUN_00929a20(0x27f);
    if (param_2 == '\0') goto LAB_0090cfe7;
    FUN_00929b40(499,-DAT_00c7169c[0x2a7]);
    FUN_00929b40(0x1f1,1);
    if ((uint)DAT_00c7169c[0x2a5] <= (uint)DAT_00c7169c[0x2a6]) goto LAB_0090cfe7;
    iVar5 = DAT_00c7169c[0x2a5] - DAT_00c7169c[0x2a6];
    uVar8 = 0x1f2;
  }
  else {
    if (param_1 == 2) {
      FUN_00929a20(0x27e);
    }
    if (param_2 == '\0') goto LAB_0090cfe7;
    if (DAT_00c7169c[0x2a5] == 0) {
      iVar5 = 1;
      uVar8 = 499;
    }
    else {
      iVar5 = -DAT_00c7169c[0x2a5];
      uVar8 = 0x1f1;
    }
  }
  FUN_00929b40(uVar8,iVar5);
LAB_0090cfe7:
  if (*(char *)(DAT_00c71678 + 0x1c030) == '\0') {
    FUN_004254b0();
  }
  iVar5 = DAT_00c71678;
  if ((*(char *)(DAT_00c71678 + 0x1c030) != '\0') ||
     (FUN_00a112c0(0x10,"Attempting to save coop award progress before finalizing stats \n"),
     *(char *)(iVar5 + 0x1c030) != '\0')) {
    piVar7 = (int *)(iVar5 + 0x1bc14);
    local_8c = (int *)0x0;
    do {
      uVar6 = 0;
      if (piVar7[1] - *piVar7 >> 3 != 0) {
        do {
          local_88 = CONCAT44(KAGE::System::UserProfileBase::vftable,(undefined4)local_88);
          local_80 = (int *)FUN_00a23ae0();
          local_14 = 2;
          local_88._4_4_ = KAGE::System::UserProfile::vftable;
          if (((local_80 != (int *)0x0) && (local_80[2] != 0 || local_80[3] != 0)) &&
             (local_80[5] == 0)) {
            FUN_00a23610();
          }
          local_14 = 3;
          cVar4 = (*(code *)local_88._4_4_[5])();
          local_14 = 0xffffffff;
          local_88 = CONCAT44(KAGE::System::UserProfileBase::vftable,(undefined4)local_88);
          if (cVar4 != '\0') {
            FUN_00929b40(local_8c + 0x7d,1);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(piVar7[1] - *piVar7 >> 3));
      }
      local_8c = (int *)((int)local_8c + 1);
      piVar7 = piVar7 + 0xd;
    } while (local_8c < (int *)0x15);
  }
  if (((char)DAT_00c7169c[5] != '\0') && ((char)DAT_00c7169c[1000] != '\0')) {
    *(char *)(DAT_00c7169c + 5) = '\0';
    FUN_009292c0();
    local_8c = DAT_00c7169c;
    piVar7 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar7 == 0) || ((char)local_8c[0xa8e9] == '\0')) {
      FUN_009294f0();
    }
    else {
      FUN_00928ee0();
    }
  }
  iVar5 = *(int *)(in_ECX + 0x1068);
  FUN_009156e0((int *)(in_ECX + 0x1068),*(undefined4 *)(iVar5 + 4));
  *(int *)(iVar5 + 4) = iVar5;
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 8) = iVar5;
  *(undefined4 *)(in_ECX + 0x106c) = 0;
  local_79 = 3;
  if (DAT_00c79a58 == 0) {
    FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
  }
  uVar9 = 0;
  uVar8 = 1;
  FUN_00a78160((int)&local_88 + 4,1,&local_79,1,0);
  local_14 = 4;
  FUN_008ef1d0((int)&local_88 + 4);
  FUN_0090eca0(1,uVar8,uVar9);
  local_14 = 5;
  if (((local_80 != (int *)0x0) && (cVar4 = (**(code **)(*local_80 + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)((int)&local_88 + 4);
  }
  local_14 = 0xffffffff;
  FUN_0090c0e0();
  local_88 = 0xb9c1bc;
  local_80 = (int *)0x0;
  local_14 = 6;
  FUN_00a288a0(&DAT_00c79a74);
  if (local_88._4_4_ == (undefined **)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((int)local_88._4_4_ + 0x14) - *(int *)((int)local_88._4_4_ + 0x10) >> 3;
  }
  local_88 = CONCAT44(local_88._4_4_,KAGE::Network::Multiplayer::ConstLobby::vftable);
  local_14 = 7;
  if (((local_80 != (int *)0x0) && (cVar4 = (**(code **)(*local_80 + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)((int)&local_88 + 4);
  }
  local_14 = 0xffffffff;
  if (iVar5 != 0) {
    uVar8 = (**(code **)(*(int *)(in_ECX + 0x1014) + 4))();
    iVar5 = *(int *)(in_ECX + 0x1004);
    if (iVar5 == 0) {
      iVar5 = *(int *)(in_ECX + 0xff8);
    }
    if (DAT_00c79a58 == 0) {
      FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
    }
    uVar9 = 0;
    FUN_00a78160(local_90,1,iVar5,uVar8,0);
    local_14 = 8;
    FUN_008ef1d0(local_90);
    FUN_0090eca0(1,uVar8,uVar9);
    local_14 = 9;
    if (((local_8c != (int *)0x0) && (cVar4 = (**(code **)(*local_8c + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_90);
    }
  }
  ExceptionList = local_1c;
  return;
}

