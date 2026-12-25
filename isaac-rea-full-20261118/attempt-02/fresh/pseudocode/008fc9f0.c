/* Static decompiler output; not original source. Address 0x008fc9f0 */

void FUN_008fc9f0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  void **ppvVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *in_ECX;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07ea5;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar2 = (int *)*in_ECX;
  local_1c = 0;
  piVar10 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar10 + 0xd);
  ppvVar7 = &local_10;
  local_14 = piVar2;
  piVar6 = piVar10;
  local_10 = ExceptionList;
  while (piVar5 = piVar10, ExceptionList = ppvVar7, cVar1 == '\0') {
    puVar12 = param_2;
    if (0xf < (uint)param_2[5]) {
      puVar12 = (undefined4 *)*param_2;
    }
    uVar9 = FUN_00423480(puVar12,param_2[4],uVar8);
    if ((int)uVar9 < 0) {
      piVar10 = (int *)piVar5[2];
    }
    else {
      piVar10 = (int *)*piVar5;
      local_14 = piVar5;
    }
    local_1c = uVar9 >> 0x1f ^ 1;
    cVar1 = *(char *)((int)piVar10 + 0xd);
    ppvVar7 = ExceptionList;
    piVar6 = piVar5;
  }
  if (*(char *)((int)local_14 + 0xd) == '\0') {
    piVar10 = local_14 + 4;
    if (0xf < (uint)local_14[9]) {
      piVar10 = (int *)*piVar10;
    }
    iVar11 = FUN_00423480(piVar10,local_14[8],uVar8);
    if (-1 < iVar11) {
      *param_1 = local_14;
      *(undefined1 *)(param_1 + 1) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  if (in_ECX[1] == 0x5d1745d) {
    FUN_004170d0();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  local_8 = 0;
  puVar12 = (undefined4 *)FUN_00a0f4c0(0x2c);
  local_8 = 1;
  FUN_0040cf50(param_2);
  puVar12[10] = 0;
  *puVar12 = piVar2;
  puVar12[1] = piVar2;
  puVar12[2] = piVar2;
  *(undefined2 *)(puVar12 + 3) = 0;
  piVar2 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  puVar12[1] = piVar6;
  if (piVar6 == piVar2) {
    *piVar2 = (int)puVar12;
    piVar2[1] = (int)puVar12;
    piVar2[2] = (int)puVar12;
    *(undefined1 *)(puVar12 + 3) = 1;
  }
  else {
    if (local_1c == 0) {
      piVar6[2] = (int)puVar12;
      if (piVar6 == (int *)piVar2[2]) {
        piVar2[2] = (int)puVar12;
      }
    }
    else {
      *piVar6 = (int)puVar12;
      if (piVar6 == (int *)*piVar2) {
        *piVar2 = (int)puVar12;
      }
    }
    cVar1 = *(char *)(puVar12[1] + 0xc);
    puVar14 = puVar12;
    while (cVar1 == '\0') {
      puVar3 = (undefined4 *)puVar14[1];
      puVar13 = *(undefined4 **)puVar3[1];
      if (puVar3 == puVar13) {
        puVar13 = (undefined4 *)((undefined4 *)puVar3[1])[2];
        if (*(char *)(puVar13 + 3) == '\0') {
LAB_008fcbcf:
          *(undefined1 *)(puVar3 + 3) = 1;
          *(undefined1 *)(puVar13 + 3) = 1;
          *(undefined1 *)(*(int *)(puVar14[1] + 4) + 0xc) = 0;
          puVar14 = *(undefined4 **)(puVar14[1] + 4);
        }
        else {
          if (puVar14 == (undefined4 *)puVar3[2]) {
            FUN_00415fe0(puVar3);
            puVar14 = puVar3;
          }
          *(undefined1 *)(puVar14[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(puVar14[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(puVar14[1] + 4));
        }
      }
      else {
        if (*(char *)(puVar13 + 3) == '\0') goto LAB_008fcbcf;
        if (puVar14 == (undefined4 *)*puVar3) {
          FUN_00415f80(puVar3);
          puVar14 = puVar3;
        }
        *(undefined1 *)(puVar14[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(puVar14[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(puVar14[1] + 4));
      }
      cVar1 = *(char *)(puVar14[1] + 0xc);
    }
    *(undefined1 *)(piVar2[1] + 0xc) = 1;
  }
  *param_1 = puVar12;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

