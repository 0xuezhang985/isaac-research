/* Static decompiler output; not original source. Address 0x008d0aa0 */

void FUN_008d0aa0(undefined4 *param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00c72a20 + 0x40) != 4) {
    if (param_1 != (undefined4 *)0x0) {
      if (param_1[1] != 0) {
        local_8 = 0;
        FUN_00a648b0(0,0);
        param_1[1] = 0;
      }
      local_8 = 0xffffffff;
      FUN_00aef15c(param_1,0x18);
    }
    FUN_00a51840(*(undefined4 *)(param_2 + 0x758));
    FUN_00a51840(*(undefined4 *)(param_2 + 0x75c));
    *(undefined4 *)(param_2 + 0x75c) = 0;
    *(undefined4 *)(param_2 + 0x758) = 0;
    ExceptionList = local_10;
    return;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_00837510(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(undefined1 *)(param_2 + 0x138) = 1;
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_2 + 0x758) == 0) {
    *(undefined4 *)(param_2 + 0x758) = *param_1;
  }
  else if (*(int *)(param_2 + 0x75c) == 0) {
    *(undefined4 *)(param_2 + 0x75c) = *param_1;
  }
  FUN_00a51c60(*param_1,FUN_008d0c30,param_2);
  ExceptionList = local_10;
  return;
}

