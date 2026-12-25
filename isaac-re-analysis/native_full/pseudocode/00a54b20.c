/* Static decompiler output; not original source. Address 0x00a54b20 */

void FUN_00a54b20(uint *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_38 [4];
  int *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b12640;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  uVar7 = *param_1;
  uVar4 = 0;
  if (uVar7 != 0) {
    if (0x15555555 < uVar7) {
      FUN_00415bc0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_00a55470(uVar7);
    uVar4 = *param_1;
  }
  uVar7 = 0;
  if (uVar4 != 0) {
    do {
      puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
      puVar8 = local_24;
      uVar4 = uVar7;
      puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 0x30))(puVar8,uVar7);
      local_1c = *puVar5;
      local_18 = puVar5[1];
      FUN_00a53290();
      iVar6 = FUN_00a28360(puVar8,uVar4);
      _local_8 = CONCAT31(uStack_7,1);
      if (local_2c == local_28) {
        FUN_00a556c0(local_2c,iVar6);
      }
      else {
        *local_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_2c[1] = 0;
        local_2c[2] = 0;
        _local_8 = CONCAT31(uStack_7,2);
        FUN_00a288a0(iVar6 + 4);
        local_2c = local_2c + 3;
      }
      local_8 = 3;
      if (((local_34 != (int *)0x0) && (cVar3 = (**(code **)(*local_34 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(local_38);
      }
      uVar7 = uVar7 + 1;
      local_8 = 0;
    } while (uVar7 < *param_1);
  }
  FUN_00a54d00(&local_30);
  puVar2 = local_2c;
  puVar5 = local_30;
  if (local_30 != (undefined4 *)0x0) {
    for (; puVar5 != puVar2; puVar5 = puVar5 + 3) {
      (**(code **)*puVar5)(0);
    }
    uVar7 = (((int)local_28 - (int)local_30) / 0xc) * 0xc;
    puVar5 = local_30;
    if (0xfff < uVar7) {
      puVar5 = (undefined4 *)local_30[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)local_30 + (-4 - (int)puVar5))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar5,uVar7);
  }
  ExceptionList = local_10;
  return;
}

