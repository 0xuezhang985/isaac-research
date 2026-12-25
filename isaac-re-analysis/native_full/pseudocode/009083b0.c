/* Static decompiler output; not original source. Address 0x009083b0 */

void FUN_009083b0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08b55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_1 == -0x21524111) {
    if (*(int *)(param_2 + 0x54) == 0) {
      FUN_00907690(in_stack_ffffffcc,in_stack_ffffffd0);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x54) != 0) {
      uVar2 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/LOBBY_CREATE_FAILED");
      FUN_0090ea90(*(undefined4 *)(param_2 + 0x54),uVar2);
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(DAT_00c7169c + 0x4b0dc);
    local_18 = (int *)0x0;
    if (iVar3 == 4) {
      iVar3 = 0;
    }
    local_14 = (int *)0x0;
    local_8 = 0;
    FUN_00a288a0(&DAT_00c79a74);
    local_8 = 1;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x24))("game_difficulty",iVar3);
    }
    local_8 = 2;
    if (local_14 != (int *)0x0) {
      cVar1 = (**(code **)(*local_14 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_18);
      }
    }
    local_8 = 0xffffffff;
    FUN_009084f0(param_1,param_2);
  }
  ExceptionList = local_10;
  return;
}

