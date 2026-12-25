/* Static decompiler output; not original source. Address 0x00a577b0 */

undefined4 * FUN_00a577b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12a50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  iVar3 = (in_ECX[1] - *in_ECX) / 0x14;
  if (iVar3 == 0xccccccc) {
    FUN_00415bc0();
LAB_00a57a09:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar4)();
    return puVar6;
  }
  uVar1 = iVar3 + 1;
  uVar7 = (in_ECX[2] - *in_ECX) / 0x14;
  if (0xccccccc - (uVar7 >> 1) < uVar7) {
    local_20 = 0xccccccc;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    local_20 = uVar1;
    if (uVar1 <= uVar7) {
      local_20 = uVar7;
    }
    if (0xccccccc < local_20) goto LAB_00a57a09;
  }
  puVar5 = (undefined4 *)FUN_0040cf00();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  FUN_00a57730(param_2);
  iVar3 = in_ECX[1];
  iVar8 = *in_ECX;
  puVar6 = puVar5;
  if (param_1 == iVar3) {
    for (; local_8._0_1_ = 1, iVar8 != iVar3; iVar8 = iVar8 + 0x14) {
      *puVar6 = KAGE::System::UserProfileBase::vftable;
      puVar6[1] = *(undefined4 *)(iVar8 + 4);
      *puVar6 = KAGE::System::UserProfile::vftable;
      puVar6[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
      puVar6[3] = 0;
      puVar6[4] = 0;
      local_8._0_1_ = 3;
      FUN_00a288a0(iVar8 + 0xc);
      puVar6 = puVar6 + 5;
    }
    FUN_00a57a10(iVar3);
  }
  else {
    FUN_00a57aa0(iVar8,param_1,puVar5);
    FUN_00a57aa0(param_1,in_ECX[1],puVar5 + ((param_1 - iVar2) / 0x14) * 5 + 5);
  }
  if (*in_ECX != 0) {
    FUN_00a57a10(*in_ECX);
    iVar3 = *in_ECX;
    uVar7 = ((in_ECX[2] - iVar3) / 0x14) * 0x14;
    iVar8 = iVar3;
    if (0xfff < uVar7) {
      iVar8 = *(int *)(iVar3 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar3 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar7);
  }
  *in_ECX = (int)puVar5;
  in_ECX[1] = (int)(puVar5 + uVar1 * 5);
  in_ECX[2] = (int)(puVar5 + local_20 * 5);
  ExceptionList = local_10;
  return puVar5 + ((param_1 - iVar2) / 0x14) * 5;
}

