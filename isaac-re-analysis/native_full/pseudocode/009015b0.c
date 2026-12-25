/* Static decompiler output; not original source. Address 0x009015b0 */

void FUN_009015b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b082e1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a1e050(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *in_ECX = IsaacRepentancePlus::NetInputDevice::vftable;
  in_ECX[0xdc] = KAGE::System::UserProfileBase::vftable;
  in_ECX[0xdd] = *(undefined4 *)(param_1 + 4);
  in_ECX[0xdc] = KAGE::System::UserProfile::vftable;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_00902cb0(in_ECX + 0xde);
  local_8._0_1_ = 2;
  in_ECX[0xe5] = 0;
  in_ECX[0xe4] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xe6] = 0;
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  iVar3 = FUN_00a0f4c0(0x24);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined2 *)(iVar3 + 0xc) = 0x101;
  in_ECX[0xe8] = iVar3;
  in_ECX[0xea] = 0xffff;
  piVar1 = in_ECX + 0xeb;
  local_8._0_1_ = 3;
  *piVar1 = 0;
  in_ECX[0xec] = 0;
  iVar3 = FUN_00a0f4c0(0x24);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined2 *)(iVar3 + 0xc) = 0x101;
  *piVar1 = iVar3;
  in_ECX[0xed] = 0xffff;
  local_8._0_1_ = 4;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf2] = 0;
  in_ECX[0xf3] = 0;
  iVar3 = FUN_00a0f4c0(0x10);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  in_ECX[0xf2] = iVar3;
  *(undefined1 *)(in_ECX + 0xf5) = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  in_ECX[0xf8] = 0;
  local_8 = CONCAT31(local_8._1_3_,6);
  puVar2 = in_ECX + 0xf9;
  *puVar2 = 0;
  in_ECX[0xfa] = 0;
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0;
  puVar4 = (undefined4 *)FUN_00a0f4c0(8);
  puVar4[1] = 0;
  *puVar2 = puVar4;
  *puVar4 = puVar2;
  FUN_00901b70();
  *(ushort *)(in_ECX + 2) = *(ushort *)(in_ECX + 2) | 1;
  in_ECX[0xed] = 0x3c;
  if (0x3c < (uint)in_ECX[0xec]) {
    do {
      uVar5 = FUN_00828180(*(undefined4 *)*piVar1);
      FUN_00aef15c(uVar5,0x24);
    } while ((uint)in_ECX[0xed] < (uint)in_ECX[0xec]);
  }
  ExceptionList = local_10;
  return;
}

