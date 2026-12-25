/* Static decompiler output; not original source. Address 0x00a74940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a74940(code *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined **local_44;
  undefined1 local_40 [4];
  int *local_3c;
  undefined4 local_38;
  undefined8 local_34;
  char local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13bcd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_38 = param_2;
  if (DAT_00c73674 == 0) {
    local_34 = 0;
    local_34._4_4_ = 0;
    local_34._0_4_ = 0;
    uVar3 = (undefined4)local_34;
    uVar4 = local_34._4_4_;
  }
  else {
    uVar3 = *(undefined4 *)(DAT_00c73674 + 8);
    uVar4 = *(undefined4 *)(DAT_00c73674 + 0xc);
  }
  uVar6 = 4;
  puVar5 = &DAT_00ba22d8;
  local_14 = uVar2;
  strncpy(local_2c,"lhum",4);
  local_1c = 1;
  local_24 = uVar3;
  local_20 = uVar4;
  FUN_00a2a070(extraout_ECX,local_2c,puVar5,uVar6);
  local_34 = 0;
  FUN_00a282c0(&local_34);
  local_8 = 0;
  (*param_1)(0,&local_44,local_38,uVar2);
  local_44 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 1;
  if (local_3c != (int *)0x0) {
    cVar1 = (**(code **)(*local_3c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_40);
    }
  }
  ExceptionList = local_10;
  return;
}

