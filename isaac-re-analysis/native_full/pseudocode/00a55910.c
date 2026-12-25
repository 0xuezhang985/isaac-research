/* Static decompiler output; not original source. Address 0x00a55910 */

undefined4 * FUN_00a55910(int param_1,int param_2,undefined4 *param_3)

{
  void **ppvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b127a8;
  uStack_7 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 0xc) {
    *param_3 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    param_3[1] = 0;
    param_3[2] = 0;
    local_8 = 1;
    FUN_00a288a0(param_1 + 4);
    param_3 = param_3 + 3;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return param_3;
}

