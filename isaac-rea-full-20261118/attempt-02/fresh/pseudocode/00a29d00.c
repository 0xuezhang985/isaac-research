/* Static decompiler output; not original source. Address 0x00a29d00 */

void FUN_00a29d00(code *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_3c;
  int local_38;
  undefined4 uStack_34;
  undefined **ppuStack_30;
  code *pcStack_2c;
  int *local_28;
  undefined8 local_24;
  int *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11f45;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = 0xb9c1bc;
  local_1c = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  local_24 = CONCAT44(local_24._4_4_,KAGE::Network::Multiplayer::Lobby::vftable);
  local_8 = 1;
  if (local_24._4_4_ != (int *)0x0) {
    cVar2 = (**(code **)(*local_24._4_4_ + 0xc))(uVar3);
    if (cVar2 != '\0') {
      bVar1 = false;
      goto LAB_00a29d75;
    }
  }
  bVar1 = true;
LAB_00a29d75:
  local_24 = CONCAT44(local_24._4_4_,KAGE::Network::Multiplayer::ConstLobby::vftable);
  local_8 = 2;
  if (local_1c != (int *)0x0) {
    cVar2 = (**(code **)(*local_1c + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)((int)&local_24 + 4);
    }
  }
  local_8 = 0xffffffff;
  if (bVar1) {
    local_24 = 0;
    FUN_00a282c0(&local_24);
    local_8 = 3;
    (*param_1)(0,&ppuStack_30,param_2);
    ppuStack_30 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 4;
    if (local_28 != (int *)0x0) {
      cVar2 = (**(code **)(*local_28 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&pcStack_2c);
        ExceptionList = local_10;
        return;
      }
    }
  }
  else {
    local_3c = 3;
    local_38 = 0;
    uStack_34 = 0;
    ppuStack_30 = (undefined **)0x0;
    pcStack_2c = (code *)0x0;
    local_28 = (int *)0x0;
    local_8 = 5;
    local_24 = 1;
    FUN_004267f0(0,&local_24);
    pcStack_2c = param_1;
    local_28 = (int *)param_2;
    FUN_00a73100(&local_3c);
    if (local_38 != 0) {
      uVar3 = (int)ppuStack_30 - local_38 & 0xfffffff8;
      iVar4 = local_38;
      if (0xfff < uVar3) {
        iVar4 = *(int *)(local_38 + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < (local_38 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

