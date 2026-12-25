/* Static decompiler output; not original source. Address 0x00a120f0 */

void FUN_00a120f0(int *param_1)

{
  char cVar1;
  undefined4 local_1c;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10afd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(DAT_00c37990 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_1c = *(undefined4 *)(*param_1 + 0x48);
  FUN_0040c550(param_1);
  local_8 = 0;
  FUN_00a122d0(&param_1,&local_1c);
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_18);
    }
  }
  local_8 = 0xffffffff;
  (**(code **)(DAT_00c37990 + 0x10))();
  ExceptionList = local_10;
  return;
}

