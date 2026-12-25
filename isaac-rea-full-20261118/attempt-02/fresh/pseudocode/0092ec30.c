/* Static decompiler output; not original source. Address 0x0092ec30 */

void FUN_0092ec30(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *pvVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0ac6d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != param_2) {
    pvVar3 = (void *)(param_1 + 8);
    do {
      *param_3 = *(undefined4 *)((int)pvVar3 + -8);
      param_3[1] = *(undefined4 *)((int)pvVar3 + -4);
      _eh_vector_copy_constructor_iterator_(param_3 + 2,pvVar3,0x38,7,FUN_0092ef90,FUN_0092cf10);
      param_3[100] = *(undefined4 *)((int)pvVar3 + 0x188);
      param_3[0x65] = *(undefined4 *)((int)pvVar3 + 0x18c);
      *(undefined1 *)(param_3 + 0x66) = *(undefined1 *)((int)pvVar3 + 400);
      *(undefined1 *)((int)param_3 + 0x199) = *(undefined1 *)((int)pvVar3 + 0x191);
      param_3[0x67] = *(undefined4 *)((int)pvVar3 + 0x194);
      FUN_0040cf50((int)pvVar3 + 0x198);
      param_3 = param_3 + 0x6e;
      iVar1 = (int)pvVar3 + 0x1b0;
      in_ECX = extraout_ECX;
      pvVar3 = (void *)((int)pvVar3 + 0x1b8);
    } while (iVar1 != param_2);
  }
  FUN_0092ea80(in_ECX,uVar2);
  ExceptionList = local_10;
  return;
}

