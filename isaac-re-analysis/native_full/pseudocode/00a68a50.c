/* Static decompiler output; not original source. Address 0x00a68a50 */

void FUN_00a68a50(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b1331c;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  in_ECX[3] = param_1;
  *in_ECX = KAGE::Filesys::ArchivedFile::vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  iVar2 = *param_1;
  in_ECX[1] = &DAT_00c37a14 + iVar2 * 2;
  if ((&DAT_00c37a18)[iVar2 * 8] == '\x01') {
    iVar2 = FUN_00a0f4c0(0xc,uVar1);
    local_8._0_1_ = 1;
    if (iVar2 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      in_ECX[4] = 0;
    }
    else {
      uVar3 = FUN_00a0f4e0();
      *(undefined4 *)(iVar2 + 8) = uVar3;
      local_8 = (uint)local_8._1_3_ << 8;
      in_ECX[4] = iVar2;
    }
  }
  else if ((&DAT_00c37a18)[iVar2 * 8] == '\x02') {
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x14,uVar1);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[3] = 0;
    }
    in_ECX[5] = puVar4;
  }
  uVar3 = FUN_00a178d0(*(undefined4 *)in_ECX[1],0);
  in_ECX[2] = uVar3;
  FUN_00a68c50();
  ExceptionList = local_10;
  return;
}

