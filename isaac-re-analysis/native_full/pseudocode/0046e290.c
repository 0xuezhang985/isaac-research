/* Static decompiler output; not original source. Address 0x0046e290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_0046e290(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float *in_ECX;
  byte *pbVar14;
  undefined4 extraout_ECX;
  uint *puVar15;
  float *pfVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  undefined1 *puVar20;
  float *pfVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  undefined4 *puVar25;
  TypeDescriptor *pTVar26;
  undefined4 uVar27;
  char local_330 [16];
  undefined1 local_320 [4];
  float local_31c;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float *local_2c4;
  float *local_2c0;
  undefined1 local_2bc [8];
  float local_2b4;
  float local_2b0;
  char local_2ac [4];
  int local_2a8;
  float local_2a0;
  undefined8 local_298;
  char local_28c [4];
  int local_288;
  float *local_280;
  char local_27c;
  int local_278;
  undefined4 local_274;
  float *local_270;
  code *local_26c;
  float local_268;
  float *local_264;
  float *local_260;
  float local_25c;
  float *local_258;
  float local_254;
  float *local_250;
  float *local_24c [127];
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
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af28a6;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pfVar16 = in_ECX + 0xcf;
  in_ECX[0x61] = 4.2039e-45;
  local_250 = in_ECX;
  local_24c[0] = pfVar16;
  local_24 = uVar6;
  pfVar7 = (float *)FUN_00812f50(local_320,pfVar16,0x42200000,0,0);
  iVar13 = DAT_00c71678;
  puVar20 = &DAT_bf800000;
  fVar18 = *pfVar7;
  *pfVar16 = fVar18;
  in_ECX[0xd0] = pfVar7[1];
  iVar11 = *(int *)(iVar13 + 0x18300);
  if (fVar18 == *(float *)(iVar11 + 0x1c)) {
    in_ECX[0xd8] = (float)&DAT_bf800000;
    iVar11 = *(int *)(iVar13 + 0x18300);
  }
  if (fVar18 == *(float *)(iVar11 + 0x14)) {
    in_ECX[0xd8] = 1.0;
    iVar11 = *(int *)(iVar13 + 0x18300);
  }
  if (in_ECX[0xd0] == *(float *)(iVar11 + 0x20)) {
    in_ECX[0xd9] = (float)&DAT_bf800000;
    iVar11 = *(int *)(iVar13 + 0x18300);
  }
  if (in_ECX[0xd0] == *(float *)(iVar11 + 0x18) + 40.0) {
    in_ECX[0xd9] = 1.0;
  }
  fVar18 = 0.4;
  if (in_ECX[0xb] == 1.4013e-45) {
    fVar18 = 0.8;
    if (in_ECX[0xc] == 2.8026e-45) {
      fVar18 = 1.1;
    }
    else if (in_ECX[0xc] == 1.4013e-45) {
      fVar18 = 0.5;
    }
  }
  local_31c = in_ECX[0x5b];
  if ((((uint)in_ECX[0x5a] & 0x200) == 0) || (((uint)in_ECX[0x5a] & 0x100) != 0)) {
    if (in_ECX[0xd9] < 0.1) {
      puVar22 = &DAT_bf800000;
    }
    else {
      puVar22 = (undefined1 *)0x3f800000;
    }
    if (0.0 < in_ECX[0xd8]) {
      puVar20 = (undefined1 *)0x3f800000;
    }
    fVar19 = in_ECX[0xdb] * 0.8;
    in_ECX[0xdb] = fVar19;
    if (fVar19 != 0.0) {
      in_ECX[0xd9] = (in_ECX[0xe7] * (float)puVar22 * fVar18) / fVar19 + in_ECX[0xd9];
      in_ECX[0xd8] = (in_ECX[0xe7] * (float)puVar20 * fVar18) / fVar19 + in_ECX[0xd8];
    }
    if ((in_ECX[0xb] == 0.0) && (in_ECX[0xc] == 2.8026e-45)) {
      in_ECX[0xdb] = fVar19 * 0.9;
    }
    if (((uint)in_ECX[0x5a] & 0x1000800) != 0) {
      iVar11 = FUN_006be840(uVar6);
      local_258 = (float *)-(*(float *)(iVar11 + 0x33c) - *pfVar16);
      local_264 = (float *)-(*(float *)(iVar11 + 0x340) - in_ECX[0xd0]);
      fVar19 = (float)local_258 * (float)local_258 + (float)local_264 * (float)local_264;
      FUN_00435a50();
      fVar18 = (180.0 - fVar19) * 0.02;
      if (fVar18 <= 0.0) {
        fVar18 = 0.0;
      }
      if (1.0 <= fVar18) {
        fVar18 = 1.0;
      }
      pfVar7 = local_258;
      pfVar8 = local_264;
      if (0.0 < fVar19) {
        pfVar7 = (float *)((float)local_258 * (fVar18 / fVar19));
        pfVar8 = (float *)((float)local_264 * (fVar18 / fVar19));
      }
      fVar18 = in_ECX[0xdb];
      if (fVar18 != 0.0) {
        in_ECX[0xd9] = (in_ECX[0xe7] * (float)pfVar8) / fVar18 + in_ECX[0xd9];
        in_ECX[0xd8] = (in_ECX[0xe7] * (float)pfVar7) / fVar18 + in_ECX[0xd8];
      }
    }
  }
  else {
    fVar18 = in_ECX[0xdb];
    in_ECX[0xdb] = fVar18 * 0.8;
    if ((in_ECX[0xb] == 0.0) && (in_ECX[0xc] == 2.8026e-45)) {
      in_ECX[0xdb] = fVar18 * 0.8 * 0.9;
    }
    FUN_007e6300(0);
  }
  FUN_006d0dd0(local_2ac,in_ECX[8]);
  local_14 = 0;
  iVar11 = *(int *)(DAT_00c71678 + 0x18300);
  pfVar7 = (float *)(*(int *)(iVar11 + 0x12c0) + *(int *)(iVar11 + 0x12c4));
  local_258 = (float *)0x0;
  if (0 < (int)pfVar7) {
    local_258 = pfVar7;
  }
  local_254 = local_2a0;
  pfVar7 = (float *)in_ECX[0x2d9];
  local_26c = free_exref;
  pfVar8 = pfVar7;
  if (pfVar7 < &DAT_0000000f) {
    pfVar8 = (float *)(uint)*(byte *)(pfVar7 + 0x11bef2);
    switch(pfVar7) {
    case (float *)0x0:
      in_ECX[0x2d9] = 5.60519e-45;
      break;
    case (float *)0x4:
      if ((((uint)in_ECX[0x5b] & 0x10000000) == 0) ||
         ((*(byte *)(*(int *)(iVar11 + 4) + 0x44) & 1) == 0)) {
        uVar6 = FUN_006eef60();
        pfVar16 = local_258;
        if (((uVar6 % 0x28 == 0) && ((int)local_254 + (int)local_258 < 9)) &&
           ((in_ECX[0xb] != 1.4013e-45 || (in_ECX[0xc] != 2.8026e-45)))) {
          in_ECX[0x2d9] = 1.82169e-44;
          puVar20 = &DAT_00b1d53c;
        }
        else {
          uVar6 = FUN_006eef60();
          if ((uVar6 % 0x46 == 0) &&
             (((int)pfVar16 - (int)local_254 < 10 &&
              ((in_ECX[0xb] != 1.4013e-45 || (in_ECX[0xc] != 2.8026e-45)))))) {
            in_ECX[0x2d9] = 1.96182e-44;
            puVar20 = &DAT_00b1d554;
          }
          else {
            uVar6 = FUN_006eef60();
            if ((uVar6 % 0x2d != 0) ||
               ((((int)local_254 < 5 || (4 < (int)pfVar16 - (int)local_254)) ||
                ((in_ECX[0xb] == 0.0 && (in_ECX[0xc] == 1.4013e-45)))))) {
              uVar6 = FUN_006eef60();
              if (uVar6 % 0x46 == 0) {
                if (in_ECX[0xb] != 1.4013e-45) {
                  if (in_ECX[0xb] != 0.0) goto LAB_0046e7ef;
                  if (in_ECX[0xc] != 1.4013e-45) goto LAB_0046e792;
                }
              }
              else {
LAB_0046e792:
                if (((in_ECX[0xb] != 1.4013e-45) || (in_ECX[0xc] != 2.8026e-45)) ||
                   (uVar6 = FUN_006eef60(), uVar6 % 0x14 != 0)) goto LAB_0046e7ef;
              }
            }
            in_ECX[0x2d9] = 1.12104e-44;
            puVar20 = &DAT_00b1d548;
          }
        }
        pfVar8 = (float *)FUN_0040a5d0(puVar20,1);
        if ((char)pfVar8 != '\0') {
          pfVar8 = (float *)FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
          in_ECX[0x104] = 0.0;
          break;
        }
      }
      else {
LAB_0046e7ef:
        pbVar2 = (byte *)in_ECX[0x1f];
        if (pbVar2 != (byte *)0x0) {
          pbVar9 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar9 = *(byte **)pbVar2;
          }
          pbVar14 = &DAT_00b1dce4;
          do {
            bVar1 = *pbVar9;
            bVar17 = bVar1 < *pbVar14;
            if (bVar1 != *pbVar14) {
LAB_0046e825:
              uVar6 = -(uint)bVar17 | 1;
              goto LAB_0046e82a;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar9[1];
            bVar17 = bVar1 < pbVar14[1];
            if (bVar1 != pbVar14[1]) goto LAB_0046e825;
            pbVar9 = pbVar9 + 2;
            pbVar14 = pbVar14 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0046e82a:
          if ((uVar6 == 0) &&
             ((pfVar8 = (float *)0x0, pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x23) != '\0'))))
          goto LAB_0046e861;
        }
        pfVar8 = (float *)FUN_0040a5d0(&DAT_00b1dce4,1);
        if ((char)pfVar8 != '\0') {
          pfVar8 = (float *)FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
LAB_0046e861:
      in_ECX[0x104] = 0.0;
      break;
    case (float *)0x8:
      if (in_ECX[0x104] == 2.38221e-44) {
        FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
        pfVar16 = local_24c[0];
        local_254 = 0.0;
        if (local_2a0 != 0.0) {
          do {
            iVar11 = __RTDynamicCast(*(undefined4 *)(local_2a8 + (int)local_254 * 4),0,
                                     &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
            if (iVar11 != 0) {
              if (*(int *)(iVar11 + 0x3bc) != 0) {
                local_260 = (float *)(iVar11 + 0x3bc);
                FUN_004cf210(&local_260);
              }
              *(undefined4 *)(iVar11 + 0x3bc) = 0;
              *(undefined4 *)(iVar11 + 0xc7c) = 0xffffffff;
              local_264 = (float *)(*(float *)(iVar11 + 0x340) - pfVar16[1]);
              local_258 = (float *)(*(float *)(iVar11 + 0x33c) - *pfVar16);
              fVar18 = (float)local_264 * (float)local_264 + (float)local_258 * (float)local_258;
              if (0.01 < fVar18) {
                FUN_00435a50();
                pfVar7 = local_258;
                pfVar8 = local_264;
                if (0.0 < fVar18) {
                  pfVar7 = (float *)((float)local_258 * (18.0 / fVar18));
                  pfVar8 = (float *)((float)local_264 * (18.0 / fVar18));
                }
                fVar18 = *(float *)(iVar11 + 0x36c);
                if (fVar18 != 0.0) {
                  *(float *)(iVar11 + 0x364) =
                       (*(float *)(iVar11 + 0x39c) * (float)pfVar8) / fVar18 +
                       *(float *)(iVar11 + 0x364);
                  *(float *)(iVar11 + 0x360) =
                       (*(float *)(iVar11 + 0x39c) * (float)pfVar7) / fVar18 +
                       *(float *)(iVar11 + 0x360);
                }
              }
            }
            local_254 = (float)((int)local_254 + 1);
            in_ECX = local_250;
          } while ((uint)local_254 < (uint)local_2a0);
        }
        FUN_0041af60(local_28c,1000,0x21,0xffffffff,1,0);
        pfVar16 = local_24c[0];
        local_14 = CONCAT31(local_14._1_3_,4);
        local_264 = (float *)0x0;
        pfVar8 = local_280;
        iVar11 = local_288;
        if (local_280 != (float *)0x0) {
          do {
            iVar13 = *(int *)(iVar11 + (int)local_264 * 4);
            if (iVar13 != 0) {
              local_24c[0] = (float *)(*(float *)(iVar13 + 0x33c) - *pfVar16);
              local_258 = (float *)(*(float *)(iVar13 + 0x340) - pfVar16[1]);
              fVar18 = (float)local_24c[0] * (float)local_24c[0] +
                       (float)local_258 * (float)local_258;
              if (0.01 < fVar18) {
                FUN_00435a50();
                pfVar7 = local_24c[0];
                pfVar21 = local_258;
                if (0.0 < fVar18) {
                  pfVar7 = (float *)((float)local_24c[0] * (3.0 / fVar18));
                  pfVar21 = (float *)((float)local_258 * (3.0 / fVar18));
                }
                fVar18 = *(float *)(iVar13 + 0x36c);
                pfVar8 = local_280;
                iVar11 = local_288;
                if (fVar18 != 0.0) {
                  *(float *)(iVar13 + 0x364) =
                       (*(float *)(iVar13 + 0x39c) * (float)pfVar21) / fVar18 +
                       *(float *)(iVar13 + 0x364);
                  *(float *)(iVar13 + 0x360) =
                       (*(float *)(iVar13 + 0x39c) * (float)pfVar7) / fVar18 +
                       *(float *)(iVar13 + 0x360);
                }
              }
            }
            local_264 = (float *)((int)local_264 + 1);
            in_ECX = local_250;
          } while (local_264 < pfVar8);
        }
        if (in_ECX[0xb] == 1.4013e-45) {
          uVar10 = FUN_0043ef30();
          local_2ec = in_ECX[0xcf] - 0.0;
          local_2e4 = 0x41000000;
          local_2e8 = in_ECX[0xd0] - 40.0;
          puVar25 = &local_2e4;
          local_2e0 = 0x41000000;
          pfVar16 = &local_2ec;
LAB_0046f4e4:
          pfVar8 = (float *)FUN_006cb2e0(pfVar16,puVar25,9,uVar10);
        }
        else if (in_ECX[0xc] == 1.4013e-45) {
          uVar10 = FUN_0043ef30();
          puVar25 = &local_2f4;
          local_2f4 = 0x40e00000;
          pfVar16 = in_ECX + 0xcf;
          local_2f0 = 0x41000000;
          goto LAB_0046f4e4;
        }
        uVar6 = local_14 >> 8;
        local_14 = local_14 & 0xffffff00;
        if (local_28c[0] == '\0') {
          local_14._0_1_ = 5;
          local_14._1_3_ = (uint3)uVar6;
          pfVar8 = (float *)FUN_00a648b0(0,0);
          local_14 = (uint)local_14._1_3_ << 8;
        }
      }
      break;
    case (float *)0xd:
      if (in_ECX[0x104] == 2.8026e-44) {
        FUN_006d6ba0(0x6c,0x3f800000,2,0,0x3f800000);
        local_254 = 0.0;
        do {
          uVar10 = FUN_006eef60();
          uVar27 = 0;
          pTVar26 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar23 = 0;
          uVar10 = FUN_00428b20(1000,1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar10);
          piVar12 = (int *)__RTDynamicCast(uVar10,uVar23,pTVar24,pTVar26,uVar27);
          if (local_254 == 0.0) {
            iVar11 = 0x42b40000;
          }
          else {
            iVar11 = -0x3d4c0000;
          }
          piVar12[0x11d] = iVar11;
          piVar12[0x5a] = piVar12[0x5a] | 0x10000;
          piVar12[0x5b] = piVar12[0x5b];
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0x3f000000;
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          (**(code **)(*piVar12 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          piVar12[0xd3] = 0;
          piVar12[0xd4] = -0x3de00000;
          (**(code **)(*piVar12 + 0xc))();
          local_254 = (float)((int)local_254 + 1);
        } while ((int)local_254 < 2);
        if ((in_ECX[0xb] == 1.4013e-45) && (in_ECX[0xc] == 1.4013e-45)) {
          cVar5 = FUN_00417430(0,0x10000000);
          if ((cVar5 == '\0') || (uVar6 = FUN_006ac7e0(0x19,0,extraout_ECX,0), uVar6 < 3)) {
            local_2b0 = in_ECX[0xd0] + 20.0;
            local_2b4 = in_ECX[0xcf];
            uVar10 = FUN_006eef60();
            FUN_00428b20(0x19,0,&local_2b4,&DAT_00c7b640,in_ECX,0,uVar10);
          }
        }
        else {
          iVar11 = 3;
          if (((uint)in_ECX[0x5b] & 0x10000000) != 0) {
            iVar11 = FUN_006ac7e0(0x12,0,(uint)in_ECX[0x5b] & 0x10000000,0);
            iVar11 = 6 - iVar11;
          }
          local_27c = '\0';
          local_274 = 0x10;
          local_270 = (float *)0x0;
          local_278 = FUN_00a0f4e0();
          local_14 = CONCAT31(local_14._1_3_,1);
          local_268 = in_ECX[0xcf];
          local_264 = (float *)(in_ECX[0xd0] + 20.0);
          if (0 < iVar11) {
            uVar10 = FUN_006eef60();
            uVar10 = FUN_00428b20(0x12,0,&local_268,&DAT_00c7b640,in_ECX,0,uVar10);
            FUN_00417630(uVar10);
          }
          local_268 = local_268 + 10.0;
          if (1 < iVar11) {
            uVar10 = FUN_006eef60();
            uVar10 = FUN_00428b20(0x12,0,&local_268,&DAT_00c7b640,in_ECX,0,uVar10);
            FUN_00417630(uVar10);
          }
          if (in_ECX[0xb] == 0.0) {
            local_268 = local_268 - 20.0;
            if (2 < iVar11) {
              uVar10 = FUN_006eef60();
              uVar10 = FUN_00428b20(0x12,0,&local_268,&DAT_00c7b640,in_ECX,0,uVar10);
              FUN_00417630(uVar10);
            }
          }
          else if ((in_ECX[0xb] == 1.4013e-45) && (2 < iVar11)) {
            iVar11 = FUN_006be840();
            local_25c = in_ECX[0xcf] * 0.5 + *(float *)(iVar11 + 0x33c) * 0.5;
            local_258 = (float *)(in_ECX[0xd0] * 0.5 + *(float *)(iVar11 + 0x340) * 0.5);
            FUN_00813520(local_2bc,&local_25c,0x428c0000,0,0,0);
            FUN_006c2750(in_ECX + 0xcf);
          }
          local_258 = (float *)0x0;
          if (local_270 != (float *)0x0) {
            do {
              iVar11 = __RTDynamicCast(*(undefined4 *)(local_278 + (int)local_258 * 4),0,
                                       &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
              *(float *)(iVar11 + 0xc7c) = in_ECX[8];
              if (*(float *)(iVar11 + 0x3bc) != 0.0) {
                local_250 = (float *)(iVar11 + 0x3bc);
                FUN_004cf210(&local_250);
              }
              *(undefined4 *)(iVar11 + 0x3bc) = in_ECX;
              FUN_004cdcf0((undefined4 *)(iVar11 + 0x3bc));
              *(uint *)(iVar11 + 0x168) = *(uint *)(iVar11 + 0x168) & 0xfffffffb;
              *(undefined4 *)(iVar11 + 0x16c) = *(undefined4 *)(iVar11 + 0x16c);
              local_258 = (float *)((int)local_258 + 1);
              *(undefined1 *)(iVar11 + 0x174) = 1;
            } while (local_258 < local_270);
          }
          local_14 = local_14 & 0xffffff00;
          if (local_27c == '\0') {
            if (DAT_00c7de78 == 0) {
              puVar15 = &DAT_00c7f618;
            }
            else {
              puVar15 = (uint *)(DAT_00c7de78 + 0x30);
            }
            if (local_278 != 0) {
              uVar3 = *(uint *)(local_278 + -4);
              uVar6 = *puVar15;
              *puVar15 = *puVar15 - uVar3;
              puVar15[1] = puVar15[1] - (uint)(uVar6 < uVar3);
              (*local_26c)((uint *)(local_278 + -4));
            }
            local_14 = local_14 & 0xffffff00;
          }
        }
        iVar11 = FUN_0041af60(local_330,1000,0x21,0xffffffff,1,0);
        local_250 = *(float **)(iVar11 + 0xc);
        if (local_330[0] == '\0') {
          local_14._0_1_ = 3;
          FUN_00a648b0(0,0);
          local_14 = (uint)local_14._1_3_ << 8;
        }
        pfVar8 = local_250;
        if (local_250 < (float *)0x19) {
          uVar6 = FUN_006eef60();
          local_254 = in_ECX[0xcf];
          pfVar8 = (float *)(uVar6 / 5);
          local_260 = (float *)(in_ECX[0xd0] + 20.0);
          local_258 = (float *)(uVar6 % 5 + 1);
          if (local_258 != (float *)0x0) {
            do {
              uVar10 = FUN_006eef60();
              iVar11 = FUN_006eef60();
              fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar7 = (float *)(fVar18 + fVar18);
              local_250 = pfVar7;
              FUN_0041d520();
              pfVar16 = local_250;
              local_24c[0] = pfVar7;
              FUN_0041d540();
              local_2c0 = local_24c[0];
              local_2c4 = pfVar16;
              iVar11 = FUN_006eef60();
              fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar16 = (float *)(fVar18 + fVar18);
              local_250 = pfVar16;
              FUN_0041d520();
              local_264 = pfVar16;
              iVar11 = FUN_006eef60();
              local_24c[0] = (float *)((float)((double)iVar11 +
                                              (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                                       2.3283064e-10 * 40.0);
              pfVar16 = local_250;
              FUN_0041d540();
              local_2cc = (float)pfVar16 * (float)local_24c[0] + local_254;
              local_2c8 = (float)local_264 * (float)local_24c[0] + (float)local_260;
              piVar12 = (int *)FUN_00428b20(1000,0x21,&local_2cc,&local_2c4,in_ECX,0,uVar10);
              if (piVar12[0xef] != 0) {
                local_24c[0] = (float *)(piVar12 + 0xef);
                FUN_004cf210(local_24c);
              }
              piVar12[0xef] = (int)in_ECX;
              FUN_004cdcf0(piVar12 + 0xef);
              piVar12[0x5a] = piVar12[0x5a] & 0xfffffffb;
              piVar12[0x5b] = piVar12[0x5b];
              pfVar8 = (float *)(**(code **)(*piVar12 + 0xc))();
              local_258 = (float *)((int)local_258 - 1);
            } while (local_258 != (float *)0x0);
            local_258 = (float *)0x0;
          }
        }
      }
      break;
    case (float *)0xe:
      if (in_ECX[0x104] == 2.52234e-44) {
        FUN_006d6ba0(0x6a,0x3f800000,2,0,0x3f800000);
        pfVar8 = (float *)in_ECX[0xb];
        if (pfVar8 == (float *)0x0) {
          fVar18 = in_ECX[0xc];
          local_258 = (float *)0x12;
          if (fVar18 == 1.4013e-45) {
            local_258 = (float *)0x50;
          }
          else if (fVar18 == 2.8026e-45) {
            local_258 = (float *)0x3d;
          }
          pfVar8 = (float *)FUN_006ac7e0(local_258,0,fVar18,0);
          if (pfVar8 < &DAT_00000005) {
            uVar10 = FUN_006eef60();
            local_2d0 = in_ECX[0xd0] + 20.0;
            local_2d4 = *pfVar16;
            uVar27 = 0;
            pTVar26 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
            pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar23 = 0;
            uVar10 = FUN_00428b20(local_258,0,&local_2d4,&DAT_00c7b640,in_ECX,0,uVar10);
            pfVar8 = (float *)__RTDynamicCast(uVar10,uVar23,pTVar24,pTVar26,uVar27);
            pfVar8[0x5a] = (float)((uint)pfVar8[0x5a] & 0xfffffffb);
            *(undefined1 *)(pfVar8 + 0x5d) = 1;
            pfVar8[0x5b] = pfVar8[0x5b];
            if (in_ECX[0xc] == 0.0) {
              fVar18 = pfVar8[0x30e];
              pfVar8[0x30e] = fVar18 * 1.25;
              fVar19 = fVar18 * 1.25 * pfVar8[0xed];
              fVar18 = fVar19 * DAT_00c3793c;
              pfVar8[0x3a] = fVar19 * DAT_00c37940;
              pfVar8[0x39] = fVar18;
              pfVar8[0xe1] = pfVar8[0xe1] * 1.8;
              pfVar8[0xe0] = pfVar8[0xe0] * 1.8;
            }
          }
        }
        else if (pfVar8 == (float *)0x1) {
          uVar10 = FUN_0043ef30();
          iVar11 = FUN_006be840();
          local_2dc = *(undefined4 *)(iVar11 + 0x33c);
          local_2d8 = *(undefined4 *)(iVar11 + 0x340);
          pfVar8 = (float *)FUN_006ccdd0(10,&local_2dc,0,uVar10);
        }
      }
    }
  }
  in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
  if (0x27 < (int)in_ECX[0x104]) {
    in_ECX[0x2d9] = 5.60519e-45;
  }
  if (*(char *)((int)in_ECX + 0x173) == '\0') goto LAB_0046fb4c;
  local_258 = (float *)0x0;
  uVar6 = FUN_006eef60();
  if (uVar6 % 10 != 0xfffffffb) {
    do {
      uVar10 = FUN_006eef60();
      iVar11 = FUN_006eef60();
      fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      local_250 = (float *)(fVar18 + fVar18);
      iVar11 = FUN_006eef60();
      local_24c[0] = (float *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)])
                               * 2.3283064e-10 * 50.0);
      pfVar16 = local_250;
      FUN_0041d540();
      local_2fc = (float)pfVar16 * (float)local_24c[0] + in_ECX[0xcf];
      pfVar16 = local_250;
      FUN_0041d520();
      local_2f8 = (float)pfVar16 * (float)local_24c[0] + in_ECX[0xd0];
      FUN_00428b20(1000,0x21,&local_2fc,&DAT_00c7b640,in_ECX,0,uVar10);
      pfVar16 = (float *)((int)local_258 + 1);
      local_258 = pfVar16;
      uVar6 = FUN_006eef60();
    } while (pfVar16 < (float *)(uVar6 % 10 + 5));
  }
  fVar18 = in_ECX[0xfb];
  local_298 = 0x900000005;
  local_254 = 9.80909e-45;
  if (in_ECX[0xb] != 1.4013e-45) {
    local_250 = (float *)&DAT_00000006;
    do {
      iVar11 = FUN_006eef60();
      fVar19 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      pfVar16 = (float *)(fVar19 + fVar19);
      local_260 = pfVar16;
      FUN_0041d520();
      local_258 = pfVar16;
      iVar11 = FUN_006eef60();
      local_24c[0] = (float *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)])
                               * 2.3283064e-10 * 0.8 * in_ECX[0xdc]);
      pfVar16 = local_260;
      FUN_0041d540();
      local_314 = (float)pfVar16 * (float)local_24c[0] + in_ECX[0xcf];
      local_310 = (float)local_24c[0] * (float)local_258 + in_ECX[0xd0];
      local_260 = (float *)FUN_006eef60();
      if (fVar18 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar4 = (code *)swi(3);
        piVar12 = (int *)(*pcVar4)();
        return piVar12;
      }
      uVar6 = (uint)fVar18 >> ((byte)local_298 & 0x1f) ^ (uint)fVar18;
      uVar6 = uVar6 << ((byte)((ulonglong)local_298 >> 0x20) & 0x1f) ^ uVar6;
      fVar18 = (float)(uVar6 >> (SUB41(local_254,0) & 0x1f) ^ uVar6);
      uVar10 = 0x12;
      if (((uint)fVar18 & 1) != 0) {
        uVar10 = 0xd;
      }
      pfVar8 = (float *)FUN_00428b20(uVar10,0,&local_314,&DAT_00c7b640,in_ECX,0,local_260);
      pfVar8[0x5a] = (float)((uint)pfVar8[0x5a] & 0xfffffffb);
      local_250 = (float *)((int)local_250 + -1);
      pfVar8[0x5b] = pfVar8[0x5b];
    } while (local_250 != (float *)0x0);
    goto LAB_0046fb4c;
  }
  if (fVar18 == 0.0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar4 = (code *)swi(3);
    piVar12 = (int *)(*pcVar4)();
    return piVar12;
  }
  uVar6 = (uint)fVar18 >> 5 ^ (uint)fVar18;
  uVar6 = uVar6 << 9 ^ uVar6;
  uVar6 = uVar6 >> 7 ^ uVar6;
  local_250 = (float *)(uVar6 % 3 + 4);
  while (local_250 != (float *)0x0) {
    iVar11 = FUN_006eef60();
    fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    pfVar16 = (float *)(fVar18 + fVar18);
    local_260 = pfVar16;
    FUN_0041d520();
    local_258 = pfVar16;
    iVar11 = FUN_006eef60();
    local_24c[0] = (float *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                             2.3283064e-10 * 0.8 * in_ECX[0xdc]);
    pfVar16 = local_260;
    FUN_0041d540();
    local_304 = (float)pfVar16 * (float)local_24c[0] + in_ECX[0xcf];
    local_300 = (float)local_258 * (float)local_24c[0] + in_ECX[0xd0];
    local_260 = (float *)FUN_006eef60();
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar4 = (code *)swi(3);
      piVar12 = (int *)(*pcVar4)();
      return piVar12;
    }
    uVar6 = uVar6 >> ((byte)local_298 & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)((ulonglong)local_298 >> 0x20) & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> (SUB41(local_254,0) & 0x1f) ^ uVar6;
    uVar10 = 0x12;
    if ((uVar6 & 1) != 0) {
      uVar10 = 0xd;
    }
    iVar11 = FUN_00428b20(uVar10,0,&local_304,&DAT_00c7b640,in_ECX,0,local_260);
    *(uint *)(iVar11 + 0x168) = *(uint *)(iVar11 + 0x168) & 0xfffffffb;
    local_250 = (float *)((int)local_250 + -1);
    *(undefined4 *)(iVar11 + 0x16c) = *(undefined4 *)(iVar11 + 0x16c);
  }
  local_258 = (float *)0xe;
  local_264 = (float *)0x0;
  if (in_ECX[0xc] == 1.4013e-45) {
    local_264 = (float *)0x0;
LAB_0046f885:
    local_258 = (float *)0x19;
  }
  else if (in_ECX[0xc] == 2.8026e-45) {
    local_264 = (float *)0x1;
    goto LAB_0046f885;
  }
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar4 = (code *)swi(3);
    piVar12 = (int *)(*pcVar4)();
    return piVar12;
  }
  pfVar8 = (float *)(uVar6 >> ((byte)local_298 & 0x1f) ^ uVar6);
  uVar6 = (int)pfVar8 << ((byte)((ulonglong)local_298 >> 0x20) & 0x1f) ^ (uint)pfVar8;
  local_250 = (float *)0x0;
  for (iVar11 = ((uVar6 >> (SUB41(local_254,0) & 0x1f) ^ uVar6) & 1) + 1; iVar11 != 0;
      iVar11 = iVar11 + -1) {
    iVar13 = FUN_006eef60();
    fVar18 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    pfVar16 = (float *)(fVar18 + fVar18);
    local_260 = pfVar16;
    FUN_0041d520();
    local_24c[0] = pfVar16;
    iVar13 = FUN_006eef60();
    local_250 = (float *)((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                          2.3283064e-10 * 0.8 * in_ECX[0xdc]);
    pfVar16 = local_260;
    FUN_0041d540();
    local_30c = (float)pfVar16 * (float)local_250 + in_ECX[0xcf];
    local_308 = (float)local_24c[0] * (float)local_250 + in_ECX[0xd0];
    uVar10 = FUN_006eef60();
    pfVar8 = (float *)FUN_00428b20(local_258,local_264,&local_30c,&DAT_00c7b640,in_ECX,0,uVar10);
    pfVar8[0x5a] = (float)((uint)pfVar8[0x5a] & 0xfffffffb);
    pfVar8[0x5b] = pfVar8[0x5b];
  }
LAB_0046fb4c:
  if (local_2ac[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar15 = &DAT_00c7f618;
    }
    else {
      puVar15 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_2a8 != 0) {
      uVar3 = *(uint *)(local_2a8 + -4);
      uVar6 = *puVar15;
      *puVar15 = *puVar15 - uVar3;
      puVar15[1] = puVar15[1] - (uint)(uVar6 < uVar3);
      pfVar8 = (float *)(*local_26c)(local_2a8 + -4);
    }
  }
  ExceptionList = local_1c;
  return (int *)pfVar8;
}

