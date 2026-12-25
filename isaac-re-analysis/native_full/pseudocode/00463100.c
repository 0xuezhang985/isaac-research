/* Static decompiler output; not original source. Address 0x00463100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00463100(void)

{
  float fVar1;
  double dVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  float in_ECX;
  byte *pbVar14;
  char *pcVar15;
  byte bVar16;
  int iVar17;
  float *pfVar18;
  undefined4 uVar19;
  bool bVar20;
  float fVar21;
  float *pfVar22;
  float fVar23;
  undefined1 *puVar24;
  float *pfVar25;
  undefined4 uVar26;
  TypeDescriptor *pTVar27;
  TypeDescriptor *pTVar28;
  undefined4 uVar29;
  char local_2c4 [4];
  int local_2c0;
  uint local_2b8;
  undefined1 local_2b4 [8];
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  undefined1 local_29c [4];
  float local_298;
  float local_294;
  float *local_290;
  float local_28c;
  float *local_288;
  undefined4 local_284;
  float *local_280;
  float local_27c;
  float *local_278;
  float *local_274;
  float *local_270;
  float *local_26c;
  float *local_268;
  float *local_264;
  undefined1 local_260 [4];
  float *local_25c;
  uint local_258;
  float local_254 [2];
  float local_24c;
  float local_248;
  float local_244;
  float *local_240;
  float local_23c;
  byte local_235;
  float *local_234;
  float *local_230;
  float *local_22c;
  float *local_228;
  byte local_221;
  undefined1 local_220 [8];
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_20c;
  uint local_1c8;
  undefined4 local_18c;
  undefined1 local_178 [4];
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  float local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  ulonglong local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b0;
  uint local_78;
  undefined4 local_74;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2740;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_264 = (float *)((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0))
  ;
  local_24 = uVar5;
  if (*(int *)((int)in_ECX + 0xb64) == 0) {
    *(undefined4 *)((int)in_ECX + 0x334) = *(undefined4 *)((int)in_ECX + 0x33c);
    *(undefined4 *)((int)in_ECX + 0x338) = *(undefined4 *)((int)in_ECX + 0x340);
    *(undefined1 *)((int)in_ECX + 0xbc4) = 0;
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    puStack_20 = &stack0xfffffffc;
    uVar5 = FUN_006eef60(uVar5);
    *(char *)((int)in_ECX + 0xbc6) = (char)((ulonglong)uVar5 % 0x3c) + '<';
    if (*(int *)((int)in_ECX + 0x2c) != 1) {
      ExceptionList = local_1c;
      return uVar5 / 0x3c;
    }
    uVar5 = FUN_00456750(0x4f);
    if ((char)uVar5 == '\0') {
      ExceptionList = local_1c;
      return uVar5;
    }
    *(undefined4 *)((int)in_ECX + 0xc40) = 0x42b40000;
    ExceptionList = local_1c;
    return uVar5;
  }
  local_244 = 1.0;
  local_248 = in_ECX;
  puVar24 = &stack0xfffffffc;
  if ((*(char *)((int)in_ECX + 0xbc4) == '\0') &&
     (uVar6 = FUN_006eef60(uVar5), puVar24 = puStack_20, uVar6 % 0x14 == 0)) {
    uVar6 = FUN_006eef60();
    FUN_006d6ba0(0x8f,0x3f800000,uVar6 % 100 + 0x2d,0,0x3f800000);
    puVar24 = puStack_20;
  }
  puStack_20 = puVar24;
  if ((0.0 < *(float *)((int)in_ECX + 0x14)) &&
     (puVar13 = *(undefined4 **)((int)in_ECX + 8), puVar13 != *(undefined4 **)((int)in_ECX + 0xc)))
  {
    do {
      if ((puVar13[4] == 1000) && (puVar13[5] == 0x13)) {
        *puVar13 = 0;
      }
      puVar13 = puVar13 + 0xe;
    } while (puVar13 != *(undefined4 **)((int)in_ECX + 0xc));
  }
  iVar7 = *(int *)((int)in_ECX + 0x2c);
  if (iVar7 == 0) {
    fVar21 = *(float *)((int)in_ECX + 900) * 0.75;
    if (*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380)) {
      cVar3 = *(char *)((int)in_ECX + 0xbc4);
      goto joined_r0x004632d7;
    }
  }
  else if (iVar7 == 1) {
    fVar21 = *(float *)((int)in_ECX + 900) * 0.7;
    if (*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380)) {
      cVar3 = *(char *)((int)in_ECX + 0xbc4);
joined_r0x004632d7:
      if (cVar3 == '\0') {
        *(undefined1 *)((int)in_ECX + 0xbc4) = 1;
        *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
        if ((iVar7 == 1) || (iVar7 == 2)) {
          uVar19 = FUN_006eef60(uVar5);
          uVar26 = 0;
          pTVar28 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar19 = FUN_00428b20(0x60,0,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar19);
          iVar7 = __RTDynamicCast(uVar19,uVar8,pTVar27,pTVar28,uVar26);
          pfVar18 = (float *)(iVar7 + 0x3bc);
          if (*(int *)(iVar7 + 0x3bc) != 0) {
            local_230 = pfVar18;
            FUN_004cf210(&local_230);
          }
          *pfVar18 = in_ECX;
          FUN_004cdcf0(pfVar18);
          uVar19 = FUN_006eef60();
          uVar26 = 0;
          pTVar28 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar19 = FUN_00428b20(0x60,0,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar19);
          iVar7 = __RTDynamicCast(uVar19,uVar8,pTVar27,pTVar28,uVar26);
          pfVar18 = (float *)(iVar7 + 0x3bc);
          if (*(int *)(iVar7 + 0x3bc) != 0) {
            local_230 = pfVar18;
            FUN_004cf210(&local_230);
          }
          *pfVar18 = in_ECX;
          FUN_004cdcf0(pfVar18);
        }
      }
    }
  }
  else if ((iVar7 == 2) &&
          (fVar21 = *(float *)((int)in_ECX + 900) * 0.7,
          *(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380))) {
    cVar3 = *(char *)((int)in_ECX + 0xbc4);
    goto joined_r0x004632d7;
  }
  iVar7 = *(int *)((int)in_ECX + 0x2c);
  if ((iVar7 == 0) || (iVar7 == 1)) {
    fVar21 = *(float *)((int)in_ECX + 900) * 0.5;
    if (*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380)) {
      cVar3 = *(char *)((int)in_ECX + 0xbc4);
      goto joined_r0x0046343d;
    }
  }
  else if ((iVar7 == 2) &&
          (fVar21 = *(float *)((int)in_ECX + 900) * 0.5,
          *(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380))) {
    cVar3 = *(char *)((int)in_ECX + 0xbc4);
joined_r0x0046343d:
    if (cVar3 == '\x01') {
      *(undefined1 *)((int)in_ECX + 0xbc4) = 2;
      *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
    }
  }
  local_221 = *(byte *)((int)in_ECX + 0xbc4);
  if (local_221 < 2) {
    *(float *)((int)in_ECX + 0x364) =
         *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
    *(float *)((int)in_ECX + 0x360) =
         *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
    local_221 = *(byte *)((int)in_ECX + 0xbc4);
  }
  else {
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.9;
  }
  if ((*(float *)((int)in_ECX + 0x380) < *(float *)((int)in_ECX + 3000)) &&
     (fVar21 = (*(float *)((int)in_ECX + 3000) - *(float *)((int)in_ECX + 0x380)) +
               *(float *)((int)in_ECX + 0xbbc), *(float *)((int)in_ECX + 0xbbc) = fVar21,
     200.0 < fVar21)) {
    *(undefined4 *)((int)in_ECX + 0xbbc) = 0x43480000;
  }
  fVar21 = 8.0;
  local_234 = (float *)0x41000000;
  if ((local_221 < 2) && (local_221 == 1)) {
    fVar21 = 6.0;
    local_234 = (float *)0x40c00000;
  }
  if ((*(int *)((int)in_ECX + 0x2c) == 1) || (*(int *)((int)in_ECX + 0x2c) == 2)) {
    local_234 = (float *)(fVar21 * 0.75);
  }
  local_280 = (float *)0x3;
  if (*(int *)((int)in_ECX + 0xb64) != 8) {
    if (*(float *)((int)in_ECX + 0xbbc) <= 10.0) {
      if (1 < local_221) goto LAB_004635fb;
    }
    else {
      if (1 < local_221) {
LAB_004635fb:
        if (*(int *)((int)in_ECX + 0xb64) != 3) goto LAB_00463976;
      }
      iVar7 = FUN_006ac760();
      if (iVar7 != 0) {
        FUN_0043ef30();
        uVar6 = FUN_006eef60();
        if ((uVar6 % 10 == 0) &&
           ((*(int *)((int)in_ECX + 0x2c) == 1 || (*(int *)((int)in_ECX + 0x2c) == 2)))) {
          local_1c8 = local_1c8 | 1;
          local_20c = 0x3f99999a;
        }
        else {
          local_18c = 4;
        }
        local_25c = (float *)0x1;
        local_218 = 0xbdcccccd;
        local_214 = 0xbdcccccd;
        if (100.0 < *(float *)((int)in_ECX + 0xbbc)) {
          local_25c = (float *)0x2;
        }
        pfVar18 = local_25c;
        if (150.0 < *(float *)((int)in_ECX + 0xbbc)) {
          pfVar18 = local_280;
          local_25c = local_280;
        }
        do {
          iVar7 = FUN_006be840();
          local_228 = (float *)(*(float *)(iVar7 + 0x33c) - *(float *)((int)in_ECX + 0x33c));
          local_22c = (float *)(*(float *)(iVar7 + 0x340) - *(float *)((int)in_ECX + 0x340));
          if ((1 < *(byte *)((int)in_ECX + 0xbc4)) && (*(int *)((int)in_ECX + 0x2c) == 0)) {
            if (ABS((float)local_228) <= ABS((float)local_22c)) {
              local_274 = (float *)0x0;
              local_228 = local_274;
            }
            else {
              local_22c = (float *)0x0;
            }
          }
          fVar21 = (float)local_22c * (float)local_22c + (float)local_228 * (float)local_228;
          local_274 = local_228;
          local_270 = local_22c;
          FUN_00435a50();
          if (0.0 < fVar21) {
            local_270 = (float *)((1.0 / fVar21) * (float)local_22c);
            local_274 = (float *)((1.0 / fVar21) * (float)local_228);
          }
          iVar7 = FUN_006eef60();
          fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pfVar22 = (float *)(fVar21 + fVar21);
          local_230 = pfVar22;
          FUN_0041d520();
          pfVar25 = local_230;
          local_228 = pfVar22;
          FUN_0041d540();
          local_270 = (float *)((float)local_228 * 0.1 + (float)local_270);
          local_274 = (float *)((float)pfVar25 * 0.1 + (float)local_274);
          fVar21 = (float)local_270 * (float)local_270 + (float)local_274 * (float)local_274;
          local_22c = local_274;
          local_228 = local_270;
          FUN_00435a50();
          pfVar25 = local_22c;
          pfVar22 = local_228;
          if (0.0 < fVar21) {
            pfVar22 = (float *)((float)local_228 * ((float)local_234 / fVar21));
            pfVar25 = (float *)((float)local_22c * ((float)local_234 / fVar21));
            local_274 = pfVar25;
            local_270 = pfVar22;
          }
          if (1 < *(byte *)((int)in_ECX + 0xbc4)) {
            iVar7 = *(int *)((int)in_ECX + 0x2c);
            if (iVar7 == 0) {
              fVar21 = *(float *)((int)in_ECX + 0x360) * 0.3;
              fVar23 = *(float *)((int)in_ECX + 0x364) * 0.3;
            }
            else {
              if ((iVar7 != 1) && (iVar7 != 2)) goto LAB_0046390f;
              fVar21 = *(float *)((int)in_ECX + 0x360) * 0.6;
              fVar23 = *(float *)((int)in_ECX + 0x364) * 0.6;
            }
            local_270 = (float *)(fVar23 + (float)pfVar22);
            local_274 = (float *)(fVar21 + (float)pfVar25);
          }
LAB_0046390f:
          FUN_006cb2e0((int)in_ECX + 0x33c,&local_274,0,local_220);
          pfVar18 = (float *)((int)pfVar18 + -1);
        } while (pfVar18 != (float *)0x0);
        fVar21 = 10.0;
        if ((*(int *)((int)in_ECX + 0x2c) == 1) || (*(int *)((int)in_ECX + 0x2c) == 2)) {
          fVar21 = 5.0;
        }
        *(float *)((int)in_ECX + 0xbbc) =
             *(float *)((int)in_ECX + 0xbbc) - (float)(int)local_25c * fVar21;
      }
    }
  }
LAB_00463976:
  if (*(float *)((int)in_ECX + 0xbbc) <= 0.0 && *(float *)((int)in_ECX + 0xbbc) != 0.0) {
    *(undefined4 *)((int)in_ECX + 0xbbc) = 0;
  }
  pfVar25 = (float *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                     *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4));
  pfVar18 = (float *)0x0;
  if (0 < (int)pfVar25) {
    pfVar18 = pfVar25;
  }
  local_230 = pfVar18;
  if (((((*(int *)((int)in_ECX + 0x2c) == 1) || (*(int *)((int)in_ECX + 0x2c) == 2)) &&
       (iVar7 = FUN_006ac760(), iVar7 != 0)) &&
      ((uVar6 = FUN_006eef60(), (uVar6 & 7) == 0 && ((int)pfVar18 < 9)))) &&
     (fVar21 = *(float *)((int)in_ECX + 900) * 0.9,
     *(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380))) {
    uVar6 = FUN_006eef60();
    pfVar25 = (float *)(9 - (int)local_230);
    if ((int)((int)pfVar18 + (uVar6 & 3) + 2) < 10) {
      pfVar25 = (float *)((uVar6 & 3) + 2);
    }
    local_268 = pfVar25;
    iVar7 = FUN_006eef60();
    fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             3.1415927;
    local_228 = (float *)(fVar21 + fVar21);
    if (0 < (int)pfVar25) {
      local_298 = 6.2831855 / (float)(int)pfVar25;
      do {
        uVar6 = FUN_006eef60();
        fVar21 = *(float *)((int)in_ECX + 900) * 0.7;
        uVar19 = 0x12;
        local_22c = (float *)0x1;
        if ((uVar6 & 3) == 0) {
          uVar19 = 0x50;
        }
        if ((*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380))
           && (uVar6 = FUN_006eef60(), (uVar6 & 3) != 0)) {
          local_22c = (float *)0x2;
          uVar19 = 0xe;
        }
        pfVar18 = local_228;
        FUN_0041d520();
        pfVar25 = local_228;
        local_25c = pfVar18;
        FUN_0041d540();
        local_230 = pfVar25;
        uVar8 = FUN_006eef60();
        uVar29 = 0;
        local_2a4 = (float)local_230 * 15.0 + *(float *)((int)in_ECX + 0x33c);
        local_240 = (float *)((float)local_230 * 3.0);
        pTVar28 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        local_2a0 = (float)local_25c * 15.0 + *(float *)((int)in_ECX + 0x340);
        local_23c = (float)local_25c * 3.0;
        pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar26 = 0;
        uVar19 = FUN_00428b20(uVar19,0,&local_2a4,&local_240,in_ECX,local_22c,uVar8);
        iVar7 = __RTDynamicCast(uVar19,uVar26,pTVar27,pTVar28,uVar29);
        local_228 = (float *)((float)local_228 + local_298);
        *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
        local_268 = (float *)((int)local_268 + -1);
        *(undefined1 *)(iVar7 + 0x174) = 1;
        *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
      } while (local_268 != (float *)0x0);
    }
  }
  if ((*(char *)((int)in_ECX + 0xbc4) == '\x01') && (*(int *)((int)in_ECX + 0x2c) == 0)) {
    if (*(int *)((int)in_ECX + 0xba0) < 0) {
      uVar5 = FUN_006eef60(uVar5);
      if ((uVar5 & 3) == 0) {
        *(undefined4 *)((int)in_ECX + 0x410) = 10;
        *(undefined4 *)((int)in_ECX + 0xba0) = 0x28;
      }
      else {
        uVar5 = FUN_006eef60();
        if (uVar5 % 10 == 0) {
          iVar9 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                  *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
          iVar7 = 0;
          if (0 < iVar9) {
            iVar7 = iVar9;
          }
          if (iVar7 < 2) {
            *(undefined4 *)((int)in_ECX + 0xba0) = 0x78;
            local_22c = (float *)0x2;
            do {
              iVar7 = FUN_006eef60();
              fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar25 = (float *)(fVar21 + fVar21);
              local_230 = pfVar25;
              FUN_0041d520();
              pfVar18 = local_230;
              local_25c = pfVar25;
              FUN_0041d540();
              local_240 = (float *)((float)pfVar18 * 100.0 + *(float *)((int)in_ECX + 0x33c));
              local_23c = (float)local_25c * 100.0 + *(float *)((int)in_ECX + 0x340);
              pfVar25 = (float *)FUN_00813520(&local_294,&local_240,0,1,1,0);
              iVar7 = FUN_006eef60();
              fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar18 = (float *)(fVar21 + fVar21);
              local_230 = pfVar18;
              FUN_0041d520();
              local_268 = pfVar18;
              iVar7 = FUN_006eef60();
              local_25c = (float *)((float)((double)iVar7 +
                                           (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                   2.3283064e-10);
              pfVar18 = local_230;
              FUN_0041d540();
              local_2ac = (float)pfVar18 * (float)local_25c * 10.0 + *pfVar25;
              local_2a8 = (float)local_25c * (float)local_268 * 10.0 + pfVar25[1];
              uVar19 = FUN_006eef60();
              FUN_00428b20(0x26,1,&local_2ac,&DAT_00c7b640,in_ECX,0,uVar19);
              local_22c = (float *)((int)local_22c + -1);
            } while (local_22c != (float *)0x0);
            local_22c = (float *)0x0;
          }
        }
      }
    }
    else {
      *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) - (int)local_264;
    }
  }
  pfVar18 = local_264;
  if (0 < (int)local_264) {
    do {
      local_22c = pfVar18;
      if (*(char *)((int)in_ECX + 0xbc4) == '\x01') {
        iVar9 = *(int *)((int)in_ECX + 0x410);
        iVar7 = iVar9 + -1;
        *(int *)((int)in_ECX + 0x410) = iVar7;
        if ((0 < iVar9) && (iVar7 % 5 == 0)) {
          uVar19 = FUN_0081e9d0(&local_28c,0x41a00000);
          FUN_00813520(&local_294,uVar19,0,0,0,0);
          iVar7 = FUN_006eef60();
          fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pfVar18 = (float *)(fVar21 + fVar21);
          local_230 = pfVar18;
          FUN_0041d520();
          local_268 = pfVar18;
          iVar7 = FUN_006eef60();
          local_25c = (float *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10);
          pfVar18 = local_230;
          FUN_0041d540();
          local_294 = local_294 + (float)pfVar18 * (float)local_25c * 20.0;
          local_290 = (float *)((float)local_290 + (float)local_268 * (float)local_25c * 20.0);
          uVar5 = FUN_006eef60();
          if (uVar5 % (uint)local_280 == 0) {
            iVar7 = FUN_006be840();
            fVar21 = *(float *)((int)local_248 + 0x340) - *(float *)(iVar7 + 0x340);
            fVar23 = *(float *)((int)local_248 + 0x33c) - *(float *)(iVar7 + 0x33c);
            fVar21 = fVar21 * fVar21 + fVar23 * fVar23;
            FUN_00435a50();
            local_240 = (float *)(*(float *)(iVar7 + 0x33c) +
                                 fVar21 * 0.2 * *(float *)(iVar7 + 0x360));
            local_23c = *(float *)(iVar7 + 0x340) + fVar21 * 0.2 * *(float *)(iVar7 + 0x364);
            FUN_00812f50(&local_27c,&local_240,0x41a00000,0x41a00000,0x41a00000);
            local_294 = local_27c;
            local_290 = local_278;
            in_ECX = local_248;
          }
          iVar7 = *(int *)(DAT_00c71678 + 0x18300);
          iVar9 = (int)(((float)local_290 - 120.0) / 40.0 + 0.5);
          iVar17 = (int)((local_294 - 40.0) / 40.0 + 0.5);
          if ((((-1 < iVar17) && (iVar17 < *(int *)(iVar7 + 0xc))) && (-1 < iVar9)) &&
             (((iVar9 < *(int *)(iVar7 + 0x10) &&
               (uVar5 = iVar9 * *(int *)(iVar7 + 0xc) + iVar17, uVar5 < 0x1c0)) &&
              (*(int *)(iVar7 + 0x76c + uVar5 * 4) < 0x3b7)))) {
            *(undefined4 *)(iVar7 + 0x76c + uVar5 * 4) = 900;
          }
          uVar19 = FUN_006eef60();
          piVar10 = (int *)FUN_00428b20(1000,0x13,&local_294,&DAT_00c7b640,in_ECX,2,uVar19);
          local_254[0] = -DAT_00c37940;
          local_258 = DAT_00c3793c ^ 0x80000000;
          FUN_006ac2a0(0x41200000,local_258,local_254[0],0xffffffff);
          (**(code **)(*piVar10 + 0xc))();
        }
      }
      local_22c = (float *)((int)local_22c + -1);
      pfVar18 = local_22c;
    } while (local_22c != (float *)0x0);
  }
  iVar7 = *(int *)((int)in_ECX + 0xb64);
  if (iVar7 != 3) {
    if (iVar7 != 8) {
      if (iVar7 != 9) {
        if (iVar7 == 0x10) {
          if (*(byte *)((int)in_ECX + 0xbc4) == 1) {
            FUN_0040a380("1StandUp",0);
            if (*(int *)((int)in_ECX + 0x7c) == 0) {
              puVar24 = &DAT_bf800000;
            }
            else {
              puVar24 = *(undefined1 **)((int)in_ECX + 0x88);
            }
            if ((((float)puVar24 - *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x14c)
                  < 20.0) && (*(int *)((int)in_ECX + 0x7c) != 0)) &&
               (20.0 <= *(float *)((int)in_ECX + 0x88))) {
              uVar19 = 0x36;
LAB_00465f0a:
              FUN_006d6ba0(uVar19,0x3f800000,2,0,0x3f800000);
            }
          }
          else if (1 < *(byte *)((int)in_ECX + 0xbc4)) {
            FUN_0040a380("2Evolve",0);
            if (*(int *)((int)in_ECX + 0x7c) == 0) {
              puVar24 = &DAT_bf800000;
            }
            else {
              puVar24 = *(undefined1 **)((int)in_ECX + 0x88);
            }
            if ((((float)puVar24 - *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x14c)
                  < 17.0) && (*(int *)((int)in_ECX + 0x7c) != 0)) &&
               (17.0 <= *(float *)((int)in_ECX + 0x88))) {
              uVar19 = 0x10a;
              goto LAB_00465f0a;
            }
          }
          if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
          goto LAB_0046646a;
LAB_00466460:
          *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          goto LAB_0046646a;
        }
        if (iVar7 != 6) goto LAB_0046646a;
        if (*(int *)((int)in_ECX + 0xbc0) != 0) {
          if (*(int *)((int)in_ECX + 0xbc0) != 1) goto LAB_0046646a;
          FUN_0040a380("3Appear",0);
          cVar3 = FUN_00456880();
          if (cVar3 != '\0') {
            pfVar18 = (float *)((int)in_ECX + 0xbb4);
            local_254[0] = 151.0;
            local_230 = local_254;
            if (151.0 < *pfVar18 || *pfVar18 == 151.0) {
              local_230 = pfVar18;
            }
            local_230 = (float *)*local_230;
            iVar7 = FUN_006be840();
            local_240 = *(float **)(iVar7 + 0x360);
            local_23c = *(float *)(iVar7 + 0x364);
            cVar3 = FUN_00a10630(&DAT_00c7b640);
            local_288 = *(float **)((int)in_ECX + 0x370);
            if (cVar3 == '\0') {
              iVar7 = FUN_006be840();
              local_254[0] = *(float *)(iVar7 + 0x33c);
              local_278 = *(float **)(iVar7 + 0x340);
              pfVar18 = (float *)FUN_0067f070(local_2b4);
              local_240 = (float *)((float)local_230 * *pfVar18 + local_254[0]);
            }
            else {
              iVar7 = FUN_006be840();
              local_254[0] = *(float *)(iVar7 + 0x33c);
              local_278 = *(float **)(iVar7 + 0x340);
              iVar7 = FUN_006be840();
              local_240 = *(float **)(iVar7 + 0x360);
              local_23c = *(float *)(iVar7 + 0x364);
              pfVar18 = (float *)FUN_00a10030(local_2b4);
              local_240 = (float *)((float)local_230 * *pfVar18 + local_254[0]);
            }
            local_23c = (float)local_230 * pfVar18[1] + (float)local_278;
            local_228 = (float *)FUN_00436090(local_260,&local_240,local_288);
            pfVar18 = (float *)0x0;
            local_234 = (float *)local_228[1];
            local_228 = (float *)*local_228;
            local_230 = (float *)0x0;
            iVar7 = FUN_006eef60();
            local_254[0] = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 360.0;
            do {
              uVar5 = 0;
              if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
LAB_004663f1:
                pfVar18 = (float *)((int)pfVar18 + 1);
                break;
              }
              while (iVar7 = FUN_009b92c0(uVar5),
                    fVar21 = *(float *)(iVar7 + 0x33c) - (float)local_228,
                    fVar23 = *(float *)(iVar7 + 0x340) - (float)local_234,
                    22500.0 <= fVar23 * fVar23 + fVar21 * fVar21) {
                uVar5 = uVar5 + 1;
                if ((uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2)
                    <= uVar5) goto LAB_004663f1;
              }
              uVar5 = (uint)pfVar18 & 0x80000003;
              if ((int)uVar5 < 0) {
                uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
              }
              local_22c = (float *)((float)(int)uVar5 * 90.0 + local_254[0]);
              local_278 = (float *)((float)(int)pfVar18 * 50.0 * 0.25 + 151.0);
              local_25c = *(float **)((int)local_248 + 0x370);
              iVar7 = FUN_006be840();
              pfVar25 = (float *)((float)local_22c * 0.017453292);
              local_22c = pfVar25;
              FUN_0041d520();
              pfVar18 = local_22c;
              local_288 = pfVar25;
              FUN_0041d540();
              local_240 = (float *)((float)pfVar18 * (float)local_278 + *(float *)(iVar7 + 0x33c));
              local_23c = (float)local_288 * (float)local_278 + *(float *)(iVar7 + 0x340);
              FUN_00812f50(&local_26c,&local_240,local_25c,local_25c,local_25c);
              local_228 = local_26c;
              pfVar18 = (float *)((int)local_230 + 1);
              local_234 = local_268;
              local_230 = pfVar18;
            } while ((int)pfVar18 < 0x14);
            FUN_00a112c0(1,"??? teleport: %d tries\n",pfVar18);
            in_ECX = local_248;
            *(float **)((int)local_248 + 0x33c) = local_228;
            *(float **)((int)local_248 + 0x340) = local_234;
            FUN_006d6ba0(0xd6,0x3f800000,2,0,0x3f800000);
          }
          if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
          goto LAB_0046646a;
          *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
          goto LAB_00466460;
        }
        FUN_0040a380("3FBAttack3",0);
        iVar7 = *(int *)((int)in_ECX + 0x7c);
        if (iVar7 == 0) {
          puVar24 = &DAT_bf800000;
        }
        else {
          puVar24 = *(undefined1 **)((int)in_ECX + 0x88);
        }
        if (19.0 <= (float)puVar24 -
                    *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x14c)) {
LAB_00465fc0:
          if ((iVar7 != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) goto LAB_0046646a;
        }
        else if (iVar7 != 0) {
          if (19.0 <= *(float *)((int)in_ECX + 0x88)) {
            FUN_006d6ba0(0xd7,0x3f800000,2,0,0x3f800000);
            iVar7 = *(int *)((int)in_ECX + 0x7c);
          }
          goto LAB_00465fc0;
        }
LAB_00465fd1:
        *(undefined4 *)((int)in_ECX + 0xbc0) = 1;
        goto LAB_0046646a;
      }
      if (*(byte *)((int)in_ECX + 0xbc4) < 2) goto LAB_0046646a;
      iVar7 = *(int *)((int)in_ECX + 0xbc0);
      if (iVar7 != 0) {
        if (iVar7 != 1) {
          local_298 = 0.0;
          local_268 = (float *)0x0;
          local_280 = (float *)0x0;
          local_244 = 0.0;
          local_234 = (float *)0x0;
          local_24c = 0.0;
          local_248 = 0.0;
          local_230 = (float *)0x0;
          if (0 < (int)local_264) {
            do {
              if (999 < iVar7) {
                if (iVar7 < 2000) {
                  local_298 = (float)(iVar7 + -1000);
                  local_234 = (float *)0x42960000;
                  local_280 = (float *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) + 10.0);
                  fVar21 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18);
                  local_248 = -60.0;
                }
                else {
                  if (2999 < iVar7) goto LAB_00465a75;
                  local_234 = (float *)0xc2960000;
                  local_298 = (float)(iVar7 + -2000);
                  fVar21 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18);
                  local_280 = (float *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) - 10.0);
                  local_248 = 60.0;
                }
                local_268 = (float *)(fVar21 + 10.0);
                local_24c = 60.0;
                local_244 = 0.0;
              }
LAB_00465a75:
              pfVar18 = (float *)FUN_0067f0d0();
              iVar7 = *(int *)((int)in_ECX + 0xba4);
              FUN_007e90f0();
              fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283062e-10;
              local_234 = (float *)((float)local_234 + fVar21 * *pfVar18 * 20.0);
              local_244 = local_244 + fVar21 * pfVar18[1] * 20.0;
              uVar5 = (uint)local_298 & 0x80000007;
              bVar20 = uVar5 == 0;
              if ((int)uVar5 < 0) {
                bVar20 = (uVar5 - 1 | 0xfffffff8) == 0xffffffff;
              }
              if (bVar20) {
                local_235 = 1;
                local_22c = (float *)local_248;
                iVar7 = (int)(((int)local_298 >> 0x1f & 7U) + (int)local_298) >> 3;
                local_228 = (float *)(((float)*(byte *)((int)in_ECX + 0xbc5) / 255.0) * (float)iVar7
                                     );
                local_25c = (float *)local_24c;
                fVar21 = local_24c * local_24c + local_248 * local_248;
                FUN_00435a50();
                if (0.0 < fVar21) {
                  local_25c = (float *)((1.0 / fVar21) * local_24c);
                  local_22c = (float *)((1.0 / fVar21) * local_248);
                }
                fVar21 = (float)local_228 * (float)local_22c;
                local_228 = (float *)((float)local_228 * (float)local_25c * 75.0);
                local_22c = (float *)(fVar21 * 75.0);
                fVar21 = 2.0;
                FUN_00435a50();
                pfVar25 = (float *)((float)local_22c * fVar21);
                pfVar18 = (float *)((float)local_228 * fVar21);
                local_22c = pfVar25;
                local_228 = pfVar18;
                local_288 = (float *)FUN_00694fb0(1000,0x13,0);
                fVar21 = (float)iVar7;
                local_25c = (float *)0xfffffff6;
                local_278 = (float *)((float)local_234 * fVar21 + (float)local_280);
                local_254[0] = local_244 * fVar21 + (float)local_268;
                do {
                  local_240 = (float *)((float)pfVar25 +
                                       local_248 * (float)(int)local_25c + (float)local_278);
                  local_23c = (float)pfVar18 + local_24c * (float)(int)local_25c + local_254[0];
                  cVar3 = FUN_00813360(&local_240,0x41200000);
                  if (cVar3 != '\0') {
                    local_235 = 0;
                    uVar19 = FUN_006eef60();
                    FUN_00428b20(1000,0x13,&local_240,&DAT_00c7b640,in_ECX,2,uVar19);
                    FUN_006ac2a0(0x41200000,local_288[0xf],local_288[0x10],local_288[0x12]);
                  }
                  local_25c = (float *)((int)local_25c + 1);
                  pfVar18 = local_228;
                  pfVar25 = local_22c;
                } while ((int)local_25c < 10);
                if (local_235 != 0) goto LAB_00465fd1;
              }
              if (*(int *)((int)in_ECX + 0xbc0) < 1000) break;
              iVar7 = *(int *)((int)in_ECX + 0xbc0) + 1;
              local_230 = (float *)((int)local_230 + 1);
              *(int *)((int)in_ECX + 0xbc0) = iVar7;
            } while ((int)local_230 < (int)local_264);
          }
          goto LAB_0046646a;
        }
        FUN_0040a380("3Appear",0);
        iVar7 = *(int *)((int)in_ECX + 0x7c);
        if (iVar7 == 0) {
          puVar24 = &DAT_bf800000;
        }
        else {
          puVar24 = *(undefined1 **)((int)in_ECX + 0x88);
        }
        if (0.0 <= (float)puVar24 -
                   *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x14c)) {
LAB_004658ff:
          if ((iVar7 != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) goto LAB_0046646a;
        }
        else if (iVar7 != 0) {
          if (0.0 <= *(float *)((int)in_ECX + 0x88)) {
            *(undefined1 *)((int)in_ECX + 0x171) = 1;
            *(undefined4 *)((int)in_ECX + 0x188) = 4;
            local_228 = (float *)0x0;
            do {
              iVar9 = FUN_006eef60();
              iVar7 = *(int *)(DAT_00c71678 + 0x18300);
              local_230 = (float *)((*(float *)(iVar7 + 0x20) - *(float *)(iVar7 + 0x18)) *
                                    (float)((double)iVar9 +
                                           (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                                    2.3283064e-10 + *(float *)(iVar7 + 0x18));
              iVar17 = FUN_006eef60();
              iVar9 = DAT_00c71678;
              piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
              local_24c = 0.0;
              dVar2 = (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)];
              iVar7 = *(int *)(DAT_00c71678 + 0x18300);
              fVar21 = *(float *)(iVar7 + 0x1c);
              fVar23 = *(float *)(iVar7 + 0x14);
              fVar1 = *(float *)(iVar7 + 0x14);
              *(float **)((int)in_ECX + 0x340) = local_230;
              *(float *)((int)in_ECX + 0x33c) =
                   (fVar21 - fVar23) * (float)((double)iVar17 + dVar2) * 2.3283064e-10 + fVar1;
              if (*(int *)(iVar9 + 0x1baac) - *piVar10 >> 2 == 0) {
LAB_00465853:
                pfVar18 = (float *)((int)local_228 + 1);
                break;
              }
              while( true ) {
                iVar7 = piVar10[1];
                if (iVar7 - *piVar10 >> 2 == 0) {
                  FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                  iVar7 = piVar10[1];
                }
                piVar10 = (int *)*piVar10;
                if ((uint)local_24c < (uint)(iVar7 - (int)piVar10 >> 2)) {
                  piVar10 = piVar10 + (int)local_24c;
                }
                fVar21 = *(float *)(*piVar10 + 0x340) - *(float *)((int)in_ECX + 0x340);
                fVar23 = *(float *)(*piVar10 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
                fVar21 = fVar21 * fVar21 + fVar23 * fVar23;
                FUN_00435a50();
                if (fVar21 < 100.0) break;
                piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
                local_24c = (float)((int)local_24c + 1);
                if ((uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2) <= (uint)local_24c)
                goto LAB_00465853;
              }
              pfVar18 = (float *)((int)local_228 + 1);
              local_228 = pfVar18;
            } while ((int)pfVar18 < 0x14);
            FUN_00a112c0(1,"Isaac teleport: %d tries\n",pfVar18);
            if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
              local_244 = 1.5;
            }
            else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
              local_244 = 0.5;
            }
            local_22c = (float *)0xd6;
            FUN_00956780();
            FUN_0092dc30(local_22c,0x3f800000,2,0,local_244,0);
            iVar7 = *(int *)((int)in_ECX + 0x7c);
          }
          goto LAB_004658ff;
        }
        *(undefined4 *)((int)in_ECX + 0xbc0) = 0x1b;
        *(undefined4 *)((int)in_ECX + 0xb64) = 8;
        *(undefined1 *)((int)in_ECX + 0xbc6) = 0;
        goto LAB_0046646a;
      }
      FUN_0040a380("3FBAttack3",0);
      iVar7 = *(int *)((int)in_ECX + 0x7c);
      if (iVar7 == 0) {
        puVar24 = &DAT_bf800000;
      }
      else {
        puVar24 = *(undefined1 **)((int)in_ECX + 0x88);
      }
      if (19.0 <= (float)puVar24 - *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x14c)
         ) {
LAB_004655d7:
        if ((iVar7 != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) goto LAB_0046646a;
      }
      else if (iVar7 != 0) {
        if (19.0 <= *(float *)((int)in_ECX + 0x88)) {
          FUN_006d6ba0(0xd7,0x3f800000,2,0,0x3f800000);
          iVar7 = *(int *)((int)in_ECX + 0x7c);
        }
        goto LAB_004655d7;
      }
      uVar5 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0xbc0) = ((uVar5 & 1) + 1) * 1000;
      uVar4 = FUN_006eef60();
      *(undefined1 *)((int)in_ECX + 0xbc5) = uVar4;
      uVar19 = FUN_006eef60();
      *(undefined4 *)((int)in_ECX + 0xba4) = uVar19;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      *(undefined4 *)((int)in_ECX + 0x188) = 0;
      *(undefined4 *)((int)in_ECX + 0x33c) = DAT_00c7b640;
      *(undefined4 *)((int)in_ECX + 0x340) = DAT_00c7b644;
      *(undefined4 *)((int)in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)((int)in_ECX + 0x364) = DAT_00c7b644;
      goto LAB_0046646a;
    }
    bVar16 = *(byte *)((int)in_ECX + 0xbc4);
    local_221 = 0;
    if (bVar16 == 0) {
      pbVar12 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar12 != (byte *)0x0) {
        pbVar11 = pbVar12;
        if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar11 = *(byte **)pbVar12;
        }
        pcVar15 = "1Attack";
        do {
          bVar16 = *pbVar11;
          bVar20 = bVar16 < (byte)*pcVar15;
          if (bVar16 != *pcVar15) {
LAB_00464cc3:
            uVar5 = -(uint)bVar20 | 1;
            goto LAB_00464cc8;
          }
          if (bVar16 == 0) break;
          bVar16 = pbVar11[1];
          bVar20 = bVar16 < (byte)pcVar15[1];
          if (bVar16 != pcVar15[1]) goto LAB_00464cc3;
          pbVar11 = pbVar11 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar16 != 0);
        uVar5 = 0;
LAB_00464cc8:
        if ((uVar5 == 0) && ((pbVar12[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
        goto LAB_00464cff;
      }
      pcVar15 = "1Attack";
LAB_00464ce8:
      cVar3 = FUN_0040a5d0(pcVar15,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
LAB_00464cff:
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) != '\0')) {
LAB_00464d4d:
        local_221 = 0;
      }
      else {
        pbVar12 = *(byte **)((int)in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar12 = *(byte **)pbVar12;
        }
        pcVar15 = "3FBAttack4End";
        do {
          bVar16 = *pbVar12;
          bVar20 = bVar16 < (byte)*pcVar15;
          if (bVar16 != *pcVar15) {
LAB_00464d40:
            uVar5 = -(uint)bVar20 | 1;
            goto LAB_00464d45;
          }
          if (bVar16 == 0) break;
          bVar16 = pbVar12[1];
          bVar20 = bVar16 < (byte)pcVar15[1];
          if (bVar16 != pcVar15[1]) goto LAB_00464d40;
          pbVar12 = pbVar12 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar16 != 0);
        uVar5 = 0;
LAB_00464d45:
        if (uVar5 != 0) goto LAB_00464d4d;
        local_221 = 1;
      }
      if (0 < (int)local_264) {
        local_235 = *(byte *)((int)in_ECX + 0xbc6);
        fVar21 = in_ECX;
        do {
          in_ECX = local_248;
          uVar5 = (-(uint)(*(byte *)((int)fVar21 + 0xbc4) < 2) & 0xfffffff0) + 0x13;
          local_280 = (float *)(*(int *)((int)fVar21 + 0xbc0) / 5 + 3);
          iVar7 = local_235 - uVar5;
          fVar21 = ((float)*(int *)((int)fVar21 + 0xbc0) / 5.0 - 0.0) / 5.0;
          if (fVar21 <= 0.0) {
            fVar21 = 0.0;
          }
          if (1.0 <= fVar21) {
            fVar21 = 1.0;
          }
          iVar9 = (int)(fVar21 * 3.0 + 3.0);
          local_268 = (float *)(iVar7 / iVar9);
          if (((local_235 <= uVar5) || (iVar7 % iVar9 != 0)) || ((int)local_280 <= (int)local_268))
          goto LAB_004654b0;
          local_228 = (float *)0x3f800000;
          if (*(int *)((int)local_248 + 0xc64) == 0x12) {
            local_228 = (float *)0x3fc00000;
          }
          else if (*(int *)((int)local_248 + 0xc64) == 0x13) {
            local_228 = (float *)0x3f000000;
          }
          local_22c = (float *)0x10b;
          FUN_00956780();
          FUN_0092dc30(local_22c,0x3f000000,2,0,local_228,0);
          local_228 = (float *)0x3f800000;
          if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
            local_228 = (float *)0x3fc00000;
          }
          else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
            local_228 = (float *)0x3f000000;
          }
          local_22c = (float *)0xb2;
          FUN_00956780();
          FUN_0092dc30(local_22c,0x3f800000,2,0,local_228,0);
          if (*(int *)((int)in_ECX + 0x2c) != 0) {
            uVar5 = (int)(float)*(float **)((int)in_ECX + 0xbb0) & 0x80000003;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
            }
            iVar7 = uVar5 + 6;
            local_25c = (float *)(6.2831855 / (float)iVar7);
            pfVar18 = *(float **)((int)in_ECX + 0xbb0);
            if (0 < iVar7) {
              do {
                pfVar18 = (float *)((float)pfVar18 + (float)local_25c);
                local_22c = pfVar18;
                FUN_0041d520();
                local_230 = (float *)((float)pfVar18 * 7.0);
                pfVar18 = local_22c;
                FUN_0041d540();
                local_27c = (float)pfVar18 * 7.0;
                local_178[0] = 1;
                local_164 = 0x3f800000;
                local_278 = local_230;
                local_174 = 0;
                uStack_170 = 0;
                uStack_16c = 0;
                uStack_168 = 0x3f800000;
                iVar9 = FUN_006eef60();
                local_160 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                            2.3283064e-10 * 3.1415927;
                local_15c = 0x3f800000;
                uStack_158 = 0x3ba3d70a;
                uStack_154 = 0x3f8147ae;
                uStack_150 = 0x3f800000;
                FUN_00407170();
                iVar9 = *(int *)((int)in_ECX + 0x2c);
                local_120 = 0;
                local_114 = DAT_00c7b644;
                local_10c = DAT_00c7b644;
                local_104 = DAT_00c7b644;
                local_118 = DAT_00c7b640;
                local_110 = DAT_00c7b640;
                local_108 = DAT_00c7b640;
                local_100 = 0xc47a0000;
                local_fc = 0;
                local_f8 = 0;
                local_f0 = 0;
                local_ec = 0x1e;
                local_e8 = 0;
                local_e4 = 0;
                local_e0 = 0;
                local_dc = &DAT_bf800000;
                local_d8 = 0;
                local_d4 = 0;
                if (iVar9 == 1) {
                  uStack_16c = 0xbd4ccccd;
LAB_004652ce:
                  uStack_170 = 0xbdcccccd;
                }
                else if (iVar9 == 2) {
                  uStack_16c = 0xbe19999a;
                  goto LAB_004652ce;
                }
                fVar21 = *(float *)((int)in_ECX + 900) * 0.9;
                if (*(float *)((int)in_ECX + 0x380) <= fVar21 &&
                    fVar21 != *(float *)((int)in_ECX + 0x380)) {
                  local_120 = 0x80000;
                  if (iVar9 == 1) {
                    uStack_158 = 0x3be56042;
                  }
                  else if (iVar9 == 2) {
                    uStack_158 = 0x3b656042;
                  }
                }
                if ((*(int *)((int)in_ECX + 0xbc0) < 3) && (uVar5 = FUN_006eef60(), uVar5 % 5 == 0))
                {
                  local_120 = local_120 | 1;
                  local_164 = 0x3fc00000;
                }
                else {
                  local_e4 = 4;
                }
                local_28c = *(float *)((int)in_ECX + 0x33c) + 0.0;
                local_288 = (float *)(*(float *)((int)in_ECX + 0x340) + 20.0);
                FUN_006cb2e0(&local_28c,&local_27c,0,local_178);
                iVar7 = iVar7 + -1;
                pfVar18 = local_22c;
              } while (iVar7 != 0);
            }
            goto LAB_004653d0;
          }
          local_244 = 10.0;
          local_234 = (float *)0x40e00000;
          FUN_0043ef30();
          local_b8 = *(float *)((int)in_ECX + 0xbb0);
          local_3c = 4;
          local_c8 = 0xbdcccccd;
          local_c4 = 0xbd75c28f;
          local_b0 = 0x3b03126f;
          local_240 = local_234;
          switch(*(int *)((int)in_ECX + 0xbc0) % 5) {
          case 0:
            local_78 = 0x40000;
            goto LAB_00464fb2;
          case 1:
            local_78 = 0x80000;
LAB_00464fb2:
            local_74 = 0;
switchD_00464fa4_caseD_2:
            break;
          default:
            goto switchD_00464fa4_caseD_2;
          case 3:
            local_244 = 8.0;
            if (((uint)local_268 & 1) == 0) {
              local_b8 = local_b8 + 0.3926991;
            }
            break;
          case 4:
            local_78 = local_78 | 0x42000;
            local_244 = 8.0;
            local_b0 = 0x3c1374bc;
            local_240 = (float *)0x41400000;
          }
          local_23c = local_244;
          FUN_006cb2e0((int)in_ECX + 0x33c,&local_240,9,local_d0);
          iVar7 = *(int *)((int)in_ECX + 0xbc0) % 5;
          if (iVar7 < 2) {
            if (iVar7 == 0) {
              local_78 = 0x80000;
LAB_004650a5:
              local_74 = 0;
            }
            else if (iVar7 == 1) {
              local_78 = 0x40000;
              goto LAB_004650a5;
            }
            local_b0 = 0x3c75c28f;
            local_c4 = 0x3e19999a;
            local_258 = 0x41300000;
            local_254[0] = local_244;
            FUN_006cb2e0((int)in_ECX + 0x33c,&local_258,9,local_d0);
          }
LAB_004653d0:
          if ((*(char *)((int)in_ECX + 0xbc4) == '\0') &&
             (cVar3 = FUN_0040a5d0("1Attack",1), cVar3 != '\0')) {
            FUN_0040a1b0();
            *(undefined1 *)((int)in_ECX + 0x8c) = 1;
          }
          if ((1 < *(byte *)((int)in_ECX + 0xbc4)) && (local_280 == (float *)((int)local_268 + 1)))
          {
            pbVar12 = *(byte **)((int)in_ECX + 0x7c);
            if (pbVar12 != (byte *)0x0) {
              pbVar11 = pbVar12;
              if (0xf < *(uint *)(pbVar12 + 0x14)) {
                pbVar11 = *(byte **)pbVar12;
              }
              pcVar15 = "3FBAttack4End";
              do {
                bVar16 = *pbVar11;
                bVar20 = bVar16 < (byte)*pcVar15;
                if (bVar16 != *pcVar15) {
LAB_00465451:
                  uVar5 = -(uint)bVar20 | 1;
                  goto LAB_00465456;
                }
                if (bVar16 == 0) break;
                bVar16 = pbVar11[1];
                bVar20 = bVar16 < (byte)pcVar15[1];
                if (bVar16 != pcVar15[1]) goto LAB_00465451;
                pbVar11 = pbVar11 + 2;
                pcVar15 = pcVar15 + 2;
              } while (bVar16 != 0);
              uVar5 = 0;
LAB_00465456:
              if ((uVar5 == 0) && ((pbVar12[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
              goto LAB_004654b0;
            }
            cVar3 = FUN_0040a5d0("3FBAttack4End",1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)in_ECX + 0x8c) = 1;
            }
          }
LAB_004654b0:
          *(char *)((int)in_ECX + 0xbc6) = *(char *)((int)in_ECX + 0xbc6) + '\x01';
          local_264 = (float *)((int)local_264 + -1);
          local_235 = *(byte *)((int)in_ECX + 0xbc6);
          fVar21 = in_ECX;
        } while (local_264 != (float *)0x0);
      }
    }
    else {
      if (1 < bVar16) {
        if (*(char *)((int)in_ECX + 0xbc6) == '\0') {
          pbVar12 = *(byte **)((int)in_ECX + 0x7c);
          if (pbVar12 != (byte *)0x0) {
            pbVar11 = pbVar12;
            if (0xf < *(uint *)(pbVar12 + 0x14)) {
              pbVar11 = *(byte **)pbVar12;
            }
            pcVar15 = "3FBAttack4Start";
            do {
              bVar16 = *pbVar11;
              bVar20 = bVar16 < (byte)*pcVar15;
              if (bVar16 != *pcVar15) {
LAB_00464ae0:
                uVar5 = -(uint)bVar20 | 1;
                goto LAB_00464ae5;
              }
              if (bVar16 == 0) break;
              bVar16 = pbVar11[1];
              bVar20 = bVar16 < (byte)pcVar15[1];
              if (bVar16 != pcVar15[1]) goto LAB_00464ae0;
              pbVar11 = pbVar11 + 2;
              pcVar15 = pcVar15 + 2;
            } while (bVar16 != 0);
            uVar5 = 0;
LAB_00464ae5:
            if ((uVar5 == 0) && ((pbVar12[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
            goto LAB_00464b1c;
          }
          cVar3 = FUN_0040a5d0("3FBAttack4Start",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)in_ECX + 0x8c) = 1;
          }
        }
LAB_00464b1c:
        if (*(int *)((int)in_ECX + 0x7c) != 0) {
          if (*(char *)((int)in_ECX + 0x8c) == '\0') {
LAB_00464bd6:
            pbVar12 = *(byte **)((int)in_ECX + 0x7c);
            if (pbVar12 == (byte *)0x0) {
              pbVar12 = &DAT_00b1a4ec;
            }
            else if (0xf < *(uint *)(pbVar12 + 0x14)) {
              pbVar12 = *(byte **)pbVar12;
            }
            pcVar15 = "3FBAttack4Start";
            do {
              bVar16 = *pbVar12;
              bVar20 = bVar16 < (byte)*pcVar15;
              if (bVar16 != *pcVar15) {
LAB_00464c11:
                uVar5 = -(uint)bVar20 | 1;
                goto LAB_00464c16;
              }
              if (bVar16 == 0) break;
              bVar16 = pbVar12[1];
              bVar20 = bVar16 < (byte)pcVar15[1];
              if (bVar16 != pcVar15[1]) goto LAB_00464c11;
              pbVar12 = pbVar12 + 2;
              pcVar15 = pcVar15 + 2;
            } while (bVar16 != 0);
            uVar5 = 0;
LAB_00464c16:
            if (uVar5 == 0) {
              pbVar12 = *(byte **)((int)in_ECX + 0x7c);
              if (pbVar12 != (byte *)0x0) {
                pbVar11 = pbVar12;
                if (0xf < *(uint *)(pbVar12 + 0x14)) {
                  pbVar11 = *(byte **)pbVar12;
                }
                pcVar15 = "3FBAttack4Loop";
                do {
                  bVar16 = *pbVar11;
                  bVar20 = bVar16 < (byte)*pcVar15;
                  if (bVar16 != *pcVar15) {
LAB_00464c54:
                    uVar5 = -(uint)bVar20 | 1;
                    goto LAB_00464c59;
                  }
                  if (bVar16 == 0) break;
                  bVar16 = pbVar11[1];
                  bVar20 = bVar16 < (byte)pcVar15[1];
                  if (bVar16 != pcVar15[1]) goto LAB_00464c54;
                  pbVar11 = pbVar11 + 2;
                  pcVar15 = pcVar15 + 2;
                } while (bVar16 != 0);
                uVar5 = 0;
LAB_00464c59:
                if (uVar5 == 0) {
                  if ((pbVar12[0x34] != 0) && (*(char *)((int)in_ECX + 0x8c) == '\0')) {
                    pcVar15 = "3FBAttack4Loop";
                    goto LAB_00464ce8;
                  }
                  goto LAB_00464cff;
                }
              }
              pcVar15 = "3FBAttack4Loop";
              goto LAB_00464ce8;
            }
          }
          else {
            pbVar12 = *(byte **)((int)in_ECX + 0x7c);
            if (0xf < *(uint *)(pbVar12 + 0x14)) {
              pbVar12 = *(byte **)pbVar12;
            }
            pcVar15 = "3FBAttack4Start";
            do {
              bVar16 = *pbVar12;
              bVar20 = bVar16 < (byte)*pcVar15;
              if (bVar16 != *pcVar15) {
LAB_00464b63:
                uVar5 = -(uint)bVar20 | 1;
                goto LAB_00464b68;
              }
              if (bVar16 == 0) break;
              bVar16 = pbVar12[1];
              bVar20 = bVar16 < (byte)pcVar15[1];
              if (bVar16 != pcVar15[1]) goto LAB_00464b63;
              pbVar12 = pbVar12 + 2;
              pcVar15 = pcVar15 + 2;
            } while (bVar16 != 0);
            uVar5 = 0;
LAB_00464b68:
            if (uVar5 == 0) {
              if ((*(float *)((int)in_ECX + 0x88) -
                   *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x14c) < 17.0) &&
                 (17.0 <= *(float *)((int)in_ECX + 0x88))) {
                FUN_006d6ba0(0x81,0x3f800000,2,0,0x3f800000);
              }
            }
            else if (*(char *)((int)in_ECX + 0x8c) == '\0') goto LAB_00464bd6;
          }
          goto LAB_00464cff;
        }
        goto LAB_00464d4d;
      }
      if (bVar16 == 1) {
        FUN_0040a380("2Attack",0);
        if (*(int *)((int)in_ECX + 0x7c) == 0) {
          puVar24 = &DAT_bf800000;
        }
        else {
          puVar24 = *(undefined1 **)((int)in_ECX + 0x88);
        }
        if ((((float)puVar24 - *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x14c) <
              6.0) && (*(int *)((int)in_ECX + 0x7c) != 0)) &&
           (6.0 <= *(float *)((int)in_ECX + 0x88))) {
          FUN_006d6ba0(0x10c,0x3f800000,2,0,0x3f800000);
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          FUN_0043ef30();
          local_b8 = *(float *)((int)in_ECX + 0xbb0);
          iVar7 = *(int *)((int)in_ECX + 0xbc0);
          local_bc = 0x3fc00000;
          if (*(int *)((int)in_ECX + 0x2c) == 0) {
            local_3c = 4;
            if (iVar7 == 0) {
              local_78 = local_78 | 0x10000;
              local_240 = (float *)0x40e00000;
LAB_00464a11:
              local_23c = 4.0;
            }
            else {
              if (iVar7 != 1) goto LAB_004654d5;
              local_240 = (float *)0x41200000;
              local_23c = 8.0;
            }
LAB_00464a21:
            FUN_006cb2e0((int)in_ECX + 0x33c,&local_240,9,local_d0);
          }
          else {
            if (iVar7 == 0) {
              local_78 = local_78 | 1;
              local_240 = (float *)0x41200000;
              goto LAB_00464a11;
            }
            if (iVar7 == 1) {
              local_78 = local_78 | 1;
              local_240 = (float *)0x41000000;
              local_23c = 8.0;
              goto LAB_00464a21;
            }
          }
        }
      }
    }
LAB_004654d5:
    if (((*(byte *)((int)in_ECX + 0xbc4) < 2) &&
        ((*(int *)((int)in_ECX + 0x7c) == 0 || (*(char *)((int)in_ECX + 0x8c) == '\0')))) ||
       (local_221 != 0)) {
      *(undefined4 *)((int)in_ECX + 0xb64) = 3;
      uVar5 = FUN_006eef60();
      bVar16 = (char)((ulonglong)uVar5 % 0x5a) + 0xf;
      *(byte *)((int)in_ECX + 0xbc6) = bVar16;
      if (*(int *)((int)in_ECX + 0x2c) == 2) {
        *(byte *)((int)in_ECX + 0xbc6) = bVar16 / 3;
      }
    }
    goto LAB_0046646a;
  }
  if (*(char *)((int)in_ECX + 0xbc4) == '\0') {
    pbVar12 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar12 != (byte *)0x0) {
      pbVar11 = pbVar12;
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar11 = *(byte **)pbVar12;
      }
      pbVar14 = &DAT_00b1df3c;
      do {
        bVar16 = *pbVar11;
        bVar20 = bVar16 < *pbVar14;
        if (bVar16 != *pbVar14) {
LAB_00464214:
          uVar5 = -(uint)bVar20 | 1;
          goto LAB_00464219;
        }
        if (bVar16 == 0) break;
        bVar16 = pbVar11[1];
        bVar20 = bVar16 < pbVar14[1];
        if (bVar16 != pbVar14[1]) goto LAB_00464214;
        pbVar11 = pbVar11 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar16 != 0);
      uVar5 = 0;
LAB_00464219:
      if ((uVar5 == 0) && ((pbVar12[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
      goto LAB_00464250;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1df3c,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
  }
LAB_00464250:
  if (*(char *)((int)in_ECX + 0xbc4) == '\x01') {
    pbVar12 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar12 != (byte *)0x0) {
      pbVar11 = pbVar12;
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar11 = *(byte **)pbVar12;
      }
      pbVar14 = &DAT_00b1df34;
      do {
        bVar16 = *pbVar11;
        bVar20 = bVar16 < *pbVar14;
        if (bVar16 != *pbVar14) {
LAB_00464293:
          uVar5 = -(uint)bVar20 | 1;
          goto LAB_00464298;
        }
        if (bVar16 == 0) break;
        bVar16 = pbVar11[1];
        bVar20 = bVar16 < pbVar14[1];
        if (bVar16 != pbVar14[1]) goto LAB_00464293;
        pbVar11 = pbVar11 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar16 != 0);
      uVar5 = 0;
LAB_00464298:
      if ((uVar5 == 0) && ((pbVar12[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
      goto LAB_004642cf;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1df34,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
  }
LAB_004642cf:
  if (1 < *(byte *)((int)in_ECX + 0xbc4)) {
    pbVar12 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar12 != (byte *)0x0) {
      pbVar11 = pbVar12;
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar11 = *(byte **)pbVar12;
      }
      pbVar14 = &DAT_00b1df4c;
      do {
        bVar16 = *pbVar11;
        bVar20 = bVar16 < *pbVar14;
        if (bVar16 != *pbVar14) {
LAB_00464312:
          uVar5 = -(uint)bVar20 | 1;
          goto LAB_00464317;
        }
        if (bVar16 == 0) break;
        bVar16 = pbVar11[1];
        bVar20 = bVar16 < pbVar14[1];
        if (bVar16 != pbVar14[1]) goto LAB_00464312;
        pbVar11 = pbVar11 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar16 != 0);
      uVar5 = 0;
LAB_00464317:
      if ((uVar5 == 0) && ((pbVar12[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
      goto LAB_0046434e;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1df4c,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
  }
LAB_0046434e:
  if (*(byte *)((int)in_ECX + 0xbc6) == 0) {
    pfVar18 = (float *)0x0;
LAB_0046440c:
    if (*(float *)((int)in_ECX + 900) < *(float *)((int)in_ECX + 0x380) ||
        *(float *)((int)in_ECX + 900) == *(float *)((int)in_ECX + 0x380)) goto LAB_00464371;
    *(undefined4 *)((int)in_ECX + 0xb64) = 8;
    *(undefined4 *)((int)in_ECX + 0xba0) = 0x28;
    *(undefined1 *)((int)in_ECX + 0xbc6) = 0;
    bVar16 = *(byte *)((int)in_ECX + 0xbc4);
    if ((bVar16 == 0) || (1 < bVar16)) {
      uVar5 = FUN_006eef60();
      uVar6 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0xbc0) = uVar6 % 5 + (uVar5 % 6) * 4 + uVar5 % 6;
      bVar16 = *(byte *)((int)in_ECX + 0xbc4);
    }
    if (bVar16 == 1) {
      uVar5 = *(int *)((int)in_ECX + 0xbc0) + 1U & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      *(uint *)((int)in_ECX + 0xbc0) = uVar5;
    }
    iVar7 = FUN_006eef60();
    *(float *)((int)in_ECX + 0xbb0) =
         (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
         3.1415927;
  }
  else {
    pfVar18 = (float *)(uint)*(byte *)((int)in_ECX + 0xbc6);
    if (pfVar18 == local_264 || (int)pfVar18 - (int)local_264 < 0) goto LAB_0046440c;
LAB_00464371:
    uVar4 = 0;
    if (0 < (int)pfVar18 - (int)local_264) {
      uVar4 = (undefined1)((int)pfVar18 - (int)local_264);
    }
    *(undefined1 *)((int)in_ECX + 0xbc6) = uVar4;
  }
  if ((((*(int *)((int)in_ECX + 0x2c) == 1) || (*(int *)((int)in_ECX + 0x2c) == 2)) &&
      (1 < *(byte *)((int)in_ECX + 0xbc4))) &&
     (((*(int *)(DAT_00c71678 + 0x264f8) - *(int *)((int)in_ECX + 0x328)) % 100 == 0 &&
      (uVar5 = FUN_006eef60(), (uVar5 & 1) == 0)))) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 6;
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
  }
  if (*(int *)((int)in_ECX + 0x2c) == 0) {
    cVar3 = *(char *)((int)in_ECX + 0xbc4);
    if (cVar3 == '\x02') {
      fVar21 = *(float *)((int)in_ECX + 900) * 0.5;
      if (*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380))
      goto LAB_0046454d;
    }
    else if (cVar3 == '\x03') {
      fVar21 = *(float *)((int)in_ECX + 900) * 0.4;
      if (*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380))
      goto LAB_0046454d;
    }
    else if (cVar3 == '\x04') {
      fVar21 = *(float *)((int)in_ECX + 900) * 0.3;
      if (*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380))
      goto LAB_0046454d;
    }
    else if (cVar3 == '\x05') {
      fVar21 = *(float *)((int)in_ECX + 900) * 0.2;
      if (*(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380)) {
LAB_0046454d:
        *(char *)((int)in_ECX + 0xbc4) = cVar3 + '\x01';
        *(undefined4 *)((int)in_ECX + 0xb64) = 9;
        *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
      }
    }
    else if ((cVar3 == '\x06') &&
            (fVar21 = *(float *)((int)in_ECX + 900) * 0.1,
            *(float *)((int)in_ECX + 0x380) <= fVar21 && fVar21 != *(float *)((int)in_ECX + 0x380)))
    goto LAB_0046454d;
  }
  if (1 < *(byte *)((int)in_ECX + 0xbc4)) {
    iVar7 = FUN_006ac760();
    if (iVar7 != 0) {
      iVar7 = *(int *)((int)in_ECX + 0x2c);
      if (iVar7 == 0) {
        iVar7 = FUN_006eef60();
        *(float *)((int)in_ECX + 0xbb4) =
             (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             80.0 + 120.0;
        iVar7 = *(int *)((int)in_ECX + 0x2c);
      }
      if (iVar7 == 1) {
        *(undefined4 *)((int)in_ECX + 0xbb4) = 0;
      }
    }
    iVar7 = FUN_006be840();
    local_240 = *(float **)(iVar7 + 0x33c);
    local_23c = *(float *)(iVar7 + 0x340);
    local_228 = (float *)(*(float *)((int)in_ECX + 0x33c) - (float)local_240);
    local_24c = *(float *)((int)in_ECX + 0x340) - local_23c;
    if (*(int *)((int)in_ECX + 0x2c) == 0) {
      if (ABS((float)local_228) <= ABS(local_24c)) {
        local_228 = (float *)0x0;
      }
      else {
        local_24c = 0.0;
      }
    }
    fVar23 = local_24c * local_24c + (float)local_228 * (float)local_228;
    FUN_00435a50();
    fVar21 = local_24c;
    pfVar18 = local_228;
    if (0.0 < fVar23) {
      fVar21 = local_24c * (1.0 / fVar23);
      pfVar18 = (float *)((float)local_228 * (1.0 / fVar23));
    }
    local_254[0] = *(float *)((int)in_ECX + 0x16c);
    local_230 = (float *)((*(float *)((int)in_ECX + 0xbb4) * (float)pfVar18 +
                          *(float *)(iVar7 + 0x33c)) - *(float *)((int)in_ECX + 0x33c));
    local_25c = (float *)((*(float *)((int)in_ECX + 0xbb4) * fVar21 + *(float *)(iVar7 + 0x340)) -
                         *(float *)((int)in_ECX + 0x340));
    if ((*(uint *)((int)in_ECX + 0x168) & 0x1000800) == 0) {
      if ((*(uint *)((int)in_ECX + 0x168) & 0x200) == 0) {
        fVar21 = (float)local_25c * (float)local_25c + (float)local_230 * (float)local_230;
        FUN_00435a50();
        if (32.0 < fVar21) {
          pfVar18 = local_25c;
          FUN_00499d60();
          fVar21 = (float)pfVar18 / 0.7853982 + 0.5;
          FUN_008370b0();
          pfVar25 = (float *)(fVar21 * 0.7853982);
          local_230 = pfVar25;
          FUN_0041d520();
          pfVar18 = local_230;
          local_228 = pfVar25;
          FUN_0041d540();
          fVar21 = (float)pfVar18 * (float)pfVar18 + (float)local_228 * (float)local_228;
          local_22c = pfVar18;
          FUN_00435a50();
          pfVar25 = local_228;
          pfVar18 = local_22c;
          if (0.0 < fVar21) {
            pfVar25 = (float *)((float)local_228 * (1.0 / fVar21));
            pfVar18 = (float *)((float)local_22c * (1.0 / fVar21));
          }
          fVar21 = (float)pfVar18 * 1.3;
          fVar23 = (float)pfVar25 * 1.3;
          if ((*(int *)((int)in_ECX + 0x2c) == 1) || (*(int *)((int)in_ECX + 0x2c) == 2)) {
            fVar21 = fVar21 * 0.175;
            fVar23 = fVar23 * 0.175;
          }
          fVar1 = *(float *)((int)in_ECX + 0x36c);
          if (fVar1 != 0.0) {
            *(float *)((int)in_ECX + 0x360) =
                 (fVar21 * *(float *)((int)in_ECX + 0x39c)) / fVar1 +
                 *(float *)((int)in_ECX + 0x360);
            *(float *)((int)in_ECX + 0x364) =
                 (fVar23 * *(float *)((int)in_ECX + 0x39c)) / fVar1 +
                 *(float *)((int)in_ECX + 0x364);
          }
        }
      }
      else {
        if ((*(int *)((int)in_ECX + 0x2c) == 1) || (*(int *)((int)in_ECX + 0x2c) == 2)) {
          *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f19999a;
        }
        FUN_007e6300(0);
        if (*(int *)((int)in_ECX + 0x2c) == 0) {
          FUN_007e6300(0);
          FUN_007e6300(0);
        }
      }
    }
    else {
      if ((*(int *)((int)in_ECX + 0x2c) == 1) || (*(int *)((int)in_ECX + 0x2c) == 2)) {
        *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f19999a;
      }
      FUN_007e4940(&local_240,0);
    }
  }
LAB_0046646a:
  iVar7 = DAT_00c71678;
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (*(int *)((int)in_ECX + 0x2c) == 2)) {
    local_254[0] = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) + 60.0;
    puVar13 = (undefined4 *)FUN_00812d00(local_29c);
    local_284 = *puVar13;
    local_280 = (float *)local_254[0];
    *(undefined4 *)((int)in_ECX + 900) = 0;
    *(undefined4 *)(*(int *)(iVar7 + 0x18300) + 0x12d0) = 0;
    FUN_0041a790(local_2c4,(int)in_ECX + 0x33c,2);
    uVar5 = 0;
    local_14 = 0;
    if (local_2b8 != 0) {
      do {
        iVar7 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(undefined1 *)(*(int *)(local_2c0 + iVar7) + 0x173) = 1;
      } while (uVar5 < local_2b8);
    }
    uVar19 = FUN_006eef60();
    piVar10 = (int *)FUN_00428b20(0x197,0,&local_284,&DAT_00c7b640,in_ECX,0,uVar19);
    piVar10[0x5a] = piVar10[0x5a] & 0xfffffffb;
    piVar10[0x5b] = piVar10[0x5b];
    (**(code **)(*piVar10 + 0xc))();
    FUN_007e1e70(0x1b,0x3da3d70a);
    if (local_2c4[0] == '\0') {
      local_14 = 1;
      FUN_00a648b0(0,0);
    }
  }
  *(uint *)((int)in_ECX + 3000) = *(uint *)((int)in_ECX + 0x380);
  ExceptionList = local_1c;
  return *(uint *)((int)in_ECX + 0x380);
}

