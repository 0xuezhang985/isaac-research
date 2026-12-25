/* Static decompiler output; not original source. Address 0x008e3070 */

void FUN_008e3070(void)

{
  void **ppvVar1;
  char cVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af1360;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, in_ECX != in_EDX; in_ECX = in_ECX + 6) {
    *in_ECX = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 0;
    if ((((int *)in_ECX[2] != (int *)0x0) &&
        (cVar2 = (**(code **)(*(int *)in_ECX[2] + 0xc))(uVar3), cVar2 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 1);
    }
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return;
}

