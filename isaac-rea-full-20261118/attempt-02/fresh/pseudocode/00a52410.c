/* Static decompiler output; not original source. Address 0x00a52410 */

void FUN_00a52410(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12420;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Filesys::File::vftable;
  if ((FILE *)in_ECX[3] != (FILE *)0x0) {
    fclose((FILE *)in_ECX[3]);
    in_ECX[3] = 0;
  }
  in_ECX[1] = 2;
  if (in_ECX[2] == 0) {
    *in_ECX = KAGE::Filesys::FileStream::vftable;
  }
  else {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
    in_ECX[2] = 0;
    in_ECX[1] = 2;
  }
  *in_ECX = KAGE::Filesys::StreamBase::vftable;
  ExceptionList = local_10;
  return;
}

