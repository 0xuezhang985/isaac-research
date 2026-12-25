/* Static decompiler output; not original source. Address 0x00a5f4b0 */

void FUN_00a5f4b0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Network::ManagerBase::vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[2],0x10);
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

