/* Static decompiler output; not original source. Address 0x00a15d40 */

void FUN_00a15d40(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Filesys::ContentManagerBase::vftable;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

