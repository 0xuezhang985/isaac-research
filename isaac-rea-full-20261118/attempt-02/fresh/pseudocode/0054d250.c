/* Static decompiler output; not original source. Address 0x0054d250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054d250(void)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  byte *pbVar9;
  int **ppiVar10;
  int *piVar11;
  int *piVar12;
  int *in_ECX;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  int *piVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 local_16c [40];
  int *local_144;
  uint local_140;
  int local_13c;
  float local_138;
  float local_134;
  uint local_130;
  int *local_12c;
  undefined4 local_128;
  int *local_124;
  char local_120 [4];
  int local_11c;
  int *local_118;
  int *local_114 [2];
  float local_10c;
  int *local_108;
  int *local_104;
  int local_100;
  uint local_fc;
  uint local_f8;
  int local_f4;
  int *local_f0;
  int *local_ec;
  char local_e5;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  int *local_d8;
  int *local_d4;
  undefined1 local_d0 [44];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 local_84;
  undefined4 local_7c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4a9b;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_12c = in_ECX;
  if (in_ECX[0x2d9] != 0) {
    puVar3 = &stack0xfffffffc;
    if (in_ECX[0x2d9] != 4) goto LAB_0054e549;
    local_e5 = (in_ECX[0x5a] & 0x20000000U) != 0;
    local_130 = (uint)(byte)local_e5;
    puVar3 = &stack0xfffffffc;
    if ((in_ECX[0xef] == 0) &&
       (uVar6 = FUN_006eef60(local_24), puVar3 = puStack_20, uVar6 % 0x78 != 0)) {
      FUN_006d6ba0(0x43d,0x3f800000,0x78,0,0x3f800000);
      puVar3 = puStack_20;
    }
    puStack_20 = puVar3;
    if (0 < in_ECX[0x2e8]) {
      cVar4 = FUN_006ac710(2,0);
      if ((cVar4 != '\0') && (uVar6 = FUN_006eef60(), uVar6 % 3 == 0)) {
        uVar7 = FUN_006eef60();
        piVar11 = (int *)FUN_00428b20(1000,0x1a,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
        if ((piVar11 == (int *)0x0) || (piVar11[10] != 1000)) {
          piVar11 = (int *)0x0;
        }
        if (piVar11[0xef] != 0) {
          local_dc = piVar11 + 0xef;
          FUN_004cf210(&local_dc);
        }
        piVar11[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar11 + 0xef);
        fVar21 = DAT_00c3793c * 0.8;
        fVar22 = DAT_00c37940 * 0.8;
        piVar11[0x117] = 0x5a;
        piVar11[0x39] = (int)fVar21;
        piVar11[0x118] = 0x5a;
        piVar11[0x3a] = (int)fVar22;
        (**(code **)(*piVar11 + 0xc))();
      }
      uVar6 = FUN_006eef60();
      if (uVar6 % 0xf == 0) {
        iVar17 = FUN_006eef60();
        piVar11 = (int *)FUN_006b64d0((float)((double)iVar17 +
                                             (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                                      2.3283064e-10 * 0.6 + 0.3);
        (**(code **)(*piVar11 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
      }
    }
    if (in_ECX[0x2f1] < 1) {
      if (in_ECX[0x2e8] < 1) {
        cVar4 = FUN_006ac710(3,0);
        if ((cVar4 != '\0') && (FUN_0041a790(local_120,in_ECX + 0xcf,8), local_120[0] == '\0')) {
          local_14 = 0;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
      }
      else {
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
      }
      if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
        FUN_007e5340(0x40000000,0);
      }
      else {
        FUN_007e33c0(in_ECX + 0xcd,0x40000000,0,1);
        fVar22 = (float)in_ECX[0xcf] - (float)in_ECX[0xcd];
        fVar22 = ((float)in_ECX[0xd0] - (float)in_ECX[0xce]) *
                 ((float)in_ECX[0xd0] - (float)in_ECX[0xce]) + fVar22 * fVar22;
        FUN_00435a50();
        if (20.0 < fVar22) {
          pfVar8 = (float *)FUN_0067f170();
          fVar21 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                   (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
          FUN_00435a50();
          fVar22 = *pfVar8;
          in_ECX[0xd9] = (int)(fVar21 * pfVar8[1]);
          in_ECX[0xd8] = (int)(fVar21 * fVar22);
          in_ECX = local_12c;
        }
      }
      if (ABS((float)in_ECX[0xd8]) <= ABS((float)in_ECX[0xd9])) {
        if (0.0 <= (float)in_ECX[0xd9]) {
          local_d4 = (int *)0x3;
          pcVar13 = "WalkDown";
        }
        else {
          pcVar13 = (char *)&DAT_00b1e020;
          local_d4 = (int *)0x1;
        }
      }
      else if (0.0 <= (float)in_ECX[0xd8]) {
        pcVar13 = "WalkHori";
        local_d4 = (int *)0x2;
      }
      else {
        pcVar13 = "WalkHori";
        local_d4 = (int *)0x0;
      }
      pbVar9 = (byte *)in_ECX[0x1f];
      if (pbVar9 == (byte *)0x0) {
LAB_0054d8ac:
        cVar4 = FUN_0040a5d0(pcVar13,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar5 = (byte *)pcVar13;
        if (0xf < *(uint *)(pbVar9 + 0x14)) {
          pbVar9 = *(byte **)pbVar9;
        }
        do {
          bVar1 = *pbVar9;
          bVar19 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0054d891:
            uVar6 = -(uint)bVar19 | 1;
            goto LAB_0054d896;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar19 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0054d891;
          pbVar9 = pbVar9 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0054d896:
        if ((uVar6 != 0) ||
           ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_0054d8ac;
      }
      *(bool *)(in_ECX + 0x52) = local_d4 == (int *)0x0;
      local_e0 = (int *)in_ECX[0xd8];
      local_e4 = (int *)in_ECX[0xd9];
      fVar22 = (float)local_e0 * (float)local_e0 + (float)local_e4 * (float)local_e4;
      FUN_00435a50();
      iVar17 = DAT_00c71678;
      piVar12 = local_e0;
      piVar11 = local_e4;
      if (0.0 < fVar22) {
        piVar12 = (int *)((float)local_e0 * (1.0 / fVar22));
        piVar11 = (int *)((1.0 / fVar22) * (float)local_e4);
      }
      fVar23 = 40.0;
      local_dc = *(int **)(DAT_00c71678 + 0x18300);
      fVar21 = (float)piVar12 * 40.0 + (float)in_ECX[0xcf];
      fVar22 = (float)piVar11 * 40.0 + (float)in_ECX[0xd0];
      FUN_00431310(in_ECX);
      iVar16 = (int)((fVar22 - 120.0) / fVar23 + 0.5);
      iVar14 = (int)((fVar21 - fVar23) / fVar23 + 0.5);
      if (((((-1 < iVar14) && (iVar2 = *(int *)(*(int *)(iVar17 + 0x18300) + 0xc), iVar14 < iVar2))
           && (-1 < iVar16)) &&
          ((iVar16 < *(int *)(*(int *)(iVar17 + 0x18300) + 0x10) &&
           (uVar6 = iVar16 * iVar2 + iVar14, uVar6 < 0x1c0)))) &&
         ((int *)local_dc[uVar6 + 9] != (int *)0x0)) {
        (**(code **)(*(int *)local_dc[uVar6 + 9] + 0x10))(1,local_16c);
      }
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    }
    else {
      iVar17 = FUN_00447770();
      local_e0 = (int *)0x0;
      do {
        if (iVar17 == 0) break;
        piVar11 = (int *)(iVar17 + 0x3bc);
        if ((*piVar11 != 0) &&
           (iVar17 = __RTDynamicCast(*piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
           iVar17 == 0)) {
          FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
        }
        if (*piVar11 == 0) break;
        iVar17 = __RTDynamicCast(*piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                 &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if (iVar17 == 0) {
          FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
        }
        iVar17 = *piVar11;
        local_e0 = (int *)((int)local_e0 + 1);
      } while (local_e0 < (int *)0x14);
      local_dc = (int *)in_ECX[0xd8];
      local_f0 = (int *)in_ECX[0xd9];
      iVar17 = FUN_006be840();
      local_118 = *(int **)(iVar17 + 0x33c);
      local_114[0] = *(int **)(iVar17 + 0x340);
      local_d8 = local_118;
      local_d4 = local_114[0];
      cVar4 = FUN_007f0df0(in_ECX + 0xcf,&local_118,0,0,0,0,0);
      if (cVar4 == '\0') {
        uVar26 = 1;
        uVar25 = 0;
        uVar24 = 0x3f666666;
        uVar7 = FUN_006bec40(&local_118,0);
        FUN_007e33c0(uVar7,uVar24,uVar25,uVar26);
        fVar22 = (float)in_ECX[0xd9];
      }
      else {
        in_ECX[0xdb] = 0x3f666666;
        local_d4 = (int *)((float)local_d4 - (float)in_ECX[0xd0]);
        local_d8 = (int *)((float)local_d8 - (float)in_ECX[0xcf]);
        fVar22 = (float)local_d4 * (float)local_d4 + (float)local_d8 * (float)local_d8;
        FUN_00435a50();
        piVar11 = local_d8;
        if (0.0 < fVar22) {
          piVar11 = (int *)((float)local_d8 * (1.0 / fVar22));
          local_d4 = (int *)((float)local_d4 * (1.0 / fVar22));
        }
        fVar22 = ((float)local_d4 * 0.65 * (float)in_ECX[0xe7]) / 0.9 + (float)in_ECX[0xd9];
        in_ECX[0xd8] = (int)(((float)piVar11 * 0.65 * (float)in_ECX[0xe7]) / 0.9 +
                            (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)fVar22;
      }
      in_ECX[0x2ed] = (int)((fVar22 - (float)local_f0) / (float)in_ECX[0xe7]);
      in_ECX[0x2ec] = (int)(((float)in_ECX[0xd8] - (float)local_dc) / (float)in_ECX[0xe7]);
      if (ABS((float)in_ECX[0xd8]) <= ABS((float)in_ECX[0xd9])) {
        if (0.0 <= (float)in_ECX[0xd9]) {
          local_d4 = (int *)0x3;
          pcVar13 = "WalkDown";
        }
        else {
          pcVar13 = (char *)&DAT_00b1e020;
          local_d4 = (int *)0x1;
        }
      }
      else if (0.0 <= (float)in_ECX[0xd8]) {
        pcVar13 = "WalkHori";
        local_d4 = (int *)0x2;
      }
      else {
        pcVar13 = "WalkHori";
        local_d4 = (int *)0x0;
      }
      pbVar9 = (byte *)in_ECX[0x1f];
      if (pbVar9 == (byte *)0x0) {
LAB_0054dd2b:
        cVar4 = FUN_0040a5d0(pcVar13,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar5 = (byte *)pcVar13;
        if (0xf < *(uint *)(pbVar9 + 0x14)) {
          pbVar9 = *(byte **)pbVar9;
        }
        do {
          bVar1 = *pbVar9;
          bVar19 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0054dd10:
            uVar6 = -(uint)bVar19 | 1;
            goto LAB_0054dd15;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar19 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0054dd10;
          pbVar9 = pbVar9 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0054dd15:
        if ((uVar6 != 0) ||
           ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_0054dd2b;
      }
      *(bool *)(in_ECX + 0x52) = local_d4 == (int *)0x0;
    }
    cVar4 = FUN_006ac710(2,0);
    if (((cVar4 != '\0') && (in_ECX[0x2e8] < 1)) && ((uint)in_ECX[0x2f1] < 8)) {
      FUN_0041a790(local_120,in_ECX + 0xcf,8);
      local_14 = 1;
      local_d4 = (int *)0x447a0000;
      local_e0 = (int *)0x447a0000;
      local_e4 = (int *)0x0;
      local_d8 = (int *)0x0;
      local_ec = (int *)0x0;
      if (local_114[0] != (int *)0x0) {
        do {
          piVar12 = *(int **)(local_11c + (int)local_ec * 4);
          piVar11 = local_d4;
          if ((piVar12 == (int *)0x0) ||
             (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (piVar12[10] != 1)) &&
              (0x3dd < piVar12[10] - 10U)))) {
            piVar12 = (int *)0x0;
LAB_0054de47:
            uVar6 = 0;
            if (piVar12 != (int *)0x0) goto LAB_0054de51;
          }
          else {
            if ((piVar12[0x5a] & 0x20000000U) == 0) goto LAB_0054de47;
            uVar6 = 1;
LAB_0054de51:
            if (((piVar12 != in_ECX) && (piVar12[10] == in_ECX[10])) &&
               ((*(char *)((int)piVar12 + 0x173) == '\0' &&
                ((local_130 == uVar6 && ((uint)piVar12[0x2f1] < 8)))))) {
              piVar20 = (int *)(((float)piVar12[0xd0] - (float)in_ECX[0xd0]) *
                                ((float)piVar12[0xd0] - (float)in_ECX[0xd0]) +
                               ((float)piVar12[0xcf] - (float)in_ECX[0xcf]) *
                               ((float)piVar12[0xcf] - (float)in_ECX[0xcf]));
              FUN_00435a50();
              local_dc = piVar20;
              ppiVar10 = &local_dc;
              if ((float)local_d4 <= (float)piVar20) {
                ppiVar10 = &local_e0;
              }
              piVar11 = *ppiVar10;
              local_e0 = piVar11;
              local_d4 = piVar11;
              iVar17 = FUN_0054d1b0(piVar12);
              if (((iVar17 == 0) &&
                  (piVar11 = local_d4, (float)piVar20 <= (float)piVar12[0xdc] + (float)in_ECX[0xdc])
                  ) && ((float)local_e4 < (float)piVar20)) {
                local_e4 = piVar20;
                local_d8 = piVar12;
              }
            }
          }
          local_ec = (int *)((int)local_ec + 1);
        } while (local_ec < local_114[0]);
        if ((local_d8 != (int *)0x0) &&
           ((float)in_ECX[0xdc] <= (float)piVar11 && (float)piVar11 != (float)in_ECX[0xdc])) {
          local_e0 = (int *)FUN_0054d1b0(0);
          piVar11 = (int *)FUN_0054d1b0(0);
          if ((local_e0 != (int *)0x0) && (piVar11 != (int *)0x0)) {
            if (*local_e0 != 0) {
              local_dc = local_e0;
              FUN_004cf210(&local_dc);
            }
            *local_e0 = (int)local_d8;
            FUN_004cdcf0(local_e0);
            if (*piVar11 != 0) {
              local_dc = piVar11;
              FUN_004cf210(&local_dc);
            }
            *piVar11 = (int)in_ECX;
            FUN_004cdcf0(piVar11);
          }
        }
      }
      local_14 = 0xffffffff;
      if (local_120[0] == '\0') {
        local_14 = 2;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    in_ECX[0x2f1] = 0;
    local_ec = (int *)in_ECX[0x2fc];
    local_f0 = (int *)in_ECX[0x2ff];
    local_e0 = (int *)0x0;
    local_e4 = (int *)0x0;
    local_dc = (int *)0x0;
    local_d4 = (int *)0x0;
    local_13c = in_ECX[0x2f0];
    while (local_f0 != (int *)(in_ECX[0x300] + in_ECX[0x2ff])) {
      if (local_ec == (int *)0x0) {
        iVar17 = 0;
      }
      else {
        iVar17 = *local_ec;
      }
      local_140 = (uint)local_f0 >> 2;
      local_124 = (int *)(((uint)local_f0 & 3) * 4);
      piVar11 = *(int **)((int)local_124 +
                         *(int *)(*(int *)(iVar17 + 4) + (*(int *)(iVar17 + 8) - 1U & local_140) * 4
                                 ));
      if (piVar11 == (int *)0x0) {
LAB_0054e429:
        local_f0 = (int *)((int)local_f0 + 1);
        local_d4 = (int *)((int)local_d4 + 1);
      }
      else {
        if (((piVar11[10] != in_ECX[10]) || (*(char *)((int)piVar11 + 0x173) != '\0')) ||
           (((piVar11[0x5a] & 0x20000000U) != 0) != local_130)) {
          if (local_ec == (int *)0x0) {
            iVar17 = 0;
          }
          else {
            iVar17 = *local_ec;
          }
          iVar17 = *(int *)(*(int *)(iVar17 + 4) + (*(int *)(iVar17 + 8) - 1U & local_140) * 4);
          piVar11 = (int *)(iVar17 + (int)local_124);
          if (*(int *)(iVar17 + (int)local_124) != 0) {
            local_114[0] = piVar11;
            FUN_004cf210(local_114);
          }
          *piVar11 = 0;
          goto LAB_0054e429;
        }
        local_138 = (float)piVar11[0xe4] - (float)in_ECX[0xe4];
        local_134 = (float)piVar11[0xe3] - (float)in_ECX[0xe3];
        local_114[0] = (int *)(local_138 * local_138 + local_134 * local_134);
        piVar12 = local_114[0];
        FUN_00435a50();
        local_d8 = piVar12;
        piVar12 = (int *)in_ECX[0x304];
        uVar6 = (int)local_d4 + (int)piVar12;
        fVar22 = (float)in_ECX[0xdc] + (float)piVar11[0xdc] + 40.0;
        if ((float)local_d8 <= fVar22) {
          *(undefined4 *)
           (*(int *)(in_ECX[0x302] + (uVar6 >> 1 & in_ECX[0x303] - 1U) * 4) + (uVar6 & 1) * 8) = 0;
          local_124 = piVar12;
        }
        else {
          iVar17 = *(int *)(in_ECX[0x302] + (uVar6 >> 1 & in_ECX[0x303] - 1U) * 4);
          *(float *)(iVar17 + (uVar6 & 1) * 8) =
               ((float)local_d8 - fVar22) * (float)in_ECX[0xe7] +
               *(float *)(iVar17 + (uVar6 & 1) * 8);
          local_108 = (int *)in_ECX[0x304];
          if (30.0 < *(float *)(*(int *)(in_ECX[0x302] +
                                        ((uint)((int)local_d4 + (int)local_108) >> 1 &
                                        in_ECX[0x303] - 1U) * 4) +
                               ((int)local_d4 + (int)local_108 & 1U) * 8)) {
            local_108 = (int *)FUN_0054d1b0(in_ECX);
            if (local_108 != (int *)0x0) {
              if (*local_108 != 0) {
                local_144 = local_108;
                FUN_004cf210(&local_144);
              }
              *local_108 = 0;
            }
            if (local_ec == (int *)0x0) {
              iVar17 = 0;
            }
            else {
              iVar17 = *local_ec;
            }
            local_108 = (int *)(*(int *)(*(int *)(iVar17 + 4) +
                                        (*(int *)(iVar17 + 8) - 1U & local_140) * 4) +
                               (int)local_124);
            if (*local_108 != 0) {
              local_124 = local_108;
              FUN_004cf210(&local_124);
            }
            *local_108 = 0;
          }
        }
        local_d8 = (int *)(((float)local_d8 - ((float)in_ECX[0xdc] + (float)piVar11[0xdc])) * 0.05);
        if ((float)local_d8 < 0.0) {
          local_d8 = (int *)((float)local_d8 + (float)local_d8);
        }
        piVar12 = local_114[0];
        FUN_00435a50();
        fVar22 = local_134;
        fVar21 = local_138;
        if (0.0 < (float)piVar12) {
          fVar21 = local_138 * (1.0 / (float)piVar12);
          fVar22 = local_134 * (1.0 / (float)piVar12);
        }
        in_ECX[0x2f1] = in_ECX[0x2f1] + 1;
        iVar17 = piVar11[0x2f0];
        local_e4 = (int *)(fVar22 * (float)local_d8 + (float)local_e4);
        local_e0 = (int *)(fVar21 * (float)local_d8 + (float)local_e0);
        if (iVar17 <= local_13c) goto LAB_0054e429;
        piVar12 = (int *)piVar11[0xef];
        piVar20 = piVar12;
        piVar15 = piVar11;
        if (piVar12 != (int *)0x0) {
          do {
            piVar15 = piVar20;
            piVar20 = (int *)piVar15[0xef];
          } while ((int *)piVar15[0xef] != (int *)0x0);
          iVar17 = piVar11[0x2f0];
        }
        if (((piVar15 == in_ECX) || (piVar12 == in_ECX)) || (piVar11 == in_ECX)) goto LAB_0054e429;
        local_f0 = (int *)((int)local_f0 + 1);
        local_d4 = (int *)((int)local_d4 + 1);
        local_13c = iVar17;
        local_dc = piVar11;
      }
    }
    if (in_ECX[0xef] != 0) {
      local_114[0] = in_ECX + 0xef;
      FUN_004cf210(local_114);
    }
    in_ECX[0xef] = (int)local_dc;
    if (local_dc != (int *)0x0) {
      FUN_004cdcf0(in_ECX + 0xef);
    }
    cVar4 = FUN_006ac710(10,0);
    if (cVar4 != '\0') {
      iVar17 = FUN_006be840();
      fVar22 = (float)in_ECX[0xe4] - *(float *)(iVar17 + 0x340);
      fVar21 = (float)in_ECX[0xe3] - *(float *)(iVar17 + 0x33c);
      fVar22 = fVar22 * fVar22 + fVar21 * fVar21;
      FUN_00435a50();
      in_ECX[0x2f0] = 10000 - (int)(fVar22 + fVar22);
      if ((local_e5 == '\0') && ((in_ECX[0x5a] & 0x1000b00U) != 0)) {
        uVar6 = FUN_006eef60();
        in_ECX[0x2f0] = in_ECX[0x2f0] - (uVar6 % 200 + 200);
      }
    }
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)local_e0 + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)local_e4 + (float)in_ECX[0xd8]);
    puVar3 = puStack_20;
    goto LAB_0054e549;
  }
  in_ECX[0x61] = 5;
  in_ECX[0x62] = 4;
  iVar14 = iRam00c5c878;
  iVar16 = iRam00c5c874;
  iVar17 = iRam00c5c870;
  if (in_ECX + 0x79 != (int *)&DAT_00c5c86c) {
    in_ECX[0x79] = _DAT_00c5c86c;
    in_ECX[0x7a] = iVar17;
    in_ECX[0x7b] = iVar16;
    in_ECX[0x7c] = iVar14;
    iVar14 = iRam00c5c888;
    iVar16 = iRam00c5c884;
    iVar17 = iRam00c5c880;
    in_ECX[0x7d] = _DAT_00c5c87c;
    in_ECX[0x7e] = iVar17;
    in_ECX[0x7f] = iVar16;
    in_ECX[0x80] = iVar14;
    iVar17 = DAT_00c5c88c._4_4_;
    in_ECX[0x81] = (int)DAT_00c5c88c;
    in_ECX[0x82] = iVar17;
    in_ECX[0x83] = DAT_00c5c894;
  }
  pbVar9 = (byte *)in_ECX[0x1f];
  if (pbVar9 == (byte *)0x0) {
LAB_0054d34e:
    puStack_20 = &stack0xfffffffc;
    cVar4 = FUN_0040a5d0("WalkDown",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar5 = pbVar9;
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar5 = *(byte **)pbVar9;
    }
    pcVar13 = "WalkDown";
    do {
      bVar1 = *pbVar5;
      bVar19 = bVar1 < (byte)*pcVar13;
      if (bVar1 != *pcVar13) {
LAB_0054d330:
        uVar6 = -(uint)bVar19 | 1;
        goto LAB_0054d335;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar19 = bVar1 < (byte)pcVar13[1];
      if (bVar1 != pcVar13[1]) goto LAB_0054d330;
      pbVar5 = pbVar5 + 2;
      pcVar13 = pcVar13 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_0054d335:
    if ((uVar6 != 0) ||
       ((puStack_20 = &stack0xfffffffc, pbVar9[0x34] != 0 &&
        (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')))) goto LAB_0054d34e;
  }
  in_ECX[0x2d9] = 4;
  local_dc = (int *)0x0;
  FUN_0044bcc0(8,&local_dc);
  fVar22 = (float)in_ECX[0x305];
  bVar19 = false;
  if ((uint)fVar22 < 8) {
    do {
      uVar6 = in_ECX[0x304];
      local_d4 = (int *)fVar22;
      if (((uVar6 + (int)fVar22 & 1) == 0) && ((uint)in_ECX[0x303] <= (int)fVar22 + 2U >> 1)) {
        FUN_00499410(fVar22);
        local_d4 = (int *)in_ECX[0x305];
        uVar6 = in_ECX[0x304];
      }
      uVar6 = uVar6 & in_ECX[0x303] * 2 - 1U;
      in_ECX[0x304] = uVar6;
      local_f0 = (int *)(uVar6 + (int)local_d4);
      local_dc = (int *)((uint)local_f0 >> 1 & in_ECX[0x303] - 1U);
      iVar17 = in_ECX[0x302];
      if (*(int *)(iVar17 + (int)local_dc * 4) == 0) {
        uVar7 = FUN_00a0f4c0(0x10);
        *(undefined4 *)(in_ECX[0x302] + (int)local_dc * 4) = uVar7;
        iVar17 = in_ECX[0x302];
      }
      iVar17 = *(int *)(iVar17 + (int)local_dc * 4);
      *(undefined4 *)(iVar17 + ((uint)local_f0 & 1) * 8) = 0;
      *(undefined4 *)(iVar17 + 4 + ((uint)local_f0 & 1) * 8) = 0;
      local_d4 = (int *)(in_ECX[0x305] + 1);
      in_ECX[0x305] = (int)local_d4;
      fVar22 = (float)local_d4;
    } while (local_d4 < 8);
    fVar22 = (float)in_ECX[0x305];
    bVar19 = (uint)fVar22 < 8;
  }
  puVar3 = puStack_20;
  if (!bVar19 && fVar22 != 1.12104e-44) {
    do {
      fVar22 = (float)((int)fVar22 - 1);
      in_ECX[0x305] = (int)fVar22;
      if (fVar22 == 0.0) {
        in_ECX[0x304] = 0;
        break;
      }
    } while (8 < (uint)fVar22);
  }
LAB_0054e549:
  puStack_20 = puVar3;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_104 = (int *)0x0;
    local_100 = 0;
    local_fc = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_104 = (int *)FUN_00a0f4c0(8);
    local_104[1] = 0;
    *local_104 = (int)&local_104;
    local_14 = 3;
    if (((local_f8 + local_f4 & 3) == 0) && (local_fc <= local_f4 + 4U >> 2)) {
      FUN_0044be50(local_f8);
    }
    local_f8 = local_f8 & local_fc * 4 - 1;
    local_114[0] = (int *)(local_f8 + local_f4);
    uVar6 = (uint)local_114[0] >> 2 & local_fc - 1;
    if (*(int *)(local_100 + uVar6 * 4) == 0) {
      uVar7 = FUN_00a0f4c0(0x10);
      *(undefined4 *)(local_100 + uVar6 * 4) = uVar7;
    }
    local_ec = (int *)0x0;
    *(int **)(*(int *)(local_100 + uVar6 * 4) + ((uint)local_114[0] & 3) * 4) = in_ECX;
    local_f4 = local_f4 + 1;
    local_108 = (int *)0x0;
    local_10c = 0.0;
    if (local_f4 != 0) {
      do {
        uVar6 = (local_f8 + local_f4) - 1;
        iVar17 = local_f4 + -1;
        local_e4 = *(int **)(*(int *)(local_100 + (uVar6 >> 2 & local_fc - 1) * 4) + (uVar6 & 3) * 4
                            );
        uVar6 = local_f8;
        if (iVar17 == 0) {
          uVar6 = 0;
        }
        local_114[0] = (int *)local_e4[0x2fc];
        local_f8 = uVar6;
        local_f4 = iVar17;
        for (local_e0 = (int *)local_e4[0x2ff];
            local_e0 != (int *)(local_e4[0x2ff] + local_e4[0x300]);
            local_e0 = (int *)((int)local_e0 + 1)) {
          if (local_114[0] == (int *)0x0) {
            iVar16 = 0;
          }
          else {
            iVar16 = *local_114[0];
          }
          local_dc = *(int **)(*(int *)(*(int *)(iVar16 + 4) +
                                       ((uint)local_e0 >> 2 & *(int *)(iVar16 + 8) - 1U) * 4) +
                              ((uint)local_e0 & 3) * 4);
          if (local_dc != (int *)0x0) {
            if (((uVar6 + iVar17 & 3) == 0) && (local_fc <= iVar17 + 4U >> 2)) {
              FUN_0044be50(local_fc);
              iVar17 = local_f4;
              uVar6 = local_f8;
            }
            local_f8 = uVar6 & local_fc * 4 - 1;
            uVar18 = local_f8 + iVar17;
            uVar6 = local_fc - 1 & uVar18 >> 2;
            if (*(int *)(local_100 + uVar6 * 4) == 0) {
              uVar7 = FUN_00a0f4c0(0x10);
              *(undefined4 *)(local_100 + uVar6 * 4) = uVar7;
            }
            piVar11 = local_e4;
            *(int **)(*(int *)(local_100 + uVar6 * 4) + (uVar18 & 3) * 4) = local_dc;
            iVar17 = local_f4 + 1;
            local_f4 = iVar17;
            local_f0 = (int *)FUN_0054d1b0(local_dc);
            piVar11 = (int *)FUN_0054d1b0(piVar11);
            if (local_f0 != (int *)0x0) {
              if (*local_f0 != 0) {
                local_124 = local_f0;
                FUN_004cf210(&local_124);
              }
              *local_f0 = 0;
              iVar17 = local_f4;
            }
            uVar6 = local_f8;
            if (piVar11 != (int *)0x0) {
              if (*piVar11 != 0) {
                local_124 = piVar11;
                FUN_004cf210(&local_124);
              }
              *piVar11 = 0;
              iVar17 = local_f4;
              uVar6 = local_f8;
            }
          }
        }
        local_10c = (float)local_e4[0xcf] + local_10c;
        local_108 = (int *)((float)local_e4[0xd0] + (float)local_108);
        local_ec = (int *)((int)local_ec + 1);
        local_e4[0x2f1] = 0;
        uVar6 = FUN_006eef60();
        piVar12 = local_ec;
        piVar11 = local_12c;
        local_e4[0x2e8] = uVar6 % 0x3c + 0x1e;
        if (local_e4 != local_12c) {
          fVar22 = (float)local_e4[0xe1];
          fVar21 = fVar22 * 0.25 + (float)local_e4[0xe0];
          if (fVar21 <= fVar22) {
            fVar22 = fVar21;
          }
          local_e4[0xe0] = (int)fVar22;
        }
      } while (local_f4 != 0);
      in_ECX = local_12c;
      if (1 < (int)local_ec) {
        local_d4 = (int *)(float)(int)local_ec;
        local_10c = local_10c / (float)local_d4;
        local_108 = (int *)((float)local_108 / (float)local_d4);
        FUN_0043ef30();
        local_7c = DAT_00c34e7c;
        local_d4 = (int *)((float)local_d4 * 0.25 + 1.0);
        local_128 = 0x41200000;
        local_124 = (int *)0x0;
        local_a4 = _DAT_00c34e54;
        uStack_a0 = uRam00c34e58;
        uStack_9c = uRam00c34e5c;
        uStack_98 = uRam00c34e60;
        local_94 = _DAT_00c34e64;
        uStack_90 = uRam00c34e68;
        uStack_8c = uRam00c34e6c;
        uStack_88 = uRam00c34e70;
        local_84 = DAT_00c34e74;
        FUN_006cb2e0(&local_10c,&local_128,(3 < (int)piVar12) * '\x02' + '\x06',local_d0);
        uVar7 = FUN_006eef60();
        piVar12 = (int *)FUN_00428b20(1000,0x1a,piVar11 + 0xcf,&DAT_00c7b640,piVar11,0,uVar7);
        fVar22 = (float)local_d4 * DAT_00c3793c;
        piVar12[0x3a] = (int)((float)local_d4 * DAT_00c37940);
        piVar12[0x117] = 300;
        piVar12[0x39] = (int)fVar22;
        piVar12[0x118] = 300;
        (**(code **)(*piVar12 + 0xc))();
        uVar7 = FUN_006eef60();
        piVar12 = (int *)FUN_00428b20(1000,2,piVar11 + 0xcf,&DAT_00c7b640,0,2,uVar7);
        (**(code **)(*piVar12 + 0x3c))(piVar11 + 0x79,0xffffffff,0xff,0,1);
        piVar12[0x37] = (int)DAT_00c7b640;
        piVar12[0x38] = (int)DAT_00c7b644;
        piVar12[0xd6] = -0x3ee00000;
        iVar17 = FUN_006eef60();
        piVar12 = (int *)FUN_006b64d0(((float)((double)iVar17 +
                                              (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                                       2.3283064e-10 * 0.6 + 0.6) * (float)local_d4);
        (**(code **)(*piVar12 + 0x3c))(piVar11 + 0x79,0xffffffff,0xff,0,1);
        in_ECX = local_12c;
      }
    }
    FUN_00557a60();
  }
  if (0 < in_ECX[0x2e8]) {
    in_ECX[0x2e8] = in_ECX[0x2e8] + -1;
  }
  ExceptionList = local_1c;
  return;
}

