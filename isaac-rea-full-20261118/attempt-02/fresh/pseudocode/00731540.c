/* Static decompiler output; not original source. Address 0x00731540 */

void FUN_00731540(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd57d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00731e00(&local_34,param_2);
  if (*(char *)((int)local_2c + 0xd) == '\0') {
    piVar8 = local_2c + 4;
    if (0xf < (uint)local_2c[9]) {
      piVar8 = (int *)*piVar8;
    }
    iVar9 = FUN_00423480(piVar8,local_2c[8],uVar7);
    if (-1 < iVar9) {
      *(undefined1 *)(param_1 + 1) = 0;
      puVar10 = local_2c;
      goto LAB_0073176a;
    }
  }
  piVar8 = DAT_00c80fcc;
  if (DAT_00c80fd0 == 0x5555555) {
    FUN_004170d0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  local_28 = &DAT_00c80fcc;
  local_14 = 0;
  local_24 = (int *)0x0;
  puVar10 = (undefined4 *)FUN_00a0f4c0(0x30);
  puVar10[4] = 0;
  puVar10[8] = 0;
  puVar10[9] = 0;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  puVar10[4] = *param_2;
  puVar10[5] = uVar4;
  puVar10[6] = uVar5;
  puVar10[7] = uVar6;
  *(undefined8 *)(puVar10 + 8) = *(undefined8 *)(param_2 + 4);
  param_2[4] = 0;
  param_2[5] = 0xf;
  *(undefined1 *)param_2 = 0;
  puVar10[10] = 0;
  puVar10[0xb] = 0;
  *puVar10 = piVar8;
  puVar10[1] = piVar8;
  puVar10[2] = piVar8;
  *(undefined2 *)(puVar10 + 3) = 0;
  local_24 = DAT_00c80fcc;
  DAT_00c80fd0 = DAT_00c80fd0 + 1;
  puVar10[1] = local_34;
  if (local_34 == local_24) {
    *local_24 = (int)puVar10;
    local_24[1] = (int)puVar10;
    local_24[2] = (int)puVar10;
    *(undefined1 *)(puVar10 + 3) = 1;
  }
  else {
    if (local_30 == 0) {
      local_34[2] = (int)puVar10;
      if (local_34 == (int *)local_24[2]) {
        local_24[2] = (int)puVar10;
      }
    }
    else {
      *local_34 = (int)puVar10;
      if (local_34 == (int *)*local_24) {
        *local_24 = (int)puVar10;
      }
    }
    cVar1 = *(char *)(puVar10[1] + 0xc);
    puVar12 = puVar10;
    while (cVar1 == '\0') {
      puVar2 = (undefined4 *)puVar12[1];
      puVar11 = *(undefined4 **)puVar2[1];
      if (puVar2 == puVar11) {
        puVar11 = (undefined4 *)((undefined4 *)puVar2[1])[2];
        if (*(char *)(puVar11 + 3) == '\0') {
LAB_00731700:
          *(undefined1 *)(puVar2 + 3) = 1;
          *(undefined1 *)(puVar11 + 3) = 1;
          *(undefined1 *)(*(int *)(puVar12[1] + 4) + 0xc) = 0;
          puVar12 = *(undefined4 **)(puVar12[1] + 4);
        }
        else {
          if (puVar12 == (undefined4 *)puVar2[2]) {
            FUN_00415fe0(puVar2);
            puVar12 = puVar2;
          }
          *(undefined1 *)(puVar12[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(puVar12[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(puVar12[1] + 4));
        }
      }
      else {
        if (*(char *)(puVar11 + 3) == '\0') goto LAB_00731700;
        if (puVar12 == (undefined4 *)*puVar2) {
          FUN_00415f80(puVar2);
          puVar12 = puVar2;
        }
        *(undefined1 *)(puVar12[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(puVar12[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(puVar12[1] + 4));
      }
      cVar1 = *(char *)(puVar12[1] + 0xc);
    }
    *(undefined1 *)(local_24[1] + 0xc) = 1;
  }
  *(undefined1 *)(param_1 + 1) = 1;
LAB_0073176a:
  *param_1 = puVar10;
  ExceptionList = local_1c;
  return;
}

