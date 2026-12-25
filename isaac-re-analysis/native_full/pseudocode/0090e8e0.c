/* Static decompiler output; not original source. Address 0x0090e8e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0090e8e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined **local_13c;
  undefined4 local_138;
  undefined8 *local_134;
  uint uStack_130;
  undefined1 local_120 [108];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 local_78;
  int local_28;
  int local_24;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09443;
  local_10 = ExceptionList;
  uStack_130 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_134 = (undefined8 *)0x90e919;
  local_18 = uStack_130;
  FUN_0085b050();
  local_78 = CONCAT44(&local_13c,(int)local_78);
  local_13c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_138 = 0;
  local_134 = (undefined8 *)0x0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_00a288a0(param_1 + 4);
  local_8._0_1_ = 0;
  FUN_0085b300();
  if (DAT_00c73674 == 0) {
    local_78 = 0;
    local_78._4_4_ = 0;
    local_78._0_4_ = 0;
    iVar4 = (int)local_78;
    iVar5 = local_78._4_4_;
  }
  else {
    iVar4 = *(int *)(DAT_00c73674 + 8);
    iVar5 = *(int *)(DAT_00c73674 + 0xc);
  }
  uVar1 = 0;
  uVar2 = local_24 - local_28 >> 3;
  if (uVar2 != 0) {
    do {
      if ((*(int *)(local_28 + uVar1 * 8) == iVar4) && (*(int *)(local_28 + 4 + uVar1 * 8) == iVar5)
         ) {
        local_134 = &local_78;
        local_138 = 0;
        local_13c = (undefined **)0x0;
        local_78 = 0xbf800000bf800000;
        FUN_009c25e0(DAT_00c7169c + 0x4ae74);
        local_8._0_1_ = 2;
        local_134 = (undefined8 *)0x90ea12;
        FUN_009c3c30();
        local_134 = (undefined8 *)local_120;
        local_138 = 0x90ea2a;
        FUN_009c39e0();
        local_a4 = 0;
        local_a0 = 0;
        local_ac = 0;
        local_a8 = 0;
        local_b4 = 0;
        local_b0 = 0;
        local_134 = (undefined8 *)0x90ea71;
        FID_conflict__Tidy();
        local_134 = (undefined8 *)0x90ea7c;
        FID_conflict__Tidy();
        uVar3 = 1;
        goto LAB_0090e99a;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  uVar3 = 0;
LAB_0090e99a:
  local_134 = (undefined8 *)0x90e9a2;
  FUN_00426980();
  local_134 = (undefined8 *)0x90e9aa;
  FUN_0040d040();
  local_134 = (undefined8 *)0x90e9b2;
  FUN_0040d040();
  ExceptionList = local_10;
  return uVar3;
}

