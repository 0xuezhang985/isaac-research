/* Static decompiler output; not original source. Address 0x00a7a510 */

undefined4 FUN_00a7a510(int *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  ushort uVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint *puVar8;
  ushort uVar9;
  int in_ECX;
  uint _Size;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa5b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  FUN_00a7af50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a7aa70();
  if (param_1 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((char)*param_1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_1c = (int *)0x0;
  pcVar6 = (char *)FUN_00a17180(param_1);
  FUN_00a17f40(pcVar6,&local_1c);
  piVar11 = local_1c;
  if (local_1c == (int *)0x0) {
    if (pcVar6 == (char *)0x0) goto LAB_00a7a616;
    if (*pcVar6 != '\0') {
      param_1 = (int *)FUN_00a0f4c0(0x10);
      if (param_1 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        param_1[1] = 2;
        param_1[2] = 0;
        *param_1 = (int)KAGE::Filesys::File::vftable;
        param_1[3] = 0;
        piVar11 = param_1;
      }
      if (*(code **)(*piVar11 + 0x24) == FUN_00a52540) {
        cVar4 = FUN_00a52540(pcVar6);
      }
      else {
        cVar4 = (**(code **)(*piVar11 + 0x24))(pcVar6);
      }
      if (cVar4 == '\0') {
        (**(code **)*piVar11)(1);
        piVar11 = (int *)0x0;
      }
    }
    local_8 = 1;
  }
  else {
    if (pcVar6 == (char *)0x0) goto LAB_00a7a616;
    local_8 = 0;
  }
  FUN_00a648b0(0,0);
  local_8 = 0xffffffff;
LAB_00a7a616:
  if (piVar11 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  (**(code **)(*piVar11 + 0x14))();
  param_1 = (int *)0x0;
  (**(code **)(*piVar11 + 0x14))(&param_1,2,1);
  *(undefined2 *)(in_ECX + 6) = param_1._0_2_;
  param_1 = (int *)((uint)param_1 & 0xffffff);
  (**(code **)(*piVar11 + 0x14))((int)&param_1 + 3,1,1);
  *(undefined1 *)(in_ECX + 8) = param_1._3_1_;
  param_1 = (int *)((uint)param_1 & 0xffffff);
  (**(code **)(*piVar11 + 0x14))((int)&param_1 + 3,1,1);
  *(undefined1 *)(in_ECX + 9) = param_1._3_1_;
  param_1 = (int *)0x0;
  (**(code **)(*piVar11 + 0x14))(&param_1,4,1);
  *(int **)(in_ECX + 0x10) = param_1;
  param_1 = (int *)0x0;
  (**(code **)(*piVar11 + 0x14))(&param_1,4,1);
  *(int **)(in_ECX + 0x14) = param_1;
  uVar10 = ((uint)*(ushort *)(in_ECX + 6) * 0xac44) / 1000;
  *(uint *)(in_ECX + 0xc) = uVar10;
  uVar7 = FUN_00a648b0(uVar10 << 2,0);
  *(undefined4 *)(in_ECX + 0x2069c) = uVar7;
  lVar3 = (ulonglong)(uint)(*(int *)(in_ECX + 0xc) * 2) * 4;
  uVar7 = FUN_00a648b0(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,0);
  *(undefined4 *)(in_ECX + 0x206a0) = uVar7;
  uVar10 = 0;
  puVar12 = (undefined4 *)(local_18 + 0x60);
  do {
    param_1 = (int *)0x0;
    (**(code **)(*piVar11 + 0x14))(&param_1,2,1);
    *(undefined2 *)(puVar12 + -0x12) = param_1._0_2_;
    param_1 = (int *)((uint)param_1 & 0xffffff);
    (**(code **)(*piVar11 + 0x14))((int)&param_1 + 3,1,1);
    *(undefined1 *)((int)puVar12 + -0x46) = param_1._3_1_;
    param_1 = (int *)((uint)param_1 & 0xffffff);
    (**(code **)(*piVar11 + 0x14))((int)&param_1 + 3,1,1);
    *(undefined1 *)((int)puVar12 + -0x45) = param_1._3_1_;
    local_20 = 0;
    (**(code **)(*piVar11 + 0x14))(&local_20,2,1);
    *(undefined2 *)(puVar12 + -0x10) = (undefined2)local_20;
    puVar12[-2] = 1;
    puVar12[-1] = 0;
    *puVar12 = 0;
    cVar4 = FUN_00a79f40(0xac44,0xac44);
    if (cVar4 != '\0') {
      iVar2 = puVar12[-5];
      puVar12[0x804] = iVar2;
      puVar12[0x806] = iVar2;
      puVar12[0x805] = iVar2;
      memset(puVar12 + 2,0,puVar12[-2] * iVar2 * 2);
      iVar2 = (int)puVar12 + (puVar12[-2] * puVar12[0x804] + 4) * 2;
      puVar12[0x803] = iVar2;
      puVar12[0x802] = iVar2;
    }
    if ((7 < uVar10) && (*(short *)(puVar12 + -0x10) != 0)) {
      switch(*(undefined1 *)((int)puVar12 + -0x46)) {
      case 0:
      case 2:
      case 4:
      case 5:
      case 6:
        break;
      default:
        FUN_00a112c0(8,
                     "Organya track uses unsupported drum type: Instrument Index = %d, Drum Type = %d\n"
                     ,uVar10,*(undefined1 *)((int)puVar12 + -0x46));
        *(undefined1 *)((int)puVar12 + -0x46) = 0;
      }
    }
    uVar10 = uVar10 + 1;
    puVar12 = puVar12 + 0x81a;
  } while (uVar10 < 0x10);
  piVar15 = (int *)(local_18 + 0x1c);
  local_28 = 0x10;
  do {
    if (*(ushort *)(piVar15 + 1) != 0) {
      uVar10 = (uint)*(ushort *)(piVar15 + 1) * 8;
      if (DAT_00c7de78 == 0) {
        puVar13 = &DAT_00c7f618;
      }
      else {
        puVar13 = (uint *)(DAT_00c7de78 + 0x30);
      }
      _Size = uVar10 + 4;
      puVar8 = malloc(_Size);
      if (puVar8 == (uint *)0x0) {
        piVar14 = (int *)*DAT_00c37974;
        if (piVar14 != DAT_00c37974) {
          do {
            (*(code *)piVar14[2])(0x7fcb9dd6,piVar14[3]);
            piVar14 = (int *)*piVar14;
          } while (piVar14 != DAT_00c37974);
        }
        puVar8 = (uint *)0x0;
      }
      else {
        *puVar8 = _Size;
        uVar1 = *puVar13;
        *puVar13 = *puVar13 + _Size;
        puVar13[1] = puVar13[1] + (uint)(0xfffffffb < uVar10) + (uint)CARRY4(uVar1,_Size);
        puVar8 = puVar8 + 1;
      }
      uVar10 = 0;
      *piVar15 = (int)puVar8;
      uVar5 = 0;
      if ((short)piVar15[1] != 0) {
        do {
          local_24 = 0;
          (**(code **)(*piVar11 + 0x14))(&local_24,4,1);
          *(undefined4 *)(*piVar15 + uVar10 * 8) = local_24;
          uVar10 = uVar10 + 1;
          uVar5 = *(ushort *)(piVar15 + 1);
        } while (uVar10 < uVar5);
      }
      uVar10 = 0;
      uVar9 = 0;
      if (uVar5 != 0) {
        do {
          param_1 = (int *)((uint)param_1 & 0xffffff);
          (**(code **)(*piVar11 + 0x14))((int)&param_1 + 3,1,1);
          *(undefined1 *)(*piVar15 + 4 + uVar10 * 8) = param_1._3_1_;
          uVar10 = uVar10 + 1;
          uVar9 = *(ushort *)(piVar15 + 1);
        } while (uVar10 < uVar9);
      }
      uVar10 = 0;
      uVar5 = 0;
      if (uVar9 != 0) {
        do {
          local_11 = 0;
          (**(code **)(*piVar11 + 0x14))(&local_11,1,1);
          *(undefined1 *)(*piVar15 + 5 + uVar10 * 8) = local_11;
          uVar10 = uVar10 + 1;
          uVar5 = *(ushort *)(piVar15 + 1);
        } while (uVar10 < uVar5);
      }
      uVar10 = 0;
      uVar9 = 0;
      if (uVar5 != 0) {
        do {
          local_12 = 0;
          (**(code **)(*piVar11 + 0x14))(&local_12,1,1);
          *(undefined1 *)(*piVar15 + 6 + uVar10 * 8) = local_12;
          uVar10 = uVar10 + 1;
          uVar9 = *(ushort *)(piVar15 + 1);
        } while (uVar10 < uVar9);
      }
      uVar10 = 0;
      if (uVar9 != 0) {
        do {
          local_13 = 0;
          (**(code **)(*piVar11 + 0x14))(&local_13,1,1);
          *(undefined1 *)(*piVar15 + 7 + uVar10 * 8) = local_13;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(piVar15 + 1));
      }
    }
    piVar15 = piVar15 + 0x81a;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  if (*(int *)(local_18 + 0x14) < 1) {
    uVar7 = *(undefined4 *)(local_18 + 0x10);
  }
  else {
    uVar7 = 0;
  }
  FUN_00a7b4c0(uVar7);
  (**(code **)*piVar11)(1);
  ExceptionList = local_10;
  return 1;
}

