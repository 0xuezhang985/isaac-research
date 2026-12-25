/* Static decompiler output; not original source. Address 0x0085b160 */

void FUN_0085b160(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03889;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0xf;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0xf;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  local_8._0_1_ = 4;
  local_8._1_3_ = 0;
  FUN_00a288a0(&param_2);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_0085b300();
  local_8 = 5;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)();
    }
  }
  ExceptionList = local_10;
  return;
}

