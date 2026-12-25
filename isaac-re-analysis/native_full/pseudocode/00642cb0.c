/* Static decompiler output; not original source. Address 0x00642cb0 */

void FUN_00642cb0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 local_60 [8];
  int *local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined1 local_3c [8];
  int local_34 [2];
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af708d;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2c = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x33c);
  local_28 = *(int **)(*(int *)(in_ECX + 0x410) + 0x340);
  FUN_006139b0(&local_1c,&local_2c);
  iVar2 = *(int *)(in_ECX + 0x410);
  local_20 = (*(float *)(iVar2 + 0x360) + *(float *)(iVar2 + 0x360)) / *(float *)(iVar2 + 0x36c);
  local_28 = (int *)((*(float *)(iVar2 + 0x364) + *(float *)(iVar2 + 0x364)) /
                    *(float *)(iVar2 + 0x36c));
  local_14 = (local_1c - (local_20 + *(float *)(in_ECX + 0x33c))) * 0.5;
  local_18 = (local_18 - ((float)local_28 + *(float *)(in_ECX + 0x340))) * 0.5;
  fVar11 = local_14 * local_14 + local_18 * local_18;
  FUN_00435a50(uVar7);
  fVar12 = local_14;
  fVar13 = local_18;
  if ((5.0 < fVar11) && ((*(uint *)(in_ECX + 0x16c) & 0x200) == 0)) {
    if (0.0 < fVar11) {
      fVar12 = local_14 * (1.0 / fVar11);
      fVar13 = local_18 * (1.0 / fVar11);
    }
    fVar12 = fVar12 * 4.0;
    fVar13 = fVar13 * 4.0;
  }
  *(float *)(in_ECX + 0x360) = (fVar12 + local_20) / *(float *)(in_ECX + 0x36c);
  *(float *)(in_ECX + 0x364) = (fVar13 + (float)local_28) / *(float *)(in_ECX + 0x36c);
  if (((*(int *)(in_ECX + 0x2c) == 0xd9) && (*(int *)(in_ECX + 0x3bc) == 0)) &&
     (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) < 2)) {
    local_14 = *(float *)(DAT_00c71678 + 0x18300);
    local_24 = (int *)0x0;
    local_20 = 0.0;
    piVar8 = (int *)FUN_00a0f4c0(0x1c);
    *piVar8 = (int)piVar8;
    piVar8[1] = (int)piVar8;
    piVar8[2] = (int)piVar8;
    *(undefined2 *)(piVar8 + 3) = 0x101;
    local_8 = 0;
    local_18 = 0.0;
    local_24 = piVar8;
    if (*(int *)((int)local_14 + 0x1254) != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)local_14 + 0x124c) + (int)local_18 * 4);
        if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == 3)) &&
           (*(int *)(iVar2 + 0x410) == *(int *)(in_ECX + 0x410))) {
          if (*(int *)(iVar2 + 0x2c) == 0xd8) {
            if (0 < *(int *)(iVar2 + 0xd88)) {
              local_28 = *(int **)(iVar2 + 0x20);
              _Find_lower_bound<>(local_60,&local_28);
              if (((*(char *)((int)local_58 + 0xd) != '\0') ||
                  (*(uint *)(iVar2 + 0x20) < (uint)local_58[4])) || (local_58 == piVar8)) {
                local_40 = 0;
                local_48 = *(uint *)(iVar2 + 0x20);
                local_44 = iVar2;
                FUN_00652750(local_3c,&local_48);
                piVar8 = local_24;
              }
            }
          }
          else if (((*(int *)(iVar2 + 0x2c) == 0xd9) &&
                   (iVar2 = *(int *)(iVar2 + 0x3bc), iVar2 != 0)) &&
                  ((*(int *)(iVar2 + 0x28) == 3 &&
                   ((*(int *)(iVar2 + 0x2c) == 0xd8 && (0 < *(int *)(iVar2 + 0xd88))))))) {
            local_54 = *(undefined4 *)(iVar2 + 0x20);
            local_4c = 0;
            local_50 = iVar2;
            FUN_00652750(local_34,&local_54);
            *(int *)(local_34[0] + 0x18) = *(int *)(local_34[0] + 0x18) + 1;
            piVar8 = local_24;
          }
        }
        local_18 = (float)((int)local_18 + 1);
      } while ((uint)local_18 < (uint)*(float *)((int)local_14 + 0x1254));
    }
    piVar3 = (int *)*piVar8;
    while (piVar3 != piVar8) {
      if ((uint)piVar3[6] < 2) {
        iVar2 = piVar3[5];
        if (*(int *)(in_ECX + 0x3bc) != 0) {
          local_28 = (int *)(in_ECX + 0x3bc);
          FUN_004cf210(&local_28);
          piVar8 = local_24;
        }
        *(int *)(in_ECX + 0x3bc) = iVar2;
        if (iVar2 != 0) {
          FUN_004cdcf0((int *)(in_ECX + 0x3bc));
          piVar8 = local_24;
        }
        break;
      }
      piVar4 = (int *)piVar3[2];
      if (*(char *)((int)piVar4 + 0xd) == '\0') {
        cVar1 = *(char *)(*piVar4 + 0xd);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar4 + 0xd);
          piVar3 = piVar4;
          piVar4 = (int *)*piVar4;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0xd);
        piVar6 = (int *)piVar3[1];
        piVar4 = piVar3;
        while ((piVar3 = piVar6, cVar1 == '\0' && (piVar4 == (int *)piVar3[2]))) {
          cVar1 = *(char *)(piVar3[1] + 0xd);
          piVar6 = (int *)piVar3[1];
          piVar4 = piVar3;
        }
      }
    }
    local_8 = 0xffffffff;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_24,piVar8[1]);
    FUN_00aef15c(local_24,0x1c);
  }
  iVar2 = *(int *)(in_ECX + 0x3bc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == 3)) {
    *(undefined4 *)(iVar2 + 0xd4c) = 0;
  }
  if (*(int *)(in_ECX + 0xd4c) < 0x1e) {
    *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + 1;
  }
  iVar9 = FUN_0040b220(0);
  iVar2 = *(int *)(in_ECX + 0xd88);
  if ((0 < iVar2) &&
     (((0x96 < iVar2 || (0x1d < *(int *)(in_ECX + 0xd4c))) &&
      (*(int *)(in_ECX + 0xd88) = iVar2 + -1, iVar2 + -1 < 1)))) {
    *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
    fVar12 = DAT_00c37940 * 0.01;
    *(float *)(iVar9 + 0x34) = DAT_00c3793c * 0.01;
    *(float *)(iVar9 + 0x38) = fVar12;
    FUN_006127b0(6);
  }
  fVar12 = *(float *)(iVar9 + 0x34);
  if ((0.0 < fVar12) && (fVar12 < 1.0)) {
    fVar12 = fVar12 + 0.03;
    if (1.0 <= fVar12) {
      fVar12 = 1.0;
    }
    *(float *)(iVar9 + 0x38) = fVar12;
    *(float *)(iVar9 + 0x34) = fVar12;
    if (0.8 < fVar12) {
      *(undefined4 *)(in_ECX + 0x188) = 4;
      *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
    }
  }
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    pfVar5 = *(float **)(in_ECX + 0xc);
    for (pfVar10 = *(float **)(in_ECX + 8); pfVar10 != pfVar5; pfVar10 = pfVar10 + 0xe) {
      fVar12 = *pfVar10;
      if (((uint)pfVar10[2] & 4) != 0) {
        if (3.5 < fVar12) {
          fVar12 = 3.5;
        }
        *pfVar10 = fVar12;
      }
      *(float *)(in_ECX + 0x14) = fVar12 + *(float *)(in_ECX + 0x14);
    }
  }
  ExceptionList = local_10;
  return;
}

