/* Static decompiler output; not original source. Address 0x00633500 */

void FUN_00633500(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float in_ECX;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int *piVar10;
  float fVar11;
  char local_34 [4];
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int *local_24;
  float local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6f45;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar10 = (int *)((int)in_ECX + 0x3c4);
  local_24 = piVar10;
  local_20 = in_ECX;
  if (((*(int *)((int)in_ECX + 0x3c4) == 0) ||
      ((*(int *)((int)in_ECX + 0x3c4) == *(int *)((int)in_ECX + 0x410) &&
       (cVar2 = FUN_006ac710(0x1e,*(undefined4 *)((int)in_ECX + 0x20)), cVar2 != '\0')))) ||
     ((cVar2 = FUN_006ac560(0), cVar2 == '\0' &&
      (cVar2 = FUN_006ac710(0x96,*(undefined4 *)((int)in_ECX + 0x20)), cVar2 != '\0')))) {
    local_1c = *(int *)((int)in_ECX + 0x410);
    local_30 = 0;
    local_2c = (undefined4 *)0x0;
    local_28 = (undefined4 *)0x0;
    local_18 = *(int *)(DAT_00c71678 + 0x18300);
    local_8 = 0;
    FUN_0042c880(0x20);
    uVar7 = 0;
    puVar4 = local_2c;
    if (*(int *)(local_18 + 0x1264) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(local_18 + 0x125c) + uVar7 * 4);
        local_14 = (int *)(*(int *)(local_18 + 0x125c) + uVar7 * 4);
        if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar5 + 0x28) != 1)) {
          iVar8 = *(int *)(iVar5 + 0x28);
          if ((iVar8 - 10U < 0x3de) && (((iVar8 != 0x21 && (iVar8 != 0x11)) && (iVar8 != 0x124)))) {
            if (iVar8 == 0x375) {
              bVar9 = *(int *)(iVar5 + 0x2c) == 10;
            }
            else {
              if ((iVar8 == 0x3c0) || (iVar8 == 0x3c5)) goto LAB_00633662;
              bVar9 = iVar8 == 0xf5;
            }
            if (!bVar9) goto LAB_0063363b;
          }
        }
        else {
LAB_0063363b:
          if (*(char *)(iVar5 + 0x173) == '\0') {
            if (puVar4 == local_28) {
              FUN_0042c920(puVar4,local_14);
              puVar4 = local_2c;
            }
            else {
              *puVar4 = *local_14;
              local_2c = puVar4 + 1;
              puVar4 = local_2c;
            }
          }
        }
LAB_00633662:
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(local_18 + 0x1264));
    }
    iVar5 = local_30;
    uVar7 = (int)puVar4 - local_30 >> 2;
    if (uVar7 != 0) {
      uVar3 = FUN_006eef60(uVar3);
      local_1c = *(int *)(iVar5 + (uVar3 % uVar7) * 4);
    }
    piVar10 = local_24;
    if (*local_24 != 0) {
      FUN_004cf210(&local_24);
    }
    *piVar10 = local_1c;
    if (local_1c != 0) {
      FUN_004cdcf0(piVar10);
    }
    local_8 = 0xffffffff;
    in_ECX = local_20;
    if (iVar5 != 0) {
      uVar3 = ((int)local_28 - iVar5 >> 2) * 4;
      iVar8 = iVar5;
      if (0xfff < uVar3) {
        iVar8 = *(int *)(iVar5 + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < (iVar5 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar3);
      in_ECX = local_20;
    }
  }
  if (*piVar10 == 0) {
    FUN_00a112c0(0x10,"[err] Angry Fly - Got a null target!\n");
  }
  FUN_0041af60(local_34,*(undefined4 *)((int)in_ECX + 0x28),*(undefined4 *)((int)in_ECX + 0x2c),
               0xffffffff,1,0);
  local_8 = 1;
  puVar4 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  iVar5 = 1;
  if (local_28 != (undefined4 *)0x0) {
    do {
      iVar8 = *(int *)(local_30 + (int)puVar4 * 4);
      piVar1 = puVar4;
      if (((float)iVar8 != in_ECX) && (piVar1 = local_14, *(int *)(iVar8 + 0x3c4) == *piVar10)) {
        iVar5 = iVar5 + 1;
      }
      local_14 = piVar1;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < local_28);
  }
  fVar11 = ((float)(int)local_14 * 360.0) / (float)iVar5;
  if (360.0 < ABS(fVar11)) {
    FUN_00499d20();
  }
  if (fVar11 <= 180.0) {
    if (fVar11 < -180.0) {
      fVar11 = fVar11 + 360.0;
    }
  }
  else {
    fVar11 = fVar11 - 360.0;
  }
  local_20 = 65.0;
  local_14 = (int *)fVar11;
  cVar2 = (**(code **)(*(int *)*piVar10 + 0x4c))();
  if ((cVar2 != '\0') && (iVar5 = *(int *)(DAT_00c71678 + 0x264f8) % 0x96, iVar5 < 0x1e)) {
    fVar11 = ABS((float)iVar5 / 30.0 - 0.5);
    local_20 = (fVar11 + fVar11) * 65.0;
  }
  iVar5 = *piVar10;
  piVar10 = (int *)(((float)*(int *)(DAT_00c71678 + 0x264f8) * 3.6 + (float)local_14) * 0.017453292)
  ;
  local_24 = piVar10;
  FUN_0041d520();
  local_14 = piVar10;
  FUN_0041d540();
  local_14 = (int *)((((float)local_14 * local_20 + *(float *)(iVar5 + 0x340)) -
                     *(float *)((int)in_ECX + 0x340)) * 0.22);
  local_24 = (int *)((((float)local_24 * local_20 + *(float *)(iVar5 + 0x33c)) -
                     *(float *)((int)in_ECX + 0x33c)) * 0.22);
  *(int **)((int)in_ECX + 0x364) = local_14;
  *(int **)((int)in_ECX + 0x360) = local_24;
  fVar11 = (float)local_14 * (float)local_14 + (float)local_24 * (float)local_24;
  if ((100.0 < fVar11) && (FUN_00435a50(), 0.0 < fVar11)) {
    *(float *)((int)in_ECX + 0x360) = (float)local_24 * (10.0 / fVar11);
    *(float *)((int)in_ECX + 0x364) = (float)local_14 * (10.0 / fVar11);
  }
  if (local_34[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_30 != 0) {
      uVar7 = *(uint *)(local_30 + -4);
      uVar3 = *puVar6;
      *puVar6 = *puVar6 - uVar7;
      puVar6[1] = puVar6[1] - (uint)(uVar3 < uVar7);
      free((uint *)(local_30 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

