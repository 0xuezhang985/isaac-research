/* Static decompiler output; not original source. Address 0x0090a150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090a150(undefined **param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int in_ECX;
  char *pcVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  undefined **local_d0 [2];
  undefined **local_c8;
  int *local_c4;
  int *local_c0;
  undefined **local_bc;
  undefined4 local_b8;
  undefined4 ***local_b4 [4];
  int local_a4;
  uint local_a0;
  undefined1 local_9c [104];
  char local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b08ee1;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_c8 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_c4 = (int *)0x0;
  local_c0 = (int *)0x0;
  local_8 = 0;
  local_14 = uVar3;
  FUN_00a288a0(&DAT_00c79a74);
  local_c8 = KAGE::Network::Multiplayer::Lobby::vftable;
  local_8 = 1;
  if ((local_c4 != (int *)0x0) && (cVar2 = (**(code **)(*local_c4 + 0xc))(uVar3), cVar2 != '\0')) {
    FUN_00a112c0(1,"[Frame: %d] Banning user %llu from the lobby \n",*(undefined4 *)(in_ECX + 0xc),
                 param_1,param_2);
    iVar4 = DAT_00c7169c;
    local_bc = param_1;
    local_b8 = param_2;
    puVar1 = *(undefined4 **)(DAT_00c7169c + 0x4b124);
    if (puVar1 == *(undefined4 **)(DAT_00c7169c + 0x4b128)) {
      FUN_004267f0(puVar1,&local_bc);
    }
    else {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      *(int *)(iVar4 + 0x4b124) = *(int *)(iVar4 + 0x4b124) + 8;
    }
    if (local_c4 == (int *)0x0) {
      local_b8 = 0;
    }
    else {
      iVar4 = (**(code **)(*local_c4 + 0x20))(local_d0);
      local_b8 = *(undefined4 *)(iVar4 + 4);
      local_d0[0] = KAGE::System::UserProfileBase::vftable;
    }
    local_bc = KAGE::System::UserProfile::vftable;
    local_8._0_1_ = 2;
    cVar2 = FUN_00a5f260();
    local_8 = CONCAT31(local_8._1_3_,1);
    if (cVar2 != '\0') {
      FUN_0041e420(local_34,0x20,"%llu,",param_1,param_2);
      pcVar6 = local_34;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      iVar4 = 0;
      FUN_0041e420(local_9c,100,&DAT_00b62fdc,"lobby_banned");
      if (local_c4 == (int *)0x0) {
        pcVar5 = (char *)0x0;
      }
      else {
        pcVar5 = (char *)(**(code **)(*local_c4 + 0x2c))(local_9c);
      }
      local_a4 = 0;
      local_a0 = 0xf;
      local_b4[0] = (undefined4 ****)0x0;
      pcVar7 = pcVar5;
      do {
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
      local_8 = CONCAT31(local_8._1_3_,3);
      while ((char *)0x64 < pcVar6 + local_a4 + (1 - (int)(local_34 + 1))) {
        iVar4 = iVar4 + 1;
        FUN_0041e420(local_9c,100,&DAT_00b69520,"lobby_banned",iVar4);
        if (local_c4 == (int *)0x0) {
          pcVar5 = (char *)0x0;
        }
        else {
          pcVar5 = (char *)(**(code **)(*local_c4 + 0x2c))(local_9c);
        }
        pcVar7 = pcVar5;
        do {
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        FUN_0040ccd0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
      }
      pcVar6 = local_34;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      FUN_004997f0(local_34,(int)pcVar6 - (int)(local_34 + 1));
      ppppuVar8 = local_b4;
      if (0xf < local_a0) {
        ppppuVar8 = (undefined4 ****)local_b4[0];
      }
      if (local_c4 != (int *)0x0) {
        (**(code **)(*local_c4 + 0x28))(local_9c,ppppuVar8);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_a0) {
        uVar3 = local_a0 + 1;
        ppppuVar8 = (undefined4 ****)local_b4[0];
        if (0xfff < uVar3) {
          ppppuVar8 = (undefined4 ****)local_b4[0][-1];
          uVar3 = local_a0 + 0x24;
          if (0x1f < (uint)((int)local_b4[0] + (-4 - (int)ppppuVar8))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar8,uVar3);
      }
    }
  }
  local_c8 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 4;
  if (((local_c0 != (int *)0x0) && (cVar2 = (**(code **)(*local_c0 + 0xc))(), cVar2 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_c4);
  }
  ExceptionList = local_10;
  return;
}

