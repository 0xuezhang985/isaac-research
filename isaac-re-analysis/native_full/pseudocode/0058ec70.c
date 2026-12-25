/* Static decompiler output; not original source. Address 0x0058ec70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0058ec70(void)

{
  void *pvVar1;
  undefined1 *puVar2;
  int *piVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  float *pfVar11;
  int iVar12;
  int *in_ECX;
  int extraout_ECX;
  int *piVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  uint local_13c;
  float local_138;
  int *local_134;
  float local_130;
  int *local_12c;
  int *local_128;
  char local_122;
  char local_121;
  char local_120;
  char local_11f;
  char local_11e;
  char local_11d;
  float local_11c;
  int *local_118;
  int local_114;
  float local_110;
  int *local_10c;
  undefined1 local_108 [4];
  int *local_104;
  float local_100;
  float local_fc;
  undefined1 local_f8 [8];
  float local_f0;
  undefined4 local_ec;
  undefined4 local_d0;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar1 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af561b;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_114 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  local_24 = uVar7;
  if (in_ECX[0x2dd] == 1) {
    iVar12 = in_ECX[0x3d0];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 0x33c) = in_ECX[0xcf];
      *(int *)(iVar12 + 0x340) = in_ECX[0xd0];
      iVar12 = in_ECX[0x3d0];
      *(int *)(iVar12 + 0x360) = in_ECX[0xd8];
      *(int *)(iVar12 + 0x364) = in_ECX[0xd9];
    }
    if (in_ECX[0x2d9] != 0x12) {
      ExceptionList = pvVar1;
      return;
    }
    puStack_20 = &stack0xfffffffc;
    FUN_005911b0();
    ExceptionList = local_1c;
    return;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  sVar6 = (short)local_114;
  local_10c = in_ECX;
  puVar2 = &stack0xfffffffc;
  switch(in_ECX[0x2d9]) {
  case 0:
    puStack_20 = &stack0xfffffffc;
    if (in_ECX[0x3d0] != 0) {
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*in_ECX + 0x44))();
    }
    local_fc = (float)FUN_00a0f4c0();
    local_14 = 0;
    if (local_fc == 0.0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_00753da0();
    }
    local_14 = 0xffffffff;
    in_ECX[0x3d0] = (int)piVar8;
    (**(code **)(*piVar8 + 4))(1,0,0,in_ECX[0xfb]);
    *(int *)(in_ECX[0x3d0] + 0x34) = in_ECX[10];
    *(int *)(in_ECX[0x3d0] + 0x38) = in_ECX[0xb];
    piVar8 = (int *)(in_ECX[0x3d0] + 0x3c8);
    if (*piVar8 != 0) {
      local_104 = piVar8;
      FUN_004cf210();
    }
    *piVar8 = (int)in_ECX;
    FUN_004cdcf0();
    iVar12 = in_ECX[0x3d0];
    *(int *)(iVar12 + 0x33c) = in_ECX[0xcf];
    *(int *)(iVar12 + 0x340) = in_ECX[0xd0];
    iVar12 = in_ECX[0x3d0];
    *(int *)(iVar12 + 0x360) = in_ECX[0xd8];
    *(int *)(iVar12 + 0x364) = in_ECX[0xd9];
    FUN_00930390(0x37,1,1);
    in_ECX[0x61] = 3;
    in_ECX[0x2d9] = 3;
    in_ECX[0x2e8] = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0x3f800000;
    in_ECX[0x3c6] = 1;
    local_30 = 0x3dcccccd;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_2c = 0x3dcccccd;
    local_28 = 0x3dcccccd;
    FUN_004071f0();
    local_13c = 0;
    uStack_148 = 0;
    iStack_144 = 0;
    uStack_140 = 0;
    local_10c = (int *)FUN_0060af70(0,0);
    if (in_ECX[0x2fb] != 0) {
      local_104 = in_ECX + 0x2fb;
      FUN_004cf210();
    }
    in_ECX[0x2fb] = (int)local_10c;
    if (local_10c != (int *)0x0) {
      FUN_004cdcf0();
    }
    in_ECX[0x2ee] = 0;
    *(undefined2 *)(in_ECX + 0x2ef) = 0;
    *(undefined2 *)(in_ECX + 0x2e9) = 0;
    puVar2 = puStack_20;
    break;
  case 3:
    if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    if (in_ECX[0xc] == 999) {
      FUN_0041af60(&uStack_148,3,0xffffffff,0xffffffff,0,0);
      uVar7 = 0;
      local_14 = 1;
      iVar12 = iStack_144;
      if (local_13c != 0) {
        do {
          iVar14 = *(int *)(iVar12 + uVar7 * 4);
          if (((iVar14 != 0) && (*(int *)(iVar14 + 0x28) == 3)) &&
             (iVar12 = iStack_144, (*(uint *)(iVar14 + 0x168) & 0x100) == 0)) {
            FUN_0064b920(in_ECX,in_ECX[0x3d0]);
            iVar12 = iStack_144;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_13c);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
      puVar2 = puStack_20;
    }
    else {
      cVar4 = FUN_0040a4d0();
      if (cVar4 != '\0') {
        FUN_007e6650();
        uVar7 = FUN_006eef60();
        if (((uVar7 % 0x14 == 0) &&
            (pfVar11 = (float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20),
            *pfVar11 <= (float)in_ECX[0xd0] + 100.0 && (float)in_ECX[0xd0] + 100.0 != *pfVar11)) &&
           (0.0 < (float)in_ECX[0x109])) {
          in_ECX[0x109] = (int)((float)in_ECX[0x109] * -1.0);
        }
      }
      sVar6 = *(short *)((int)in_ECX + 0xba2) + sVar6;
      *(short *)((int)in_ECX + 0xba2) = sVar6;
      if (sVar6 < 0x1f) {
        if ((((sVar6 - local_114) / 10 < (int)sVar6 / 10) && (iVar12 = FUN_0067f010(), iVar12 == 0))
           || (puVar2 = puStack_20, 0 < (short)in_ECX[0x2e9])) {
          iVar12 = FUN_006be840();
          local_134 = (int *)(*(float *)(iVar12 + 0x340) - (float)in_ECX[0xd0]);
          local_138 = *(float *)(iVar12 + 0x33c) - (float)in_ECX[0xcf];
          fVar16 = (float)local_134 * (float)local_134 + local_138 * local_138;
          FUN_00435a50();
          puVar2 = puStack_20;
          if (((fVar16 < 180.0) &&
              (iVar12 = FUN_00a10030(), puVar2 = puStack_20, 0.1 < *(float *)(iVar12 + 4))) &&
             (FUN_0058e490(&local_10c,&local_104,&local_fc), puVar2 = puStack_20,
             local_104 == (int *)0x0)) {
            *(undefined2 *)(in_ECX + 0x2e8) = 0;
            *(undefined2 *)(in_ECX + 0x2e9) = 0;
            in_ECX[0x2d9] = 0xb;
            pfVar11 = (float *)FUN_00a10030();
            fVar16 = *pfVar11;
            in_ECX[0xcd] = (int)fVar16;
            fVar17 = pfVar11[1];
            *(char *)(in_ECX + 0x2ee) = (char)in_ECX[0x2ee] + '\a';
            in_ECX[0xce] = (int)fVar17;
            pcVar10 = "SlashLeft";
            if (0.0 < fVar16) {
              pcVar10 = "SlashRight";
            }
            FUN_0040a380(pcVar10,0);
            puVar2 = puStack_20;
          }
        }
      }
      else {
        FUN_0058e680();
        puVar2 = puStack_20;
      }
    }
    break;
  case 4:
    puStack_20 = &stack0xfffffffc;
    FUN_006bec40(&local_100,0);
    local_12c = (int *)(local_100 + 0.0);
    local_128 = (int *)(local_fc - 10.0);
    pfVar11 = (float *)FUN_00812f50(local_108,&local_12c,0x40a00000,0x40a00000,0x40a00000);
    local_100 = *pfVar11;
    local_fc = pfVar11[1];
    FUN_007e33c0(&local_100,0x40200000,0,1);
    sVar6 = (short)in_ECX[0x2e8] + sVar6;
    *(short *)(in_ECX + 0x2e8) = sVar6;
    if (sVar6 < 0x1f) {
LAB_00590c80:
      if (0x5a < sVar6) goto LAB_00590c86;
    }
    else {
      fVar16 = (local_fc - (float)in_ECX[0xd0]) * (local_fc - (float)in_ECX[0xd0]) +
               (local_100 - (float)in_ECX[0xcf]) * (local_100 - (float)in_ECX[0xcf]);
      FUN_00435a50();
      if (20.0 <= fVar16) goto LAB_00590c80;
LAB_00590c86:
      in_ECX[0x2d9] = 7;
    }
    uVar7 = FUN_006eef60();
    puVar2 = puStack_20;
    if ((uVar7 & 1) == 0) {
      uVar9 = FUN_006eef60();
      piVar8 = (int *)FUN_00428b20(1000,0x1a,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9);
      iVar12 = DAT_00c37940;
      piVar8[0x39] = DAT_00c3793c;
      piVar8[0x3a] = iVar12;
      piVar8[0x117] = 300;
      piVar8[0x118] = 300;
      (**(code **)(*piVar8 + 0xc))();
      puVar2 = puStack_20;
    }
    break;
  case 5:
    puStack_20 = &stack0xfffffffc;
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      FUN_006b6470(0x32a,2,0,0x3f800000);
    }
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      iVar12 = FUN_006be840();
      fVar16 = (float)in_ECX[0xd0] - *(float *)(iVar12 + 0x340);
      fVar17 = (float)in_ECX[0xcf] - *(float *)(iVar12 + 0x33c);
      fVar16 = fVar16 * fVar16 + fVar17 * fVar17;
      FUN_00435a50();
      local_128 = (int *)((fVar16 * 0.1 * *(float *)(iVar12 + 0x364) + *(float *)(iVar12 + 0x340)) -
                         (float)in_ECX[0xd0]);
      local_12c = (int *)((fVar16 * 0.1 * *(float *)(iVar12 + 0x360) + *(float *)(iVar12 + 0x33c)) -
                         (float)in_ECX[0xcf]);
      FUN_00a10030();
      piVar8 = local_10c;
      local_10c[0xcd] = (int)local_100;
      local_10c[0xce] = (int)local_fc;
      *(undefined2 *)(local_10c + 0x2e8) = 0;
      uVar9 = FUN_006eef60();
      local_12c = (int *)(local_100 * 10.0);
      local_128 = (int *)(local_fc * 10.0);
      piVar8 = (int *)FUN_00428b20(0x388,10,in_ECX + 0xcf,&local_12c,piVar8,0,uVar9);
      in_ECX = local_10c;
      *(undefined1 *)((int)piVar8 + 0x171) = 0;
      piVar8[0x62] = 0;
      piVar8[0x61] = 3;
      FUN_006a92a0();
      (**(code **)(*piVar8 + 0xc))();
      FUN_006a92e0();
    }
    cVar4 = FUN_0040b090();
    sVar6 = (short)in_ECX[0x2e8];
    if ((cVar4 == '\0') || (3 < sVar6)) {
      fVar16 = 1.1 - (float)(sVar6 + -4) * 0.01;
      if (fVar16 <= 1.0) {
        fVar16 = 1.0;
      }
      in_ECX[0xdb] = (int)(fVar16 * (float)in_ECX[0xdb]);
    }
    else {
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 6.0 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 6.0 + (float)in_ECX[0xd9]);
      sVar6 = (short)in_ECX[0x2e8];
    }
    *(short *)(in_ECX + 0x2e8) = sVar6 + (short)local_114;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      *(undefined2 *)((int)in_ECX + 0xba2) = 0;
      *(undefined1 *)(in_ECX + 0x2ef) = 0xf;
    }
    iVar12 = in_ECX[0x3d0];
    fVar17 = (float)in_ECX[0xe7] * 0.3 + *(float *)(iVar12 + 0x338);
    *(undefined4 *)(iVar12 + 0x334) = *(undefined4 *)(iVar12 + 0x334);
    fVar16 = 5.0;
    if (fVar17 <= 5.0) {
      fVar16 = fVar17;
    }
    *(float *)(iVar12 + 0x338) = fVar16;
    puVar2 = puStack_20;
    break;
  case 6:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("Teleport",0);
    FUN_0040b030();
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 5;
      in_ECX[0x57] = 0;
    }
    cVar4 = FUN_0040b090();
    if ((cVar4 != '\0') && (uVar7 = FUN_006eef60(), uVar7 % 3 == 0)) {
      uVar9 = FUN_006eef60();
      piVar8 = (int *)FUN_00428b20(1000,0x1a,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9);
      iVar12 = DAT_00c37940;
      piVar8[0x39] = DAT_00c3793c;
      piVar8[0x3a] = iVar12;
      (**(code **)(*piVar8 + 0xc))();
    }
    puVar2 = puStack_20;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      *(undefined2 *)(in_ECX + 0x2e8) = 0;
      in_ECX[0x2d9] = 4;
    }
    break;
  case 7:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("TeleportEnd",0);
    FUN_0040b030();
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      in_ECX[0x62] = 4;
      in_ECX[0x61] = 3;
      in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
    }
    puVar2 = puStack_20;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      *(undefined4 *)((int)in_ECX + 0xba2) = 0x1e0000;
      *(undefined1 *)((int)in_ECX + 0xbbd) = 9;
    }
    break;
  case 8:
    uVar5 = *(ushort *)(in_ECX + 0x2e8);
    if ((short)uVar5 < 0) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("Attack1Start",0);
      cVar4 = FUN_0040b030();
      puVar2 = puStack_20;
      if (cVar4 != '\0') {
        local_10c = (int *)0x2d7;
        *(undefined2 *)(in_ECX + 0x2e8) = 0;
        FUN_00956780();
        FUN_0092dc30(local_10c,0x3f800000,2,0,0x3f800000,0);
        local_10c = (int *)0x32c;
        FUN_00956780();
        FUN_0092dc30(local_10c,0x3f800000,2,0,0x3f800000,0);
        puVar2 = puStack_20;
      }
    }
    else {
      if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
        puStack_20 = &stack0xfffffffc;
        FUN_0040a380("Attack1Loop",0);
        uVar5 = *(ushort *)(in_ECX + 0x2e8);
      }
      local_104 = (int *)(uint)uVar5;
      iVar12 = (int)(short)uVar5;
      if ((int)(iVar12 + (iVar12 >> 0x1f & 7U)) >> 3 <
          (int)((local_114 + iVar12 >> 0x1f & 7U) + local_114 + iVar12) >> 3) {
        uVar9 = FUN_006eef60();
        local_10c = (int *)FUN_00428b20(1000,0xa4,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9);
        piVar8 = local_10c + 0xef;
        if (local_10c[0xef] != 0) {
          local_104 = piVar8;
          FUN_004cf210();
        }
        *piVar8 = (int)in_ECX;
        FUN_004cdcf0();
        local_10c[0xd3] = 0;
        local_10c[0xd4] = -0x3dcc0000;
        uVar5 = *(ushort *)(in_ECX + 0x2e8);
      }
      iVar12 = (int)(short)uVar5;
      local_104 = (int *)(uint)uVar5;
      if ((int)(iVar12 + (iVar12 >> 0x1f & 0xfU)) >> 4 <
          (int)((local_114 + iVar12 >> 0x1f & 0xfU) + local_114 + iVar12) >> 4) {
        iVar12 = FUN_006be840();
        local_100 = *(float *)(iVar12 + 0x33c);
        local_fc = *(float *)(iVar12 + 0x340);
        FUN_00812f50(local_108,&local_100,0x42700000,0x42700000,0x42700000);
        fVar16 = (float)local_104 - (float)in_ECX[0xd0];
        FUN_00499d60();
        local_104 = (int *)(fVar16 * 57.295776);
        local_10c = (int *)((float)local_104 + 180.0);
        iVar12 = FUN_006eef60();
        local_118 = (int *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                             2.3283064e-10 - 0.5) * 30.0 + (float)local_104);
        iVar12 = FUN_006eef60();
        local_104 = (int *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                             2.3283064e-10 - 0.5) * 30.0 + (float)local_10c);
        if (0 < (short)in_ECX[0x2e8]) {
          piVar8 = (int *)in_ECX[0x2ec];
          FUN_00682a50();
          local_118 = piVar8;
        }
        in_ECX[0x2ec] = (int)local_118;
        FUN_0043ef30();
        local_f0 = local_f0 - 0.1;
        local_ec = 0xbe0f5c29;
        local_a0 = 0x200000;
        local_9c = 0;
        local_10c = (int *)0x0;
        uVar7 = (int)(short)in_ECX[0x2e8] & 0x8000001f;
        bVar15 = uVar7 == 0;
        if ((int)uVar7 < 0) {
          bVar15 = (uVar7 - 1 | 0xffffffe0) == 0xffffffff;
        }
        if (bVar15) {
          local_10c = (int *)0x40f00000;
        }
        local_11c = 0.0;
        do {
          fVar16 = (float)local_118 - local_11c;
          if (360.0 < ABS(fVar16)) {
            FUN_00499d20();
          }
          if (fVar16 <= 180.0) {
            if (fVar16 < -180.0) {
              fVar16 = fVar16 + 360.0;
            }
          }
          else {
            fVar16 = fVar16 - 360.0;
          }
          if (7.5 <= ABS(fVar16)) {
            fVar16 = (float)local_104 - local_11c;
            if (360.0 < ABS(fVar16)) {
              FUN_00499d20();
            }
            if (fVar16 <= 180.0) {
              if (fVar16 < -180.0) {
                fVar16 = fVar16 + 360.0;
              }
            }
            else {
              fVar16 = fVar16 - 360.0;
            }
            if (7.5 <= ABS(fVar16)) {
              piVar8 = (int *)((local_11c + (float)local_10c) * 0.017453292);
              local_134 = piVar8;
              FUN_0041d540();
              local_12c = (int *)((float)piVar8 * 5.0);
              piVar8 = local_134;
              FUN_0041d520();
              local_128 = (int *)((float)piVar8 * 5.0);
              FUN_006cb2e0(in_ECX + 0xcf,&local_12c,0,local_f8);
            }
          }
          local_11c = local_11c + 15.0;
        } while (local_11c < 360.0);
        uVar5 = *(ushort *)(in_ECX + 0x2e8);
      }
      if ((int)(short)uVar5 / 0x18 < ((short)uVar5 + local_114) / 0x18) {
        local_100 = (float)in_ECX[0xcf] + 0.0;
        local_fc = (float)in_ECX[0xd0] - 45.0;
        FUN_00703770(&local_100,0x3c75c28f,0x3c75c28f,0x14);
      }
      local_118 = (int *)0x0;
      local_fc = *(float *)(DAT_00c71678 + 0x18300);
      if (*(int *)((int)local_fc + 0x1264) != 0) {
        do {
          local_104 = *(int **)(*(int *)((int)local_fc + 0x125c) + (int)local_118 * 4);
          if (local_104 != in_ECX) {
            if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (local_104[10] != 1)) {
              iVar12 = local_104[10];
              if (((0x3dd < iVar12 - 10U) || (iVar12 == 0x21)) &&
                 ((((iVar12 != 1 && (iVar12 != 2)) && (iVar12 != 4)) && (iVar12 != 5))))
              goto LAB_0058f9a7;
            }
            else {
              iVar12 = 1;
            }
            local_134 = (int *)((float)local_104[0xd0] - (float)in_ECX[0xd0]);
            local_10c = (int *)((float)local_104[0xcf] - (float)in_ECX[0xcf]);
            fVar16 = (float)local_134 * (float)local_134 + (float)local_10c * (float)local_10c;
            local_11c = 2.0 / (fVar16 * 0.0001 + 1.0);
            FUN_00435a50();
            piVar13 = local_10c;
            piVar8 = local_134;
            if (0.0 < fVar16) {
              piVar13 = (int *)((float)local_10c * (1.0 / fVar16));
              piVar8 = (int *)((float)local_134 * (1.0 / fVar16));
            }
            if (iVar12 == 1) {
              fVar16 = local_11c * 0.7;
            }
            else {
              fVar16 = local_11c;
              if (iVar12 == 2) {
                fVar16 = local_11c * 0.4;
              }
            }
            fVar17 = (float)local_104[0xdb];
            if (fVar17 != 0.0) {
              local_104[0xd9] =
                   (int)(((float)local_104[0xe7] * fVar16 * (float)piVar8) / fVar17 +
                        (float)local_104[0xd9]);
              local_104[0xd8] =
                   (int)(((float)local_104[0xe7] * fVar16 * (float)piVar13) / fVar17 +
                        (float)local_104[0xd8]);
            }
          }
LAB_0058f9a7:
          local_118 = (int *)((int)local_118 + 1);
        } while (local_118 < *(int **)((int)local_fc + 0x1264));
      }
      sVar6 = (short)in_ECX[0x2e8] + (short)local_114;
      *(short *)(in_ECX + 0x2e8) = sVar6;
      puVar2 = puStack_20;
      if (0x96 < sVar6) {
        FUN_0040a380("Attack1End",0);
        in_ECX[0x2d9] = 3;
        *(undefined2 *)((int)in_ECX + 0xba2) = 0;
        *(undefined1 *)((int)in_ECX + 0xbb9) = 0x1e;
        puVar2 = puStack_20;
      }
    }
    break;
  case 9:
    uVar5 = *(ushort *)(in_ECX + 0x2e8);
    if ((short)uVar5 < 0) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("Attack2Start",0);
      cVar4 = FUN_0040b030();
      puVar2 = puStack_20;
      if ((cVar4 != '\0') && (*(undefined2 *)(in_ECX + 0x2e8) = 0, in_ECX[0x2fb] != 0)) {
        uVar18 = FUN_00435a80();
        (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xffffffff,0xff,0,1);
        uVar18 = FUN_00435a80();
        (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xf,0xff,1,1);
        puVar2 = puStack_20;
      }
    }
    else {
      if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
        puStack_20 = &stack0xfffffffc;
        FUN_0040a380("Attack2Loop",0);
        uVar5 = *(ushort *)(in_ECX + 0x2e8);
      }
      local_fc = (float)(uint)uVar5;
      iVar12 = (int)(short)uVar5;
      if ((int)(iVar12 + (iVar12 >> 0x1f & 7U)) >> 3 <
          (int)((local_114 + iVar12 >> 0x1f & 7U) + local_114 + iVar12) >> 3) {
        FUN_0043ef30();
        local_f0 = local_f0 - 0.1;
        local_ec = 0xbdcac083;
        FUN_00435a80();
        FUN_004071f0();
        local_a0 = 0x20;
        local_9c = 0;
        iVar12 = FUN_006eef60();
        local_10c = (int *)0x0;
        local_104 = (int *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                            2.3283064e-10 * 60.0);
        do {
          fVar16 = ((float)local_10c + (float)local_104) * 0.017453292;
          local_fc = fVar16;
          FUN_0041d540();
          local_12c = (int *)(fVar16 * 10.0);
          fVar16 = local_fc;
          FUN_0041d520();
          local_128 = (int *)(fVar16 * 10.0);
          FUN_006cb2e0(in_ECX + 0xcf,&local_12c,0,local_f8);
          local_10c = (int *)((float)local_10c + 60.0);
        } while ((float)local_10c < 360.0);
        uVar5 = *(ushort *)(in_ECX + 0x2e8);
      }
      sVar6 = uVar5 + (short)local_114;
      *(short *)(in_ECX + 0x2e8) = sVar6;
      puVar2 = puStack_20;
      if (0x5a < sVar6) {
        FUN_0040a380("Attack2End",0);
        in_ECX[0x2d9] = 3;
        *(undefined2 *)((int)in_ECX + 0xba2) = 0;
        if (in_ECX[0x2fb] != 0) {
          uVar18 = FUN_00435a80();
          (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xffffffff,0xff,0,1);
          uVar18 = FUN_00435a80();
          (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xf,0xff,1,1);
        }
        *(undefined1 *)((int)in_ECX + 0xbba) = 0x1e;
        puVar2 = puStack_20;
      }
    }
    break;
  case 10:
    sVar6 = (short)in_ECX[0x2e8];
    if (sVar6 < 0) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("Attack2BStart",0);
      cVar4 = FUN_0040b030();
      puVar2 = puStack_20;
      if (cVar4 != '\0') {
        local_10c = (int *)0x2d8;
        FUN_00956780();
        FUN_0092dc30(local_10c,0x3f800000,2,0,0x3f800000,0);
        *(undefined2 *)(in_ECX + 0x2e8) = 0;
        uVar18 = FUN_00435a80();
        (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xffffffff,0xff,0,1);
        uVar18 = FUN_00435a80();
        (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xf,0xff,1,1);
        puVar2 = puStack_20;
      }
    }
    else {
      if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
        puStack_20 = &stack0xfffffffc;
        FUN_0040a380("Attack2BLoop",0);
        sVar6 = (short)in_ECX[0x2e8];
      }
      if ((sVar6 < 3) && (2 < sVar6 + local_114)) {
        local_11c = 0.0;
        local_130 = 0.0;
        local_118 = (int *)0x0;
        local_12c = (int *)0x0;
        local_134 = (int *)0x0;
        local_128 = (int *)0x0;
        local_14 = 2;
        local_104 = (int *)0x32d;
        FUN_00956780(uVar7);
        FUN_0092dc30(local_104,0x3f800000,2,0,0x3f800000,0);
        FUN_0041af60(&uStack_148,3,0xffffffff,0xffffffff,0,0);
        uVar7 = 0;
        local_14 = CONCAT31(local_14._1_3_,3);
        if (local_13c == 0) {
          fVar16 = 0.0;
        }
        else {
          piVar8 = (int *)0x0;
          iVar12 = iStack_144;
          do {
            fVar16 = *(float *)(iVar12 + uVar7 * 4);
            if ((((fVar16 != 0.0) && (*(int *)((int)fVar16 + 0x28) == 3)) &&
                (local_fc = fVar16, cVar4 = FUN_0060dae0(), iVar12 = iStack_144, cVar4 != '\0')) &&
               ((*(uint *)(extraout_ECX + 0x168) & 0x100) == 0)) {
              if (piVar8 == local_134) {
                FUN_00428590(piVar8,&local_fc);
                local_134 = local_128;
                iVar12 = iStack_144;
                piVar8 = local_12c;
              }
              else {
                *piVar8 = extraout_ECX;
                local_12c = piVar8 + 1;
                piVar8 = local_12c;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_13c);
          local_11c = local_130;
          fVar16 = local_130;
          in_ECX = local_10c;
          local_118 = piVar8;
        }
        piVar8 = (int *)((int)local_118 - (int)fVar16 >> 2);
        piVar3 = piVar8;
        piVar13 = local_118;
        for (local_10c = (int *)0x0;
            (local_118 = piVar3, piVar8 = (int *)((int)piVar8 + -1), -1 < (int)piVar8 &&
            (piVar13 = local_118, local_10c < (int *)0x3)); local_10c = (int *)((int)local_10c + 1))
        {
          piVar13 = (int *)0x0;
          if (local_118 != (int *)0x0) {
            uVar7 = FUN_006eef60();
            piVar13 = (int *)(uVar7 % (uint)local_118);
            fVar16 = local_11c;
          }
          if (piVar8 != piVar13) {
            uVar9 = *(undefined4 *)((int)fVar16 + (int)piVar8 * 4);
            *(undefined4 *)((int)fVar16 + (int)piVar8 * 4) =
                 *(undefined4 *)((int)fVar16 + (int)piVar13 * 4);
            *(undefined4 *)((int)fVar16 + (int)piVar13 * 4) = uVar9;
          }
          local_104 = piVar13;
          FUN_0058e260();
          piVar13 = (int *)((int)local_118 + -1);
          piVar3 = piVar13;
          fVar16 = local_11c;
        }
        local_118 = piVar13;
        if ((char)uStack_148 == '\0') {
          local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
          local_14 = CONCAT31(local_14._1_3_,4);
          FUN_00a648b0(0,0);
        }
        local_14 = 0xffffffff;
        if (local_11c != 0.0) {
          uVar7 = (int)local_134 - (int)local_11c & 0xfffffffc;
          fVar16 = local_11c;
          if (0xfff < uVar7) {
            fVar16 = *(float *)((int)local_11c + -4);
            uVar7 = uVar7 + 0x23;
            if (0x1f < ((int)local_11c - (int)fVar16) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(fVar16,uVar7);
        }
      }
      sVar6 = (short)in_ECX[0x2e8] + (short)local_114;
      *(short *)(in_ECX + 0x2e8) = sVar6;
      puVar2 = puStack_20;
      if (0x5a < sVar6) {
        FUN_0040a380("Attack2BEnd",0);
        in_ECX[0x2d9] = 3;
        *(undefined2 *)((int)in_ECX + 0xba2) = 0;
        if (in_ECX[0x2fb] != 0) {
          uVar18 = FUN_00435a80();
          (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xffffffff,0xff,0,1);
          uVar18 = FUN_00435a80();
          (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xf,0xff,1,1);
        }
        *(undefined1 *)((int)in_ECX + 0xbbb) = 0x1e;
        puVar2 = puStack_20;
      }
    }
    break;
  case 0xb:
    puStack_20 = &stack0xfffffffc;
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      local_104 = (int *)0x32a;
      FUN_00956780();
      FUN_0092dc30(local_104,0x3f800000,2,0,0x3f800000,0);
    }
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      *(undefined2 *)(in_ECX + 0x2e8) = 0;
      FUN_0043ef30();
      local_12c = (int *)((float)in_ECX[0xcd] * 15.0);
      local_100 = (float)in_ECX[0xcd] * 10.0 + (float)in_ECX[0xcf];
      local_128 = (int *)((float)in_ECX[0xce] * 15.0);
      local_fc = (float)in_ECX[0xce] * 10.0 + (float)in_ECX[0xd0];
      local_d0 = 0x3f333333;
      FUN_006cb2e0(&local_100,&local_12c,5,local_f8);
    }
    cVar4 = FUN_0040b090();
    sVar6 = (short)in_ECX[0x2e8];
    if (cVar4 == '\0') {
      if ((sVar6 < 5) && (4 < sVar6 + local_114)) {
        iVar12 = FUN_006be840();
        local_100 = *(float *)(iVar12 + 0x33c) - (float)in_ECX[0xcf];
        local_fc = *(float *)(iVar12 + 0x340) - (float)in_ECX[0xd0];
        if ((0.0 <= local_100) || ((float)in_ECX[0xcd] <= 0.0)) {
          if ((0.0 < local_100) && ((float)in_ECX[0xcd] <= 0.0 && (float)in_ECX[0xcd] != 0.0)) {
            local_100 = -0.01;
          }
        }
        else {
          local_100 = 0.01;
        }
        FUN_00a0ffc0();
        if (local_fc < 0.1) {
          local_fc = 0.1;
          FUN_00a0ffc0();
        }
        in_ECX[0xcd] = (int)local_100;
        in_ECX[0xce] = (int)local_fc;
      }
    }
    else if (sVar6 < 4) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    }
    else {
      fVar16 = 1.1 - (float)(sVar6 + -4) * 0.01;
      if (fVar16 <= 1.0) {
        fVar16 = 1.0;
      }
      in_ECX[0xdb] = (int)(fVar16 * (float)in_ECX[0xdb]);
    }
    *(short *)(in_ECX + 0x2e8) = (short)in_ECX[0x2e8] + (short)local_114;
    puVar2 = puStack_20;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      *(undefined2 *)((int)in_ECX + 0xba2) = 0;
    }
    break;
  case 0xc:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("Recall",0);
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      local_104 = (int *)0x32b;
      FUN_00956780();
      FUN_0092dc30(local_104,0x3f800000,2,0,0x3f800000,0);
      fVar16 = (float)FUN_00417870();
      local_fc = fVar16;
      iVar12 = FUN_0058e590();
      local_104 = (int *)(3 - iVar12);
      if (0 < (int)local_104) {
        do {
          local_12c = (int *)in_ECX[0xcf];
          local_128 = (int *)in_ECX[0xd0];
          uVar9 = FUN_006eef60();
          piVar8 = (int *)FUN_00428b20(3,0xdc,&local_12c,&DAT_00c7b640,fVar16,0,uVar9);
          piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
          piVar8[0x5b] = piVar8[0x5b];
          (**(code **)(*piVar8 + 0xc))();
          FUN_0064b920(in_ECX,in_ECX[0x3d0]);
          uVar9 = FUN_006eef60();
          local_110 = (float)piVar8[0xcf];
          local_10c = (int *)piVar8[0xd0];
          piVar8 = (int *)FUN_00428b20(1000,0xf,&local_110,&DAT_00c7b640,0,0,uVar9);
          local_30 = 0;
          local_50 = 0x3e4ccccd;
          uStack_4c = 0x3e4ccccd;
          uStack_48 = 0x3e4ccccd;
          uStack_44 = 0x3f800000;
          local_40 = 0x3f800000;
          uStack_3c = 0x3f800000;
          uStack_38 = 0x3f800000;
          uStack_34 = 0x3f800000;
          local_2c = 0;
          local_28 = 0;
          (**(code **)(*piVar8 + 0x3c))(&local_50,0xffffffff,0xff);
          (**(code **)(*piVar8 + 0xc))();
          local_104 = (int *)((int)local_104 + -1);
          fVar16 = local_fc;
        } while (local_104 != (int *)0x0);
      }
      iVar12 = in_ECX[0x3d0];
      *(uint *)(iVar12 + 0x168) = *(uint *)(iVar12 + 0x168) | 0x400000;
      *(undefined4 *)(iVar12 + 0x16c) = *(undefined4 *)(iVar12 + 0x16c);
      iVar12 = in_ECX[0x3d0];
      *(undefined4 *)(iVar12 + 0x334) = 0;
      *(undefined4 *)(iVar12 + 0x338) = 0x40a00000;
    }
    if ((in_ECX[0x1f] == 0) || (puVar2 = puStack_20, (char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("HoverStart",0);
      in_ECX[0x2d9] = 0xd;
      puVar2 = puStack_20;
    }
    break;
  case 0xd:
    if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("HoverLoop",0);
    }
    uVar18 = 0x100000000;
    uVar20 = 0x3e99999a;
    uVar9 = FUN_006bec40(&local_12c,0);
    FUN_007e33c0(uVar9,uVar20,uVar18);
    if (((int)(short)in_ECX[0x2e8] / 0x1e < (local_114 + (short)in_ECX[0x2e8]) / 0x1e) &&
       (iVar12 = FUN_0058e590(), iVar12 == 0)) {
      FUN_0040a380("HoverEnd",0);
      in_ECX[0x2d9] = 3;
      *(undefined2 *)((int)in_ECX + 0xba2) = 0;
      *(undefined1 *)(in_ECX + 0x2ef) = 0xf;
      puVar2 = puStack_20;
    }
    else {
      sVar6 = (short)in_ECX[0x2e8] + (short)local_114;
      *(short *)(in_ECX + 0x2e8) = sVar6;
      local_fc = (float)in_ECX[5];
      if (0.0 < local_fc) {
        dVar19 = ceil((double)local_fc);
        local_fc = (float)dVar19;
        sVar6 = (short)(int)dVar19 + sVar6;
        *(short *)(in_ECX + 0x2e8) = sVar6;
      }
      puVar2 = puStack_20;
      if (300 < sVar6) {
        iVar12 = FUN_006be840();
        pcVar10 = "SlashRight";
        if (*(float *)(iVar12 + 0x33c) - (float)in_ECX[0xcf] <= 0.0) {
          pcVar10 = "SlashLeft";
        }
        FUN_0040a380(pcVar10,0);
        in_ECX[0x2d9] = 5;
        puVar2 = puStack_20;
      }
    }
    break;
  case 0x10:
    FUN_0040a380("Revive",0);
    cVar4 = FUN_0040b030();
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x80,0x3f800000,0x14,0,0x3f800000);
      fVar16 = (float)in_ECX[0xe1];
      in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
      if (*(short *)((int)in_ECX + 0xba6) == 0x51) {
        fVar16 = fVar16 * 0.2;
      }
      in_ECX[0xe0] = (int)fVar16;
      in_ECX[0x62] = 4;
    }
    puVar2 = puStack_20;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xffffffee;
      *(undefined2 *)((int)in_ECX + 0xba2) = 0;
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0x5b] = in_ECX[0x5b];
      iVar12 = in_ECX[0x3d0];
      *(undefined1 *)(iVar12 + 0x1398) = 0;
      *(undefined1 *)(iVar12 + 0x139a) = 0;
    }
  }
  puStack_20 = puVar2;
  iVar14 = 0;
  iVar12 = FUN_006ac760();
  if (0 < iVar12) {
    local_11d = (char)in_ECX[0x2ee];
    local_11e = *(char *)((int)in_ECX + 0xbb9);
    local_11f = *(char *)((int)in_ECX + 0xbba);
    local_120 = *(char *)((int)in_ECX + 0xbbb);
    local_121 = (char)in_ECX[0x2ef];
    local_122 = *(char *)((int)in_ECX + 0xbbd);
    do {
      if (local_11d != '\0') {
        local_11d = local_11d + -1;
        *(char *)(in_ECX + 0x2ee) = local_11d;
      }
      if (local_11e != '\0') {
        local_11e = local_11e + -1;
        *(char *)((int)in_ECX + 0xbb9) = local_11e;
      }
      if (local_11f != '\0') {
        local_11f = local_11f + -1;
        *(char *)((int)in_ECX + 0xbba) = local_11f;
      }
      if (local_120 != '\0') {
        local_120 = local_120 + -1;
        *(char *)((int)in_ECX + 0xbbb) = local_120;
      }
      if (local_121 != '\0') {
        local_121 = local_121 + -1;
        *(char *)(in_ECX + 0x2ef) = local_121;
      }
      if (local_122 != '\0') {
        local_122 = local_122 + -1;
        *(char *)((int)in_ECX + 0xbbd) = local_122;
      }
      iVar14 = iVar14 + 1;
      iVar12 = FUN_006ac760();
    } while (iVar14 < iVar12);
  }
  if (0 < (short)in_ECX[0x2e9]) {
    *(short *)(in_ECX + 0x2e9) = (short)in_ECX[0x2e9] - (short)local_114;
  }
  iVar12 = in_ECX[0x3d0];
  fVar16 = *(float *)(iVar12 + 0x338);
  fVar17 = (float)in_ECX[0xe7];
  *(float *)(iVar12 + 0x338) = fVar16;
  *(float *)(iVar12 + 0x334) = fVar16 * fVar17 + *(float *)(iVar12 + 0x334);
  if (in_ECX[0xf0] == 0) {
    iVar12 = FUN_006be840();
    local_10c = (int *)(*(float *)(iVar12 + 0x340) - (float)in_ECX[0xd0]);
    local_110 = *(float *)(iVar12 + 0x33c) - (float)in_ECX[0xcf];
    fVar16 = (float)local_10c * (float)local_10c + local_110 * local_110;
    local_104 = local_10c;
    local_fc = local_110;
    FUN_00435a50();
    if (0.0 < fVar16) {
      local_10c = (int *)((1.0 / fVar16) * (float)local_104);
      local_110 = (1.0 / fVar16) * local_fc;
    }
    FUN_00770640();
    iVar12 = in_ECX[0x3d0];
    fVar17 = *(float *)(iVar12 + 0x338) - (float)in_ECX[0xe7] * 0.08;
    *(undefined4 *)(iVar12 + 0x334) = *(undefined4 *)(iVar12 + 0x334);
    fVar16 = 1.0;
    if (1.0 <= fVar17) {
      fVar16 = fVar17;
    }
    *(float *)(iVar12 + 0x338) = fVar16;
  }
  else {
    FUN_00770640();
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    uVar7 = 0;
    local_fc = *(float *)(DAT_00c71678 + 0x18300);
    if (*(int *)((int)local_fc + 0x1264) != 0) {
      do {
        iVar12 = *(int *)(*(int *)((int)local_fc + 0x125c) + uVar7 * 4);
        if (((*(int *)(iVar12 + 0x28) == 3) && (*(int *)(iVar12 + 0x410) == in_ECX[0x3d0])) &&
           ((*(int *)(iVar12 + 0x2c) != 0x29 && (*(int *)(iVar12 + 0x2c) != 0x28)))) {
          FUN_0064bab0();
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)((int)local_fc + 0x1264));
    }
    iVar12 = in_ECX[0x3d0];
    *(uint *)(iVar12 + 0x168) = *(uint *)(iVar12 + 0x168) & 0xffbfffff;
    *(undefined4 *)(iVar12 + 0x16c) = *(undefined4 *)(iVar12 + 0x16c);
  }
  (**(code **)(*(int *)in_ECX[0x3d0] + 0xc))();
  ExceptionList = local_1c;
  return;
}

