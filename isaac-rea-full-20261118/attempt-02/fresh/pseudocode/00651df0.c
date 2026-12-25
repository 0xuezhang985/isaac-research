/* Static decompiler output; not original source. Address 0x00651df0 */

void FUN_00651df0(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  bool bVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af748d;
  local_10 = ExceptionList;
  piVar2 = (int *)*in_ECX;
  bVar10 = false;
  local_14 = (int *)piVar2[1];
  piVar8 = piVar2;
  if (*(char *)((int)local_14 + 0xd) == '\0') {
    piVar5 = local_14;
    do {
      local_14 = piVar5;
      bVar10 = *param_2 <= (uint)local_14[4];
      if (bVar10) {
        piVar5 = (int *)*local_14;
        piVar8 = local_14;
      }
      else {
        piVar5 = (int *)local_14[2];
      }
    } while (*(char *)((int)piVar5 + 0xd) == '\0');
  }
  if ((*(char *)((int)piVar8 + 0xd) == '\0') && ((uint)piVar8[4] <= *param_2)) {
    *param_1 = piVar8;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  ExceptionList = &local_10;
  if (in_ECX[1] == 0x5d1745d) {
    FUN_004170d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  local_8 = 0;
  puVar6 = (undefined4 *)FUN_00a0f4c0(0x2c);
  puVar6[4] = *param_2;
  puVar6[5] = 0;
  puVar6[9] = 0;
  puVar6[10] = 0xf;
  *puVar6 = piVar2;
  puVar6[1] = piVar2;
  puVar6[2] = piVar2;
  *(undefined2 *)(puVar6 + 3) = 0;
  piVar2 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  puVar6[1] = local_14;
  if (local_14 == piVar2) {
    *piVar2 = (int)puVar6;
    piVar2[1] = (int)puVar6;
    piVar2[2] = (int)puVar6;
    *(undefined1 *)(puVar6 + 3) = 1;
  }
  else {
    if (bVar10) {
      *local_14 = (int)puVar6;
      if (local_14 == (int *)*piVar2) {
        *piVar2 = (int)puVar6;
      }
    }
    else {
      local_14[2] = (int)puVar6;
      if (local_14 == (int *)piVar2[2]) {
        piVar2[2] = (int)puVar6;
      }
    }
    cVar1 = *(char *)(puVar6[1] + 0xc);
    puVar9 = puVar6;
    while (cVar1 == '\0') {
      puVar3 = (undefined4 *)puVar9[1];
      puVar7 = *(undefined4 **)puVar3[1];
      if (puVar3 == puVar7) {
        puVar7 = (undefined4 *)((undefined4 *)puVar3[1])[2];
        if (*(char *)(puVar7 + 3) == '\0') {
LAB_00651f6b:
          *(undefined1 *)(puVar3 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 1;
          *(undefined1 *)(*(int *)(puVar9[1] + 4) + 0xc) = 0;
          puVar9 = *(undefined4 **)(puVar9[1] + 4);
        }
        else {
          if (puVar9 == (undefined4 *)puVar3[2]) {
            FUN_00415fe0(puVar3);
            puVar9 = puVar3;
          }
          *(undefined1 *)(puVar9[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(puVar9[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(puVar9[1] + 4));
        }
      }
      else {
        if (*(char *)(puVar7 + 3) == '\0') goto LAB_00651f6b;
        if (puVar9 == (undefined4 *)*puVar3) {
          FUN_00415f80(puVar3);
          puVar9 = puVar3;
        }
        *(undefined1 *)(puVar9[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(puVar9[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(puVar9[1] + 4));
      }
      cVar1 = *(char *)(puVar9[1] + 0xc);
    }
    *(undefined1 *)(piVar2[1] + 0xc) = 1;
  }
  *param_1 = puVar6;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

