/* Static decompiler output; not original source. Address 0x00683710 */

void FUN_00683710(byte param_1)

{
  uint3 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00af81a0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::SteamCloudFile::vftable;
  if ((in_ECX[1] == 1) && (in_ECX[4] != 0)) {
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4,uVar2);
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      (*(code *)**(undefined4 **)*puVar4)(in_ECX[3],in_ECX[4],in_ECX[7]);
    }
  }
  local_8._0_1_ = 1;
  FUN_00a648b0(0,0);
  uVar1 = local_8._1_3_;
  local_8 = (uint)local_8._1_3_ << 8;
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[1] = 2;
  if (in_ECX[2] == 0) {
    *in_ECX = KAGE::Filesys::FileStream::vftable;
  }
  else {
    local_8 = CONCAT31(uVar1,2);
    FUN_00a648b0(0,0);
    in_ECX[2] = 0;
    in_ECX[1] = 2;
  }
  *in_ECX = KAGE::Filesys::StreamBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

