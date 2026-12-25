/* Static decompiler output; not original source. Address 0x00a770b0 */

void FUN_00a770b0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined **local_2c;
  undefined **local_28;
  undefined **local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13f4d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar4 = &local_18;
  uVar5 = *(undefined4 *)(param_1 + 8);
  FUN_00a70020(piVar4,uVar5,0,0);
  local_8 = 0;
  ppuVar6 = *(undefined ***)(param_1 + 0xc);
  if (ppuVar6 == (undefined **)0x0) {
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    local_2c = ppuVar6;
    local_28 = ppuVar6;
    local_24 = ppuVar6;
    puVar3 = (undefined4 *)FUN_00a0f4c0(0x10);
    FUN_00428590(0,(undefined4 *)(param_1 + 8));
    piVar4 = (int *)FUN_00a84a90();
    uVar5 = *(undefined4 *)(*piVar4 + 0xc);
    *puVar3 = *(undefined4 *)(*piVar4 + 8);
    puVar3[1] = uVar5;
    local_8._0_1_ = 2;
    if (local_1c != (int *)0x0) {
      cVar1 = (**(code **)(*local_1c + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_20);
      }
    }
    local_8._0_1_ = 1;
    puVar3[2] = *(undefined4 *)(param_1 + 8);
    FUN_00a70770(&local_2c,FUN_00a776a0,puVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_2c != (undefined **)0x0) {
      uVar2 = ((int)local_24 - (int)local_2c >> 2) * 4;
      ppuVar6 = local_2c;
      if (0xfff < uVar2) {
        ppuVar6 = (undefined **)local_2c[-1];
        uVar2 = uVar2 + 0x23;
        if (0x1f < (uint)((int)local_2c + (-4 - (int)ppuVar6))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppuVar6,uVar2);
    }
  }
  else {
    if (ppuVar6 == (undefined **)0x1) {
      uVar7 = 1;
    }
    else if (ppuVar6 == (undefined **)0x2) {
      uVar7 = 2;
    }
    else {
      if (ppuVar6 != (undefined **)0x3) goto LAB_00a77255;
      uVar7 = 3;
    }
    local_20 = *(undefined4 *)(local_18 + 8);
    local_1c = *(int **)(local_18 + 0xc);
    puVar3 = &local_20;
    FUN_00a84a90(piVar4,uVar5,puVar3,uVar7,uVar2);
    uVar5 = FUN_00a28360(piVar4,uVar5);
    local_8._0_1_ = 3;
    FUN_00a2a0b0(uVar5,puVar3,uVar7);
    local_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_24 != (undefined **)0x0) {
      cVar1 = (**(code **)(*local_24 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_28);
      }
    }
  }
LAB_00a77255:
  local_8 = 5;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_18);
    }
  }
  ExceptionList = local_10;
  return;
}

