/* Static decompiler output; not original source. Address 0x007de7f0 */

void FUN_007de7f0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *in_ECX;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0071d;
  local_10 = ExceptionList;
  piVar2 = (int *)*in_ECX;
  bVar4 = false;
  local_14 = (int *)piVar2[1];
  piVar9 = piVar2;
  if (*(char *)((int)local_14 + 0xd) == '\0') {
    piVar6 = local_14;
    do {
      local_14 = piVar6;
      if (local_14[4] < *param_2) {
        piVar6 = (int *)local_14[2];
      }
      else {
        piVar6 = (int *)*local_14;
        piVar9 = local_14;
      }
      bVar4 = *param_2 <= local_14[4];
    } while (*(char *)((int)piVar6 + 0xd) == '\0');
  }
  if ((*(char *)((int)piVar9 + 0xd) == '\0') && (piVar9[4] <= *param_2)) {
    *param_1 = piVar9;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  ExceptionList = &local_10;
  if (in_ECX[1] == 0xccccccc) {
    FUN_004170d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  local_8 = 0;
  puVar7 = (undefined4 *)FUN_00a0f4c0(0x14);
  puVar7[4] = *param_2;
  *puVar7 = piVar2;
  puVar7[1] = piVar2;
  puVar7[2] = piVar2;
  *(undefined2 *)(puVar7 + 3) = 0;
  piVar2 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  puVar7[1] = local_14;
  if (local_14 == piVar2) {
    *piVar2 = (int)puVar7;
    piVar2[1] = (int)puVar7;
    piVar2[2] = (int)puVar7;
    *(undefined1 *)(puVar7 + 3) = 1;
  }
  else {
    if (bVar4) {
      *local_14 = (int)puVar7;
      if (local_14 == (int *)*piVar2) {
        *piVar2 = (int)puVar7;
      }
    }
    else {
      local_14[2] = (int)puVar7;
      if (local_14 == (int *)piVar2[2]) {
        piVar2[2] = (int)puVar7;
      }
    }
    cVar1 = *(char *)(puVar7[1] + 0xc);
    puVar10 = puVar7;
    while (cVar1 == '\0') {
      puVar3 = (undefined4 *)puVar10[1];
      puVar8 = *(undefined4 **)puVar3[1];
      if (puVar3 == puVar8) {
        puVar8 = (undefined4 *)((undefined4 *)puVar3[1])[2];
        if (*(char *)(puVar8 + 3) == '\0') {
LAB_007de96b:
          *(undefined1 *)(puVar3 + 3) = 1;
          *(undefined1 *)(puVar8 + 3) = 1;
          *(undefined1 *)(*(int *)(puVar10[1] + 4) + 0xc) = 0;
          puVar10 = *(undefined4 **)(puVar10[1] + 4);
        }
        else {
          if (puVar10 == (undefined4 *)puVar3[2]) {
            FUN_00415fe0(puVar3);
            puVar10 = puVar3;
          }
          *(undefined1 *)(puVar10[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(puVar10[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(puVar10[1] + 4));
        }
      }
      else {
        if (*(char *)(puVar8 + 3) == '\0') goto LAB_007de96b;
        if (puVar10 == (undefined4 *)*puVar3) {
          FUN_00415f80(puVar3);
          puVar10 = puVar3;
        }
        *(undefined1 *)(puVar10[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(puVar10[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(puVar10[1] + 4));
      }
      cVar1 = *(char *)(puVar10[1] + 0xc);
    }
    *(undefined1 *)(piVar2[1] + 0xc) = 1;
  }
  *param_1 = puVar7;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

