/* Static decompiler output; not original source. Address 0x008ee080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ee080(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 local_94;
  int local_8c;
  int local_80;
  undefined1 local_6c [4];
  int *local_68;
  int local_64;
  int local_60;
  int local_5c;
  char local_55;
  int local_54;
  undefined **ppuStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 local_44;
  int local_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b072d8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00a112c0(1,"Menu_OnlineLobby::send_game_start() \n",local_24);
  iVar7 = DAT_00c7169c;
  piVar8 = (int *)(DAT_00c7169c + 0x4b278);
  *(undefined1 *)(local_5c + 0x6c8) = 1;
  puVar1 = *(undefined4 **)(iVar7 + 0x4b27c);
  puVar3 = (undefined4 *)*piVar8;
  if (puVar3 != puVar1) {
    do {
      *puVar3 = KAGE::System::UserProfileBase::vftable;
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)*piVar8;
  }
  uVar9 = 0;
  *(undefined4 **)(iVar7 + 0x4b27c) = puVar3;
  if (*(int *)(local_5c + 0x698) != 0) {
    local_64 = 4;
    local_60 = 0x12;
    do {
      iVar4 = FUN_008eded0(uVar9);
      ppuStack_38 = KAGE::System::UserProfile::vftable;
      uStack_28 = 5;
      local_14 = 0;
      uStack_34 = *(undefined4 *)(iVar4 + 4);
      uVar5 = (uint)*(byte *)(iVar4 + 8);
      local_55 = *(char *)(iVar4 + 9);
      uStack_30 = CONCAT31(uStack_30._1_3_,1);
      if (uVar5 < 0x12) {
        iVar4 = 0;
        if (local_55 != '\0') {
          iVar4 = local_60;
        }
        local_2c = *(undefined4 *)(&DAT_00b24144 + (iVar4 + uVar5) * 0x18);
      }
      else {
        iVar4 = 0;
        if (local_55 != '\0') {
          iVar4 = local_64;
        }
        local_2c = *(undefined4 *)(iVar4 + -0x90 + DAT_00c79884 + uVar5 * 8);
      }
      puVar1 = *(undefined4 **)(iVar7 + 0x4b27c);
      if (puVar1 == *(undefined4 **)(iVar7 + 0x4b280)) {
        FUN_008ef230(puVar1,&ppuStack_38);
      }
      else {
        puVar1[1] = uStack_34;
        *puVar1 = KAGE::System::UserProfile::vftable;
        *(undefined1 *)(puVar1 + 2) = 1;
        puVar1[3] = local_2c;
        puVar1[4] = 5;
        *(int *)(iVar7 + 0x4b27c) = *(int *)(iVar7 + 0x4b27c) + 0x14;
      }
      uVar9 = uVar9 + 1;
      local_14 = 0xffffffff;
    } while (uVar9 < *(uint *)(local_5c + 0x698));
  }
  FUN_00a58040(0);
  local_14 = 1;
  FUN_0090c560();
  FUN_0040cf50(DAT_00c7169c + 0x4b0f0);
  local_14 = CONCAT31(local_14._1_3_,2);
  uVar6 = *(undefined4 *)(DAT_00c7169c + 0x4b0e0);
  if (*(int *)(DAT_00c7169c + 0x4b0dc) == 5) {
    FUN_009eb5b0(&local_3c,*(undefined4 *)(DAT_00c7169c + 0x4b1c4));
    FUN_0040d040();
    uVar6 = 0;
    local_54 = local_3c;
    ppuStack_50 = ppuStack_38;
    uStack_4c = uStack_34;
    uStack_48 = uStack_30;
    local_44 = CONCAT44(uStack_28,local_2c);
  }
  FUN_00916f70(uVar6,&local_54,DAT_00c7169c + 0x4c3f0,0);
  if (local_80 != 0) {
    local_8c = local_80;
  }
  if (DAT_00c79a58 == 0) {
    FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
  }
  uVar6 = 0;
  FUN_00a78160(local_6c,1,local_8c,local_94,0);
  local_14._0_1_ = 3;
  FUN_008ef1d0(local_6c);
  FUN_0090eca0(0x11,local_94,uVar6);
  local_14 = CONCAT31(local_14._1_3_,4);
  if (local_68 != (int *)0x0) {
    cVar2 = (**(code **)(*local_68 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_6c);
    }
  }
  if (0xf < local_44._4_4_) {
    uVar9 = local_44._4_4_ + 1;
    iVar7 = local_54;
    if (0xfff < uVar9) {
      iVar7 = *(int *)(local_54 + -4);
      uVar9 = local_44._4_4_ + 0x24;
      if (0x1f < (local_54 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar9);
  }
  FUN_007dcd30();
  ExceptionList = local_1c;
  return;
}

