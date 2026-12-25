/* Static decompiler output; not original source. Address 0x0060d200 */

void FUN_0060d200(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6753;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006a8290(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::Entity_Familiar::vftable;
  iVar2 = 0x3c;
  puVar1 = in_ECX + 0x106;
  do {
    puVar1[1] = 0;
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 2;
  } while (iVar2 != 0);
  FUN_007e31a0(in_ECX);
  in_ECX[0x35a] = 0;
  in_ECX[0x359] = 0;
  *(undefined2 *)((int)in_ECX + 0xd77) = 0;
  in_ECX[0x365] = 0;
  in_ECX[0x364] = 0;
  in_ECX[0x367] = 0;
  in_ECX[0x366] = 0;
  in_ECX[0x36b] = 0;
  in_ECX[0x36c] = 0;
  in_ECX[0x36d] = 0;
  local_8._0_1_ = 2;
  FUN_004074c0();
  in_ECX[0x3b8] = 0;
  in_ECX[0x3b9] = 0;
  in_ECX[0x3bb] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  in_ECX[0x3bc] = 0;
  in_ECX[0x3bd] = 0x3f800000;
  in_ECX[0x3be] = 0x3f800000;
  in_ECX[0x3bf] = 0x3f800000;
  in_ECX[0x3c0] = 0x3f800000;
  in_ECX[0x3c1] = 0;
  in_ECX[0x3c2] = 0;
  in_ECX[0x3c3] = 0;
  in_ECX[0x3c4] = 0;
  in_ECX[0x3c5] = 0;
  in_ECX[0x3c6] = 0;
  in_ECX[0x3c7] = 0;
  in_ECX[0x3ce] = 10;
  in_ECX[0x3cf] = 0;
  in_ECX[0x3d0] = 0;
  iVar2 = FUN_00a0f4c0(0x18);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0x3cf] = iVar2;
  ExceptionList = local_10;
  return;
}

