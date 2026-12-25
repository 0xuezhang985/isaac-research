/* Static decompiler output; not original source. Address 0x008fc5b0 */

void FUN_008fc5b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07e2b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    FUN_0040cf50(param_1 + 1);
    local_8 = 0;
    FUN_0040cf50(param_1 + 7);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0040cf50(param_1 + 0xd);
    *(undefined1 *)(puVar1 + 0x13) = *(undefined1 *)(param_1 + 0x13);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x50;
    ExceptionList = local_10;
    return;
  }
  FUN_008fc7e0(puVar1,param_1);
  ExceptionList = local_10;
  return;
}

