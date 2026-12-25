/* Static decompiler output; not original source. Address 0x007325e0 */

void FUN_007325e0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  int *in_ECX;
  int *piVar11;
  undefined1 local_44 [12];
  undefined8 local_38;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd5ad;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar8 = (undefined8 *)FUN_00685bc0(local_44,param_2);
  local_38 = *puVar8;
  local_24 = *(int **)(puVar8 + 1);
  if (*(char *)((int)local_24 + 0xd) == '\0') {
    piVar9 = local_24 + 4;
    if (0xf < (uint)local_24[9]) {
      piVar9 = (int *)*piVar9;
    }
    iVar10 = FUN_00423480(piVar9,local_24[8],uVar7);
    if (-1 < iVar10) {
      *(undefined1 *)(param_1 + 1) = 0;
      goto LAB_00732811;
    }
  }
  if (in_ECX[1] == 0x30c30c3) {
    FUN_004170d0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar10 = *in_ECX;
  local_14 = 0;
  local_28 = (int *)0x0;
  local_24 = (int *)FUN_00a0f4c0(0x54);
  local_24[4] = 0;
  local_24[8] = 0;
  local_24[9] = 0;
  iVar4 = param_2[1];
  iVar5 = param_2[2];
  iVar6 = param_2[3];
  local_24[4] = *param_2;
  local_24[5] = iVar4;
  local_24[6] = iVar5;
  local_24[7] = iVar6;
  *(undefined8 *)(local_24 + 8) = *(undefined8 *)(param_2 + 4);
  param_2[4] = 0;
  param_2[5] = 0xf;
  *(undefined1 *)param_2 = 0;
  iVar4 = param_2[7];
  iVar5 = param_2[8];
  iVar6 = param_2[9];
  local_24[10] = param_2[6];
  local_24[0xb] = iVar4;
  local_24[0xc] = iVar5;
  local_24[0xd] = iVar6;
  iVar4 = param_2[0xb];
  iVar5 = param_2[0xc];
  iVar6 = param_2[0xd];
  local_24[0xe] = param_2[10];
  local_24[0xf] = iVar4;
  local_24[0x10] = iVar5;
  local_24[0x11] = iVar6;
  *(undefined8 *)(local_24 + 0x12) = *(undefined8 *)(param_2 + 0xe);
  local_24[0x14] = param_2[0x10];
  *local_24 = iVar10;
  local_24[1] = iVar10;
  local_24[2] = iVar10;
  *(undefined2 *)(local_24 + 3) = 0;
  local_28 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  local_24[1] = (int)(int *)local_38;
  if ((int *)local_38 == local_28) {
    *local_28 = (int)local_24;
    local_28[1] = (int)local_24;
    local_28[2] = (int)local_24;
    *(undefined1 *)(local_24 + 3) = 1;
  }
  else {
    if (local_38._4_4_ == 0) {
      ((int *)local_38)[2] = (int)local_24;
      if ((int *)local_38 == (int *)local_28[2]) {
        local_28[2] = (int)local_24;
      }
    }
    else {
      *(int *)local_38 = (int)local_24;
      if ((int *)local_38 == (int *)*local_28) {
        *local_28 = (int)local_24;
      }
    }
    cVar1 = *(char *)(local_24[1] + 0xc);
    piVar9 = local_24;
    while (cVar1 == '\0') {
      piVar2 = (int *)piVar9[1];
      piVar11 = *(int **)piVar2[1];
      if (piVar2 == piVar11) {
        piVar11 = (int *)((undefined4 *)piVar2[1])[2];
        if ((char)piVar11[3] == '\0') {
LAB_007327aa:
          *(undefined1 *)(piVar2 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          piVar9 = *(int **)(piVar9[1] + 4);
        }
        else {
          if (piVar9 == (int *)piVar2[2]) {
            FUN_00415fe0(piVar2);
            piVar9 = piVar2;
          }
          *(undefined1 *)(piVar9[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar9[1] + 4));
        }
      }
      else {
        if ((char)piVar11[3] == '\0') goto LAB_007327aa;
        if (piVar9 == (int *)*piVar2) {
          FUN_00415f80(piVar2);
          piVar9 = piVar2;
        }
        *(undefined1 *)(piVar9[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar9[1] + 4));
      }
      cVar1 = *(char *)(piVar9[1] + 0xc);
    }
    *(undefined1 *)(local_28[1] + 0xc) = 1;
  }
  *(undefined1 *)(param_1 + 1) = 1;
LAB_00732811:
  *param_1 = local_24;
  ExceptionList = local_1c;
  return;
}

