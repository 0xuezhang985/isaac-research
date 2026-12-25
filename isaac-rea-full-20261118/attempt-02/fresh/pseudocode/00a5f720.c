/* Static decompiler output; not original source. Address 0x00a5f720 */

void FUN_00a5f720(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::EosManager::vftable;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  FUN_00a70990();
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

