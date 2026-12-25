/* Static decompiler output; not original source. Address 0x00a58860 */

void FUN_00a58860(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = in_ECX + 0xe;
  *(byte *)(in_ECX + 2) = *(byte *)(in_ECX + 2) & 0xfe;
  *in_ECX = KAGE::Network::Multiplayer::ConnectionBase::vftable;
  FUN_00a59be0(piVar1,*(undefined4 *)(*piVar1 + 4));
  FUN_00aef15c(*piVar1,0x30);
  FUN_00a59be0(in_ECX + 0xb,*(undefined4 *)(in_ECX[0xb] + 4));
  FUN_00aef15c(in_ECX[0xb],0x30);
  in_ECX[3] = KAGE::System::UserProfileBase::vftable;
  return;
}

