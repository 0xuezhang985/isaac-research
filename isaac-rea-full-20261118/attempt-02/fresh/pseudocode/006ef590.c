/* Static decompiler output; not original source. Address 0x006ef590 */

undefined4 * FUN_006ef590(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb307;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0xffffffff;
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0xffffffff;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  iVar2 = FUN_00a0f4c0(0x3823,uVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  uVar3 = iVar2 + 0x23U & 0xffffffe0;
  *(int *)(uVar3 - 4) = iVar2;
  iVar2 = 0x1c0;
  in_ECX[0x1a] = uVar3;
  in_ECX[0x1c] = uVar3 + 0x3800;
  puVar4 = (undefined4 *)in_ECX[0x1a];
  do {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0x16a9de81;
    puVar4[5] = 0;
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[7] = 0x16a9de81;
    puVar4 = puVar4 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_ECX[0x1b] = puVar4;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  local_8._1_3_ = 0;
  local_8._0_1_ = 1;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  iVar2 = FUN_00a0f4c0(0x14,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0x20] = iVar2;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  *(undefined2 *)(in_ECX + 0x2b) = 0xffff;
  *(undefined2 *)((int)in_ECX + 0xae) = 0xffff;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0xffffffff;
  iVar2 = in_ECX[0x1e];
  iVar5 = in_ECX[0x1d];
  if (iVar5 != iVar2) {
    do {
      FUN_004d6ee0();
      iVar5 = iVar5 + 0x78;
    } while (iVar5 != iVar2);
    iVar5 = in_ECX[0x1d];
  }
  in_ECX[0x1e] = iVar5;
  if ((uint)((int)(in_ECX[0x1f] - in_ECX[0x1d]) / 0x78) < 0x10) {
    FUN_00708eb0(0x10);
  }
  iVar2 = in_ECX[0x23];
  iVar5 = in_ECX[0x22];
  if (iVar5 != iVar2) {
    do {
      FUN_004d6ee0();
      iVar5 = iVar5 + 0x78;
    } while (iVar5 != iVar2);
    iVar5 = in_ECX[0x22];
  }
  in_ECX[0x23] = iVar5;
  if ((uint)((int)(in_ECX[0x24] - in_ECX[0x22]) / 0x78) < 0x20) {
    FUN_00708eb0(0x20);
  }
  iVar2 = in_ECX[0x20];
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x20,*(undefined4 *)(iVar2 + 4));
  *(int *)(iVar2 + 4) = iVar2;
  uVar1 = 0;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  in_ECX[0x21] = 0;
  in_ECX[7] = 0xffffffff;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0xffffffff;
  in_ECX[10] = 0xffffffff;
  in_ECX[0xb] = 0xffffffff;
  in_ECX[0xc] = 0xffffffff;
  in_ECX[0xd] = 0xffffffff;
  in_ECX[0xe] = 0xffffffff;
  do {
    *(undefined4 *)(uVar1 + in_ECX[0x1a]) = 0;
    uVar1 = uVar1 + 0x20;
  } while (uVar1 < 0x3800);
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  ExceptionList = local_10;
  return in_ECX;
}

