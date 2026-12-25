/* Static decompiler output; not original source. Address 0x008e2c20 */

undefined4 * FUN_008e2c20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06753;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  iVar9 = (in_ECX[1] - *in_ECX) / 0x18;
  if (iVar9 == 0xaaaaaaa) {
    FUN_00415bc0();
LAB_008e2e99:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar4)();
    return puVar6;
  }
  uVar1 = iVar9 + 1;
  uVar7 = (in_ECX[2] - *in_ECX) / 0x18;
  if (0xaaaaaaa - (uVar7 >> 1) < uVar7) {
    local_20 = 0xaaaaaaa;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    local_20 = uVar1;
    if (uVar1 <= uVar7) {
      local_20 = uVar7;
    }
    if (0xaaaaaaa < local_20) goto LAB_008e2e99;
  }
  puVar5 = (undefined4 *)FUN_0040cf00();
  puVar6 = puVar5 + ((param_1 - iVar2) / 0x18) * 6;
  *puVar6 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  puVar6[1] = 0;
  puVar6[2] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_00a288a0(param_2 + 4);
  local_8._0_1_ = 0;
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  puVar6[4] = *(undefined4 *)(param_2 + 0x10);
  puVar6[5] = uVar3;
  iVar2 = in_ECX[1];
  iVar9 = *in_ECX;
  puVar8 = puVar5;
  if (param_1 == iVar2) {
    for (; local_8._0_1_ = 2, iVar9 != iVar2; iVar9 = iVar9 + 0x18) {
      *puVar8 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      puVar8[1] = 0;
      puVar8[2] = 0;
      local_8._0_1_ = 3;
      FUN_00a288a0(iVar9 + 4);
      uVar3 = *(undefined4 *)(iVar9 + 0x10);
      puVar8[5] = *(undefined4 *)(iVar9 + 0x14);
      puVar8[4] = uVar3;
      puVar8 = puVar8 + 6;
    }
    FUN_008e3070(iVar2);
  }
  else {
    FUN_008e3230(iVar9,param_1,puVar5);
    FUN_008e3230(param_1,in_ECX[1],puVar6 + 6);
  }
  if (*in_ECX != 0) {
    FUN_008e3070(*in_ECX);
    iVar2 = *in_ECX;
    uVar7 = ((in_ECX[2] - iVar2) / 0x18) * 0x18;
    iVar9 = iVar2;
    if (0xfff < uVar7) {
      iVar9 = *(int *)(iVar2 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar2 - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar7);
  }
  *in_ECX = (int)puVar5;
  in_ECX[1] = (int)(puVar5 + uVar1 * 6);
  in_ECX[2] = (int)(puVar5 + local_20 * 6);
  ExceptionList = local_10;
  return puVar6;
}

