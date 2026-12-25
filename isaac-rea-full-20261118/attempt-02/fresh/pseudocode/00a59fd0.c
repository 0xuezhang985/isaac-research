/* Static decompiler output; not original source. Address 0x00a59fd0 */

void FUN_00a59fd0(uint *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  int in_ECX;
  uint _Size;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12d6d;
  local_10 = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = in_ECX;
  if (param_1 != (uint *)0x0) {
    local_1c = (int)param_1;
  }
  local_14 = 8;
  puVar13 = (undefined4 *)**(undefined4 **)(in_ECX + 8);
  while (puVar13 != *(undefined4 **)(in_ECX + 8)) {
    local_14 = local_14 + puVar13[6] + -8;
    puVar2 = (undefined4 *)puVar13[2];
    if (*(char *)((int)puVar2 + 0xd) == '\0') {
      cVar1 = *(char *)((int)*puVar2 + 0xd);
      puVar13 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((int)*puVar2 + 0xd);
        puVar13 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
      }
    }
    else {
      cVar1 = *(char *)((int)puVar13[1] + 0xd);
      puVar6 = (undefined4 *)puVar13[1];
      puVar2 = puVar13;
      while ((puVar13 = puVar6, cVar1 == '\0' && (puVar2 == (undefined4 *)puVar13[2]))) {
        cVar1 = *(char *)((int)puVar13[1] + 0xd);
        puVar6 = (undefined4 *)puVar13[1];
        puVar2 = puVar13;
      }
    }
  }
  if (DAT_00c7de78 == 0) {
    puVar12 = &DAT_00c7f618;
  }
  else {
    puVar12 = (uint *)(DAT_00c7de78 + 0x30);
  }
  bVar14 = 0xfffffffb < local_14;
  _Size = local_14 + 4;
  local_18 = in_ECX;
  puVar9 = malloc(_Size);
  if (puVar9 == (uint *)0x0) {
    piVar10 = (int *)*DAT_00c37974;
    if (piVar10 != DAT_00c37974) {
      do {
        (*(code *)piVar10[2])(0x7fcb9dd6,piVar10[3],uVar8);
        piVar10 = (int *)*piVar10;
      } while (piVar10 != DAT_00c37974);
    }
    param_1 = (uint *)0x0;
  }
  else {
    *puVar9 = _Size;
    param_1 = puVar9 + 1;
    uVar8 = *puVar12;
    *puVar12 = *puVar12 + _Size;
    puVar12[1] = puVar12[1] + (uint)bVar14 + (uint)CARRY4(uVar8,_Size);
  }
  puVar12 = param_1 + 2;
  piVar10 = *(int **)(local_18 + 8);
  uVar8 = **(uint **)(*piVar10 + 0x14);
  param_1[1] = (*(uint **)(*piVar10 + 0x14))[1];
  *param_1 = uVar8;
  *(undefined1 *)((int)param_1 + 6) = 0;
  piVar11 = (int *)*piVar10;
  if (piVar11 != piVar10) {
    do {
      memcpy(puVar12,(void *)(piVar11[5] + 8),piVar11[6] - 8);
      puVar12 = (uint *)((int)puVar12 + piVar11[6] + -8);
      piVar10 = (int *)piVar11[2];
      if (*(char *)((int)piVar10 + 0xd) == '\0') {
        cVar1 = *(char *)(*piVar10 + 0xd);
        piVar11 = piVar10;
        piVar10 = (int *)*piVar10;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar10 + 0xd);
          piVar11 = piVar10;
          piVar10 = (int *)*piVar10;
        }
      }
      else {
        cVar1 = *(char *)(piVar11[1] + 0xd);
        piVar7 = (int *)piVar11[1];
        piVar10 = piVar11;
        while ((piVar11 = piVar7, cVar1 == '\0' && (piVar10 == (int *)piVar11[2]))) {
          cVar1 = *(char *)(piVar11[1] + 0xd);
          piVar7 = (int *)piVar11[1];
          piVar10 = piVar11;
        }
      }
    } while (piVar11 != *(int **)(local_18 + 8));
  }
  iVar5 = local_1c;
  puVar12 = param_1;
  FUN_00a5a210();
  param_1 = (uint *)((uint)param_1 & 0xffffff);
  puVar13 = (undefined4 *)(iVar5 + 8);
  FUN_00a59d00(&local_2c,(int)&param_1 + 3);
  if ((*(char *)(local_24 + 0xd) != '\0') || (*(char *)(local_24 + 0x10) != '\0')) {
    if (*(int *)(iVar5 + 0xc) == 0x9249249) {
      FUN_004170d0();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    uVar3 = *puVar13;
    local_8 = 0;
    local_1c = 0;
    local_20 = puVar13;
    puVar13 = (undefined4 *)FUN_00a0f4c0(0x1c);
    *(undefined1 *)(puVar13 + 4) = param_1._3_1_;
    *puVar13 = uVar3;
    puVar13[1] = uVar3;
    puVar13[2] = uVar3;
    *(undefined2 *)(puVar13 + 3) = 0;
    local_24 = FUN_00415bd0(local_2c,local_28,puVar13);
  }
  *(uint **)(local_24 + 0x14) = puVar12;
  *(uint *)(local_24 + 0x18) = local_14;
  ExceptionList = local_10;
  return;
}

