/* Static decompiler output; not original source. Address 0x00408640 */

void FUN_00408640(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0b1d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x3c);
  }
  FUN_0040c3b0(&param_1);
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

