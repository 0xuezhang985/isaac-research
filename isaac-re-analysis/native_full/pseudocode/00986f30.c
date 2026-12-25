/* Static decompiler output; not original source. Address 0x00986f30 */

void FUN_00986f30(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d220;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0040c7f0(0);
  FUN_0040c7f0(0);
  FUN_00709150(extraout_ECX);
  local_8 = 0;
  FUN_00407f10(uVar2);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 2;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xeeec),0x120,6,FUN_005cc630);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_009b2090();
  FUN_008dc3c0();
  FUN_008e7630();
  FUN_008e4a20();
  local_8 = 4;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 5;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_008c5d70();
  local_8 = 6;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 7;
  FUN_00407f10();
  local_8 = CONCAT31(local_8._1_3_,8);
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_008c9e10();
  local_8 = 9;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_009b2090();
  FUN_009ec1d0();
  FUN_0094e800();
  FUN_00945db0();
  FUN_008f0120();
  FUN_00947070();
  FUN_008cf510();
  FUN_00980b40();
  FUN_009d8d50();
  local_8 = 10;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x1cc),*(undefined4 *)(*(int *)(in_ECX + 0x1cc) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1cc),0x14);
  local_8 = 0xb;
  if (*(int **)(in_ECX + 0x174) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x174) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x170);
    }
  }
  local_8 = 0xc;
  if (*(int **)(in_ECX + 0x16c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x16c) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x168);
    }
  }
  local_8 = 0xd;
  if (*(int **)(in_ECX + 0x164) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x164) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x160);
    }
  }
  local_8 = 0xe;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

