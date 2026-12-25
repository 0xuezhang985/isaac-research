/* Static decompiler output; not original source. Address 0x00a70a10 */

int * FUN_00a70a10(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar6;
  undefined1 local_40 [8];
  int local_38;
  undefined1 local_34 [4];
  uint *local_30;
  uint local_2c;
  undefined4 local_28;
  int *local_24 [3];
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b135de;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = (uint *)(param_2 + 0x10);
  local_8 = 0;
  local_18 = 0;
  piVar1 = (int *)*local_30;
  local_24[0] = piVar1;
  local_14 = in_ECX;
  _Find_lower_bound<>(local_40,local_24);
  if (((*(char *)(local_38 + 0xd) == '\0') && (*(int **)(local_38 + 0x10) <= piVar1)) &&
     (local_38 != *in_ECX)) {
    FUN_00a23df0(local_38 + 0x14);
  }
  else {
    FUN_00a23d40(extraout_ECX);
  }
  local_8 = 0;
  uVar6 = 3;
  local_18 = 3;
  if (*param_1 == 0) {
    uVar4 = FUN_00a70710(&local_28,*(undefined4 *)(param_2 + 0x14));
    local_8 = 1;
    FUN_00a23c50(uVar4);
    local_8 = 2;
    if (((local_24[0] != (int *)0x0) && (cVar2 = (**(code **)(*local_24[0] + 0xc))(), cVar2 != '\0')
        ) && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_28);
    }
    local_8 = local_8 & 0xffffff00;
    if (*param_1 == 0) {
      iVar5 = FUN_00a23bb0();
      uVar6 = 7;
      if (iVar5 == 0) {
        FUN_00a23d40(extraout_ECX_00);
      }
      else {
        FUN_00a23df0(iVar5 + 0x20);
      }
      local_18 = 7;
      local_8 = 3;
      FUN_00a23c50(&local_28);
      local_8 = 4;
      if (((local_24[0] != (int *)0x0) &&
          (cVar2 = (**(code **)(*local_24[0] + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f608 != (code *)0x0)) {
        (*DAT_00c7f608)(&local_28);
      }
      local_8 = local_8 & 0xffffff00;
    }
  }
  local_2c = *(uint *)(param_2 + 8);
  local_28 = *(undefined4 *)(param_2 + 0xc);
  iVar5 = FUN_00a23ae0(uVar3);
  if (iVar5 != 0) {
    FUN_00a23c50(param_1);
  }
  uVar3 = *local_30;
  if ((uVar3 != 0) &&
     (((_Find_lower_bound<>(local_40,local_30), *(char *)(local_38 + 0xd) != '\0' ||
       (uVar3 < *(uint *)(local_38 + 0x10))) || (local_38 == *local_14)))) {
    local_2c = uVar3;
    FUN_00a23df0(param_1);
    uVar6 = uVar6 | 8;
    local_8 = 5;
    local_18 = uVar6;
    FUN_00a70d20(local_34,&local_2c);
    local_8 = 6;
    if (((local_24[0] != (int *)0x0) && (cVar2 = (**(code **)(*local_24[0] + 0xc))(), cVar2 != '\0')
        ) && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(&local_28);
    }
    local_8 = local_8 & 0xffffff00;
  }
  uVar3 = *(uint *)(param_2 + 0x14);
  if (uVar3 != 0) {
    _Find_lower_bound<>(local_40,(uint *)(param_2 + 0x14));
    if (((*(char *)(local_38 + 0xd) != '\0') || (uVar3 < *(uint *)(local_38 + 0x10))) ||
       (local_38 == local_14[2])) {
      local_2c = uVar3;
      FUN_00a23df0(param_1);
      local_18 = uVar6 | 0x10;
      local_8 = 7;
      FUN_00a70d20(local_34,&local_2c);
      local_8 = 8;
      if (((local_24[0] != (int *)0x0) &&
          (cVar2 = (**(code **)(*local_24[0] + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f608 != (code *)0x0)) {
        (*DAT_00c7f608)(&local_28);
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}

