/* Static decompiler output; not original source. Address 0x009c6e30 */

void FUN_009c6e30(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *in_ECX;
  int *piVar10;
  int *local_38;
  int local_34;
  int *local_30;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f08d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00685bc0(&local_38,param_2);
  if (*(char *)((int)local_30 + 0xd) == '\0') {
    piVar8 = local_30 + 4;
    if (0xf < (uint)local_30[9]) {
      piVar8 = (int *)*piVar8;
    }
    iVar9 = FUN_00423480(piVar8,local_30[8],uVar7);
    if (-1 < iVar9) {
      *(undefined1 *)(param_1 + 1) = 0;
      goto LAB_009c7061;
    }
  }
  if (in_ECX[1] == 0x3333333) {
    FUN_004170d0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar9 = *in_ECX;
  local_14 = 0;
  local_28 = (int *)0x0;
  local_30 = (int *)FUN_00a0f4c0(0x50);
  local_30[4] = 0;
  local_30[8] = 0;
  local_30[9] = 0;
  iVar4 = param_2[1];
  iVar5 = param_2[2];
  iVar6 = param_2[3];
  local_30[4] = *param_2;
  local_30[5] = iVar4;
  local_30[6] = iVar5;
  local_30[7] = iVar6;
  *(undefined8 *)(local_30 + 8) = *(undefined8 *)(param_2 + 4);
  param_2[4] = 0;
  param_2[5] = 0xf;
  *(undefined1 *)param_2 = 0;
  *(undefined1 *)(local_30 + 10) = 0;
  local_30[0xb] = 0;
  local_30[0xf] = 0;
  local_30[0x10] = 0xf;
  local_30[0x11] = 0;
  local_30[0x12] = 0;
  local_30[0x13] = 0;
  *local_30 = iVar9;
  local_30[1] = iVar9;
  local_30[2] = iVar9;
  *(undefined2 *)(local_30 + 3) = 0;
  local_28 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  local_30[1] = (int)local_38;
  if (local_38 == local_28) {
    *local_28 = (int)local_30;
    local_28[1] = (int)local_30;
    local_28[2] = (int)local_30;
    *(undefined1 *)(local_30 + 3) = 1;
  }
  else {
    if (local_34 == 0) {
      local_38[2] = (int)local_30;
      if (local_38 == (int *)local_28[2]) {
        local_28[2] = (int)local_30;
      }
    }
    else {
      *local_38 = (int)local_30;
      if (local_38 == (int *)*local_28) {
        *local_28 = (int)local_30;
      }
    }
    cVar1 = *(char *)(local_30[1] + 0xc);
    piVar8 = local_30;
    while (cVar1 == '\0') {
      piVar2 = (int *)piVar8[1];
      piVar10 = *(int **)piVar2[1];
      local_24 = local_30;
      if (piVar2 == piVar10) {
        piVar10 = (int *)((undefined4 *)piVar2[1])[2];
        if ((char)piVar10[3] == '\0') {
LAB_009c6ffa:
          *(undefined1 *)(piVar2 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
          piVar8 = *(int **)(piVar8[1] + 4);
        }
        else {
          if (piVar8 == (int *)piVar2[2]) {
            FUN_00415fe0(piVar2);
            piVar8 = piVar2;
          }
          *(undefined1 *)(piVar8[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar8[1] + 4));
        }
      }
      else {
        if ((char)piVar10[3] == '\0') goto LAB_009c6ffa;
        if (piVar8 == (int *)*piVar2) {
          FUN_00415f80(piVar2);
          piVar8 = piVar2;
        }
        *(undefined1 *)(piVar8[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar8[1] + 4));
      }
      local_30 = local_24;
      cVar1 = *(char *)(piVar8[1] + 0xc);
    }
    *(undefined1 *)(local_28[1] + 0xc) = 1;
  }
  *(undefined1 *)(param_1 + 1) = 1;
LAB_009c7061:
  *param_1 = local_30;
  ExceptionList = local_1c;
  return;
}

