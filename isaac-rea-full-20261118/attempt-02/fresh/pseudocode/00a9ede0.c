/* Static decompiler output; not original source. Address 0x00a9ede0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a9ede0(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined **local_44;
  undefined4 local_40;
  int *local_3c;
  undefined **local_38;
  uint local_34;
  int local_30;
  char local_2c [8];
  int local_24;
  int local_20;
  undefined4 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14dcd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  if ((((*(byte *)(in_ECX + 0x2c) == 0) ||
       (piVar1 = *(int **)(in_ECX + 0x24),
       (uint)*(byte *)(in_ECX + 0x2c) <= (uint)((int)piVar1 - *(int *)(in_ECX + 0x20) >> 3))) ||
      (*(char *)(in_ECX + 0x34) == '\0')) || (*(int *)(in_ECX + 0x30) == 0)) {
    local_30 = 0;
    local_34 = 0;
    local_44 = (undefined **)0x0;
    local_40 = 0;
    local_3c = (int *)0x0;
    local_8 = 0;
    iVar4 = FUN_00a9f4b0(&local_30,uVar3);
    local_8 = 0xffffffff;
    if (local_44 != (undefined **)0x0) {
      uVar3 = (int)local_3c - (int)local_44 & 0xfffffff8;
      ppuVar5 = local_44;
      if (0xfff < uVar3) {
        ppuVar5 = (undefined **)local_44[-1];
        uVar3 = uVar3 + 0x23;
        if (0x1f < (uint)((int)local_44 + (-4 - (int)ppuVar5))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppuVar5,uVar3);
    }
    local_38 = KAGE::System::UserProfileBase::vftable;
    local_34 = FUN_00a23ae0();
    local_8 = 1;
    local_38 = KAGE::System::UserProfile::vftable;
    uVar3 = extraout_ECX_01;
    if (((local_34 != 0) &&
        (uVar3 = *(uint *)(local_34 + 8) | *(uint *)(local_34 + 0xc), uVar3 != 0)) &&
       (*(int *)(local_34 + 0x14) == 0)) {
      FUN_00a23610();
      uVar3 = extraout_ECX_02;
    }
    local_8 = 2;
    FUN_00a2a030(&local_38,uVar3,iVar4,local_30,uVar3);
    if (iVar4 != 0) {
      local_8 = 3;
      FUN_00a648b0(0,0);
    }
  }
  else {
    local_30 = param_1[1];
    if (*param_1 != 0 || local_30 != 0) {
      if (piVar1 == *(int **)(in_ECX + 0x28)) {
        FUN_004267f0(piVar1,param_1);
      }
      else {
        *piVar1 = *param_1;
        piVar1[1] = local_30;
        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 8;
      }
      local_34 = (uint)*(byte *)(in_ECX + 0x2c);
      local_30 = 0;
      iVar4 = FUN_00a9f4b0(&local_30,uVar3);
      local_38 = KAGE::System::UserProfileBase::vftable;
      local_34 = FUN_00a23ae0();
      local_8 = 4;
      local_38 = KAGE::System::UserProfile::vftable;
      uVar3 = extraout_ECX;
      if (((local_34 != 0) &&
          (uVar3 = *(uint *)(local_34 + 8) | *(uint *)(local_34 + 0xc), uVar3 != 0)) &&
         (*(int *)(local_34 + 0x14) == 0)) {
        FUN_00a23610();
        uVar3 = extraout_ECX_00;
      }
      local_8 = 5;
      FUN_00a2a030(&local_38,uVar3,iVar4,local_30,uVar3);
      if (iVar4 != 0) {
        local_8 = 6;
        FUN_00a648b0(0,0);
      }
    }
    local_8 = 0xffffffff;
    uVar7 = 4;
    puVar6 = &DAT_00ba22d8;
    strncpy(local_2c,"lhum",4);
    local_24 = *param_1;
    local_20 = param_1[1];
    local_1c = 0;
    FUN_00a2a070(local_20,local_2c,puVar6,uVar7);
    local_44 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_40 = 0;
    local_3c = (int *)0x0;
    local_8 = 7;
    FUN_00a288a0(&DAT_00c79a74);
    local_44 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 8;
    FUN_00a2a0b0(&local_44,param_1,0);
    local_44 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 9;
    if (local_3c != (int *)0x0) {
      cVar2 = (**(code **)(*local_3c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_40);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

