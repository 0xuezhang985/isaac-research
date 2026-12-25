/* Static decompiler output; not original source. Address 0x00a55330 */

void FUN_00a55330(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12750;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    puVar1[1] = 0;
    puVar1[2] = 0;
    local_8 = 0;
    FUN_00a288a0(param_1 + 4);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0xc;
    ExceptionList = local_10;
    return;
  }
  FUN_00a556c0(puVar1,param_1);
  ExceptionList = local_10;
  return;
}

