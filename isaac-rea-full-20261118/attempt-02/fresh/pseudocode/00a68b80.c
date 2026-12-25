/* Static decompiler output; not original source. Address 0x00a68b80 */

void FUN_00a68b80(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Filesys::ArchivedFile::vftable;
  if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[2])(1,uVar3);
  }
  iVar1 = in_ECX[4];
  if (iVar1 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
    FUN_00aef15c(iVar1,0xc);
  }
  puVar2 = (undefined4 *)in_ECX[5];
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00aef15c(puVar2[1],0x4df40);
    FUN_00aef15c(puVar2[3],0x2af0);
    FUN_00aef15c(*puVar2,0x810);
    FUN_00aef15c(puVar2,0x14);
  }
  *in_ECX = KAGE::Filesys::StreamBase::vftable;
  ExceptionList = local_10;
  return;
}

