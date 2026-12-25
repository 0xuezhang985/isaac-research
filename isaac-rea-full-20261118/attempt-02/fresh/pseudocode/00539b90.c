/* Static decompiler output; not original source. Address 0x00539b90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00539b90(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  byte *pbVar11;
  float *pfVar12;
  int *in_ECX;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  TypeDescriptor *pTVar25;
  TypeDescriptor *pTVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int local_160 [11];
  undefined1 local_134 [8];
  float local_12c;
  float local_128;
  float local_124;
  int *local_120;
  float local_11c;
  int *local_118;
  char local_111;
  undefined1 local_68 [12];
  float local_5c;
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2a65;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar14 = in_ECX[0x2d9];
  local_118 = in_ECX;
  local_24 = uVar6;
  if (iVar14 == 0) {
    in_ECX[0x2d9] = 3;
    if (in_ECX[0xb] == 0) {
      in_ECX[0x104] = 0;
      puStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0040aaf0("Awaken",1);
      if ((cVar5 != '\0') && (in_ECX[0x27] != 0)) {
        FUN_00408e00();
      }
      iVar14 = DAT_00c71678;
      if (((in_ECX[0xd] == 0x109) && (in_ECX[0xe] == 1)) && (in_ECX[10] == 0xfb)) {
        in_ECX[0x2f1] = 1;
      }
      else {
        pfVar10 = (float *)(in_ECX + 0xcf);
        in_ECX[0x2f1] = 0;
        in_ECX[0x2f0] = -1;
        iVar15 = *(int *)(iVar14 + 0x18300);
        fVar18 = *pfVar10;
        fVar20 = *(float *)(iVar15 + 0x14) - 20.0;
        fVar23 = *(float *)(iVar15 + 0x18) + 0.0;
        fVar21 = *(float *)(iVar15 + 0x1c) + 20.0;
        fVar22 = *(float *)(iVar15 + 0x20) + 40.0;
        fVar17 = ABS(fVar20 - fVar18);
        fVar19 = 10000.0;
        if (fVar17 < 10000.0) {
          in_ECX[0xcd] = (int)fVar20;
          in_ECX[0xce] = in_ECX[0xd0];
          fVar18 = (float)in_ECX[0xcf];
          fVar19 = fVar17;
        }
        fVar17 = ABS(fVar21 - fVar18);
        if (fVar17 < fVar19) {
          in_ECX[0xcd] = (int)fVar21;
          in_ECX[0xce] = in_ECX[0xd0];
          fVar18 = (float)in_ECX[0xcf];
          fVar19 = fVar17;
        }
        fVar17 = (float)in_ECX[0xd0];
        if (ABS(fVar23 - fVar17) < fVar19) {
          in_ECX[0xcd] = (int)fVar18;
          in_ECX[0xce] = (int)fVar23;
          fVar18 = (float)in_ECX[0xcf];
          fVar19 = (fVar23 - 20.0) - fVar17;
          fVar17 = (float)in_ECX[0xd0];
          fVar19 = ABS(fVar19);
        }
        if (ABS(fVar22 - fVar17) < fVar19) {
          in_ECX[0xcd] = (int)fVar18;
          in_ECX[0xce] = (int)fVar22;
          fVar19 = ABS((fVar22 - 20.0) - fVar17);
        }
        if (40.0 < fVar19) {
          local_11c = *(float *)(iVar14 + 0x18300);
          uVar6 = 0;
          pfVar12 = (float *)(in_ECX + 0xd0);
          do {
            iVar15 = (int)(((*pfVar10 + *(float *)((int)&DAT_00c5c82c + uVar6)) - 40.0) / 40.0 + 0.5
                          );
            iVar14 = (int)(((*pfVar12 + *(float *)((int)&DAT_00c5c830 + uVar6)) - 120.0) / 40.0 +
                          0.5);
            if ((((-1 < iVar15) &&
                 (iVar2 = *(int *)((int)local_11c + 0xc), in_ECX = local_118, iVar15 < iVar2)) &&
                ((-1 < iVar14 &&
                 ((iVar14 < *(int *)((int)local_11c + 0x10) &&
                  (uVar7 = iVar2 * iVar14 + iVar15, uVar7 < 0x1c0)))))) &&
               ((iVar14 = *(int *)((int)local_11c + 0x24 + uVar7 * 4), iVar14 != 0 &&
                (*(int *)(iVar14 + 0x3c) == 3)))) {
              iVar15 = *(int *)(iVar14 + 0x24);
              local_118[0xcd] = (int)((float)(iVar15 % iVar2) * 40.0 + 40.0);
              local_118[0xce] = (int)((float)(iVar15 / iVar2) * 40.0 + 120.0);
              local_118[0x2f0] = *(int *)(iVar14 + 0x24);
              break;
            }
            uVar6 = uVar6 + 8;
          } while (uVar6 < 0x20);
          pfVar10 = (float *)(in_ECX + 0xcf);
        }
        local_118 = (int *)((float)in_ECX[0xce] - pfVar10[1]);
        local_120 = (int *)((float)in_ECX[0xcd] - *pfVar10);
        fVar18 = (float)local_118 * (float)local_118 + (float)local_120 * (float)local_120;
        FUN_00435a50();
        if (100.0 < fVar18) {
          fVar18 = (100.0 / fVar18 - 1.0) * 0.01;
          in_ECX[0xd8] = (int)((float)local_120 * fVar18 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]
                              );
          in_ECX[0xd9] = (int)((float)local_118 * fVar18 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]
                              );
        }
        local_11c = 0.0;
        local_118 = (int *)0x7;
        do {
          if ((in_ECX[0x2f0] < 0) || (local_11c != 0.0)) {
            uVar8 = FUN_006eef60();
            uVar27 = 0;
            pTVar26 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
            pTVar25 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar24 = 0;
            uVar8 = FUN_00428b20(in_ECX[10],10,pfVar10,&DAT_00c7b640,in_ECX,0,uVar8);
            piVar9 = (int *)__RTDynamicCast(uVar8,uVar24,pTVar25,pTVar26,uVar27);
            if (piVar9[0xef] != 0) {
              local_120 = piVar9 + 0xef;
              FUN_004cf210(&local_120);
            }
            piVar9[0xef] = (int)in_ECX;
            FUN_004cdcf0(piVar9 + 0xef);
            piVar9[0xcd] = in_ECX[0xcd];
            iVar14 = in_ECX[0xce];
            piVar9[0x5a] = piVar9[0x5a] & 0xfffffffb;
            piVar9[0xce] = iVar14;
            piVar9[0x5b] = piVar9[0x5b];
            piVar9[0x2ed] = (int)((float)(int)local_11c / 7.0);
            if (-1 < in_ECX[0x2f0]) {
              piVar9[0x37] = 0;
              piVar9[0x38] = (int)((float)(int)local_118 + (float)(int)local_118);
            }
            (**(code **)(*piVar9 + 0xc))();
            pfVar10 = (float *)(in_ECX + 0xcf);
          }
          local_118 = (int *)((int)local_118 - 1);
          local_11c = (float)((int)local_11c + 1);
        } while (local_118 < 0x80000000);
      }
    }
    else if (in_ECX[0xb] == 10) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("UmbilicalCord",0);
      in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
      in_ECX[0xd5] = -1000;
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 0;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    if (in_ECX[10] != 0xfb) {
      ExceptionList = local_1c;
      return;
    }
    if (in_ECX + 0x79 == local_160) {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    in_ECX[0x81] = 0;
    in_ECX[0x82] = 0;
    in_ECX[0x79] = 0x3dcccccd;
    in_ECX[0x7a] = 0;
    in_ECX[0x7b] = 0;
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x83] = 0;
    ExceptionList = local_1c;
    return;
  }
  if (iVar14 == 3) {
    if (in_ECX[0xb] == 0) {
      puStack_20 = &stack0xfffffffc;
      if (in_ECX[0x104] == 0) {
        puStack_20 = &stack0xfffffffc;
        cVar5 = FUN_0040aaf0("Awaken",1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x2b) = 1;
        }
        in_ECX[0x104] = in_ECX[0x104] + 1;
      }
      puVar4 = puStack_20;
      if ((in_ECX[0x27] == 0) || ((char)in_ECX[0x2b] == '\0')) {
        in_ECX[0x2d9] = 4;
        in_ECX[0x104] = 0;
      }
    }
    else {
      puVar4 = &stack0xfffffffc;
      if (in_ECX[0xb] == 10) {
        iVar14 = in_ECX[0xef];
        if ((iVar14 == 0) || (*(int *)(iVar14 + 0xb64) == 8)) {
          puStack_20 = &stack0xfffffffc;
          if (in_ECX[10] == 0xe4) {
            puStack_20 = &stack0xfffffffc;
            uVar8 = FUN_006eef60();
            pfVar10 = (float *)FUN_0067f070(&local_12c);
            iVar14 = FUN_006eef60();
            in_ECX = local_118;
            uVar27 = 0;
            pTVar26 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            pTVar25 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar24 = 0;
            fVar18 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                     2.3283064e-10 * 20.0;
            local_120 = (int *)(fVar18 * pfVar10[1] + (float)local_118[0xd0]);
            local_124 = fVar18 * *pfVar10 + (float)local_118[0xcf];
            uVar8 = FUN_00428b20(1000,0x16,&local_124,&DAT_00c7b640,local_118,0,uVar8);
            iVar14 = __RTDynamicCast(uVar8,uVar24,pTVar25,pTVar26,uVar27);
            iVar15 = FUN_006eef60();
            fVar19 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                     2.3283064e-10 + 0.25;
            fVar18 = fVar19 * DAT_00c3793c;
            *(float *)(iVar14 + 0xe8) = fVar19 * DAT_00c37940;
            *(float *)(iVar14 + 0xe4) = fVar18;
          }
          (**(code **)(*in_ECX + 0x28))();
          puVar4 = puStack_20;
        }
        else {
          fVar18 = (float)in_ECX[0x2ed];
          fVar19 = *(float *)(iVar14 + 0x340);
          fVar17 = ABS(fVar18 - 0.5) + ABS(fVar18 - 0.5);
          in_ECX[0xcf] = (int)(((*(float *)(iVar14 + 0x33c) - (float)in_ECX[0x37]) -
                               (float)in_ECX[0xcd]) * fVar18 + (float)in_ECX[0xcd] + 0.0);
          in_ECX[0xd0] = (int)((1.0 - fVar17 * fVar17) * 10.0 +
                               ((fVar19 - (float)in_ECX[0x38]) - (float)in_ECX[0xce]) * fVar18 +
                               (float)in_ECX[0xce] + 7.0);
          in_ECX[0xdb] = 0;
          puVar4 = &stack0xfffffffc;
        }
      }
    }
  }
  else if (iVar14 == 4) {
    pbVar3 = (byte *)in_ECX[0x27];
    if (pbVar3 == (byte *)0x0) {
LAB_0053a41e:
      puStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0040aaf0(&DAT_00b5fed4,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x2b) = 1;
      }
    }
    else {
      pbVar11 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar11 = *(byte **)pbVar3;
      }
      pbVar13 = &DAT_00b5fed4;
      do {
        bVar1 = *pbVar11;
        bVar16 = bVar1 < *pbVar13;
        if (bVar1 != *pbVar13) {
LAB_0053a400:
          uVar7 = -(uint)bVar16 | 1;
          goto LAB_0053a405;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar16 = bVar1 < pbVar13[1];
        if (bVar1 != pbVar13[1]) goto LAB_0053a400;
        pbVar11 = pbVar11 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0053a405:
      if ((uVar7 != 0) ||
         ((puStack_20 = &stack0xfffffffc, pbVar3[0x34] != 0 &&
          (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x2b] == '\0')))) goto LAB_0053a41e;
    }
    if (((in_ECX[0xd] == 0x109) && (in_ECX[0xe] == 1)) && (in_ECX[10] == 0xfb)) {
      in_ECX[0x2d9] = 8;
      puVar4 = puStack_20;
    }
    else {
      if (((in_ECX[0x5a] & 0x1000800U) == 0) || (in_ECX[0x3c7] != -1)) {
        uVar28 = 1;
        uVar27 = 0;
        uVar24 = 0x3fc00000;
        uVar8 = FUN_006bec40(&local_12c,0);
        FUN_007e33c0(uVar8,uVar24,uVar27,uVar28);
      }
      else {
        iVar14 = FUN_006be840(uVar6);
        local_124 = *(float *)(iVar14 + 0x33c);
        local_120 = *(int **)(iVar14 + 0x340);
        FUN_007e4940(&local_124,0);
        if (0 < in_ECX[0x2d4]) {
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
        }
      }
      local_118 = (int *)in_ECX[0xcf];
      local_11c = (float)in_ECX[0xd8];
      local_120 = (int *)in_ECX[0xcd];
      local_111 = '\0';
      fVar19 = ((float)local_118 + local_11c) - (float)local_120;
      fVar18 = ((float)in_ECX[0xd9] + (float)in_ECX[0xd0]) - (float)in_ECX[0xce];
      if (10000.0 < fVar18 * fVar18 + fVar19 * fVar19) {
        local_12c = (float)local_118 - (float)local_120;
        if (in_ECX[0x3c7] == -1) {
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.2);
          local_128 = (float)in_ECX[0xd0] - (float)in_ECX[0xce];
          pfVar10 = (float *)FUN_00a10030(local_134);
          fVar18 = pfVar10[1];
          in_ECX[0xcf] = (int)(*pfVar10 * 100.0 + (float)local_120);
          in_ECX[0xd0] = (int)(fVar18 * 100.0 + (float)in_ECX[0xce]);
        }
        else {
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
          local_128 = (float)in_ECX[0xd0] - (float)in_ECX[0xce];
          pfVar10 = (float *)FUN_00a10030(local_134);
          fVar18 = *pfVar10;
          in_ECX[0xd9] = (int)(((pfVar10[1] * 100.0 + (float)in_ECX[0xce]) - (float)in_ECX[0xd0]) *
                               0.8 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)(local_11c +
                              (((float)local_120 + fVar18 * 100.0) - (float)local_118) * 0.8 *
                              (float)in_ECX[0xe7]);
        }
        local_111 = '\x01';
      }
      cVar5 = FUN_006d8290(9);
      if (((cVar5 != '\0') && (local_111 != '\0')) && (uVar6 = FUN_006eef60(), (uVar6 & 3) == 0)) {
        in_ECX[0x2f1] = 1;
      }
      iVar14 = in_ECX[0x104];
      in_ECX[0x104] = iVar14 + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
      if ((local_111 == '\0') ||
         (((((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x35 ||
             (uVar6 = FUN_006eef60(), iVar14 <= (int)(uVar6 % 0x1e + 0x3c))) ||
            (cVar5 = FUN_006ac710(0x1e,in_ECX[8]), cVar5 == '\0')) ||
           (uVar6 = FUN_006eef60(), uVar6 % 5 != 0)) && (in_ECX[0x2f1] < 1)))) {
        iVar14 = in_ECX[0x2f0];
        puVar4 = puStack_20;
        if (iVar14 < 0) goto LAB_0053a9ee;
        iVar15 = *(int *)(DAT_00c71678 + 0x18300);
        piVar9 = *(int **)(*(int *)(iVar15 + 4) + 0x10);
        if (((piVar9 == (int *)0x0) || (piVar9[2] != 0x10)) || (*piVar9 != 0x23)) {
          iVar2 = *(int *)(iVar15 + 0x24 + iVar14 * 4);
          if (iVar2 == 0) {
            iVar14 = *(int *)(iVar15 + 0x76c + iVar14 * 4);
            if (iVar14 < 3000) {
              if (iVar14 < 1000) goto LAB_0053a7d1;
            }
            else if (iVar14 < 4000) goto LAB_0053a7d1;
            goto LAB_0053a9ee;
          }
          if (1 < *(int *)(iVar2 + 0x3c)) goto LAB_0053a9ee;
        }
      }
LAB_0053a7d1:
      in_ECX[0x2d9] = 8;
      pfVar10 = (float *)(in_ECX + 0xcd);
      if (in_ECX[0x2f0] < 0) {
        piVar9 = (int *)FUN_00812f50(local_134,pfVar10,0x41f00000,0,0x41200000);
        in_ECX[0xcd] = *piVar9;
        in_ECX[0xce] = piVar9[1];
      }
      else {
        local_120 = (int *)*pfVar10;
        local_12c = (float)in_ECX[0xcf] - (float)local_120;
        local_128 = (float)in_ECX[0xd0] - (float)in_ECX[0xce];
        pfVar12 = (float *)FUN_00a10100(local_134,0x42700000);
        in_ECX[0xcd] = (int)((float)local_120 + *pfVar12);
        in_ECX[0xce] = (int)(pfVar12[1] + (float)in_ECX[0xce]);
      }
      uVar8 = FUN_0043ef30();
      local_12c = 10.0;
      local_128 = 6.0;
      FUN_006cb2e0(pfVar10,&local_12c,9,uVar8);
      iVar14 = DAT_00c71678;
      puVar4 = puStack_20;
      if (in_ECX[10] == 0xfb) {
        *(undefined4 *)(DAT_00c71678 + 0x2651c) = 0x3f800000;
        *(undefined4 *)(iVar14 + 0x26514) = 0x96;
      }
    }
  }
  else {
    puVar4 = &stack0xfffffffc;
    if (iVar14 == 8) {
      puVar4 = &stack0xfffffffc;
      if (in_ECX[10] == 0xfb) {
        FUN_004071c0(in_ECX + 0x3c);
        local_5c = local_5c - 0.1;
        FUN_004073d0(local_68);
        *(bool *)((int)in_ECX + 0x171) = 0.0 < local_5c;
        puVar4 = puStack_20;
      }
      puStack_20 = puVar4;
      cVar5 = FUN_00417430(0x1000800,0);
      if (cVar5 == '\0') {
        uVar28 = 1;
        uVar27 = 900;
        uVar24 = 0x40000000;
        uVar8 = FUN_006bec40(local_134,0);
        FUN_007e33c0(uVar8,uVar24,uVar27,uVar28);
        puVar4 = puStack_20;
      }
      else {
        iVar14 = FUN_006be840();
        local_12c = *(float *)(iVar14 + 0x33c);
        local_128 = *(float *)(iVar14 + 0x340);
        FUN_007e4940(&local_12c,0);
        puVar4 = puStack_20;
        if (0 < in_ECX[0x2d4]) {
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
        }
      }
    }
  }
LAB_0053a9ee:
  puStack_20 = puVar4;
  if ((in_ECX[0x5a] & 0x200U) != 0) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  }
  if (in_ECX[0xb] == 0) {
    local_40 = 0xf;
    local_44 = 8;
    local_50[4] = 0;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",4);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14 = 1;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    if (0xf < local_28) {
      uVar7 = local_28 + 1;
      uVar6 = local_3c;
      if (0xfff < uVar7) {
        uVar6 = *(uint *)(local_3c - 4);
        uVar7 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar6) - 4) goto LAB_0053ab08;
      }
      FUN_00aef15c(uVar6,uVar7);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      iVar14 = local_54;
      if (0xfff < uVar6) {
        iVar14 = *(int *)(local_54 + -4);
        uVar6 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar14) - 4U) {
LAB_0053ab08:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar14,uVar6);
    }
  }
  ExceptionList = local_1c;
  return;
}

