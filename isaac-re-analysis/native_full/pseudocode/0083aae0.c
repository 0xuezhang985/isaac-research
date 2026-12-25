/* Static decompiler output; not original source. Address 0x0083aae0 */

void FUN_0083aae0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0e8d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_0040c550(&param_1);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *(undefined4 *)(in_ECX + 8) = *param_3;
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  *(undefined4 *)(in_ECX + 0x14) = uVar3;
  *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(param_3 + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_3[6];
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    cVar4 = (**(code **)(*param_2 + 0xc))(uVar5);
    if ((cVar4 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

