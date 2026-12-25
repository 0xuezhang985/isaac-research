/* Static decompiler output; not original source. Address 0x00a58040 */

void FUN_00a58040(int param_1)

{
  int *in_ECX;
  uint uVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12b18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = (int)KAGE::Filesys::StreamBase::vftable;
  local_8 = 1;
  *in_ECX = (int)KAGE::Filesys::BufferedStream::vftable;
  in_ECX[10] = (int)KAGE::Filesys::BufferedStream::vftable;
  in_ECX[2] = -1;
  in_ECX[8] = 0;
  in_ECX[1] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[4] = in_ECX[3];
  uVar1 = in_ECX[1] - in_ECX[8];
  in_ECX[9] = in_ECX[8];
  uVar2 = 0;
  if (-1 < (int)uVar1) {
    uVar2 = uVar1;
  }
  if ((uint)in_ECX[2] < uVar2) {
    uVar2 = in_ECX[2];
  }
  if (uVar2 != 0) {
    FUN_007dccd0(uVar2);
    if (*(code **)(*in_ECX + 0x24) != FUN_0042cdf0) {
      (**(code **)(*in_ECX + 0x24))(in_ECX[8]);
    }
    if (*(code **)(*in_ECX + 0x28) != FUN_00a584b0) {
      (**(code **)(*in_ECX + 0x28))(in_ECX[3],1,uVar2);
    }
  }
  if (param_1 != 0) {
    FUN_007dccd0(param_1);
  }
  ExceptionList = local_10;
  return;
}

