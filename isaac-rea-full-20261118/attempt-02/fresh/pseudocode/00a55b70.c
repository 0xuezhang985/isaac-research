/* Static decompiler output; not original source. Address 0x00a55b70 */

void FUN_00a55b70(undefined1 *param_1)

{
  undefined1 *puVar1;
  byte *in_ECX;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined2 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12810;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  local_8 = 0;
  local_20[0] = *param_1;
  local_1c = *(undefined4 *)(param_1 + 4);
  local_18 = *(undefined2 *)(param_1 + 8);
  *in_ECX = *in_ECX | 1;
  puVar1 = *(undefined1 **)(in_ECX + 8);
  if (puVar1 == *(undefined1 **)(in_ECX + 0xc)) {
    FUN_00a561f0(puVar1,local_20);
  }
  else {
    *puVar1 = local_20[0];
    *(undefined4 *)(puVar1 + 4) = local_1c;
    *(undefined2 *)(puVar1 + 8) = local_18;
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 0xc;
  }
  ExceptionList = local_10;
  return;
}

