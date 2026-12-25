/* Static decompiler output; not original source. Address 0x00a71c30 */

void thunk_FUN_00a71c40(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined **ppuStack_28;
  int iStack_24;
  int *piStack_20;
  undefined8 uStack_1c;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b1371d;
  pvStack_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &pvStack_10;
  piVar1 = in_ECX + 4;
  uStack_1c = (ulonglong)(uint)uStack_1c;
  FUN_00915d70(piVar1);
  uStack_8._0_1_ = 0;
  uStack_8._1_3_ = 0;
  in_ECX[5] = *piVar1;
  (**(code **)(*in_ECX + 0x18))(piVar1,uVar3);
  uVar5 = in_ECX[5] - *piVar1 >> 3;
  bVar7 = iStack_3c - (int)piStack_40 >> 3 != uVar5;
  uVar3 = 0;
  if (uVar5 != 0) {
    iVar6 = *piVar1 - (int)piStack_40;
    do {
      if (bVar7) goto LAB_00a71cd9;
      if ((*piStack_40 == *(int *)(iVar6 + (int)piStack_40)) &&
         (piStack_40[1] == *(int *)(iVar6 + 4 + (int)piStack_40))) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      uVar3 = uVar3 + 1;
      piStack_40 = piStack_40 + 2;
    } while (uVar3 < uVar5);
  }
  if (bVar7) {
LAB_00a71cd9:
    cVar2 = (**(code **)(*in_ECX + 0xc))();
    if (cVar2 == '\0') goto LAB_00a71d47;
    ppuStack_28 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    iStack_24 = 0;
    piStack_20 = (int *)0x0;
    uStack_8._0_1_ = 1;
    FUN_00a288a0(&DAT_00c79a74);
    uStack_8._0_1_ = 0;
    uVar3 = 7;
    ppuStack_28 = KAGE::Network::Multiplayer::Lobby::vftable;
    if (iStack_24 == 0) {
      uStack_1c = 0;
      uStack_1c._4_4_ = 0;
      uStack_1c._0_4_ = 0;
      iVar6 = uStack_1c._4_4_;
      iVar4 = (uint)uStack_1c;
    }
    else {
      iVar6 = *(int *)(iStack_24 + 0xc);
      iVar4 = *(int *)(iStack_24 + 8);
    }
    if ((in_ECX[2] == iVar4) && (in_ECX[3] == iVar6)) {
      bVar7 = true;
      goto LAB_00a71d4c;
    }
  }
  else {
LAB_00a71d47:
    uVar3 = uStack_1c._4_4_;
  }
  bVar7 = false;
LAB_00a71d4c:
  if ((uVar3 & 1) != 0) {
    ppuStack_28 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    uStack_8._0_1_ = 2;
    if (piStack_20 != (int *)0x0) {
      cVar2 = (**(code **)(*piStack_20 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&iStack_24);
      }
    }
    uStack_8._0_1_ = 0;
  }
  if (bVar7) {
    uStack_34 = 1;
    iStack_30 = 0;
    uStack_2c = 0;
    ppuStack_28 = (undefined **)0x0;
    iStack_24 = 0;
    piStack_20 = (int *)0x0;
    uStack_8._0_1_ = 3;
    FUN_00a2a5a0(&uStack_34);
    if (iStack_30 != 0) {
      uVar3 = (int)ppuStack_28 - iStack_30 & 0xfffffff8;
      iVar6 = iStack_30;
      if (0xfff < uVar3) {
        iVar6 = *(int *)(iStack_30 + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < (iStack_30 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar6,uVar3);
    }
  }
  FUN_00426980();
  ExceptionList = pvStack_10;
  return;
}

