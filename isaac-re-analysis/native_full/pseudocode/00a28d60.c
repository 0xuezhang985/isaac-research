/* Static decompiler output; not original source. Address 0x00a28d60 */

void FUN_00a28d60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Network::MultiplayerManagerBase::vftable;
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x48],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x46],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x44],0x10);
  FUN_00a28ca0();
  FUN_00a539f0();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_00a538a0();
  FUN_004b3950();
  FUN_004b3950();
  FUN_00a73020();
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

