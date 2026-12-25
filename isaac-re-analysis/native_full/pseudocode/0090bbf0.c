/* Static decompiler output; not original source. Address 0x0090bbf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090bbf0(undefined **param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined **ppuStack_154;
  int iStack_150;
  undefined **ppuStack_14c;
  uint uStack_148;
  undefined1 local_138 [48];
  undefined4 local_108;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined **ppuStack_84;
  undefined4 uStack_80;
  int *local_7c;
  undefined8 local_78;
  uint local_68;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b090a6;
  local_10 = ExceptionList;
  uStack_148 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uStack_148;
  if ((int *)param_1[1] == (int *)0x0) {
LAB_0090bc40:
    piVar1 = (int *)param_1[1];
    if (piVar1 != (int *)0x0) {
      ppuStack_14c = (undefined **)0x90bc4b;
      iVar3 = (**(code **)(*piVar1 + 4))();
      if (iVar3 == 2) {
        ppuStack_14c = (undefined **)0x3;
        iStack_150 = 0x90bc57;
        FUN_00a29370();
        goto LAB_0090bc68;
      }
    }
    ppuStack_14c = (undefined **)0xb9c208;
    iStack_150 = 0x10;
    ppuStack_154 = (undefined **)0x90bc65;
    FUN_00a112c0();
  }
  else {
    ppuStack_14c = (undefined **)0x90bc32;
    iVar3 = (**(code **)(*(int *)param_1[1] + 4))();
    if (iVar3 != 1) goto LAB_0090bc40;
    ppuStack_14c = (undefined **)0x2;
    iStack_150 = 0x90bc3e;
    FUN_00a29370();
  }
LAB_0090bc68:
  ppuStack_14c = (undefined **)0x90bc6d;
  cVar2 = FUN_0090e7d0();
  if (cVar2 != '\0') goto LAB_0090be87;
  ppuStack_14c = param_1;
  iStack_150 = 0x90bc7b;
  cVar2 = FUN_0090e8e0();
  if (cVar2 != '\0') goto LAB_0090be87;
  ppuStack_14c = (undefined **)0x90bc8b;
  FUN_0085b050();
  local_78 = CONCAT44(&ppuStack_154,(undefined4)local_78);
  ppuStack_154 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  iStack_150 = 0;
  ppuStack_14c = (undefined **)0x0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_00a288a0(param_1 + 1);
  local_8._0_1_ = 0;
  FUN_0085b300();
  iVar3 = DAT_00c7169c;
  if (local_68 == 0) {
LAB_0090bda3:
    ppuStack_14c = (undefined **)&local_78;
    local_78 = 0xbf800000bf800000;
    ppuStack_154 = (undefined **)FUN_009084f0;
    FUN_009c25e0(iVar3 + 0x4ae74);
    ppuStack_14c = (undefined **)&local_8c;
    local_8 = CONCAT31(local_8._1_3_,3);
    iStack_150 = (int)&local_78 + 4;
    local_7c = (int *)0x0;
    ppuStack_154 = (undefined **)&DAT_00c7b640;
    local_8c = 0x3e5cdcdd;
    uStack_88 = 0x3e2cacad;
    ppuStack_84 = (undefined **)0x3e34b4b5;
    uStack_80 = 0x3f800000;
    local_78 = CONCAT44(1,(undefined4)local_78);
    FUN_009c2700("##GAME###Online/JOINING_LOBBY");
    ppuStack_14c = (undefined **)local_138;
    local_108 = 1000;
    local_b4 = 0xdeadbeef;
    iStack_150 = 0x90be39;
    uVar4 = FUN_009c39e0();
    ppuStack_154 = param_1;
    *(undefined4 *)(in_ECX + 0x58) = uVar4;
    *(undefined4 *)(in_ECX + 0x1c90) = 0;
    *(undefined4 *)(in_ECX + 0x1c94) = 0;
    iStack_150 = extraout_ECX;
    FUN_00a72a20();
    ppuStack_14c = (undefined **)0x90be68;
    FUN_00420710();
  }
  else {
    if (local_68 < 0x2e) {
      ppuStack_14c = *(undefined ***)(&DAT_00b7b0b0 + local_68 * 4);
    }
    else {
      ppuStack_14c = (undefined **)0x0;
    }
    iStack_150 = 0x90bcf0;
    cVar2 = FUN_00929aa0();
    iVar3 = extraout_EDX;
    if (cVar2 != '\0') goto LAB_0090bda3;
    ppuStack_14c = (undefined **)&local_78;
    iStack_150 = 0;
    local_78 = 0xbf800000bf800000;
    ppuStack_154 = (undefined **)0x0;
    FUN_009c25e0(extraout_EDX + 0x4ae74);
    local_8 = CONCAT31(local_8._1_3_,2);
    ppuStack_14c = (undefined **)0x90bd34;
    FUN_009c3c30();
    ppuStack_14c = (undefined **)local_138;
    iStack_150 = 0x90bd4c;
    FUN_009c39e0();
    local_bc = 0;
    local_b8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_cc = 0;
    local_c8 = 0;
    ppuStack_14c = (undefined **)0x90bd93;
    FID_conflict__Tidy();
    ppuStack_14c = (undefined **)0x90bd9e;
    FID_conflict__Tidy();
  }
  local_8 = 0xffffffff;
  ppuStack_14c = (undefined **)0x90be77;
  FUN_00426980();
  ppuStack_14c = (undefined **)0x90be7f;
  FUN_0040d040();
  ppuStack_14c = (undefined **)0x90be87;
  FUN_0040d040();
LAB_0090be87:
  ppuStack_14c = (undefined **)&local_78;
  local_78 = 0;
  iStack_150 = 0x90be9b;
  FUN_00a282c0();
  ppuStack_14c = (undefined **)&uStack_80;
  local_8 = 4;
  iStack_150 = 0x90beb1;
  FUN_00a288a0();
  ppuStack_84 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 5;
  if (local_7c != (int *)0x0) {
    ppuStack_14c = (undefined **)0x90becd;
    cVar2 = (**(code **)(*local_7c + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      ppuStack_14c = (undefined **)&uStack_80;
      iStack_150 = 0x90bee0;
      (*DAT_00c7f60c)();
    }
  }
  ExceptionList = local_10;
  return;
}

