/* Static decompiler output; not original source. Address 0x0085ab90 */

void FUN_0085ab90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b037dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"Leaderboard::OnScoresDownloaded() callback called\n",
               DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((*(int *)(param_1 + 8) == 0) && (*(int *)(param_2 + 0x3ac) < 0)) {
    if ((*(int *)(param_2 + 0xc) == 2) && (*(char *)(param_2 + 0x3a8) != '\0')) {
      FUN_00858610(*(undefined4 *)(param_2 + 8),1);
      *(undefined1 *)(param_2 + 0x3a8) = 0;
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)(param_2 + 0x3a9) != '\0')) {
      FUN_00858610(*(undefined4 *)(param_2 + 8),0);
      *(undefined1 *)(param_2 + 0x3a9) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  *(undefined2 *)(param_2 + 0x3a8) = 0;
  iVar7 = *(int *)(param_1 + 4);
  *(int *)(param_2 + 0x248) = iVar7;
  iVar5 = *(int *)(param_1 + 8);
  *(int *)(param_2 + 0x24c) = iVar5;
  if (*(int *)(param_2 + 0xc) == 1) {
    iVar7 = *(int *)(param_2 + 0x3ac);
    if (iVar7 < 0) {
      if (0 < iVar5) {
        iVar6 = 0;
        iVar8 = -5;
        do {
          cVar3 = (**(code **)(*(int *)(*(int *)(param_2 + 0x248) + iVar6) + 0x14))();
          if (cVar3 == '\0') {
            iVar7 = *(int *)(param_2 + 0x3ac);
          }
          else {
            iVar7 = 0;
            if (0 < iVar8) {
              iVar7 = iVar8;
            }
            *(int *)(param_2 + 0x3ac) = iVar7;
          }
          iVar5 = *(int *)(param_2 + 0x24c);
          iVar6 = iVar6 + 0x28;
          iVar1 = iVar8 + 6;
          iVar8 = iVar8 + 1;
        } while (iVar1 < iVar5);
      }
      if (iVar7 < 0) {
        *(undefined4 *)(param_2 + 0x3ac) = 0;
      }
    }
    if (iVar5 < 1) {
      ExceptionList = local_10;
      return;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x3ac) = 0xffffffff;
    if (iVar5 < 1) {
      ExceptionList = local_10;
      return;
    }
    *(int *)(param_2 + 0x3ac) = *(int *)(iVar7 + 8) + -1;
  }
  iVar7 = 0;
  param_2 = 0;
  do {
    iVar5 = *(int *)(*(int *)(iVar2 + 0x248) + 4 + iVar7);
    if ((iVar5 == 0) || (piVar4 = (int *)(iVar5 + 0x14), *piVar4 == 0)) {
      piVar4 = (int *)&DAT_00c799d8;
    }
    FUN_0040c550(piVar4);
    bVar9 = local_18 != 0;
    local_8 = 0;
    if (((local_14 != (int *)0x0) && (cVar3 = (**(code **)(*local_14 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_18);
    }
    local_8 = 0xffffffff;
    if (bVar9) {
      iVar5 = *(int *)(*(int *)(iVar2 + 0x248) + 4 + iVar7);
      if ((iVar5 == 0) || (piVar4 = (int *)(iVar5 + 0x14), *piVar4 == 0)) {
        piVar4 = (int *)&DAT_00c799d8;
      }
      FUN_0040c550(piVar4);
      piVar4 = local_20;
      local_8 = 1;
      if ((local_20[0xc] != 1) || (local_20[0xd] != 1)) {
        (**(code **)(*local_20 + 0x44))(1,1);
        piVar4[0xc] = 1;
        piVar4[0xd] = 1;
      }
      local_8 = 2;
      if (((local_1c != (int *)0x0) && (cVar3 = (**(code **)(*local_1c + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(&local_20);
      }
    }
    local_8 = 0xffffffff;
    iVar7 = iVar7 + 0x28;
    param_2 = param_2 + 1;
  } while (param_2 < *(int *)(iVar2 + 0x24c));
  ExceptionList = local_10;
  return;
}

