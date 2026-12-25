/* Static decompiler output; not original source. Address 0x0082ed00 */

void FUN_0082ed00(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 local_20 [4];
  int *local_1c;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02015;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = in_ECX;
  if (*(int *)(in_ECX + 0x28) != 0) {
    FUN_00709150(in_ECX);
    iVar3 = extraout_ECX;
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_00709150(iVar3);
  }
  FUN_00a0f550(0);
  uVar2 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Old Room Surface",extraout_ECX_00);
  local_8 = 0;
  FUN_007090c0(uVar2);
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_18);
    }
  }
  local_8 = 0xffffffff;
  FUN_00a0f550(0);
  uVar2 = FUN_00a11f30(local_20,DAT_00c79110,DAT_00c79114,"New Room Surface",extraout_ECX_01);
  local_8 = 2;
  FUN_007090c0(uVar2);
  local_8 = 3;
  if (local_1c != (int *)0x0) {
    cVar1 = (**(code **)(*local_1c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_20);
    }
  }
  ExceptionList = local_10;
  return;
}

