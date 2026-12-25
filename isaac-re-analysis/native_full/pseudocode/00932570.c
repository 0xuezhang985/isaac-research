/* Static decompiler output; not original source. Address 0x00932570 */

void FUN_00932570(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ae50;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00709150(in_ECX);
  FUN_00709150(extraout_ECX);
  FUN_00709150(extraout_ECX_00);
  FUN_0040c7f0(0);
  local_8 = 0;
  FUN_00407f10(uVar2);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x154),0x13c,0x3f,FUN_009324f0);
  local_8 = 3;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 4;
  if (*(int **)(in_ECX + 0x38) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x38) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x34);
    }
  }
  local_8 = 5;
  if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x30) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x2c);
    }
  }
  local_8 = 6;
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x28) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x24);
    }
  }
  local_8 = 7;
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 0x18);
    }
  }
  local_8 = 8;
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 0x10);
    }
  }
  local_8 = 9;
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 8);
    }
  }
  local_8 = 10;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)();
    }
  }
  ExceptionList = local_10;
  return;
}

