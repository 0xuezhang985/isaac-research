/* Static decompiler output; not original source. Address 0x009d98f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009d98f0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined **ppuStack_c4;
  int iStack_c0;
  char *pcStack_bc;
  uint uStack_b8;
  undefined1 local_a4 [8];
  undefined **local_9c;
  undefined1 local_98 [4];
  int *local_94;
  undefined8 local_90;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined *local_80 [26];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f479;
  local_10 = ExceptionList;
  uStack_b8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcStack_bc = (char *)param_1;
  iStack_c0 = 0x9d9934;
  local_88 = in_ECX;
  local_18 = uStack_b8;
  FUN_00959e70();
  if (*(char *)(DAT_00c7169c + 4000) == '\0') {
    pcStack_bc = (char *)0x9d994f;
    local_84 = (undefined4 *)FUN_00926510();
    in_ECX[0x1f6] = local_84;
    if ((int)local_84 < 1) {
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_NO_BACKUP_LINE_5";
      ppuStack_c4 = (undefined **)0x9d9a3f;
      uVar2 = FUN_009586f0();
      iStack_c0 = DAT_00c7169c + 0x4a920;
      local_90 = CONCAT44(uVar2,(undefined4)local_90);
      pcStack_bc = "#SAVE_DATA_CORRUPTED_NO_BACKUP_LINE_4";
      ppuStack_c4 = (undefined **)0x9d9a5c;
      uVar3 = FUN_009586f0();
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_NO_BACKUP_LINE_3";
      ppuStack_c4 = (undefined **)0x9d9a75;
      ppuVar6 = (undefined **)FUN_009586f0();
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_NO_BACKUP_LINE_2";
      ppuStack_c4 = (undefined **)0x9d9a8e;
      uVar2 = FUN_009586f0();
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_NO_BACKUP_LINE_1";
      ppuStack_c4 = (undefined **)0x9d9aa7;
      uVar5 = FUN_009586f0();
      pcStack_bc = (char *)local_90._4_4_;
      ppuStack_c4 = ppuVar6;
      iStack_c0 = uVar3;
    }
    else {
      iStack_c0 = (int)local_84 % 100;
      pcStack_bc = (char *)(((int)local_84 / 10000) % 10000);
      ppuStack_c4 = (undefined **)(((int)local_84 / 100) % 100);
      uVar2 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#SAVE_DATA_CORRUPTED_HAS_BACKUP_LINE_3");
      FUN_0041e420(local_80,100,uVar2);
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_HAS_BACKUP_LINE_5";
      ppuStack_c4 = (undefined **)0x9d99d4;
      uVar3 = FUN_009586f0();
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_HAS_BACKUP_LINE_4";
      ppuStack_c4 = (undefined **)0x9d99ed;
      uVar4 = FUN_009586f0();
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_HAS_BACKUP_LINE_2";
      ppuStack_c4 = (undefined **)0x9d9a06;
      uVar2 = FUN_009586f0();
      iStack_c0 = DAT_00c7169c + 0x4a920;
      pcStack_bc = "#SAVE_DATA_CORRUPTED_HAS_BACKUP_LINE_1";
      ppuStack_c4 = (undefined **)0x9d9a1f;
      uVar5 = FUN_009586f0();
      ppuStack_c4 = local_80;
      iStack_c0 = uVar4;
      pcStack_bc = (char *)uVar3;
    }
    local_84 = local_88 + 0x1a9;
    FUN_00838230(uVar5,uVar2);
    pcStack_bc = (char *)0x0;
    iStack_c0 = 0x9d9acf;
    FUN_008380f0();
    *local_88 = 3;
  }
  else {
    pcStack_bc = (char *)0x0;
    if ((int *)in_ECX[0x1a7] != (int *)0x0) {
      pcStack_bc = (char *)0x9d9b01;
      cVar1 = (**(code **)(*(int *)in_ECX[0x1a7] + 0xc))();
      pcStack_bc = (char *)extraout_ECX;
      if (cVar1 != '\0') {
        local_90 = CONCAT44(&ppuStack_c4,(undefined4)local_90);
        ppuStack_c4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        iStack_c0 = 0;
        pcStack_bc = (char *)0x0;
        local_8 = 0;
        FUN_00a288a0(in_ECX + 0x1a7);
        local_8 = 0xffffffff;
        cVar1 = FUN_00907960();
        pcStack_bc = (char *)extraout_ECX_00;
        if (cVar1 != '\0') {
          iStack_c0 = 0x9d9b57;
          cVar1 = FUN_00420190();
          if (cVar1 != '\0') {
            ExceptionList = local_10;
            return;
          }
          pcStack_bc = (char *)0x9d9b73;
          FUN_00948fc0();
          ppuStack_c4 = (undefined **)(in_ECX + 0x1a6);
          FUN_0090bbf0();
          iStack_c0 = 0x9d9b9e;
          FUN_00a28790();
          pcStack_bc = local_a4;
          local_8 = 3;
          iStack_c0 = 0x9d9bb3;
          FUN_00a288a0();
          pcStack_bc = (char *)0x9d9bbe;
          FUN_008e24c0();
          ExceptionList = local_10;
          return;
        }
      }
    }
    iStack_c0 = 3;
    ppuStack_c4 = (undefined **)0x9d9bc8;
    FUN_0098ae20();
    pcStack_bc = (char *)&local_90;
    local_90 = 0;
    iStack_c0 = 0x9d9be5;
    FUN_00a282c0();
    pcStack_bc = local_98;
    local_8 = 1;
    iStack_c0 = 0x9d9bfa;
    FUN_00a288a0();
    local_9c = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 2;
    if (local_94 != (int *)0x0) {
      pcStack_bc = (char *)0x9d9c1c;
      cVar1 = (**(code **)(*local_94 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        pcStack_bc = local_98;
        iStack_c0 = 0x9d9c32;
        (*DAT_00c7f60c)();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

