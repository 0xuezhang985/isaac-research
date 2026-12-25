/* Static decompiler output; not original source. Address 0x00582b60 */

int FUN_00582b60(char param_1,float param_2,undefined4 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  float *in_ECX;
  byte *pbVar8;
  byte *pbVar9;
  float *in_EDX;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *local_54;
  int *local_50;
  int *local_4c;
  float local_48;
  float local_44;
  float *local_40;
  int local_3c;
  int local_38;
  int *local_34;
  float local_30;
  float local_2c;
  int *local_28;
  int local_24;
  float local_20;
  float local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af538d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar10 = (int *)0x0;
  local_54 = (int *)0x0;
  local_28 = (int *)0x0;
  local_50 = (int *)0x0;
  local_4c = (int *)0x0;
  local_8 = 0;
  local_2c = *in_ECX;
  local_1c = *in_EDX;
  local_20 = in_EDX[1];
  local_30 = in_ECX[1];
  fVar14 = local_1c * local_1c + local_20 * local_20;
  local_40 = in_EDX;
  FUN_00435a50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (0.0 < fVar14) {
    local_1c = local_1c * (1.0 / fVar14);
    local_20 = local_20 * (1.0 / fVar14);
  }
  local_18 = 0;
  local_24 = 0x13;
  local_3c = (int)param_1;
  local_1c = (local_1c * 10.0 + *in_ECX) - local_2c;
  local_20 = (local_20 * 10.0 + in_ECX[1]) - local_30;
  do {
    iVar5 = local_3c;
    local_48 = local_1c * ((float)local_24 / 19.0) + local_2c;
    local_44 = local_20 * ((float)local_24 / 19.0) + local_30;
    uVar4 = FUN_006eef60();
    iVar5 = FUN_00428b20(0x38d,10,&local_48,&DAT_00c7b640,0,iVar5,uVar4);
    *(int *)(iVar5 + 0xba4) = local_24;
    *(undefined4 *)(iVar5 + 0xba0) = 0x14;
    *(uint *)(iVar5 + 0x168) = *(uint *)(iVar5 + 0x168) & 0xfffffffb;
    *(undefined4 *)(iVar5 + 0x16c) = *(undefined4 *)(iVar5 + 0x16c);
    local_38 = iVar5;
    if (local_18 != 0) {
      piVar10 = (int *)(iVar5 + 0x3c0);
      if (*(int *)(iVar5 + 0x3c0) != 0) {
        local_34 = piVar10;
        FUN_004cf210(&local_34);
      }
      *piVar10 = local_18;
      FUN_004cdcf0(piVar10);
      piVar10 = (int *)(local_18 + 0x3bc);
      if (*piVar10 != 0) {
        local_34 = piVar10;
        FUN_004cf210(&local_34);
      }
      *piVar10 = iVar5;
      FUN_004cdcf0(piVar10);
      piVar10 = local_28;
    }
    *(undefined4 *)(iVar5 + 0x350) = 0xc1a00000;
    local_18 = iVar5;
    if (local_50 == piVar10) {
      FUN_00428590(local_50,&local_38);
      local_28 = (int *)0x0;
      piVar10 = local_4c;
    }
    else {
      *local_50 = iVar5;
      local_50 = local_50 + 1;
    }
    iVar5 = iRam00000000;
    local_24 = local_24 + -1;
  } while (-1 < local_24);
  local_24 = local_50[-1];
  *(float *)(iRam00000000 + 0x360) = *local_40;
  *(float *)(iVar5 + 0x364) = local_40[1];
  local_30 = *local_40;
  local_2c = local_40[1];
  fVar15 = local_30 * local_30 + local_2c * local_2c;
  FUN_00435a50();
  fVar16 = local_30;
  fVar14 = local_2c;
  if (0.0 < fVar15) {
    fVar16 = local_30 * (1.0 / fVar15);
    fVar14 = local_2c * (1.0 / fVar15);
  }
  *(float *)(iVar5 + 0x334) = fVar16;
  *(float *)(iVar5 + 0x338) = fVar14;
  *(undefined4 *)(iVar5 + 0xc34) = 0x41700000;
  *(undefined4 *)(iVar5 + 0xbc0) = 0x3cf5c28f;
  pfVar11 = (float *)(local_24 + 0x3bc);
  if (*pfVar11 != 0.0) {
    local_40 = pfVar11;
    FUN_004cf210(&local_40);
  }
  *pfVar11 = param_2;
  if (param_2 != 0.0) {
    FUN_004cdcf0(pfVar11);
  }
  iVar5 = local_24;
  *(undefined4 *)(local_24 + 0xbb0) = *param_3;
  pbVar8 = &DAT_00b62058;
  *(undefined4 *)(local_24 + 0xbb4) = param_3[1];
  if (param_1 == '\0') {
    pbVar8 = &DAT_00b6208c;
  }
  pbVar2 = *(byte **)(local_24 + 0x7c);
  if (pbVar2 != (byte *)0x0) {
    pbVar6 = pbVar2;
    pbVar9 = pbVar8;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar6;
      bVar13 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00582ec0:
        uVar7 = -(uint)bVar13 | 1;
        goto LAB_00582ec5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar13 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00582ec0;
      pbVar6 = pbVar6 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_00582ec5:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(local_24 + 0x8c) != '\0'))))
    goto LAB_00582ef3;
  }
  cVar3 = FUN_0040a5d0(pbVar8,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar5 + 0x8c) = 1;
  }
LAB_00582ef3:
  piVar12 = local_54;
  if (local_50 != (int *)0x0) {
    do {
      (**(code **)(*(int *)*piVar12 + 0xc))();
      piVar12 = piVar12 + 1;
    } while (piVar12 != local_50);
  }
  uVar7 = (uint)piVar10 & 0xfffffffc;
  if ((0xfff < uVar7) &&
     (uVar7 = uVar7 + 0x23, local_54 = piRamfffffffc, 0x1f < 0xfffffffcU - (int)piRamfffffffc)) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  FUN_00aef15c(local_54,uVar7);
  ExceptionList = local_10;
  return local_24;
}

