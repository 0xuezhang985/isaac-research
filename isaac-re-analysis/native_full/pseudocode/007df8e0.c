/* Static decompiler output; not original source. Address 0x007df8e0 */

void FUN_007df8e0(char param_1)

{
  float fVar1;
  int in_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  int local_14;
  
  fVar1 = *(float *)(in_ECX + 0x174);
  fVar5 = *(float *)(in_ECX + 0x178);
  if (*(float *)(in_ECX + 0x17c) < ABS(fVar1 - fVar5)) {
    fVar5 = (fVar5 - fVar1) * *(float *)(in_ECX + 0x17c) + fVar1;
  }
  *(float *)(in_ECX + 0x174) = fVar5;
  uVar4 = 0x3f800000;
  if (*(int *)(in_ECX + 0x170) == 2) {
    if (*(int *)(in_ECX + 0x16c) == 0) {
      uVar6 = 0x3f800000;
    }
    else {
      uVar6 = 0;
    }
    *(undefined4 *)(in_ECX + 0x20) = uVar6;
  }
  if (*(char *)(in_ECX + 0x5c) != '\0') {
    if ((*(byte *)(in_ECX + 0x16c) & 1) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0x3f800000;
    }
    *(undefined4 *)(in_ECX + 0x54) = uVar6;
  }
  if (*(char *)(in_ECX + 0x90) != '\0') {
    if ((*(byte *)(in_ECX + 0x16c) & 2) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0x3f800000;
    }
    *(undefined4 *)(in_ECX + 0x88) = uVar6;
  }
  if (*(char *)(in_ECX + 0xc4) != '\0') {
    if ((*(byte *)(in_ECX + 0x16c) & 4) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0x3f800000;
    }
    *(undefined4 *)(in_ECX + 0xbc) = uVar6;
  }
  if (*(char *)(in_ECX + 0xf8) != '\0') {
    if ((*(byte *)(in_ECX + 0x16c) & 8) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0x3f800000;
    }
    *(undefined4 *)(in_ECX + 0xf0) = uVar6;
  }
  if (*(char *)(in_ECX + 300) != '\0') {
    if ((*(byte *)(in_ECX + 0x16c) & 0x10) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0x3f800000;
    }
    *(undefined4 *)(in_ECX + 0x124) = uVar6;
  }
  if (*(char *)(in_ECX + 0x160) != '\0') {
    if ((*(byte *)(in_ECX + 0x16c) & 0x20) == 0) {
      uVar4 = 0;
    }
    *(undefined4 *)(in_ECX + 0x158) = uVar4;
  }
  FUN_007e15a0(0);
  iVar3 = 6;
  do {
    FUN_007e15a0(0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(in_ECX + 0x180) = *(char *)(in_ECX + 0x28);
  if (*(char *)(in_ECX + 0x28) == '\0') {
    puVar2 = (undefined1 *)(in_ECX + 0x3d);
    local_14 = 6;
    do {
      if (puVar2[0x1f] != '\0') {
        if (*(int **)(puVar2 + -9) != (int *)0x0) {
          (**(code **)(**(int **)(puVar2 + -9) + 0x3c))();
          *puVar2 = 0;
        }
        FUN_00a2ae60(0);
        *(undefined2 *)(puVar2 + -1) = 0;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 3) = 0x3f800000;
        *(undefined4 *)(puVar2 + 7) = 0;
        *(undefined4 *)(puVar2 + 0xb) = 0x3f800000;
        puVar2[0x1f] = 0;
        *(undefined4 *)(puVar2 + 0x23) = 0;
      }
      puVar2 = puVar2 + 0x34;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  if ((*(float *)(in_ECX + 0x174) <= 0.0) && (param_1 != '\0')) {
    FUN_007df600();
  }
  return;
}

