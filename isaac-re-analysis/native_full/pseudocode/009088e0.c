/* Static decompiler output; not original source. Address 0x009088e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009088e0(undefined ***param_1,undefined ***param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined **local_104;
  code *local_100;
  undefined4 *local_fc;
  uint uStack_f8;
  undefined *local_ec [41];
  undefined *local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08d05;
  local_10 = ExceptionList;
  uStack_f8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c82bc0) {
    local_fc = &DAT_00c82bc0;
    local_100 = (code *)0x908b8d;
    FUN_00aef29d();
    if (DAT_00c82bc0 == -1) {
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 == 0) {
        local_18 = 0;
        local_18._4_4_ = 0;
        local_18._0_4_ = (undefined *)0x0;
        DAT_00c82bcc = local_18._4_4_;
        _DAT_00c82bc8 = (undefined *)local_18;
      }
      else {
        DAT_00c82bcc = *(undefined4 *)(iVar1 + 0xc);
        _DAT_00c82bc8 = *(undefined **)(iVar1 + 8);
      }
      local_fc = &DAT_00c82bc0;
      local_100 = (code *)0x908bcf;
      FUN_00aef253();
    }
  }
  param_1 = &local_104;
  local_104 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_100 = (code *)0x0;
  local_fc = (undefined4 *)0x0;
  local_8 = 0;
  FUN_00a288a0(iVar2 + 4);
  local_8 = 0xffffffff;
  cVar3 = FUN_00907960();
  if (cVar3 != '\0') {
    local_fc = (undefined4 *)iVar2;
    local_100 = (code *)0x90896e;
    cVar3 = FUN_0090e8e0();
    if (cVar3 == '\0') {
      local_fc = (undefined4 *)&DAT_00c82bc8;
      local_100 = (code *)0x90898a;
      cVar3 = FUN_00420190();
      if (cVar3 == '\0') {
        local_fc = (undefined4 *)0xc;
        local_100 = (code *)0x90899c;
        puVar4 = (undefined4 *)FUN_00a0f4c0();
        local_8 = 1;
        param_1 = (undefined ***)puVar4;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          local_fc = puVar4 + 1;
          *puVar4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
          local_100 = (code *)0x9089be;
          FUN_00a28790();
        }
        local_fc = (undefined4 *)(iVar2 + 4);
        local_8 = 0xffffffff;
        local_100 = (code *)0x9089d5;
        FUN_00a288a0();
        if (DAT_00c79a58 == (int *)0x0) {
          local_fc = *(undefined4 **)(DAT_00c7169c + 0x4b430);
          local_100 = (code *)0x908af0;
          cVar3 = FUN_009c38e0();
          if (cVar3 != '\0') {
            local_fc = &param_1;
            param_1 = (undefined ***)0xffffffff;
            local_100 = (code *)(DAT_00c7169c + 0x4b430);
            local_104 = (undefined **)0x908b15;
            FUN_009c3ab0();
          }
          param_2 = &local_104;
          *(undefined4 *)(DAT_00c7169c + 0x4b430) = 0xffffffff;
          local_104 = KAGE::Network::Multiplayer::ConstLobby::vftable;
          local_100 = (code *)0x0;
          local_fc = (undefined4 *)0x0;
          local_8 = 2;
          FUN_00a288a0(puVar4 + 1);
          local_8 = 0xffffffff;
          FUN_00912b60();
          if (puVar4 != (undefined4 *)0x0) {
            local_fc = (undefined4 *)0x1;
            local_100 = (code *)0x908b72;
            (**(code **)*puVar4)();
          }
        }
        else {
          _DAT_00c5abc4 = _DAT_00c5abc4 | 2;
          DAT_00c5abd0 = FUN_00908be0;
          local_100 = FUN_00908be0;
          local_104 = (undefined **)0x908a07;
          DAT_00c5abd4 = puVar4;
          local_fc = puVar4;
          cVar3 = (**(code **)(*DAT_00c79a58 + 0xc))();
          if (cVar3 != '\0') {
            local_104 = (undefined **)&local_18;
            local_18 = 0xbf800000bf800000;
            FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0);
            local_8 = 3;
            local_104 = &local_48;
            local_38 = 0x3e5cdcdd;
            uStack_34 = 0x3e2cacad;
            uStack_30 = 0x3e34b4b5;
            uStack_2c = 0x3f800000;
            local_24 = DAT_00c7b640;
            local_48 = (undefined *)0x0;
            local_44 = "##GAME###Online/CONNECTING_TO_SERVER";
            local_40 = 0xffffffff;
            local_3c = 0xffffffff;
            local_28 = 0;
            local_20 = DAT_00c7b644;
            local_1c = 1;
            FUN_009c2db0();
            local_104 = local_ec;
            uVar5 = FUN_009c39e0();
            *(undefined4 *)((int)param_2 + 0x58) = uVar5;
            local_104 = (undefined **)0x908ac9;
            FUN_00420710();
            ExceptionList = local_10;
            return;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

