/* Static decompiler output; not original source. Address 0x0040e520 */

void FUN_0040e520(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0e8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != 0) {
    local_14 = FUN_00a159d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    puVar2 = &param_1;
    FUN_00414440(&local_14);
    FUN_0040c3b0(puVar2);
  }
  local_8 = 1;
  if (((param_2 != (int *)0x0) && (cVar1 = (**(code **)(*param_2 + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&param_1);
  }
  ExceptionList = local_10;
  return;
}

