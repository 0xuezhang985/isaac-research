/* Static decompiler output; not original source. Address 0x00a254c0 */

void FUN_00a254c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Filesys::SaveDataManager::vftable;
  if (in_ECX[6] != 0) {
    FUN_00aef15c(in_ECX[6],1);
    in_ECX[6] = 0;
  }
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

