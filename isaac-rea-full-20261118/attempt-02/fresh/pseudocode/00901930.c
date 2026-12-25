/* Static decompiler output; not original source. Address 0x00901930 */

undefined4 * FUN_00901930(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 local_20 [4];
  int *local_1c;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08377;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  FUN_00a1e050(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *in_ECX = IsaacRepentancePlus::NetInputDevice::vftable;
  in_ECX[0xdd] = 0;
  in_ECX[0xdc] = KAGE::System::UserProfile::vftable;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_00902cb0(extraout_ECX);
  local_8._0_1_ = 2;
  piVar5 = in_ECX + 0xe8;
  in_ECX[0xe5] = 0;
  in_ECX[0xe4] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xe6] = 0;
  *piVar5 = 0;
  in_ECX[0xe9] = 0;
  local_1c = piVar5;
  iVar2 = FUN_00a0f4c0(0x24);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *piVar5 = iVar2;
  in_ECX[0xea] = 0xffff;
  piVar5 = in_ECX + 0xeb;
  local_8._0_1_ = 3;
  *piVar5 = 0;
  in_ECX[0xec] = 0;
  local_1c = piVar5;
  iVar2 = FUN_00a0f4c0(0x24);
  puVar3 = local_18;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *piVar5 = iVar2;
  in_ECX[0xed] = 0xffff;
  local_8._0_1_ = 4;
  local_18[0xef] = 0;
  local_18[0xf2] = 0;
  local_18[0xf3] = 0;
  iVar2 = FUN_00a0f4c0(0x10);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  puVar3[0xf2] = iVar2;
  *(undefined1 *)(puVar3 + 0xf5) = 0;
  puVar3[0xf6] = 0;
  puVar3[0xf7] = 0;
  puVar3[0xf8] = 0;
  puVar6 = puVar3 + 0xf9;
  local_8._0_1_ = 6;
  *puVar6 = 0;
  puVar3[0xfa] = 0;
  puVar3[0xfb] = 0;
  puVar3[0xfc] = 0;
  puVar3[0xfd] = 0;
  puVar3 = (undefined4 *)FUN_00a0f4c0(8);
  puVar3[1] = 0;
  *puVar6 = puVar3;
  *puVar3 = puVar6;
  local_8._0_1_ = 7;
  FUN_00901b70();
  *(ushort *)(local_18 + 2) = *(ushort *)(local_18 + 2) | 1;
  uVar4 = FUN_00a20390(local_20,param_1);
  local_8._0_1_ = 8;
  FUN_00902e80(uVar4);
  local_8 = CONCAT31(local_8._1_3_,9);
  if (local_1c != (int *)0x0) {
    cVar1 = (**(code **)(*local_1c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(local_20);
    }
  }
  in_ECX[0xed] = 0x3c;
  if (0x3c < (uint)in_ECX[0xec]) {
    do {
      uVar4 = FUN_00828180(*(undefined4 *)*piVar5);
      FUN_00aef15c(uVar4,0x24);
    } while ((uint)in_ECX[0xed] < (uint)in_ECX[0xec]);
  }
  ExceptionList = local_10;
  return local_18;
}

