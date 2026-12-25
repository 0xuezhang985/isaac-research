/* Static decompiler output; not original source. Address 0x008e3230 */

undefined4 * FUN_008e3230(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b067f8;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uStack_7 = 0;
  if (param_1 != param_2) {
    puVar3 = param_1 + 4;
    do {
      *param_3 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      param_3[1] = 0;
      param_3[2] = 0;
      local_8 = 1;
      FUN_00a288a0(puVar3 + -3);
      in_ECX = puVar3[1];
      param_3[4] = *puVar3;
      puVar1 = puVar3 + 2;
      param_3[5] = in_ECX;
      param_3 = param_3 + 6;
      puVar3 = puVar3 + 6;
    } while (puVar1 != param_2);
  }
  local_8 = 0;
  FUN_008e3070(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

