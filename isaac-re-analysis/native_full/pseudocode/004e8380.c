/* Static decompiler output; not original source. Address 0x004e8380 */

uint FUN_004e8380(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float in_ECX;
  int iVar9;
  int iVar10;
  int **ppiVar11;
  int *piVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  char local_6c [4];
  int local_68;
  undefined1 local_64 [4];
  uint local_60;
  float local_5c;
  int *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int *local_40;
  int *local_3c;
  undefined4 *local_38;
  float local_34;
  float local_30;
  int *local_2c;
  float local_28;
  bool local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3a3d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar14 = *(int *)(DAT_00c71678 + 0x18300);
  iVar10 = (int)((*(float *)((int)in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  iVar9 = (int)((*(float *)((int)in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar10) && (iVar10 < *(int *)(iVar14 + 0xc))) && (-1 < iVar9)) &&
     ((iVar9 < *(int *)(iVar14 + 0x10) &&
      (local_34 = (float)(*(int *)(iVar14 + 0xc) * iVar9 + iVar10), (uint)local_34 < 0x1c0)))) {
    iVar9 = *(int *)(iVar14 + 0x76c + (int)local_34 * 4);
    local_38 = (undefined4 *)0x3e8;
    iVar10 = iVar9 % 1000;
    if (iVar10 < 900) {
      *(int *)(iVar14 + 0x76c + (int)local_34 * 4) = (iVar9 - iVar10) + 900;
    }
  }
  local_50 = in_ECX;
  puVar4 = (undefined4 *)FUN_006be840(uVar3);
  local_38 = puVar4;
  FUN_006bec40(&local_5c,0);
  local_28 = local_5c;
  local_30 = local_5c - *(float *)((int)in_ECX + 0x33c);
  local_2c = local_58;
  local_34 = (float)local_58 - *(float *)((int)in_ECX + 0x340);
  piVar12 = (int *)(local_30 * local_30 + local_34 * local_34);
  FUN_00435a50();
  uVar3 = *(uint *)((int)in_ECX + 0xb64);
  local_58 = piVar12;
  if (uVar3 == 0) {
    uVar3 = FUN_006eef60();
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    *(uint *)((int)in_ECX + 0xba4) = uVar3 % 0x32 + 10;
    ExceptionList = local_1c;
    return uVar3 / 0x32;
  }
  if (uVar3 == 4) {
    if (ABS(local_34) <= ABS(local_30)) {
      pcVar5 = "IdleRight";
      local_21 = local_30 < 0.0;
    }
    else {
      pcVar5 = "IdleUp";
      local_21 = false;
      if (0.0 <= local_34) {
        pcVar5 = "IdleDown";
      }
    }
    FUN_0040a380(pcVar5,0);
    *(bool *)((int)in_ECX + 0x148) = local_21;
    iVar14 = (int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0);
    *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) - iVar14;
    *(int *)((int)in_ECX + 0xba4) = *(int *)((int)in_ECX + 0xba4) - iVar14;
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
    fVar15 = local_28;
    piVar12 = local_2c;
    if ((puVar4[10] == 1) && ((*(uint *)((int)in_ECX + 0x168) & 0x1000a00) == 0)) {
      local_4c = (float)puVar4[0x58c];
      local_48 = (float)puVar4[0x58d];
      if ((local_4c != DAT_00c7b640) || (local_48 != DAT_00c7b644)) {
        local_40 = (int *)0x0;
        local_3c = (int *)((local_4c * local_30 + local_48 * local_34) * -0.5);
        ppiVar11 = &local_3c;
        if ((float)local_3c <= 0.0) {
          ppiVar11 = &local_40;
        }
        puVar4 = local_38;
        if (0.0 < (float)*ppiVar11) {
          pfVar7 = (float *)FUN_00a10030(local_64);
          fVar15 = 1.5707964;
          FUN_0041d540();
          fVar16 = 1.5707964;
          local_48 = fVar15;
          FUN_0041d520();
          fVar13 = local_48 * *pfVar7 - fVar16 * pfVar7[1];
          fVar15 = local_48 * pfVar7[1] + fVar16 * *pfVar7;
          if (0.0 < fVar13 * local_30 + fVar15 * local_34) {
            fVar13 = fVar13 * -1.0;
            fVar15 = fVar15 * -1.0;
          }
          local_4c = fVar13 * (float)*ppiVar11 + (local_28 - local_30 * 0.5);
          local_48 = fVar15 * (float)*ppiVar11 + ((float)local_2c - local_34 * 0.5);
          FUN_00812f50(&local_44,&local_4c,0x41a00000,0x41a00000,0x41a00000);
          puVar4 = local_38;
          in_ECX = local_50;
          fVar15 = local_44;
          piVar12 = local_40;
        }
      }
    }
    fVar13 = (float)puVar4[0xcf] - *(float *)((int)in_ECX + 0x33c);
    fVar16 = (float)puVar4[0xd0] - *(float *)((int)in_ECX + 0x340);
    if (1600.0 < fVar16 * fVar16 + fVar13 * fVar13) {
      local_28 = (fVar15 - *(float *)((int)in_ECX + 0x33c)) * 0.01;
      local_2c = (int *)(((float)piVar12 - *(float *)((int)in_ECX + 0x340)) * 0.01);
      fVar16 = local_28 * local_28 + (float)local_2c * (float)local_2c;
      FUN_00435a50();
      fVar15 = local_28;
      piVar12 = local_2c;
      if (0.0 < fVar16) {
        fVar15 = local_28 * (1.0 / fVar16);
        piVar12 = (int *)((float)local_2c * (1.0 / fVar16));
      }
      fVar16 = *(float *)((int)in_ECX + 0x36c);
      if (fVar16 != 0.0) {
        *(float *)((int)in_ECX + 0x364) =
             (*(float *)((int)in_ECX + 0x39c) * (float)piVar12) / fVar16 +
             *(float *)((int)in_ECX + 0x364);
        *(float *)((int)in_ECX + 0x360) =
             (*(float *)((int)in_ECX + 0x39c) * fVar15) / fVar16 + *(float *)((int)in_ECX + 0x360);
      }
    }
    if ((*(uint *)((int)in_ECX + 0x168) & 0x1000a00) != 0) {
      ExceptionList = local_1c;
      return 0;
    }
    uVar3 = FUN_006be7e0(puVar4);
    if ((char)uVar3 == '\0') {
      ExceptionList = local_1c;
      return uVar3;
    }
    if (100.0 <= (float)local_58) {
      ExceptionList = local_1c;
      return uVar3;
    }
    uVar3 = FUN_006eef60();
    if ((uVar3 & 7) != 0) {
      ExceptionList = local_1c;
      return uVar3 & 7;
    }
    local_5c = (float)puVar4[0xcf] - *(float *)((int)in_ECX + 0x33c);
    local_58 = (int *)((float)puVar4[0xd0] - *(float *)((int)in_ECX + 0x340));
    FUN_0067f170();
    FUN_006d0c60(local_6c,0x373,0xffffffff);
    local_14 = 0;
    uVar3 = 0;
    if (local_60 != 0) {
      do {
        fVar15 = *(float *)(local_68 + uVar3 * 4);
        if ((((fVar15 != 0.0) &&
             (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)((int)fVar15 + 0x28) == 1)) ||
              (*(int *)((int)fVar15 + 0x28) - 10U < 0x3de)))) &&
            (((fVar15 != in_ECX &&
              (local_21 = (*(uint *)((int)fVar15 + 0x168) & 0x20000000) != 0,
              local_21 == ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) != 0))) &&
             (*(int *)((int)fVar15 + 0xb64) == 8)))) &&
           (*(undefined4 **)((int)fVar15 + 0x3c4) == puVar4)) {
          fVar16 = (float)puVar4[0xcf] - *(float *)((int)fVar15 + 0x33c);
          fVar15 = (float)puVar4[0xd0] - *(float *)((int)fVar15 + 0x340);
          if (ABS(fVar16) <= ABS(fVar15)) {
            uVar6 = (uint)(0.0 <= fVar15) * 2 + 1;
          }
          else {
            uVar6 = 2;
            if (fVar16 < 0.0) {
              uVar6 = 0;
            }
          }
          if (ABS(local_54) <= ABS(local_50)) {
            uVar8 = (uint)(0.0 <= local_50) * 2 + 1;
          }
          else {
            local_58 = (int *)0x0;
            uVar8 = 2;
            if (local_54 < 0.0) {
              uVar8 = 0;
            }
          }
          if (uVar6 == uVar8) goto LAB_004e8f2e;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_60);
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 8;
    *(float *)((int)in_ECX + 0x334) = local_54;
    *(float *)((int)in_ECX + 0x338) = local_50;
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0x14;
    if (*(int *)((int)in_ECX + 0x3c4) != 0) {
      local_58 = (int *)((int)in_ECX + 0x3c4);
      FUN_004cf210(&local_58);
    }
    *(int *)((int)in_ECX + 0x3c4) = (int)puVar4;
    FUN_004cdcf0((int *)((int)in_ECX + 0x3c4));
    if (ABS(*(float *)((int)in_ECX + 0x338)) <= ABS(*(float *)((int)in_ECX + 0x334))) {
      FUN_0040a380("ChaseRight",0);
      bVar2 = *(float *)((int)in_ECX + 0x334) <= 0.0 && *(float *)((int)in_ECX + 0x334) != 0.0;
      uVar8 = (uint)bVar2;
      *(bool *)((int)in_ECX + 0x148) = bVar2;
    }
    else {
      pcVar5 = "ChaseUp";
      if (0.0 <= *(float *)((int)in_ECX + 0x338)) {
        pcVar5 = "ChaseDown";
      }
      uVar8 = FUN_0040a380(pcVar5,0);
      *(undefined1 *)((int)in_ECX + 0x148) = 0;
    }
LAB_004e8f2e:
    if (local_6c[0] != '\0') {
      ExceptionList = local_1c;
      return uVar8;
    }
    local_14 = 1;
    uVar3 = FUN_00a648b0(0,0);
    ExceptionList = local_1c;
    return uVar3;
  }
  if (uVar3 != 8) {
    ExceptionList = local_1c;
    return uVar3;
  }
  if (*(int *)((int)in_ECX + 0x7c) == 0) {
    fVar15 = *(float *)((int)in_ECX + 0x36c);
  }
  else {
    cVar1 = FUN_0040ae70("Shoot");
    fVar15 = *(float *)((int)in_ECX + 0x36c);
    if (cVar1 != '\0') {
      fVar15 = fVar15 * 0.9;
      *(float *)((int)in_ECX + 0x36c) = fVar15;
      if (fVar15 != 0.0) {
        *(float *)((int)in_ECX + 0x360) =
             (-*(float *)((int)in_ECX + 0x334) * *(float *)((int)in_ECX + 0x39c)) / fVar15 +
             *(float *)((int)in_ECX + 0x360);
        *(float *)((int)in_ECX + 0x364) =
             (-*(float *)((int)in_ECX + 0x338) * *(float *)((int)in_ECX + 0x39c)) / fVar15 +
             *(float *)((int)in_ECX + 0x364);
      }
      goto LAB_004e872b;
    }
  }
  *(float *)((int)in_ECX + 0x36c) = fVar15 * 0.7;
  if (((0 < *(int *)((int)in_ECX + 0xbc0)) || (cVar1 = FUN_0040b090(&DAT_00b1d6f4), cVar1 == '\0'))
     && (puVar4 != (undefined4 *)0x0)) {
    local_5c = ((float)puVar4[0xd8] * 10.0 + (float)puVar4[0xcf]) -
               *(float *)((int)in_ECX + 0x334) * 100.0;
    local_58 = (int *)(((float)puVar4[0xd9] * 10.0 + (float)puVar4[0xd0]) -
                      *(float *)((int)in_ECX + 0x338) * 100.0);
    FUN_00812f50(&local_54,&local_5c,0,0,0);
    local_30 = (local_50 - *(float *)((int)in_ECX + 0x340)) * 0.03;
    local_34 = (local_54 - *(float *)((int)in_ECX + 0x33c)) * 0.03;
    fVar13 = local_30 * local_30 + local_34 * local_34;
    FUN_00435a50();
    fVar15 = local_34;
    fVar16 = local_30;
    if (16.0 < fVar13) {
      fVar15 = local_34 * (16.0 / fVar13);
      fVar16 = local_30 * (16.0 / fVar13);
    }
    fVar13 = *(float *)((int)in_ECX + 0x36c);
    if (fVar13 != 0.0) {
      *(float *)((int)in_ECX + 0x364) =
           (*(float *)((int)in_ECX + 0x39c) * fVar16) / fVar13 + *(float *)((int)in_ECX + 0x364);
      *(float *)((int)in_ECX + 0x360) =
           (*(float *)((int)in_ECX + 0x39c) * fVar15) / fVar13 + *(float *)((int)in_ECX + 0x360);
    }
  }
LAB_004e872b:
  if (0 < *(int *)((int)in_ECX + 0xbc0)) {
    uVar3 = ((int)*(float *)((int)in_ECX + 0x3a0) - (int)*(float *)((int)in_ECX + 0x3a4)) +
            *(int *)((int)in_ECX + 0xbc0);
    *(uint *)((int)in_ECX + 0xbc0) = uVar3;
    if (0 < (int)uVar3) {
      ExceptionList = local_1c;
      return uVar3;
    }
    if (ABS(*(float *)((int)in_ECX + 0x338)) <= ABS(*(float *)((int)in_ECX + 0x334))) {
      FUN_0040a380("AttackRight",0);
      bVar2 = *(float *)((int)in_ECX + 0x334) <= 0.0 && *(float *)((int)in_ECX + 0x334) != 0.0;
    }
    else {
      pcVar5 = "AttackUp";
      if (0.0 <= *(float *)((int)in_ECX + 0x338)) {
        pcVar5 = "AttackDown";
      }
      FUN_0040a380(pcVar5,0);
      bVar2 = false;
    }
    *(bool *)((int)in_ECX + 0x148) = bVar2;
    uVar3 = FUN_006d6ba0(0xa7,0x3f4ccccd,2,0,0x3f933333);
    ExceptionList = local_1c;
    return uVar3;
  }
  if (*(int *)((int)in_ECX + 0x7c) != 0) {
    uVar3 = FUN_0040add0("Shoot");
    if ((char)uVar3 != '\0') {
      fVar15 = *(float *)((int)in_ECX + 0x338);
      local_5c = 0.0;
      local_58 = (int *)0xc20c0000;
      FUN_00499d60();
      local_4c = *(float *)((int)in_ECX + 0x334) * 18.0 + *(float *)((int)in_ECX + 0x33c);
      local_48 = *(float *)((int)in_ECX + 0x340) + 0.0;
      piVar12 = (int *)FUN_0096f310(1,&local_4c,fVar15 * 57.295776,0xe,&local_5c);
      piVar12[0x138] = 0x3f19999a;
      FUN_0097fc10();
      piVar12[0x134] = 0x43200000;
      if (-0.5 < *(float *)((int)in_ECX + 0x338) || *(float *)((int)in_ECX + 0x338) == -0.5) {
        iVar14 = 0x447a0000;
      }
      else {
        iVar14 = -0x3ee00000;
      }
      piVar12[0xd6] = iVar14;
      uVar3 = (**(code **)(*piVar12 + 0xc))();
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      ExceptionList = local_1c;
      return uVar3;
    }
  }
  *(undefined4 *)((int)in_ECX + 0xb64) = 4;
  uVar3 = FUN_006eef60();
  *(uint *)((int)in_ECX + 0xba4) = uVar3 % 0x32 + 0x1e;
  uVar3 = FUN_006eef60();
  uVar6 = uVar3 / 0x3c;
  *(uint *)((int)in_ECX + 0xbc0) = uVar3 % 0x3c + 0x1e;
  if (*(int *)((int)in_ECX + 0x3c4) != 0) {
    local_38 = (undefined4 *)((int)in_ECX + 0x3c4);
    uVar6 = FUN_004cf210(&local_38);
  }
  *(undefined4 *)((int)in_ECX + 0x3c4) = 0;
  ExceptionList = local_1c;
  return uVar6;
}

