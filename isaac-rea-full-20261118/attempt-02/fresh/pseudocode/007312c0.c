/* Static decompiler output; not original source. Address 0x007312c0 */

void FUN_007312c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd530;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *in_EDX = *param_1;
  in_EDX[1] = uVar1;
  in_EDX[2] = uVar2;
  in_EDX[3] = uVar3;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  in_EDX[4] = param_1[4];
  in_EDX[5] = uVar1;
  in_EDX[6] = uVar2;
  in_EDX[7] = uVar3;
  FUN_0040cf50(param_1 + 8);
  local_8 = 0;
  _eh_vector_copy_constructor_iterator_
            (in_EDX + 0xe,param_1 + 0xe,0x18,5,FUN_0040cf50,thunk_FUN_0040d040);
  _eh_vector_copy_constructor_iterator_
            (in_EDX + 0x2c,param_1 + 0x2c,0x18,2,FUN_0040cf50,thunk_FUN_0040d040);
  ExceptionList = local_10;
  return;
}

