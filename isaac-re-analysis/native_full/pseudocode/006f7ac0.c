/* Static decompiler output; not original source. Address 0x006f7ac0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f7ac0(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *in_ECX;
  int *piVar10;
  uint uVar11;
  uint local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined8 local_44;
  char local_3c [4];
  undefined **local_38;
  int *local_34;
  int *local_30;
  undefined4 ***local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afc04d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_38 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_8 = 0;
  local_14 = uVar4;
  FUN_00a288a0(&DAT_00c79a74);
  local_38 = KAGE::Network::Multiplayer::Lobby::vftable;
  local_8 = 1;
  if ((local_34 == (int *)0x0) || (cVar3 = (**(code **)(*local_34 + 0xc))(uVar4), cVar3 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_38 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 2;
  if (((local_30 != (int *)0x0) && (cVar3 = (**(code **)(*local_30 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_34);
  }
  if (bVar2) {
    uStack_20 = 0xb9c1bc;
    local_18 = (int *)0x0;
    local_8 = 3;
    FUN_00a288a0(&DAT_00c79a74);
    uStack_20._0_4_ = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 4;
    if (uStack_20._4_4_ != (int *)0x0) {
      (**(code **)(*uStack_20._4_4_ + 0x38))(0);
    }
    uStack_20 = CONCAT44(uStack_20._4_4_,KAGE::Network::Multiplayer::ConstLobby::vftable);
    local_8 = 5;
    if (((local_18 != (int *)0x0) && (cVar3 = (**(code **)(*local_18 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)((int)&uStack_20 + 4);
    }
  }
  iVar5 = DAT_00c7169c;
  local_8 = 0xffffffff;
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
  *(undefined1 *)(iVar5 + 0x15) = 1;
  in_ECX[0x99dd] = in_ECX[0x99dd] + 1;
  if (in_ECX[0x99dd] == 1) {
    in_ECX[0x9a72] = 1;
  }
  iVar5 = in_ECX[0x6eab];
  uVar4 = 0;
  piVar10 = (int *)in_ECX[0x6eaa];
  if (iVar5 - (int)piVar10 >> 2 != 0) {
    do {
      if (iVar5 - (int)piVar10 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar5 = in_ECX[0x6eab];
        piVar10 = (int *)in_ECX[0x6eaa];
      }
      if (uVar4 < (uint)(iVar5 - (int)piVar10 >> 2)) {
        piVar10 = piVar10 + uVar4;
      }
      if (*(int *)(*piVar10 + 0x2c) == 0) {
        iVar5 = in_ECX[0x6ee2];
        if (iVar5 == 0) {
          FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
          iVar5 = in_ECX[0x6ee2];
        }
        FUN_007c97f0(iVar5);
      }
      iVar5 = in_ECX[0x6eab];
      uVar4 = uVar4 + 1;
      piVar10 = (int *)in_ECX[0x6eaa];
    } while (uVar4 < (uint)(iVar5 - (int)piVar10 >> 2));
  }
  in_ECX[0x9953] = in_ECX[0x9953] & 0xfffdffff;
  in_ECX[0x9952] = in_ECX[0x9952];
  uVar4 = in_ECX[0x6ee2];
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    uVar4 = in_ECX[0x6ee2];
    uStack_20 = 0x900000001;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uStack_20 = 0x900000001;
  uVar4 = uVar4 >> 1 ^ uVar4;
  uVar4 = uVar4 << 9 ^ uVar4;
  FUN_009eb880(uVar4 >> 0x1d ^ uVar4);
  iVar5 = FUN_006ef890();
  in_ECX[0x6ea6] = iVar5;
  in_ECX[0x6ea7] = 5;
  in_ECX[0x6ea8] = 9;
  in_ECX[0x6ea9] = 7;
  iVar5 = in_ECX[0x6ee2];
  if (iVar5 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar5 = in_ECX[0x6ee2];
  }
  iVar6 = iVar5;
  if (iVar5 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar6 = in_ECX[0x6ee2];
  }
  FUN_009eb5b0(&local_2c,iVar6);
  local_8 = 6;
  ppppuVar7 = &local_2c;
  if (&DAT_0000000f < local_18) {
    ppppuVar7 = (undefined4 ****)local_2c;
  }
  FUN_00a112c0(1,"RNG Victory Lap Start Seed: %s (%u)\n",ppppuVar7,iVar5);
  local_8 = 0xffffffff;
  if (&DAT_0000000f < local_18) {
    piVar10 = (int *)((int)local_18 + 1);
    ppppuVar7 = (undefined4 ****)local_2c;
    if ((int *)0xfff < piVar10) {
      ppppuVar7 = (undefined4 ****)local_2c[-1];
      piVar10 = local_18 + 9;
      if (0x1f < (uint)((int)local_2c + (-4 - (int)ppppuVar7))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar7,piVar10);
  }
  builtin_strncpy(local_3c,"s.xm",4);
  uStack_20 = uStack_20 & 0xffffffff;
  local_18 = (int *)0xf;
  local_2c = (undefined4 ***)((uint)local_2c & 0xffffff00);
  local_30 = (int *)0xf;
  local_34 = (int *)0xd;
  local_44 = 0x6c6f6f706d657469;
  local_38 = (undefined **)CONCAT22(local_38._2_2_,0x6c);
  local_8 = 7;
  puVar8 = (undefined4 *)FUN_008f5ad0(local_5c,&local_44);
  local_8._0_1_ = 8;
  if (0xf < (uint)puVar8[5]) {
    puVar8 = (undefined4 *)*puVar8;
  }
  uVar9 = FUN_006ef890();
  FUN_00734f30(uVar9,puVar8);
  local_8 = CONCAT31(local_8._1_3_,7);
  if (0xf < local_48) {
    uVar11 = local_48 + 1;
    uVar4 = local_5c[0];
    if (0xfff < uVar11) {
      uVar4 = *(uint *)(local_5c[0] - 4);
      uVar11 = local_48 + 0x24;
      if (0x1f < (local_5c[0] - uVar4) - 4) goto LAB_006f7f31;
    }
    FUN_00aef15c(uVar4,uVar11);
  }
  local_8 = 0xffffffff;
  local_4c = 0;
  local_48 = 0xf;
  local_5c[0] = local_5c[0] & 0xffffff00;
  if (0xf < local_30) {
    uVar4 = (int)local_30 + 1;
    iVar5 = (int)local_44;
    if (0xfff < uVar4) {
      iVar5 = *(int *)((int)local_44 + -4);
      uVar4 = (int)local_30 + 0x24;
      if (0x1f < ((int)local_44 - iVar5) - 4U) {
LAB_006f7f31:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar4);
  }
  iVar5 = in_ECX[0x6ee2];
  if (iVar5 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar5 = in_ECX[0x6ee2];
  }
  FUN_004218e0(iVar5);
  iVar5 = *in_ECX;
  if ((0 < iVar5) && ((6 < iVar5 || ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) == 0)))) {
    if ((in_ECX[1] == 4) || (in_ECX[1] == 5)) {
      iVar5 = iVar5 + 1;
    }
    if (iVar5 < 8) {
      FUN_00708050(iVar5);
    }
  }
  iVar6 = DAT_00c7169c;
  iVar5 = DAT_00c71678;
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(iVar6 + 0x21c10) = 0;
  if ((*(int *)(iVar5 + 0x269c8) == 2) || (*(int *)(iVar5 + 0x269c8) == 3)) {
    uVar9 = 0xfffffffd;
  }
  else {
    uVar9 = 0;
  }
  *(undefined4 *)(iVar6 + 0x21994) = uVar9;
  if ((((*(int *)(iVar5 + 0x269c8) == 2) || (*(int *)(iVar5 + 0x269c8) == 3)) || (6 < *in_ECX)) ||
     ((in_ECX[1] != 4 && (in_ECX[1] != 5)))) {
    *(undefined4 *)(iVar5 + 0x26500) = 36000;
  }
  else {
    *(undefined4 *)(iVar5 + 0x26500) = 45000;
  }
  FUN_007467c0();
  FUN_00744940(1);
  FUN_00958ed0();
  FUN_009bc000();
  *(undefined2 *)(DAT_00c7169c + 0x4b2a4) = 0x101;
  FUN_00954cd0(0);
  in_ECX[0x993e] = 0;
  in_ECX[0x993f] = 0;
  in_ECX[0x996c] = 0;
  in_ECX[0x996f] = 4;
  FUN_00838190();
  if (in_ECX[0x99eb] != 0) {
    *(undefined1 *)(in_ECX + 0x99ef) = 0;
  }
  in_ECX[0x9a29] = 0;
  in_ECX[0x9a28] = 0;
  local_18 = (int *)0x0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0x3f80000000000000;
  FUN_006f5210(0x3d23d70a,1,&local_28);
  in_ECX[0x9970] = 0;
  ExceptionList = local_10;
  return;
}

