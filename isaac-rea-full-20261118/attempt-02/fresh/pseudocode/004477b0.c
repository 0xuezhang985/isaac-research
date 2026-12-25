/* Static decompiler output; not original source. Address 0x004477b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004477b0(void)

{
  uint *puVar1;
  byte bVar2;
  code cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  byte *pbVar12;
  code *pcVar13;
  byte *pbVar14;
  float *pfVar15;
  uint uVar16;
  float in_ECX;
  byte *pbVar17;
  code *pcVar18;
  char *pcVar19;
  bool bVar20;
  code *pcVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auStack_210 [4];
  code *local_20c;
  code *local_208;
  float local_204;
  char local_1fd;
  uint local_1fc;
  code *local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float fStack_1e8;
  code *local_1e4;
  float local_1e0;
  float local_1dc;
  int local_1d8;
  code *local_1d4;
  float fStack_1d0;
  float local_1cc;
  float local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 local_16c;
  undefined4 local_164;
  undefined1 auStack_160 [20];
  float fStack_14c;
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d4;
  undefined1 auStack_b8 [20];
  undefined4 uStack_a4;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_210;
  local_1c4 = (int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0);
  iVar8 = *(int *)(DAT_00c71678 + 0x18300);
  iVar9 = *(int *)((int)in_ECX + 0xb64);
  local_1d8 = iVar8;
  if (*(int *)((int)in_ECX + 0xb74) == 1) {
    if (iVar9 != 0x12) {
      return;
    }
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f4ccccd;
    *(float *)((int)in_ECX + 0x364) =
         *(float *)((int)in_ECX + 0x39c) * 0.4 + *(float *)((int)in_ECX + 0x364);
    *(float *)((int)in_ECX + 0x360) =
         *(float *)((int)in_ECX + 0x39c) * 0.0 + *(float *)((int)in_ECX + 0x360);
    if (*(int *)((int)in_ECX + 0x7c) == 0) {
      return;
    }
    cVar6 = FUN_0040add0("Explosion");
    if (cVar6 == '\0') {
      return;
    }
    local_1dc = 0.0;
    if (*(int *)(iVar8 + 0x1264) != 0) {
      do {
        piVar11 = *(int **)(*(int *)(iVar8 + 0x125c) + (int)local_1dc * 4);
        iVar9 = piVar11[10];
        if (iVar9 == 9) {
          *(undefined1 *)((int)piVar11 + 0x173) = 1;
        }
        else if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar9 == 1)) || (iVar9 - 10U < 0x3de))
                && ((*(char *)((int)piVar11 + 0x173) == '\0' && (piVar11[0xd] == 0x3b7)))) {
          local_1b0 = *(undefined4 *)((int)in_ECX + 0x33c);
          local_1ac = *(undefined4 *)((int)in_ECX + 0x340);
          local_208 = *(code **)(*piVar11 + 0x24);
          local_1c0 = *(undefined4 *)((int)in_ECX + 0x28);
          local_1bc = *(undefined4 *)((int)in_ECX + 0x2c);
          local_1b8 = *(undefined4 *)((int)in_ECX + 0x34);
          local_1b4 = *(undefined4 *)((int)in_ECX + 0x38);
          local_1a8 = *(undefined4 *)((int)in_ECX + 0x360);
          local_1a4 = *(undefined4 *)((int)in_ECX + 0x364);
          local_1f0 = (float)(uint)((*(uint *)((int)in_ECX + 0x168) & 0x100) != 0);
          local_1ec = 2.8026e-45;
          if ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) {
            local_1ec = 0.0;
          }
          if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          local_1a0 = CONCAT44(in_ECX,uVar7 | (uint)local_1ec | (uint)local_1f0);
          (*local_208)(&local_1c0);
        }
        local_1dc = (float)((int)local_1dc + 1);
      } while ((uint)local_1dc < (uint)*(float *)(iVar8 + 0x1264));
    }
    local_1fc = 0xc;
    do {
      iVar8 = FUN_006eef60();
      local_1ec = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                  * 3.14;
      local_1ec = local_1ec + local_1ec;
      iVar8 = FUN_006eef60();
      local_1f0 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                  * 10.0 + 8.0;
      fVar22 = local_1ec;
      FUN_0041d540();
      local_1dc = fVar22 * local_1f0;
      fVar22 = local_1ec;
      FUN_0041d520();
      local_20c = (code *)(fVar22 * local_1f0);
      local_208 = (code *)(local_1dc + 0.0);
      iVar8 = FUN_006eef60();
      local_204 = (-8.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 * 4.0) + (float)local_20c;
      local_1f4 = (float)local_20c + (float)local_20c + *(float *)((int)in_ECX + 0x340);
      local_1f8 = (code *)(local_1dc + local_1dc + *(float *)((int)in_ECX + 0x33c));
      iVar8 = FUN_004d8b50(&local_208,0xc1000000);
      *(undefined4 *)(iVar8 + 0x188) = 0;
      iVar9 = FUN_006eef60();
      local_1fc = local_1fc + -1;
      fVar22 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
               0.5 + 1.0;
      fVar23 = fVar22 * DAT_00c37940;
      fVar22 = fVar22 * DAT_00c3793c;
      *(undefined4 *)(iVar8 + 0x37c) = 0x41700000;
      *(float *)(iVar8 + 0xe8) = fVar23;
      *(float *)(iVar8 + 0xe4) = fVar22;
    } while (local_1fc != 0);
    return;
  }
  local_1f0 = 1.0;
  local_1dc = in_ECX;
  if ((((iVar9 != 3) && (iVar9 != 8)) && (iVar9 != 9)) ||
     (fVar22 = *(float *)((int)in_ECX + 900) * 0.4,
     fVar22 < *(float *)((int)in_ECX + 0x380) || fVar22 == *(float *)((int)in_ECX + 0x380))) {
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      local_1ec = 9.30462e-43;
      FUN_00956780();
      FUN_0092dc30(local_1ec,0x3f800000,2,0,0x3f800000,0);
      iVar8 = local_1d8;
    }
  }
  else {
    FUN_006b31b0(*(int *)((int)in_ECX + 0x330) + 0x60);
    FUN_00703670(10);
    *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
    FUN_0040a380("Transition",0);
    local_1fc = 0x3f800000;
    if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
      local_1fc = 0x3fc00000;
    }
    else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
      local_1fc = 0x3f000000;
    }
    local_1ec = 9.29061e-43;
    FUN_00956780();
    FUN_0092dc30(local_1ec,0x3f800000,2,0,local_1fc,0);
    local_1fc = 0x3f800000;
    if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
      local_1fc = 0x3fc00000;
    }
    else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
      local_1fc = 0x3f000000;
    }
    local_1ec = 9.36067e-43;
    FUN_00956780();
    FUN_0092dc30(local_1ec,0x3f800000,2,0,local_1fc,0);
    local_1fc = 0;
    *(float *)((int)in_ECX + 0xc34) = *(float *)((int)in_ECX + 900) * 0.4;
    iVar8 = local_1d8;
    if (*(int *)(local_1d8 + 0x1264) != 0) {
      do {
        piVar11 = *(int **)(*(int *)(iVar8 + 0x125c) + local_1fc * 4);
        iVar9 = piVar11[10];
        if (iVar9 == 9) {
          piVar11[0x10e] = 0;
          piVar11[0x10f] = 0;
LAB_00447ecd:
          *(undefined1 *)((int)piVar11 + 0x173) = 1;
        }
        else if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (iVar9 != 1)) && (0x3dd < iVar9 - 10U))
                || ((*(char *)((int)piVar11 + 0x173) != '\0' || (piVar11[0xd] != 0x3b7)))) {
LAB_00447ebc:
          if ((iVar9 == 1000) && (piVar11[0xb] == 0x8d)) goto LAB_00447ecd;
        }
        else {
          if ((iVar9 == 0x3b7) && (piVar11[0xb] == 0x15)) {
            bVar20 = true;
          }
          else {
            bVar20 = false;
          }
          if (bVar20) goto LAB_00447ebc;
          local_1b0 = *(undefined4 *)((int)in_ECX + 0x33c);
          local_1ac = *(undefined4 *)((int)in_ECX + 0x340);
          local_208 = *(code **)(*piVar11 + 0x24);
          local_1c0 = *(undefined4 *)((int)in_ECX + 0x28);
          local_1bc = *(undefined4 *)((int)in_ECX + 0x2c);
          local_1b8 = *(undefined4 *)((int)in_ECX + 0x34);
          local_1b4 = *(undefined4 *)((int)in_ECX + 0x38);
          local_1a8 = *(undefined4 *)((int)in_ECX + 0x360);
          local_1a4 = *(undefined4 *)((int)in_ECX + 0x364);
          local_1ec = 2.8026e-45;
          if ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) {
            local_1ec = 0.0;
          }
          if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          local_1a0 = CONCAT44(in_ECX,(uint)((*(uint *)((int)in_ECX + 0x168) & 0x100) != 0) |
                                      (uint)local_1ec | uVar7);
          (*local_208)(&local_1c0);
          iVar8 = local_1d8;
        }
        local_1fc = local_1fc + 1;
      } while (local_1fc < *(uint *)(iVar8 + 0x1264));
    }
  }
  local_1ec = 10.0;
  if (*(int *)((int)in_ECX + 0xb64) == 0) {
    local_20c = (code *)0x10;
LAB_00447fc6:
    iVar9 = *(int *)(iVar8 + 0x1264);
    if (iVar9 == 0) {
      local_1fc = 0;
      local_208 = (code *)0x0;
      if (local_20c == (code *)0x0) goto LAB_0044829a;
    }
    else {
      piVar11 = *(int **)(iVar8 + 0x125c);
      uVar7 = 0;
      do {
        if ((*(int *)(*piVar11 + 0x28) != 0x3b7) ||
           (local_1fd = '\x01', *(int *)(*piVar11 + 0x2c) != 0x15)) {
          local_1fd = '\0';
        }
        local_1fc = uVar7 + 1;
        if (local_1fd == '\0') {
          local_1fc = uVar7;
        }
        piVar11 = piVar11 + 1;
        iVar9 = iVar9 + -1;
        uVar7 = local_1fc;
        in_ECX = local_1dc;
      } while (iVar9 != 0);
    }
    local_208 = (code *)0x0;
    do {
      if (0x17 < (int)local_1fc) break;
      iVar8 = FUN_006eef60();
      fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      pcVar21 = (code *)(fVar22 + fVar22);
      local_1f8 = pcVar21;
      FUN_0041d540();
      local_1d4 = pcVar21;
      FUN_0041d520();
      uVar10 = FUN_006eef60();
      uVar7 = FUN_006eef60();
      iVar8 = FUN_006eef60();
      local_1cc = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                  * 4.0 + 2.0;
      local_1c8 = local_1cc * (float)local_1f8;
      local_1cc = local_1cc * (float)local_1d4;
      iVar8 = FUN_006eef60();
      in_ECX = local_1dc;
      fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               20.0 + 10.0;
      local_1e0 = fVar22 * (float)local_1f8 + *(float *)((int)local_1dc + 0x340);
      local_1e4 = (code *)(fVar22 * (float)local_1d4 + *(float *)((int)local_1dc + 0x33c));
      piVar11 = (int *)FUN_006fe410(0x3b7,0x15,&local_1e4,&local_1cc,local_1dc,uVar7 % 3,uVar10,0);
      piVar11[0xe0] = 0x42480000;
      if (piVar11[0xef] != 0) {
        local_1f8 = (code *)(piVar11 + 0xef);
        FUN_004cf210(&local_1f8);
      }
      piVar11[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar11 + 0xef);
      piVar11[0x5a] = piVar11[0x5a] & 0xfffffffb;
      piVar11[0x5b] = piVar11[0x5b];
      local_17c = 0;
      uStack_178 = 0;
      uStack_174 = 0;
      uStack_170 = 0;
      local_16c = 0;
      local_164 = 0;
      local_18c = 0x3f800000;
      uStack_188 = 0x3f800000;
      uStack_184 = 0x3f800000;
      uStack_180 = 0;
      (**(code **)(*piVar11 + 0x3c))(&local_18c,0xf,1,1,1);
      iVar8 = FUN_006eef60();
      fVar23 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               0.4 + 0.8;
      fVar22 = fVar23 * DAT_00c3793c;
      piVar11[0x3a] = (int)(fVar23 * DAT_00c37940);
      piVar11[0x39] = (int)fVar22;
      (**(code **)(*piVar11 + 0xc))();
      local_208 = local_208 + 1;
      local_1fc = local_1fc + 1;
    } while ((int)local_208 < (int)local_20c);
  }
  else if ((((*(uint *)((int)in_ECX + 0x168) & 0x4000) == 0) &&
           (cVar6 = FUN_006fd350(), cVar6 == '\0')) &&
          (local_20c = (code *)((int)((*(float *)((int)in_ECX + 0x3a0) + 0.0) / -30.0) -
                               (int)((*(float *)((int)in_ECX + 0x3a4) + 0.0) / -30.0)),
          0 < (int)local_20c)) goto LAB_00447fc6;
LAB_0044829a:
  switch(*(int *)((int)in_ECX + 0xb64)) {
  case 0:
    pbVar14 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar14 != (byte *)0x0) {
      pbVar12 = pbVar14;
      if (0xf < *(uint *)(pbVar14 + 0x14)) {
        pbVar12 = *(byte **)pbVar14;
      }
      pbVar17 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar12;
        bVar20 = bVar2 < *pbVar17;
        if (bVar2 != *pbVar17) {
LAB_004482f0:
          uVar7 = -(uint)bVar20 | 1;
          goto LAB_004482f5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar20 = bVar2 < pbVar17[1];
        if (bVar2 != pbVar17[1]) goto LAB_004482f0;
        pbVar12 = pbVar12 + 2;
        pbVar17 = pbVar17 + 2;
      } while (bVar2 != 0);
      uVar7 = 0;
LAB_004482f5:
      if ((uVar7 == 0) && ((pbVar14[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
      goto LAB_0044832c;
    }
    cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar6 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
LAB_0044832c:
    local_20c = (code *)0x29b;
    FUN_00956780();
    FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0x334) = *(undefined4 *)((int)in_ECX + 0x33c);
    *(undefined4 *)((int)in_ECX + 0x338) = *(undefined4 *)((int)in_ECX + 0x340);
    *(undefined4 *)((int)in_ECX + 0x418) = *(undefined4 *)((int)in_ECX + 0x33c);
    *(undefined4 *)((int)in_ECX + 0x41c) = *(undefined4 *)((int)in_ECX + 0x340);
    iVar8 = FUN_006eef60();
    fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    pcVar21 = (code *)(fVar22 + fVar22);
    local_20c = pcVar21;
    FUN_0041d540();
    local_208 = pcVar21;
    FUN_0041d520();
    *(code **)((int)in_ECX + 0x420) = local_208;
    *(float *)((int)in_ECX + 0x424) = (float)local_20c * 0.5;
    *(undefined4 *)((int)in_ECX + 0x43c) = 0;
    uVar5 = uRam00c34e8c;
    uVar4 = uRam00c34e88;
    uVar10 = uRam00c34e84;
    if ((undefined4 *)((int)in_ECX + 0x1e4) != (undefined4 *)&DAT_00c34e80) {
      *(undefined4 *)((int)in_ECX + 0x1e4) = _DAT_00c34e80;
      *(undefined4 *)((int)in_ECX + 0x1e8) = uVar10;
      *(undefined4 *)((int)in_ECX + 0x1ec) = uVar4;
      *(undefined4 *)((int)in_ECX + 0x1f0) = uVar5;
      uVar5 = uRam00c34e9c;
      uVar4 = uRam00c34e98;
      uVar10 = uRam00c34e94;
      *(undefined4 *)((int)in_ECX + 500) = _DAT_00c34e90;
      *(undefined4 *)((int)in_ECX + 0x1f8) = uVar10;
      *(undefined4 *)((int)in_ECX + 0x1fc) = uVar4;
      *(undefined4 *)((int)in_ECX + 0x200) = uVar5;
      *(undefined8 *)((int)in_ECX + 0x204) = DAT_00c34ea0;
      *(undefined4 *)((int)in_ECX + 0x20c) = DAT_00c34ea8;
    }
    iVar8 = DAT_00c7169c;
    *(uint *)((int)in_ECX + 0x168) = *(uint *)((int)in_ECX + 0x168) | 0x44000000;
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0xba0) = 0;
    *(undefined4 *)((int)in_ECX + 0x16c) = *(undefined4 *)((int)in_ECX + 0x16c);
    *(undefined4 *)((int)in_ECX + 0xf18) = 1;
    *(undefined4 *)(*(int *)(iVar8 + 0x29fbc) * 0x184 + 0x2a12c + iVar8) = 0;
    puVar1 = (uint *)(*(int *)(iVar8 + 0x29fbc) * 0x184 + 0x2a12c + iVar8);
    *puVar1 = *puVar1 | 1;
    return;
  default:
    goto LAB_00449fa0;
  case 3:
  case 4:
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      pcVar21 = *(code **)((int)in_ECX + 0x7c);
      local_20c = (code *)&DAT_00b1bc54;
      if (*(int *)((int)in_ECX + 0xb64) != 3) {
        local_20c = (code *)0xb1d46c;
      }
      if (pcVar21 != (code *)0x0) {
        pcVar13 = pcVar21;
        pcVar18 = local_20c;
        if (0xf < *(uint *)(pcVar21 + 0x14)) {
          pcVar13 = *(code **)pcVar21;
        }
        do {
          cVar3 = *pcVar13;
          bVar20 = (byte)cVar3 < (byte)*pcVar18;
          if (cVar3 != *pcVar18) {
LAB_00448681:
            uVar7 = -(uint)bVar20 | 1;
            goto LAB_00448686;
          }
          if (cVar3 == (code)0x0) break;
          cVar3 = pcVar13[1];
          bVar20 = (byte)cVar3 < (byte)pcVar18[1];
          if (cVar3 != pcVar18[1]) goto LAB_00448681;
          pcVar13 = pcVar13 + 2;
          pcVar18 = pcVar18 + 2;
        } while (cVar3 != (code)0x0);
        uVar7 = 0;
LAB_00448686:
        if ((uVar7 == 0) &&
           ((pcVar21[0x34] == (code)0x0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
        goto LAB_004486bc;
      }
      cVar6 = FUN_0040a5d0(local_20c,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
LAB_004486bc:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f4ccccd;
    *(float *)((int)in_ECX + 0x360) =
         *(float *)((int)in_ECX + 0x420) * 0.55 * *(float *)((int)in_ECX + 0x39c) +
         *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) =
         *(float *)((int)in_ECX + 0x424) * 0.55 * *(float *)((int)in_ECX + 0x39c) +
         *(float *)((int)in_ECX + 0x364);
    FUN_006be840();
    if (*(int *)((int)in_ECX + 0x43c) < 1) {
      uVar7 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0x43c) = uVar7 % 0x14 + 0x14;
      iVar8 = FUN_006eef60();
      fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      local_20c = (code *)(fVar22 + fVar22);
      iVar8 = FUN_006eef60();
      local_208 = (code *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                           2.3283064e-10 * 60.0 + 20.0);
      pcVar21 = local_20c;
      FUN_0041d540();
      local_1e4 = (code *)((float)pcVar21 * (float)local_208 + *(float *)((int)in_ECX + 0x418));
      pcVar21 = local_20c;
      FUN_0041d520();
      iVar8 = local_1d8;
      local_1e0 = (float)pcVar21 * (float)local_208 + *(float *)((int)in_ECX + 0x41c);
      FUN_00812f50(&local_1cc,&local_1e4,0x42700000,0x42700000,0x42700000);
      *(float *)((int)in_ECX + 0x418) = local_1cc;
      *(float *)((int)in_ECX + 0x41c) = local_1c8;
    }
    else {
      *(int *)((int)in_ECX + 0x43c) = *(int *)((int)in_ECX + 0x43c) - local_1c4;
      iVar8 = local_1d8;
    }
    fVar22 = *(float *)((int)in_ECX + 0x33c);
    local_208 = (code *)(*(float *)((int)in_ECX + 0x418) - fVar22);
    local_1d4 = (code *)(*(float *)((int)in_ECX + 0x41c) - *(float *)((int)in_ECX + 0x340));
    if (((float)local_208 != DAT_00c7b640) || ((float)local_1d4 != DAT_00c7b644)) {
      fVar22 = *(float *)((int)in_ECX + 0x3a4) * 0.01;
      FUN_0041d520();
      pcVar21 = (code *)(fVar22 * 30.0 * 0.017453292);
      local_20c = pcVar21;
      FUN_0041d540();
      local_1f8 = pcVar21;
      FUN_0041d520();
      *(float *)((int)in_ECX + 0x420) =
           ((float)local_208 * (float)local_1f8 - (float)local_20c * (float)local_1d4) * 0.001 *
           *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x420);
      *(float *)((int)in_ECX + 0x424) =
           ((float)local_1f8 * (float)local_1d4 + (float)local_208 * (float)local_20c) * 0.001 *
           *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x424);
      fVar22 = *(float *)((int)in_ECX + 0x33c);
    }
    fVar25 = *(float *)(iVar8 + 0x14) + 180.0;
    fVar26 = *(float *)(iVar8 + 0x1c) - 180.0;
    fVar24 = *(float *)(iVar8 + 0x18) + 180.0;
    fVar23 = *(float *)(iVar8 + 0x20) - 180.0;
    if (*(int *)((int)in_ECX + 0xb64) == 4) {
      fVar23 = fVar24 + 80.0;
    }
    if (fVar25 <= fVar22) {
      if (fVar26 < fVar22) {
        *(float *)((int)in_ECX + 0x420) =
             (fVar26 - fVar22) * 0.002 + *(float *)((int)in_ECX + 0x420);
      }
    }
    else {
      *(float *)((int)in_ECX + 0x420) = (fVar25 - fVar22) * 0.002 + *(float *)((int)in_ECX + 0x420);
    }
    fVar22 = *(float *)((int)in_ECX + 0x340);
    if (fVar24 <= fVar22) {
      if (fVar23 < fVar22) {
        *(float *)((int)in_ECX + 0x424) =
             (fVar23 - fVar22) * 0.002 + *(float *)((int)in_ECX + 0x424);
      }
    }
    else {
      *(float *)((int)in_ECX + 0x424) = (fVar24 - fVar22) * 0.002 + *(float *)((int)in_ECX + 0x424);
    }
    local_20c = *(code **)((int)in_ECX + 0x420);
    local_208 = *(code **)((int)in_ECX + 0x424);
    fVar22 = (float)local_20c * (float)local_20c + (float)local_208 * (float)local_208;
    FUN_00435a50();
    if ((1.0 < fVar22) && (0.0 < fVar22)) {
      *(float *)((int)in_ECX + 0x420) = (float)local_20c * (1.0 / fVar22);
      *(float *)((int)in_ECX + 0x424) = (float)local_208 * (1.0 / fVar22);
    }
    iVar8 = *(int *)((int)in_ECX + 0x410) + local_1c4;
    *(int *)((int)in_ECX + 0x410) = iVar8;
    if (*(int *)((int)in_ECX + 0xb64) != 3) {
      if ((*(float *)((int)in_ECX + 0x380) <= *(float *)((int)in_ECX + 0xc34) &&
           *(float *)((int)in_ECX + 0xc34) != *(float *)((int)in_ECX + 0x380)) && (0x3b < iVar8)) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
        pbVar14 = *(byte **)((int)in_ECX + 0x7c);
        if (pbVar14 != (byte *)0x0) {
          pbVar12 = pbVar14;
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar12 = *(byte **)pbVar14;
          }
          pcVar19 = "HorseSpit";
          do {
            bVar2 = *pbVar12;
            bVar20 = bVar2 < (byte)*pcVar19;
            if (bVar2 != *pcVar19) {
LAB_00448d60:
              uVar7 = -(uint)bVar20 | 1;
              goto LAB_00448d65;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar12[1];
            bVar20 = bVar2 < (byte)pcVar19[1];
            if (bVar2 != pcVar19[1]) goto LAB_00448d60;
            pbVar12 = pbVar12 + 2;
            pcVar19 = pcVar19 + 2;
          } while (bVar2 != 0);
          uVar7 = 0;
LAB_00448d65:
          if ((uVar7 == 0) && ((pbVar14[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
          goto LAB_00448d9c;
        }
        cVar6 = FUN_0040a5d0("HorseSpit",1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
LAB_00448d9c:
        iVar8 = FUN_006be840();
        *(bool *)((int)in_ECX + 0x148) =
             *(float *)((int)in_ECX + 0x33c) <= *(float *)(iVar8 + 0x33c) &&
             *(float *)(iVar8 + 0x33c) != *(float *)((int)in_ECX + 0x33c);
        *(float *)((int)in_ECX + 0xc34) =
             *(float *)((int)in_ECX + 0xc34) - *(float *)((int)in_ECX + 900) * 0.2;
        return;
      }
      if (iVar8 < 0x78) {
        return;
      }
      *(undefined4 *)((int)in_ECX + 0xb64) = 7;
      pbVar14 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar14 == (byte *)0x0) {
LAB_00448e5e:
        cVar6 = FUN_0040a5d0("HeadlessSpit",1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar12 = pbVar14;
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar12 = *(byte **)pbVar14;
        }
        pcVar19 = "HeadlessSpit";
        do {
          bVar2 = *pbVar12;
          bVar20 = bVar2 < (byte)*pcVar19;
          if (bVar2 != *pcVar19) {
LAB_00448e40:
            uVar7 = -(uint)bVar20 | 1;
            goto LAB_00448e45;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar12[1];
          bVar20 = bVar2 < (byte)pcVar19[1];
          if (bVar2 != pcVar19[1]) goto LAB_00448e40;
          pbVar12 = pbVar12 + 2;
          pcVar19 = pcVar19 + 2;
        } while (bVar2 != 0);
        uVar7 = 0;
LAB_00448e45:
        if ((uVar7 != 0) || ((pbVar14[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
        goto LAB_00448e5e;
      }
      local_20c = (code *)0x296;
      FUN_00956780();
      FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
      local_20c = (code *)0x2a0;
      FUN_00956780();
      FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
      goto LAB_00448f04;
    }
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar6 = FUN_0040add0("Sound");
      iVar8 = *(int *)((int)in_ECX + 0x410);
      if (cVar6 != '\0') {
        if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
          local_1f0 = 1.5;
        }
        else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
          local_1f0 = 0.5;
        }
        local_20c = (code *)0x1d;
        FUN_00956780();
        FUN_0092dc30(local_20c,0x3f800000,2,0,local_1f0,0);
        iVar8 = *(int *)((int)in_ECX + 0x410);
      }
    }
    if ((*(int *)((int)in_ECX + 0x3c0) != 0) && (0x3c < iVar8)) {
      *(undefined4 *)((int)in_ECX + 0x410) = 0x3c;
      return;
    }
    if (iVar8 < 0x5a) {
      return;
    }
    if (*(int *)((int)in_ECX + 0xba0) < 3) {
      *(undefined4 *)((int)in_ECX + 0xb64) = 8;
      pbVar14 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar14 != (byte *)0x0) {
        pbVar12 = pbVar14;
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar12 = *(byte **)pbVar14;
        }
        pbVar17 = &DAT_00b1d47c;
        do {
          bVar2 = *pbVar12;
          bVar20 = bVar2 < *pbVar17;
          if (bVar2 != *pbVar17) {
LAB_00448c75:
            uVar7 = -(uint)bVar20 | 1;
            goto LAB_00448c7a;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar12[1];
          bVar20 = bVar2 < pbVar17[1];
          if (bVar2 != pbVar17[1]) goto LAB_00448c75;
          pbVar12 = pbVar12 + 2;
          pbVar17 = pbVar17 + 2;
        } while (bVar2 != 0);
        uVar7 = 0;
LAB_00448c7a:
        if ((uVar7 == 0) && ((pbVar14[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
        goto LAB_00448ca6;
      }
      cVar6 = FUN_0040a5d0(&DAT_00b1d47c,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
LAB_00448ca6:
      local_20c = (code *)0x2a1;
      FUN_00956780();
      FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
      return;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 9;
    pbVar14 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar14 == (byte *)0x0) {
LAB_00448c08:
      cVar6 = FUN_0040a5d0("MaggotAttack",1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar14 + 0x14)) {
        pbVar14 = *(byte **)pbVar14;
      }
      pcVar19 = "MaggotAttack";
      do {
        bVar2 = *pbVar14;
        bVar20 = bVar2 < (byte)*pcVar19;
        if (bVar2 != *pcVar19) {
LAB_00448bf0:
          uVar7 = -(uint)bVar20 | 1;
          goto LAB_00448bf5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar14[1];
        bVar20 = bVar2 < (byte)pcVar19[1];
        if (bVar2 != pcVar19[1]) goto LAB_00448bf0;
        pbVar14 = pbVar14 + 2;
        pcVar19 = pcVar19 + 2;
      } while (bVar2 != 0);
      uVar7 = 0;
LAB_00448bf5:
      if ((uVar7 != 0) ||
         ((*(char *)(*(int *)((int)in_ECX + 0x7c) + 0x34) != '\0' &&
          (*(char *)((int)in_ECX + 0x8c) == '\0')))) goto LAB_00448c08;
    }
    *(undefined4 *)((int)in_ECX + 0xba0) = 0;
LAB_00448f04:
    iVar8 = FUN_006be840();
    *(bool *)((int)in_ECX + 0x148) =
         *(float *)((int)in_ECX + 0x33c) <= *(float *)(iVar8 + 0x33c) &&
         *(float *)(iVar8 + 0x33c) != *(float *)((int)in_ECX + 0x33c);
    return;
  case 7:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f4ccccd;
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar6 = FUN_0040add0("Shoot");
      if (cVar6 != '\0') {
        *(undefined4 *)((int)in_ECX + 0x410) = 0;
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar6 = FUN_0040ae70("Shoot");
        if (cVar6 != '\0') {
          pfVar15 = (float *)FUN_006b6af0(&local_1e4,"ShootPos");
          local_1d4 = (code *)(*(float *)((int)in_ECX + 0x33c) + *pfVar15);
          fStack_1d0 = pfVar15[1] + *(float *)((int)in_ECX + 0x340);
          FUN_0043ef30();
          uStack_10c = DAT_00c34f00;
          uStack_134 = _DAT_00c34ed8;
          uStack_130 = uRam00c34edc;
          uStack_12c = uRam00c34ee0;
          uStack_128 = uRam00c34ee4;
          uStack_124 = _DAT_00c34ee8;
          uStack_120 = uRam00c34eec;
          uStack_11c = uRam00c34ef0;
          uStack_118 = uRam00c34ef4;
          uStack_114 = DAT_00c34ef8;
          iVar8 = FUN_006eef60();
          uStack_108 = 0x2080;
          uStack_104 = 1;
          uStack_e0 = 0x8002080;
          uStack_dc = 0;
          uStack_13c = 0x3f75c28f;
          uStack_d4 = 0x1e;
          fStack_14c = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                       2.3283064e-10 * 0.8 + 1.0;
          if (*(char *)((int)in_ECX + 0x148) == '\0') {
            local_20c = (code *)0xc0a00000;
          }
          else {
            local_20c = (code *)0x40a00000;
          }
          iVar8 = 0;
          if (0 < local_1c4) {
            iVar9 = *(int *)((int)in_ECX + 0x410);
            do {
              if (0x1d < iVar9) break;
              iVar9 = FUN_006eef60();
              fVar22 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pcVar21 = (code *)(fVar22 + fVar22);
              local_208 = pcVar21;
              FUN_0041d540();
              local_1f8 = (code *)((float)pcVar21 * 6.0 + (float)local_20c);
              pcVar21 = local_208;
              FUN_0041d520();
              local_1f4 = (float)pcVar21 * 6.0 - 16.0;
              if (-6.0 < local_1f4) {
                local_1f4 = -6.0;
              }
              iVar9 = FUN_006cb2e0(&local_1d4,&local_1f8,0,auStack_160);
              *(undefined4 *)(iVar9 + 0x414) = 0;
              *(undefined4 *)(iVar9 + 0x418) = 0x3f000000;
              uVar7 = *(uint *)((int)in_ECX + 0x410);
              uVar16 = uVar7 & 0x80000003;
              bVar20 = uVar16 == 0;
              if ((int)uVar16 < 0) {
                bVar20 = (uVar16 - 1 | 0xfffffffc) == 0xffffffff;
              }
              if (bVar20) {
                local_1e4 = (code *)((float)local_1f8 * 0.4);
                local_1e0 = local_1f4 * 0.4;
                FUN_006d7cf0(&DAT_00c7b640,&DAT_00c34e80,&local_1e4);
                uVar7 = *(uint *)((int)in_ECX + 0x410);
              }
              iVar9 = uVar7 + 1;
              iVar8 = iVar8 + 1;
              *(int *)((int)in_ECX + 0x410) = iVar9;
            } while (iVar8 < local_1c4);
          }
        }
        if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
          return;
        }
      }
    }
    pbVar14 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar14 != (byte *)0x0) {
      pbVar12 = pbVar14;
      if (0xf < *(uint *)(pbVar14 + 0x14)) {
        pbVar12 = *(byte **)pbVar14;
      }
      pcVar19 = "HeadlessIdle";
      do {
        bVar2 = *pbVar12;
        bVar20 = bVar2 < (byte)*pcVar19;
        if (bVar2 != *pcVar19) {
LAB_00449f50:
          uVar7 = -(uint)bVar20 | 1;
          goto LAB_00449f55;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar20 = bVar2 < (byte)pcVar19[1];
        if (bVar2 != pcVar19[1]) goto LAB_00449f50;
        pbVar12 = pbVar12 + 2;
        pcVar19 = pcVar19 + 2;
      } while (bVar2 != 0);
      uVar7 = 0;
LAB_00449f55:
      if ((uVar7 == 0) && ((pbVar14[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
      goto LAB_00449f8c;
    }
    cVar6 = FUN_0040a5d0("HeadlessIdle",1);
    if (cVar6 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
    goto LAB_00449f8c;
  case 8:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f4ccccd;
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar6 = FUN_0040add0("Shoot"), cVar6 != '\0')) {
      local_20c = (code *)0x29a;
      FUN_00956780();
      FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
      pfVar15 = (float *)FUN_006b6af0(&local_1e4,"ShootPos");
      local_1f8 = (code *)(*(float *)((int)in_ECX + 0x33c) + *pfVar15);
      local_1f4 = *(float *)((int)in_ECX + 0x340) + pfVar15[1];
      uStack_198 = *(undefined4 *)((int)in_ECX + 0x20c);
      local_17c = 0;
      uStack_178 = 0;
      uStack_174 = 0;
      uStack_170 = 0;
      local_16c = 0;
      local_18c = 0x3f800000;
      uStack_188 = 0x3f800000;
      uStack_184 = 0x3f800000;
      uStack_180 = 0x3f4ccccd;
      local_164 = 0;
      local_1c0 = *(undefined4 *)((int)in_ECX + 0x1e4);
      local_1bc = *(undefined4 *)((int)in_ECX + 0x1e8);
      local_1b8 = *(undefined4 *)((int)in_ECX + 0x1ec);
      local_1b4 = *(undefined4 *)((int)in_ECX + 0x1f0);
      local_1b0 = *(undefined4 *)((int)in_ECX + 500);
      local_1ac = *(undefined4 *)((int)in_ECX + 0x1f8);
      local_1a8 = *(undefined4 *)((int)in_ECX + 0x1fc);
      local_1a4 = *(undefined4 *)((int)in_ECX + 0x200);
      local_1a0 = *(undefined8 *)((int)in_ECX + 0x204);
      FUN_006831c0(&local_18c);
      local_18c = local_1c0;
      uStack_188 = local_1bc;
      uStack_184 = local_1b8;
      uStack_180 = local_1b4;
      local_164 = uStack_198;
      local_17c = local_1b0;
      uStack_178 = local_1ac;
      uStack_174 = local_1a8;
      uStack_170 = local_1a4;
      local_16c = local_1a0;
      FUN_006b6830(&local_1f8,&local_18c);
      FUN_0043ef30();
      uStack_a4 = 0x40400000;
      uStack_8c = _DAT_00c34eac;
      uStack_88 = uRam00c34eb0;
      uStack_84 = uRam00c34eb4;
      uStack_80 = uRam00c34eb8;
      uStack_64 = DAT_00c34ed4;
      uStack_60 = 0x2002;
      uStack_5c = 0;
      uStack_7c = _DAT_00c34ebc;
      uStack_78 = uRam00c34ec0;
      uStack_74 = uRam00c34ec4;
      uStack_70 = uRam00c34ec8;
      uStack_6c = DAT_00c34ecc;
      iVar8 = FUN_006be840();
      fVar22 = *(float *)(iVar8 + 0x33c);
      fVar23 = *(float *)(local_1d8 + 0x20);
      fVar24 = fVar22 - (float)local_1f8;
      *(bool *)((int)in_ECX + 0x148) =
           *(float *)((int)in_ECX + 0x33c) <= fVar22 && fVar22 != *(float *)((int)in_ECX + 0x33c);
      local_208 = (code *)((fVar23 - 30.0) - local_1f4);
      local_1fd = fVar24 < 0.0;
      if (fVar24 < 0.0) {
        fVar24 = -fVar24;
      }
      fStack_1d0 = -20.0;
      local_20c = (code *)(fVar24 * -20.0);
      fVar22 = fVar24 * 0.5 * fVar24 * 4.0 * (float)local_208 + (float)local_20c * (float)local_20c;
      if (fVar22 <= 0.0) {
        fVar22 = 0.0;
      }
      FUN_00435a50();
      local_1d4 = (code *)((fVar22 + (float)local_20c) / ((float)local_208 + (float)local_208));
      if (local_1fd != '\0') {
        local_1d4 = (code *)-(float)local_1d4;
      }
      iVar8 = FUN_006cb2e0(&local_1f8,&local_1d4,0,auStack_b8);
      *(undefined4 *)(iVar8 + 0x414) = 0;
      *(undefined4 *)(iVar8 + 0x418) = 0x3f800000;
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      return;
    }
    *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) + 1;
    FUN_0040a380(&DAT_00b1bc54,0);
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    break;
  case 9:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f4ccccd;
    local_1f0 = (float)((int)in_ECX + 0x78);
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar6 = FUN_0040add0("Sound");
      if (cVar6 != '\0') {
        local_20c = (code *)0x293;
        FUN_00956780();
        FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
        local_20c = (code *)0x29e;
        FUN_00956780();
        FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
        local_1f0 = (float)((int)in_ECX + 0x78);
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar6 = FUN_0040add0("Shoot");
        if (cVar6 != '\0') {
          local_20c = (code *)0x294;
          FUN_00956780();
          FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
          local_20c = (code *)0x29f;
          FUN_00956780();
          FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
          pfVar15 = (float *)FUN_006b6af0(&local_1e4,"ShootPos");
          local_1f4 = *(float *)((int)in_ECX + 0x340) + pfVar15[1];
          local_1f8 = (code *)(*(float *)((int)in_ECX + 0x33c) + *pfVar15);
          if (*(char *)((int)in_ECX + 0x148) == '\0') {
            local_1cc = -10.0;
            local_1ec = -10.0;
          }
          else {
            local_1cc = 10.0;
          }
          *(float *)((int)in_ECX + 0xbb0) = -local_1cc * 0.5;
          local_1c8 = 0.0;
          local_1e4 = (code *)(local_1cc * 0.5);
          *(undefined4 *)((int)in_ECX + 0xbb4) = 0x80000000;
          local_1e0 = 0.0;
          iVar8 = FUN_006d7cf0(&DAT_00c7b640,&DAT_00c34e80,&local_1e4);
          *(undefined4 *)(iVar8 + 0x354) = 500;
          uVar10 = FUN_006eef60();
          piVar11 = (int *)FUN_006fe410(0x3b7,0x16,&local_1f8,&local_1cc,in_ECX,0,uVar10,0);
          piVar11[0xce] = 0;
          piVar11[0xcd] = (int)(local_1ec * 0.75);
          if (piVar11[0xef] != 0) {
            local_20c = (code *)(piVar11 + 0xef);
            FUN_004cf210(&local_20c);
          }
          piVar11[0xef] = (int)in_ECX;
          FUN_004cdcf0(piVar11 + 0xef);
          piVar11[0x5a] = piVar11[0x5a] & 0xfffffffb;
          piVar11[0x5b] = piVar11[0x5b];
          if (*(int *)((int)in_ECX + 0x3c0) != 0) {
            local_20c = (code *)((int)in_ECX + 0x3c0);
            FUN_004cf210(&local_20c);
          }
          *(undefined4 *)((int)in_ECX + 0x3c0) = piVar11;
          FUN_004cdcf0((undefined4 *)((int)in_ECX + 0x3c0));
          (**(code **)(*piVar11 + 0xc))();
          iVar8 = 8;
          do {
            iVar9 = FUN_006eef60();
            fVar22 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_20c = (code *)(fVar22 + fVar22);
            iVar9 = FUN_006eef60();
            local_208 = (code *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                 * 2.3283064e-10 * 3.0);
            pcVar21 = local_20c;
            FUN_0041d540();
            local_1e4 = (code *)((float)pcVar21 * (float)local_208 + local_1ec);
            pcVar21 = local_20c;
            FUN_0041d520();
            local_1e0 = (float)pcVar21 * (float)local_208 + 0.0;
            iVar9 = FUN_006eef60();
            fVar22 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_20c = (code *)(fVar22 + fVar22);
            iVar9 = FUN_006eef60();
            local_208 = (code *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                * 2.3283064e-10);
            pcVar21 = local_20c;
            FUN_0041d540();
            local_1cc = (float)pcVar21 * 6.0 * (float)local_208 + (float)local_1f8;
            pcVar21 = local_20c;
            FUN_0041d520();
            local_1c8 = (float)pcVar21 * 6.0 * (float)local_208 + local_1f4;
            iVar9 = FUN_004d8b50(&local_1e4,0xc1000000);
            *(undefined4 *)(iVar9 + 0x188) = 0;
            *(undefined4 *)(iVar9 + 0x37c) = 0x41700000;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (*(int *)((int)in_ECX + 0x7c) != 0) {
          cVar6 = FUN_0040ae70("Shoot");
          if (cVar6 != '\0') {
            fVar22 = *(float *)((int)in_ECX + 0x39c);
            fVar23 = 0.5;
            *(float *)((int)in_ECX + 0x360) =
                 fVar22 * *(float *)((int)in_ECX + 0xbb0) + *(float *)((int)in_ECX + 0x360);
            *(float *)((int)in_ECX + 0x364) =
                 fVar22 * *(float *)((int)in_ECX + 0xbb4) + *(float *)((int)in_ECX + 0x364);
            if (fVar22 != 1.0) {
              fVar23 = 0.5 / ((fVar22 + 0.5) - fVar22 * 0.5);
            }
            *(float *)((int)in_ECX + 0xbb4) = fVar23 * *(float *)((int)in_ECX + 0xbb4);
            *(float *)((int)in_ECX + 0xbb0) = fVar23 * *(float *)((int)in_ECX + 0xbb0);
          }
          if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
            return;
          }
        }
      }
    }
    pbVar14 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar14 == (byte *)0x0) {
LAB_004497de:
      cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar12 = pbVar14;
      if (0xf < *(uint *)(pbVar14 + 0x14)) {
        pbVar12 = *(byte **)pbVar14;
      }
      pbVar17 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar12;
        bVar20 = bVar2 < *pbVar17;
        if (bVar2 != *pbVar17) {
LAB_004497c0:
          uVar7 = -(uint)bVar20 | 1;
          goto LAB_004497c5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar20 = bVar2 < pbVar17[1];
        if (bVar2 != pbVar17[1]) goto LAB_004497c0;
        pbVar12 = pbVar12 + 2;
        pbVar17 = pbVar17 + 2;
      } while (bVar2 != 0);
      uVar7 = 0;
LAB_004497c5:
      if ((uVar7 != 0) || ((pbVar14[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_004497de;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    break;
  case 0xd:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f4ccccd;
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar6 = FUN_0040add0("Shoot"), cVar6 != '\0')) {
      local_20c = (code *)0x299;
      FUN_00956780();
      FUN_0092dc30(local_20c,0x3f800000,2,0,0x3f800000,0);
      pfVar15 = (float *)FUN_006b6af0(&local_1e4,"ShootPos");
      local_1ec = *(float *)((int)in_ECX + 0x33c) + *pfVar15;
      fStack_1e8 = pfVar15[1] + *(float *)((int)in_ECX + 0x340);
      if (*(char *)((int)in_ECX + 0x148) == '\0') {
        local_20c = (code *)0xc1000000;
      }
      else {
        local_20c = (code *)0x41000000;
      }
      local_1e0 = 3.0;
      local_1e4 = local_20c;
      uVar10 = FUN_006eef60();
      piVar11 = (int *)FUN_006fe410(0x3b7,0x17,&local_1ec,&local_1e4,in_ECX,0,uVar10,0);
      piVar11[0x5a] = piVar11[0x5a] & 0xfffffffb;
      piVar11[0x5b] = piVar11[0x5b];
      if (piVar11[0xef] != 0) {
        local_208 = (code *)(piVar11 + 0xef);
        FUN_004cf210(&local_208);
      }
      piVar11[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar11 + 0xef);
      if (*(int *)((int)in_ECX + 0x3c0) != 0) {
        local_208 = (code *)((int)in_ECX + 0x3c0);
        FUN_004cf210(&local_208);
      }
      *(undefined4 *)((int)in_ECX + 0x3c0) = piVar11;
      FUN_004cdcf0((undefined4 *)((int)in_ECX + 0x3c0));
      (**(code **)(*piVar11 + 0xc))();
      local_1d4 = (code *)&DAT_00000004;
      do {
        uVar10 = FUN_006eef60();
        iVar8 = FUN_006eef60();
        fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        local_208 = (code *)(fVar22 + fVar22);
        iVar8 = FUN_006eef60();
        local_1f8 = (code *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                            2.3283064e-10);
        pcVar21 = local_208;
        FUN_0041d540();
        local_1e4 = (code *)((float)pcVar21 * 1.5 * (float)local_1f8 + (float)local_20c);
        pcVar21 = local_208;
        FUN_0041d520();
        local_1e0 = (float)pcVar21 * 1.5 * (float)local_1f8 + 3.0;
        iVar8 = FUN_006eef60();
        fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        local_208 = (code *)(fVar22 + fVar22);
        iVar8 = FUN_006eef60();
        local_1f8 = (code *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                            2.3283064e-10);
        pcVar21 = local_208;
        FUN_0041d540();
        local_1cc = (float)pcVar21 * 10.0 * (float)local_1f8 + local_1ec;
        pcVar21 = local_208;
        FUN_0041d520();
        local_1c8 = (float)pcVar21 * 10.0 * (float)local_1f8 + fStack_1e8;
        piVar11 = (int *)FUN_006fe410(1000,0x3b,&local_1cc,&local_1e4,in_ECX,0,uVar10,0);
        iVar8 = FUN_006eef60();
        piVar11[0x11d] =
             (int)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0);
        uVar7 = FUN_006eef60();
        iVar8 = uVar7 % 0xf + 0xf;
        piVar11[0x117] = iVar8;
        piVar11[0x118] = iVar8;
        FUN_00682ed0();
        local_18c = 0x3f333333;
        uStack_188 = 0x3f4ccccd;
        uStack_184 = 0x3f266666;
        uStack_180 = 0x3f19999a;
        (**(code **)(*piVar11 + 0x3c))(&local_18c,0xffffffff,0xff,0,1);
        fVar22 = DAT_00c37940;
        local_1d4 = local_1d4 + -1;
        fVar23 = DAT_00c3793c * 2.0;
        piVar11[0xd6] = -0x3f600000;
        piVar11[0x39] = (int)fVar23;
        piVar11[0x3a] = (int)(fVar22 * 2.0);
      } while (local_1d4 != (code *)0x0);
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      return;
    }
    FUN_0040a380("HeadlessIdle",0);
LAB_00449f8c:
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    break;
  case 0x10:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f4ccccd;
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      return;
    }
    FUN_0040a380("HeadlessIdle",0);
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    return;
  case 99:
    pbVar14 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar14 == (byte *)0x0) {
code_r0x00448520:
      cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar12 = pbVar14;
      if (0xf < *(uint *)(pbVar14 + 0x14)) {
        pbVar12 = *(byte **)pbVar14;
      }
      pbVar17 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar12;
        bVar20 = bVar2 < *pbVar17;
        if (bVar2 != *pbVar17) {
code_r0x00448502:
          uVar7 = -(uint)bVar20 | 1;
          goto code_r0x00448507;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar20 = bVar2 < pbVar17[1];
        if (bVar2 != pbVar17[1]) goto code_r0x00448502;
        pbVar12 = pbVar12 + 2;
        pbVar17 = pbVar17 + 2;
      } while (bVar2 != 0);
      uVar7 = 0;
code_r0x00448507:
      if ((uVar7 != 0) || ((pbVar14[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto code_r0x00448520;
    }
    if (*(int *)((int)in_ECX + 0xbc0) == 0) {
      fVar22 = *(float *)((int)in_ECX + 0x360) -
               (*(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x39c));
      if (fVar22 <= -15.0) {
        fVar22 = -15.0;
      }
      if (15.0 <= fVar22) {
        fVar22 = 15.0;
      }
      *(float *)((int)in_ECX + 0x360) = fVar22;
      fVar22 = *(float *)(local_1d8 + 0x1c) + 40.0;
      if (*(float *)((int)in_ECX + 0x33c) <= fVar22 && fVar22 != *(float *)((int)in_ECX + 0x33c)) {
        *(undefined4 *)((int)in_ECX + 0xbc0) = 1;
        return;
      }
    }
    else {
      *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.95;
      fVar22 = *(float *)((int)in_ECX + 0x360) * *(float *)((int)in_ECX + 0x360) +
               *(float *)((int)in_ECX + 0x364) * *(float *)((int)in_ECX + 0x364);
      FUN_00435a50();
      if (fVar22 < 8.0) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 3;
        *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
        return;
      }
    }
    goto LAB_00449fa0;
  }
  *(undefined4 *)((int)in_ECX + 0x410) = 0;
LAB_00449fa0:
  return;
}

