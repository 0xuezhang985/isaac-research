/* Static decompiler output; not original source. Address 0x00a23fd0 */

void FUN_00a23fd0(int *param_1,uint *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *local_28;
  int iStack_24;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11a7b;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar8 = (undefined8 *)FUN_00a24210(local_1c,param_2);
  piVar6 = DAT_00c798d8;
  iVar3 = *(int *)(puVar8 + 1);
  uVar1 = *puVar8;
  if (((*(char *)(iVar3 + 0xd) == '\0') && (*(uint *)(iVar3 + 0x14) <= param_2[1])) &&
     ((param_2[1] != *(uint *)(iVar3 + 0x14) || (*(uint *)(iVar3 + 0x10) <= *param_2)))) {
    *param_1 = iVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    ExceptionList = local_10;
    return;
  }
  if (DAT_00c798dc == 0x3ffffff) {
    FUN_004170d0(uVar7);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  local_18 = &DAT_00c798d8;
  local_8 = 0;
  local_14 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)FUN_00a0f4c0(0x40);
  uVar7 = *param_2;
  puVar9[5] = param_2[1];
  puVar9[4] = uVar7;
  *(undefined1 *)(puVar9 + 6) = 0;
  uVar7 = param_2[3];
  puVar9[8] = param_2[2];
  puVar9[9] = uVar7;
  puVar9[10] = 0;
  puVar9[0xb] = 0;
  puVar9[0xc] = 0;
  puVar9[0xe] = 0;
  puVar9[0xf] = 0;
  local_8 = 3;
  local_14 = puVar9;
  FUN_00a9e2d0(puVar9 + 6);
  local_28 = (int *)uVar1;
  *puVar9 = piVar6;
  puVar9[1] = piVar6;
  puVar9[2] = piVar6;
  *(undefined2 *)(puVar9 + 3) = 0;
  piVar6 = DAT_00c798d8;
  DAT_00c798dc = DAT_00c798dc + 1;
  puVar9[1] = local_28;
  if (local_28 == piVar6) {
    *piVar6 = (int)puVar9;
    piVar6[1] = (int)puVar9;
    piVar6[2] = (int)puVar9;
    *(undefined1 *)(puVar9 + 3) = 1;
  }
  else {
    iStack_24 = (int)((ulonglong)uVar1 >> 0x20);
    if (iStack_24 == 0) {
      local_28[2] = (int)puVar9;
      if (local_28 == (int *)piVar6[2]) {
        piVar6[2] = (int)puVar9;
      }
    }
    else {
      *local_28 = (int)puVar9;
      if (local_28 == (int *)*piVar6) {
        *piVar6 = (int)puVar9;
      }
    }
    cVar2 = *(char *)(puVar9[1] + 0xc);
    puVar11 = puVar9;
    while (cVar2 == '\0') {
      puVar4 = (undefined4 *)puVar11[1];
      puVar10 = *(undefined4 **)puVar4[1];
      if (puVar4 == puVar10) {
        puVar10 = (undefined4 *)((undefined4 *)puVar4[1])[2];
        if (*(char *)(puVar10 + 3) == '\0') {
LAB_00a24182:
          *(undefined1 *)(puVar4 + 3) = 1;
          *(undefined1 *)(puVar10 + 3) = 1;
          *(undefined1 *)(*(int *)(puVar11[1] + 4) + 0xc) = 0;
          puVar11 = *(undefined4 **)(puVar11[1] + 4);
        }
        else {
          if (puVar11 == (undefined4 *)puVar4[2]) {
            FUN_00415fe0(puVar4);
            puVar11 = puVar4;
          }
          *(undefined1 *)(puVar11[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(puVar11[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(puVar11[1] + 4));
        }
      }
      else {
        if (*(char *)(puVar10 + 3) == '\0') goto LAB_00a24182;
        if (puVar11 == (undefined4 *)*puVar4) {
          FUN_00415f80(puVar4);
          puVar11 = puVar4;
        }
        *(undefined1 *)(puVar11[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(puVar11[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(puVar11[1] + 4));
      }
      cVar2 = *(char *)(puVar11[1] + 0xc);
    }
    *(undefined1 *)(piVar6[1] + 0xc) = 1;
  }
  *param_1 = (int)puVar9;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

