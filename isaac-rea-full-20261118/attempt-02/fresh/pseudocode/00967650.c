/* Static decompiler output; not original source. Address 0x00967650 */

void FUN_00967650(float *param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c94d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = *(int *)(in_ECX + 0x3c4);
  local_1c = 22500.0;
  bVar6 = false;
  if (iVar3 == 0) {
    local_24 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    local_20 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
    uVar4 = 0;
    local_8 = 0;
    local_18 = 0.0;
    if (local_20 != 0.0) {
      do {
        iVar3 = *(int *)((int)local_24 + uVar4 * 4);
        cVar1 = FUN_006ac560(in_ECX);
        if ((cVar1 == '\0') || (local_11 = '\x01', (*(uint *)(iVar3 + 0x168) & 0x20000010) != 0)) {
          local_11 = '\0';
        }
        if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar3 + 0x28) != 3)) ||
            (*(int *)(iVar3 + 0x2c) != 0x43)) ||
           (cVar1 = FUN_006a8fa0(*(undefined4 *)(in_ECX + 0x3c8)), cVar1 != '\0')) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        if (((local_11 != '\0') || (bVar6)) &&
           ((fVar7 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c),
            fVar8 = *(float *)(in_ECX + 0x340) - *(float *)(iVar3 + 0x340),
            fVar7 = fVar8 * fVar8 + fVar7 * fVar7,
            *(float *)(iVar3 + 0x14) < *(float *)(iVar3 + 0x380) && (fVar7 < local_1c)))) {
          local_1c = fVar7;
          local_18 = (float)iVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)local_20);
      if (*(int *)(in_ECX + 0x3c4) != 0) {
        local_24 = (float)(in_ECX + 0x3c4);
        FUN_004cf210(&local_24);
      }
    }
    piVar5 = (int *)(in_ECX + 0x3c4);
    *piVar5 = (int)local_18;
    bVar6 = local_18 == 0.0;
    iVar3 = 0;
    if (!bVar6) {
      FUN_004cdcf0(piVar5);
      iVar3 = *piVar5;
      bVar6 = iVar3 == 0;
    }
  }
  if (!bVar6) {
    fVar7 = *(float *)(in_ECX + 0x334);
    if ((fVar7 == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644)) {
      fVar8 = *(float *)(in_ECX + 0x444) / *(float *)(in_ECX + 0x45c);
      fVar7 = *(float *)(iVar3 + 0x33c);
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      if (1.0 <= fVar8) {
        fVar8 = 1.0;
      }
      *(float *)(in_ECX + 0x338) =
           (*(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340)) * (1.0 - fVar8) +
           *(float *)(in_ECX + 0x340);
      *(float *)(in_ECX + 0x334) =
           (fVar7 - *(float *)(in_ECX + 0x33c)) * (1.0 - fVar8) + *(float *)(in_ECX + 0x33c);
    }
    else {
      fVar8 = *(float *)(iVar3 + 0x340);
      *(float *)(in_ECX + 0x334) = (*(float *)(iVar3 + 0x33c) - fVar7) * 0.04 + fVar7;
      *(float *)(in_ECX + 0x338) =
           (fVar8 - *(float *)(in_ECX + 0x338)) * 0.04 + *(float *)(in_ECX + 0x338);
    }
  }
  if (((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))
     && (0.0 < *(float *)(in_ECX + 0x444))) {
    local_20 = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x44c);
    local_18 = *(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x44c);
    local_1c = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x450);
    local_24 = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x450);
    fVar7 = local_20 * local_20 + local_24 * local_24;
    FUN_00435a50(uVar2);
    if (0.0001 < fVar7) {
      fVar9 = *(float *)(in_ECX + 0x45c) * 0.25;
      fVar8 = local_20;
      fVar10 = local_24;
      if (fVar7 < fVar9) {
        fVar10 = local_24 * (fVar9 / fVar7);
        fVar8 = local_20 * (fVar9 / fVar7);
        fVar7 = fVar9;
      }
      fVar7 = *(float *)(in_ECX + 0x444) / fVar7;
      local_18 = local_18 / fVar7;
      local_1c = local_1c / fVar7;
      fVar9 = (1.0 - fVar7) * fVar7;
      *(float *)(in_ECX + 0x33c) =
           local_18 * fVar9 + *(float *)(in_ECX + 0x44c) + fVar8 * fVar7 * fVar7;
      *(float *)(in_ECX + 0x340) =
           local_1c * fVar9 + *(float *)(in_ECX + 0x450) + fVar10 * fVar7 * fVar7;
      fVar7 = ((fVar10 - local_1c) + (fVar10 - local_1c)) * fVar7 + local_1c;
      FUN_00499d60();
      *param_1 = fVar7 * 57.295776;
    }
  }
  ExceptionList = local_10;
  return;
}

