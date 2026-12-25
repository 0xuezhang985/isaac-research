/* Static decompiler output; not original source. Address 0x00a556c0 */

undefined4 * FUN_00a556c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b127e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  iVar4 = (in_ECX[1] - iVar2) / 0xc;
  if (iVar4 == 0x15555555) {
    FUN_00415bc0();
LAB_00a5584f:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar3)();
    return puVar6;
  }
  uVar1 = (in_ECX[2] - iVar2) / 0xc;
  if (0x15555555 - (uVar1 >> 1) < uVar1) {
    uVar7 = 0x15555555;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar7 = iVar4 + 1U;
    if (iVar4 + 1U <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x15555555 < uVar7) goto LAB_00a5584f;
  }
  iVar5 = FUN_0040cf00();
  puVar6 = (undefined4 *)(iVar5 + ((param_1 - iVar2) / 0xc) * 0xc);
  *puVar6 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  puVar6[1] = 0;
  puVar6[2] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_00a288a0(param_2 + 4);
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_1 == in_ECX[1]) {
    FUN_00a555c0(*in_ECX,in_ECX[1],iVar5);
  }
  else {
    FUN_00a55910(*in_ECX,param_1,iVar5);
    FUN_00a55910(param_1,in_ECX[1],puVar6 + 3);
  }
  FUN_00a55530(iVar5,iVar4 + 1,uVar7);
  ExceptionList = local_10;
  return puVar6;
}

