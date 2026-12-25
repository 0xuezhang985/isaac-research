/* Static decompiler output; not original source. Address 0x00a27a30 */

void FUN_00a27a30(int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *in_ECX;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  int *local_3c;
  int local_38;
  int local_34;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b11bc5;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  FUN_00a280b0(&local_3c,param_2);
  if (*(char *)(local_34 + 0xd) == '\0') {
    pbVar6 = *(byte **)(local_34 + 0x10);
    pbVar10 = (byte *)*param_2;
    do {
      bVar1 = *pbVar10;
      bVar13 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00a27ab0:
        uVar7 = -(uint)bVar13 | 1;
        goto LAB_00a27ab5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar10[1];
      bVar13 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00a27ab0;
      pbVar10 = pbVar10 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_00a27ab5:
    if (-1 < (int)uVar7) {
      *param_1 = local_34;
      *(undefined1 *)(param_1 + 1) = 0;
      ExceptionList = local_1c;
      return;
    }
  }
  if (in_ECX[1] == 0x6666666) {
    FUN_004170d0(uVar5);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar3 = *in_ECX;
  local_14 = 0;
  local_2c = (int *)0x0;
  piVar8 = (int *)FUN_00a0f4c0(0x28);
  piVar12 = piVar8 + 5;
  local_14 = 1;
  piVar8[4] = *param_2;
  *piVar12 = 0;
  piVar8[6] = 0;
  piVar8[7] = 0;
  piVar8[8] = 0;
  piVar8[9] = 0;
  *piVar12 = 0;
  piVar8[6] = 0;
  local_2c = piVar8;
  local_28 = piVar12;
  iVar9 = FUN_00a0f4c0(0x18);
  *(int *)iVar9 = iVar9;
  *(int *)(iVar9 + 4) = iVar9;
  *(int *)(iVar9 + 8) = iVar9;
  *(undefined2 *)(iVar9 + 0xc) = 0x101;
  *piVar12 = iVar9;
  piVar8[7] = 0;
  piVar8[8] = 0;
  piVar8[9] = 0;
  *local_2c = iVar3;
  local_2c[1] = iVar3;
  local_2c[2] = iVar3;
  *(undefined2 *)(local_2c + 3) = 0;
  piVar12 = (int *)*local_24;
  local_24[1] = local_24[1] + 1;
  local_2c[1] = (int)local_3c;
  if (local_3c == piVar12) {
    *piVar12 = (int)local_2c;
    piVar12[1] = (int)local_2c;
    piVar12[2] = (int)local_2c;
    *(undefined1 *)(local_2c + 3) = 1;
  }
  else {
    if (local_38 == 0) {
      local_3c[2] = (int)local_2c;
      if (local_3c == (int *)piVar12[2]) {
        piVar12[2] = (int)local_2c;
      }
    }
    else {
      *local_3c = (int)local_2c;
      if (local_3c == (int *)*piVar12) {
        *piVar12 = (int)local_2c;
      }
    }
    cVar2 = *(char *)(local_2c[1] + 0xc);
    local_24 = piVar12;
    piVar12 = local_2c;
    while (cVar2 == '\0') {
      piVar8 = (int *)piVar12[1];
      piVar11 = *(int **)piVar8[1];
      if (piVar8 == piVar11) {
        piVar11 = (int *)((undefined4 *)piVar8[1])[2];
        if ((char)piVar11[3] == '\0') {
LAB_00a27bf6:
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar12[1] + 4) + 0xc) = 0;
          piVar12 = *(int **)(piVar12[1] + 4);
        }
        else {
          if (piVar12 == (int *)piVar8[2]) {
            FUN_00415fe0(piVar8);
            piVar12 = piVar8;
          }
          *(undefined1 *)(piVar12[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar12[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar12[1] + 4));
        }
      }
      else {
        if ((char)piVar11[3] == '\0') goto LAB_00a27bf6;
        if (piVar12 == (int *)*piVar8) {
          FUN_00415f80(piVar8);
          piVar12 = piVar8;
        }
        *(undefined1 *)(piVar12[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar12[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar12[1] + 4));
      }
      cVar2 = *(char *)(piVar12[1] + 0xc);
    }
    *(undefined1 *)(local_24[1] + 0xc) = 1;
  }
  *param_1 = (int)local_2c;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_1c;
  return;
}

