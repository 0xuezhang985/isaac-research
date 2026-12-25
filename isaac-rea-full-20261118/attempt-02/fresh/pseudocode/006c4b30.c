/* Static decompiler output; not original source. Address 0x006c4b30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006c4b30(void)

{
  short sVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  int *in_ECX;
  int iVar13;
  uint uVar14;
  float10 fVar15;
  undefined1 *puVar16;
  float fVar17;
  undefined1 in_XMM0 [16];
  undefined1 auVar20 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 in_stack_fffffc50;
  undefined4 in_stack_fffffc54;
  undefined4 in_stack_fffffc58;
  undefined4 in_stack_fffffc5c;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  char *pcVar23;
  undefined4 uVar24;
  TypeDescriptor *pTVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 local_374 [8];
  undefined1 local_36c [8];
  undefined1 local_364 [8];
  undefined1 local_35c [8];
  undefined1 local_354 [8];
  undefined1 local_34c [8];
  undefined1 local_344 [12];
  undefined4 local_338;
  undefined1 local_334 [8];
  undefined1 local_32c [8];
  int *local_324;
  undefined1 local_320 [4];
  float local_31c;
  undefined1 local_318 [8];
  undefined1 local_310 [8];
  undefined1 local_308 [4];
  int *local_304;
  float local_300;
  float local_2fc;
  undefined1 local_2f8 [8];
  undefined1 local_2f0 [4];
  int *local_2ec;
  undefined1 local_2e8 [8];
  undefined1 local_2e0 [8];
  int *local_2d8;
  char local_2d1;
  float local_2d0;
  float local_2cc;
  int *local_2c4;
  int *local_2c0;
  int *local_2bc;
  undefined1 local_2b8 [4];
  int *local_2b4;
  int *local_2b0;
  int *local_2ac;
  char local_2a5;
  int *local_2a4;
  int *local_2a0;
  int *local_29c;
  undefined8 local_298;
  int *local_290;
  int *local_28c;
  int *local_288;
  char local_281;
  undefined1 local_254 [44];
  undefined1 local_228 [4];
  undefined4 local_224;
  undefined4 local_220;
  float local_21c;
  undefined4 local_214;
  undefined1 local_150 [132];
  undefined1 local_cc [44];
  undefined1 local_a0 [44];
  undefined1 local_74 [16];
  undefined1 local_64 [4];
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [8];
  undefined1 local_4c [16];
  undefined1 local_3c [4];
  float local_38;
  float local_34;
  float local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afaabc;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_2a4 = (int *)0x0;
  local_28c = (int *)0x0;
  if (*(char *)((int)in_ECX + 0x172) == '\0') {
    return;
  }
  ExceptionList = &local_1c;
  local_2bc = in_ECX;
  FUN_006b99e0(local_24);
  in_ECX[0xe7] = in_XMM0._0_4_;
  FUN_006d90e0(0);
  if (in_ECX[0x3c7] == -1) {
    piVar7 = in_ECX + 0x3ca;
    in_ECX[0x3c8] = (int)DAT_00c7b640;
    in_XMM0 = ZEXT416((uint)DAT_00c7b644);
    in_ECX[0x3c9] = (int)DAT_00c7b644;
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0x28))();
      if (*piVar7 != 0) {
        local_288 = piVar7;
        FUN_004cf210(&local_288);
      }
      *piVar7 = 0;
    }
  }
  if ((in_ECX[0x5b] & 0x20000U) != 0) {
    FUN_006ca930();
    ExceptionList = local_1c;
    return;
  }
  cVar4 = FUN_006ac710(2,0);
  if ((((cVar4 != '\0') && ((in_ECX[0x5a] & 0x20000000U) == 0)) &&
      (cVar4 = FUN_006b5b90(0), cVar4 != '\0')) && (cVar4 = FUN_00930680(0x40), cVar4 != '\0')) {
    FUN_00431310(0);
    FUN_006b77d0(local_4c,0xfffffffd);
  }
  iVar13 = in_ECX[0x3d6];
  if ((iVar13 != 0) && (*(int **)(iVar13 + 0x3c4) == in_ECX)) {
    *(int *)(iVar13 + 0x33c) = in_ECX[0xcf];
    *(int *)(iVar13 + 0x340) = in_ECX[0xd0];
    iVar13 = in_ECX[0x3d6];
    *(int *)(iVar13 + 0x360) = in_ECX[0xd8];
    *(int *)(iVar13 + 0x364) = in_ECX[0xd9];
  }
  if (((in_ECX[10] == 0x17) && (in_ECX[0xb] == 0)) && (in_ECX[0xc] == 1)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_290 = (int *)0x0;
  if (in_ECX[0x319] == 0x16) {
    local_290 = (int *)0xb6757c;
LAB_006c4d15:
    iVar13 = 1;
  }
  else {
    iVar13 = 0;
    if (in_ECX[0x319] == 0x17) {
      local_290 = (int *)0xb67584;
      goto LAB_006c4d15;
    }
  }
  uVar14 = in_ECX[0x5a];
  if (((uVar14 & 0x100) == 0) || (bVar3)) {
    if ((in_ECX[0x5b] & 0x1000000U) != 0) {
      local_290 = (int *)0xb67638;
      goto LAB_006c4f0d;
    }
    if ((in_ECX[0x5b] & 0x80000U) != 0) {
      local_290 = (int *)0xb67648;
      goto LAB_006c4f0d;
    }
    if ((in_ECX[0x5b] & 0x100000U) != 0) {
      local_290 = (int *)&DAT_00b67654;
      iVar13 = 0;
      goto LAB_006c4f12;
    }
    if ((uVar14 & 0x200) != 0) {
      local_290 = (int *)0xb67610;
      goto LAB_006c4f0d;
    }
    if ((uVar14 & 0x1000) != 0) {
      local_290 = (int *)0xb67618;
      iVar13 = 0;
      goto LAB_006c4f12;
    }
    if ((uVar14 & 0x40) != 0) {
      local_290 = (int *)0xb67620;
      goto LAB_006c4f0d;
    }
    if ((uVar14 & 0x800) != 0) {
      local_290 = (int *)&DAT_00b67628;
      goto LAB_006c4f0d;
    }
    if ((in_ECX[0x5b] & 4U) != 0) {
      local_290 = (int *)0xb67690;
      goto LAB_006c4f0d;
    }
    if (((uVar14 & 0x80) != 0) ||
       ((((cVar4 = FUN_009305f0(0xe8), cVar4 != '\0' || (cVar4 = FUN_009305f0(0x42), cVar4 != '\0'))
         || ((*(int *)(DAT_00c71678 + 0x26584) != 0x16 &&
             (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1210) == 1)))) &&
        (((in_ECX[0x5a] & 0x20000001U) == 0 || (in_ECX[10] == 0xd4)))))) {
      local_290 = (int *)&DAT_00b6769c;
      goto LAB_006c4f0d;
    }
    if ((in_ECX[0x5b] & 0x400000U) != 0) {
      local_290 = (int *)0xb676a4;
      goto LAB_006c4f0d;
    }
    if (in_ECX[10] == 0x3c6) {
      local_290 = (int *)0xb676b0;
      goto LAB_006c4f0d;
    }
    if (local_290 != (int *)0x0) goto LAB_006c4f12;
    if (in_ECX[0x343] != 0) {
      *(undefined1 *)(in_ECX + 0x347) = 0;
    }
  }
  else {
    local_290 = (int *)0xb67630;
LAB_006c4f0d:
    iVar13 = 1;
LAB_006c4f12:
    if (*(char *)((int)in_ECX + 0xde1) == '\0') {
      FUN_0040c340("gfx/StatusEffects.anm2");
      local_14 = 0;
      FUN_0040bd50(local_3c,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
    }
    cVar4 = FUN_0040a4d0(&DAT_00b1a4ec);
    if ((cVar4 != '\0') && (*(char *)((int)in_ECX + 0xde1) != '\0')) {
      FUN_00409030();
      FUN_00409030();
    }
    FUN_0040a380(local_290,0);
    in_ECX[0x37a] = iVar13 << 0x1f;
  }
  iVar13 = in_ECX[199];
  if ((iVar13 == 0) && ((in_ECX[0x5b] & 0x2000000U) == 0)) {
    local_2d1 = *(char *)((int)in_ECX + 0x173);
  }
  else {
    if (((float)in_ECX[0xc5] == DAT_00c7b640) && ((float)in_ECX[0xc6] == DAT_00c7b644)) {
      in_ECX[0xc5] = in_ECX[0xcf];
      in_ECX[0xc6] = in_ECX[0xd0];
      iVar13 = in_ECX[199];
    }
    if ((0 < iVar13) && (in_ECX[199] = iVar13 + -1, 0 < iVar13 + -1)) {
      in_ECX[0xcf] = in_ECX[0xc5];
      in_ECX[0xd0] = in_ECX[0xc6];
    }
    in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.6);
    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.6);
    local_281 = *(char *)((int)in_ECX + 0x173);
    FUN_006d7010();
    FUN_006d7230();
    if ((*(byte *)(in_ECX + 0x3c6) & 1) != 0) {
      in_ECX[0x2dd] = 1;
      FUN_006c2990();
      in_ECX[0x2dd] = 0;
    }
    local_288 = (int *)in_ECX[0xe0];
    if ((in_ECX[0x5b] & 1U) == 0) {
      in_ECX[0x5a] = in_ECX[0x5a];
      in_ECX[0x5b] = in_ECX[0x5b] ^ 1;
      FUN_006ae820();
      in_ECX[0x5a] = in_ECX[0x5a];
      in_ECX[0x5b] = in_ECX[0x5b] ^ 1;
    }
    else {
      FUN_006ae820();
    }
    local_288 = (int *)((float)local_288 - (float)in_ECX[0xe0]);
    local_2ac = (int *)0x0;
    pfVar11 = (float *)FUN_0041cb70();
    in_XMM0 = ZEXT416((uint)(*pfVar11 + (float)in_ECX[0x317]));
    local_2d1 = *(char *)((int)in_ECX + 0x173);
    in_ECX[0x317] = (int)(*pfVar11 + (float)in_ECX[0x317]);
    if (local_281 == local_2d1) {
      ExceptionList = local_1c;
      return;
    }
  }
  cVar4 = FUN_00417430(4,0);
  iVar13 = in_ECX[0x2d9];
  if (cVar4 == '\0') {
    if (iVar13 == 1) {
      in_ECX[0x2d9] = in_ECX[0x2da];
    }
    else {
LAB_006c58e9:
      if ((iVar13 == 0x12) || (iVar13 == 0x11)) {
        in_XMM0 = ZEXT416((uint)((float)in_ECX[0xdb] * 0.01));
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.01);
        if (in_ECX[0x104] == 0) {
          if (iVar13 == 0x11) {
            iVar13 = in_ECX[10];
            if (((((((iVar13 == 0xd9) || (iVar13 == 0xdc)) || (iVar13 == 0xdf)) ||
                  ((iVar13 == 0x105 || (iVar13 == 0x192)))) || (iVar13 == 0x366)) ||
                ((iVar13 == 0x367 || (iVar13 == 0x392)))) ||
               ((iVar13 == 0x368 || ((iVar13 == 0xed && (in_ECX[0xb] == 2)))))) {
              local_2a0 = in_ECX + 0x12;
              iVar13 = FUN_0040bcd0("Flush");
              if (iVar13 != 0) {
                FUN_0040a380("Flush",0);
                iVar13 = in_ECX[0x2d9];
                in_ECX[0xd5] = 5000;
                goto LAB_006c59c4;
              }
              in_ECX[0x2d9] = 0x12;
              goto LAB_006c59d3;
            }
          }
          else {
LAB_006c59c4:
            local_2a0 = in_ECX + 0x12;
            if (iVar13 == 0x12) {
LAB_006c59d3:
              iVar12 = FUN_0040bcd0("Death");
              iVar13 = in_ECX[10];
              if (iVar12 == 0) {
                if (iVar13 == 0x1c) {
                  iVar13 = in_ECX[0x2f0];
                  if (iVar13 == 0) {
                    pcVar23 = "DeathHead";
LAB_006c5b7b:
                    FUN_0040a380(pcVar23,0);
                  }
                  else {
                    if (iVar13 == 1) {
                      pcVar23 = "DeathBody01";
                      goto LAB_006c5b7b;
                    }
                    if (iVar13 == 2) {
                      pcVar23 = "DeathBody02";
                      goto LAB_006c5b7b;
                    }
                  }
                  iVar13 = FUN_0040a780();
                  if (iVar13 == 3) {
                    FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
                  }
                }
                else if ((iVar13 == 0x13) || (iVar13 == 0x396)) {
                  pcVar23 = "DeathBody01";
                  if (in_ECX[0xef] == 0) {
                    pcVar23 = "DeathHead";
                  }
                  FUN_0040a380(pcVar23,0);
                }
                else if (iVar13 == 0x3e) {
                  if (in_ECX[0xef] == 0) {
                    FUN_0040a380("DeathHead",0);
                  }
                  else if (in_ECX[0xf0] == 0) {
                    (**(code **)(*in_ECX + 0x28))();
                  }
                  else {
                    FUN_0040a380("DeathBody01",0);
                  }
                }
                else if (((iVar13 != 0x4a) && (iVar13 != 0x4b)) && (iVar13 != 0x4c)) {
                  FUN_006b45c0();
                  FUN_006d5400();
                }
              }
              else if (iVar13 == 0x19b) {
                if (in_ECX[0xb] == 1) {
                  local_288 = (int *)FUN_0040b430(&DAT_00b6767c);
                  piVar7 = in_ECX + 0x12;
                  if (local_288 != (int *)0x0) {
                    FUN_0041e460();
                    uVar6 = FUN_00452be0();
                    iVar13 = FUN_0040a220(uVar6);
                    piVar7 = local_2a0;
                    if ((iVar13 != 0) && (*(char *)(iVar13 + 0x2c) != '\0')) {
                      FUN_0040a380("HandDeath",0);
                      goto LAB_006c5c3e;
                    }
                  }
                  local_2a0 = piVar7;
                  FUN_0040a380("SmallHoleClose",0);
                }
                else if (in_ECX[0xb] == 2) {
                  FUN_0044bf90(0);
                }
                else {
                  FUN_0041e460();
                  FUN_00452bf0(local_3c);
                  local_14 = 4;
                  local_281 = FUN_004f84a0();
                  local_14 = 0xffffffff;
                  thunk_FUN_0040d040();
                  if (local_281 != '\0') {
                    FUN_0040a380("Death",0);
                  }
                }
              }
              else {
                if ((iVar13 == 0x195) &&
                   (local_29c = (int *)FUN_0040b430(&DAT_00b5fed4), local_29c != (int *)0x0)) {
                  FUN_0041e460();
                  uVar6 = FUN_00452be0();
                  iVar13 = FUN_0040a220(uVar6);
                  if ((iVar13 == 0) || (*(char *)(iVar13 + 0x2c) == '\0')) {
                    uVar5 = 0;
                  }
                  else {
                    uVar5 = 1;
                  }
                  *(undefined1 *)(local_29c + 0x1d) = uVar5;
                }
                FUN_0040a380("Death",0);
              }
            }
          }
        }
LAB_006c5c3e:
        iVar13 = in_ECX[0x104];
        iVar12 = in_ECX[10];
        in_ECX[0x104] = iVar13 + 1;
        if (iVar12 == 0x66) {
          if ((in_ECX[0xb] != 2) && (iVar13 + 1 == 0x11)) {
            FUN_006d6ba0(0x10a,0x40000000,2,0,0x3f800000);
            iVar12 = in_ECX[10];
            goto LAB_006c5c89;
          }
        }
        else {
LAB_006c5c89:
          if (iVar12 == 0x38c) {
            cVar4 = FUN_0040b030("Shoot");
            if (cVar4 != '\0') {
              FUN_009568e0(0x48,2,0,0x3f800000);
            }
            cVar4 = FUN_0040a550(&DAT_00b1a4ec);
            if ((cVar4 != '\0') && (*(char *)((int)in_ECX + 0x173) != '\0')) {
              FUN_0043ef30();
              puVar16 = local_228;
              local_21c = local_21c - 0.099;
              in_XMM0 = ZEXT416((uint)local_21c);
              uVar21 = 9;
              uVar6 = FUN_00a0fe90(9,puVar16);
              FUN_006cb2e0(in_ECX + 0xcf,uVar6,uVar21,puVar16);
            }
          }
          else if (iVar12 == 0x38b) {
            thunk_FUN_004b3610();
          }
          else if (iVar12 == 900) {
            FUN_0041e470();
            cVar4 = FUN_004073a0();
            if (cVar4 == '\0') {
              FUN_0040ac60();
            }
          }
          else if (iVar12 == 0x393) {
            cVar4 = FUN_0040a550(&DAT_00b1a4ec);
            if ((cVar4 != '\0') && (*(char *)((int)in_ECX + 0x173) != '\0')) {
              uVar6 = FUN_00407170();
              uVar26 = 0;
              uVar24 = 0;
              uVar28 = 4;
              uVar27 = 1;
              uVar21 = 0x3fc00000;
              piVar7 = in_ECX;
              FUN_00435bc0(0,0);
              FUN_00700060(in_ECX + 0xcf,0x42a00000,in_stack_fffffc50,in_stack_fffffc54,
                           in_stack_fffffc58,in_stack_fffffc5c,uVar6,piVar7,uVar21,uVar27,uVar28,
                           uVar24,uVar26);
            }
          }
          else if (iVar12 == 0x391) {
            cVar4 = FUN_0040b030("Shoot");
            if ((cVar4 != '\0') &&
               (local_2a4 = (int *)FUN_0040b1d0("BloodGuide"), local_2a4 != (int *)0x0)) {
              uVar6 = FUN_006eef60();
              FUN_00428b20(1000,2,in_ECX + 0xcf,&DAT_00c7b640,0,2,uVar6);
              piVar7 = (int *)FUN_004a2920();
              FUN_004563c0(local_2a4);
              (**(code **)(*piVar7 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
              FUN_009568e0(0x1e,2,0,0x3f800000);
              FUN_0041e460();
              iVar13 = FUN_00440e30();
              iVar12 = FUN_0040a780();
              if (iVar13 + -1 <= iVar12) {
                FUN_009568e0(0x105,2,0,0x3f800000);
                uVar6 = FUN_006eef60();
                FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
                FUN_004563c0(local_2a4);
                uVar27 = 0;
                uVar21 = 3;
                uVar6 = 3;
                FUN_00a0f690(0x3f800000);
                FUN_0060af70(uVar6,uVar21,uVar27);
                uVar6 = FUN_0067f2e0();
                FUN_004172f0(uVar6);
                FUN_00435dd0();
                FUN_0040a720(1);
                FUN_00a114d0(2,0);
                FUN_00435dd0();
                pfVar11 = &local_38;
                FUN_0040b200(0);
                FUN_00a115c0(pfVar11);
              }
            }
          }
          else if (iVar12 == 0x390) {
            if ((in_ECX[0xb] == 10) && (cVar4 = FUN_0040b030("Shoot"), cVar4 != '\0')) {
              FUN_00703670(0x14);
              FUN_006b6470(0x1d,2,0,0x3f000000);
            }
          }
          else if ((iVar12 == 0x399) && (cVar4 = FUN_0040b030("Explosion"), cVar4 != '\0')) {
            uVar6 = FUN_006eef60();
            piVar7 = (int *)FUN_00428b20(1000,0x90,in_ECX + 0xcf,&DAT_00c7b640,0,3,uVar6);
            uVar6 = FUN_00a0fe90();
            FUN_004172f0(uVar6);
            FUN_00435dd0();
            FUN_0067efe0();
            auVar20 = in_XMM0._4_12_;
            fVar17 = in_XMM0._0_4_ * 360.0;
            FUN_0043ee80(fVar17);
            FUN_00435dd0();
            local_288 = (int *)0x3fc00000;
            uVar6 = FUN_00a104e0(local_2e0,&local_288);
            FUN_00420170(uVar6);
            (**(code **)(*piVar7 + 0x40))(0x42a00000);
            (**(code **)(*piVar7 + 0xc))();
            FUN_0067efe0();
            in_ECX = local_2bc;
            in_XMM0._0_4_ = fVar17 * 0.2 + 0.9;
            in_XMM0._4_12_ = auVar20;
            FUN_006b6470(0x1dd,2,0,in_XMM0._0_4_);
            FUN_00703670(0xe);
          }
        }
        local_29c = (int *)FUN_0040b1d0("BloodGuide");
        if (local_29c != (int *)0x0) {
          FUN_006d7520(local_29c);
          cVar4 = FUN_00417430(0x10000,0);
          if (((cVar4 == '\0') &&
              ((iVar13 = FUN_00708250(), 2 < iVar13 ||
               ((cVar4 = FUN_00417220(0x38c,0xffffffff,0xffffffff), cVar4 != '\0' &&
                ((in_ECX[0xfb] & 0xfffffU) == 0xdedbb)))))) &&
             (((*(byte *)(in_ECX + 0xfb) & 1) == 0 ||
              (cVar4 = FUN_00417220(0x38c,0xffffffff,0xffffffff), cVar4 != '\0')))) {
            FUN_0041e460();
            iVar13 = FUN_0040af10("Explosion");
            FUN_0040a7c0();
            in_XMM0._0_4_ = in_XMM0._0_4_ + 10.0;
            if (in_XMM0._0_4_ <= (float)iVar13) {
              fVar15 = (float10)FUN_00456360();
              local_288 = (int *)((float)fVar15 * (float)in_ECX[0xe7]);
              auVar18 = ZEXT416(local_288);
              FUN_0040a7c0();
              in_XMM0._4_12_ = auVar18._4_12_;
              in_XMM0._0_4_ = auVar18._0_4_ + (float)local_288 + 10.0;
              if ((float)iVar13 < in_XMM0._0_4_) {
                uVar6 = FUN_006eef60();
                piVar7 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0xb,uVar6);
                FUN_00435dd0();
                FUN_0040c340("gfx/promo/gfuel/effects/explosion_delayed.anm2");
                local_14 = 5;
                FUN_0040bd50(local_3c,1);
                local_14 = 0xffffffff;
                thunk_FUN_0040d040();
                FUN_00435dd0();
                FUN_00435dd0();
                uVar6 = FUN_004a5cf0();
                FUN_0040a360(uVar6,0);
                FUN_00435dd0();
                iVar13 = FUN_0067f010();
                FUN_00435c60(iVar13 == 0);
                FUN_00435dd0();
                local_288 = (int *)0x3fc00000;
                uVar6 = FUN_004171d0(&DAT_00c3793c);
                FUN_00420170(uVar6);
                (**(code **)(*piVar7 + 0xc))();
                in_ECX = local_2bc;
                FUN_004173e0(0x10000,0);
              }
            }
          }
          cVar4 = FUN_0040b030("Explosion");
          if (cVar4 != '\0') {
            cVar4 = FUN_00417430(0x10000,0);
            if (cVar4 == '\0') {
              fVar17 = (float)in_ECX[0xdc];
              uVar6 = 2;
              in_XMM0._0_12_ = ZEXT812(0x41500000);
              in_XMM0._12_4_ = 0;
              if (fVar17 < 13.0) {
                uVar6 = 1;
              }
              if ((18.0 <= fVar17) ||
                 (in_XMM0 = ZEXT416((uint)in_ECX[0x57]), 30.0 < (float)in_ECX[0x57])) {
                uVar6 = 3;
              }
              if ((40.0 <= fVar17) ||
                 (in_XMM0 = ZEXT416((uint)in_ECX[0x57]), 50.0 < (float)in_ECX[0x57])) {
                uVar6 = 4;
              }
              iVar13 = FUN_00708250();
              if (iVar13 < 1) {
                uVar21 = FUN_006eef60();
                uVar28 = 0;
                pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                uVar27 = 0;
                uVar6 = FUN_00428b20(1000,2,in_ECX + 0xcf,&DAT_00c7b640,0,uVar6,uVar21);
                piVar7 = (int *)__RTDynamicCast(uVar6,uVar27,pTVar22,pTVar25,uVar28);
                FUN_004563c0(local_29c);
                (**(code **)(*piVar7 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
                cVar4 = (**(code **)(*in_ECX + 0x4c))();
                if (((cVar4 != '\0') && (cVar4 = FUN_00435880(4), cVar4 != '\0')) &&
                   ((in_ECX[10] != 0x3e || (in_ECX[0xef] == 0)))) {
                  uVar6 = FUN_006eef60();
                  uVar27 = 0;
                  pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                  pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                  uVar21 = 0;
                  uVar6 = FUN_00428b20(1000,0x4d,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
                  piVar7 = (int *)__RTDynamicCast(uVar6,uVar21,pTVar22,pTVar25,uVar27);
                  (**(code **)(*piVar7 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
                }
              }
              else {
                FUN_006b9450();
                cVar4 = (**(code **)(*in_ECX + 0x4c))();
                if (((cVar4 != '\0') && (cVar4 = FUN_00435880(4), cVar4 != '\0')) &&
                   ((in_ECX[10] != 0x3e || (in_ECX[0xef] == 0)))) {
                  FUN_006b9450();
                }
              }
            }
            if (in_ECX[10] == 0x4e) {
              FUN_0043ef30();
              puVar16 = local_228;
              uVar21 = 9;
              local_224 = 0x40a00000;
              local_214 = 0x3fc00000;
              local_21c = -0.06;
              local_220 = 0xc0000000;
              uVar6 = FUN_00a0fe90(9,puVar16);
              FUN_006cb2e0(in_ECX + 0xcf,uVar6,uVar21,puVar16);
            }
            cVar4 = FUN_00417220(0x10d,1,0xffffffff);
            if (cVar4 != '\0') {
              iVar13 = FUN_0067f010();
              local_2c4 = (int *)(iVar13 + 0xc);
              if (0 < (int)local_2c4) {
                do {
                  FUN_0067f070(local_2e0);
                  FUN_0067efe0();
                  piVar7 = (int *)(in_XMM0._0_4_ * 5.0);
                  local_288 = piVar7;
                  FUN_00a104e0(&local_298,&local_288);
                  local_2c0 = (int *)FUN_006eef60();
                  FUN_00417290(local_2e8);
                  FUN_0067f070(&local_2d0);
                  FUN_0067efe0();
                  local_2ac = (int *)((float)piVar7 * 20.0);
                  uVar6 = FUN_00a104e0(&local_300,&local_2ac);
                  uVar6 = FUN_00a10420(local_2b8,uVar6);
                  in_ECX = local_2bc;
                  uVar27 = 0;
                  pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                  pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                  uVar21 = 0;
                  uVar6 = FUN_00428b20(1000,0x3b,uVar6,&local_298,local_2bc,0,local_2c0);
                  local_2a4 = (int *)__RTDynamicCast(uVar6,uVar21,pTVar22,pTVar25,uVar27);
                  local_2b0 = (int *)0x3f800000;
                  FUN_00417290(local_2f0);
                  uVar6 = FUN_00417290(local_308);
                  FUN_00a10480(local_320,uVar6);
                  uVar6 = FUN_00a0fe90();
                  fVar15 = (float10)FUN_00a10180(uVar6);
                  piVar7 = local_2a4;
                  puVar16 = (undefined1 *)0x0;
                  local_2c0 = (int *)(float)fVar15;
                  if ((float)local_2c0 < 0.0) {
                    puVar16 = &DAT_bf800000;
                    local_2b0 = (int *)&DAT_bf800000;
                  }
                  FUN_004563c0(local_29c);
                  FUN_0067efe0();
                  fVar17 = ((float)puVar16 * 10.0 + 2.0) * (float)local_2b0;
                  FUN_00435eb0(fVar17);
                  iVar13 = FUN_0067f010();
                  FUN_00435e90(iVar13 + 0xf);
                  uVar27 = 0;
                  uVar21 = 0;
                  uVar6 = 0;
                  pcVar2 = *(code **)(*piVar7 + 0x3c);
                  FUN_0067efe0(0,0,0);
                  in_XMM0._0_12_ = ZEXT812(0x3f800000);
                  in_XMM0._12_4_ = 0;
                  uVar6 = FUN_00435ad0(fVar17 * 0.5 + 0.2,uVar6,uVar21,uVar27);
                  (*pcVar2)(uVar6,0xffffffff,0xff,0,1);
                  (**(code **)(*local_2a4 + 0xc))();
                  local_2c4 = (int *)((int)local_2c4 + -1);
                } while (local_2c4 != (int *)0x0);
              }
            }
            in_ECX[0x57] = 0;
            FUN_006b45c0();
          }
        }
        if (((in_ECX[10] == 0x197) && (cVar4 = FUN_0040b030(&DAT_00b6774c), cVar4 != '\0')) &&
           (cVar4 = FUN_00417430(0,0x10000000), cVar4 == '\0')) {
          uVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_00428b20(1000,100,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_00703670(0x1e);
          FUN_009568e0(0x10a,2,0,0x3f800000);
        }
        cVar4 = FUN_0040a550(&DAT_00b1a4ec);
        if ((cVar4 != '\0') && (*(char *)((int)in_ECX + 0x172) != '\0')) {
          FUN_006d5400();
        }
      }
    }
  }
  else {
    if (iVar13 != 1) goto LAB_006c58e9;
    iVar13 = in_ECX[0x2dc];
    if (iVar13 == 0) {
      in_ECX[0x2d9] = 0;
      if (in_ECX[0x319] == 6) {
        *(undefined1 *)(in_ECX + 0xec) = 1;
        FUN_004173e0(1,0);
      }
      FUN_006c2990();
      if ((in_ECX[0x319] == 0x11) || (in_ECX[0x319] == 0x19)) {
        uVar6 = FUN_006eef60();
        FUN_00428b20(0x60,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
        FUN_006a92a0(in_ECX);
      }
      cVar4 = FUN_00417430(4,0);
      if (cVar4 != '\0') {
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        in_ECX[0x2da] = in_ECX[0x2d9];
        in_ECX[0x2d9] = 1;
      }
      FUN_00417860();
      cVar4 = FUN_0044bfb0(0x35);
      if ((((cVar4 != '\0') && (in_ECX[10] != 0x112)) && (in_ECX[10] != 0x113)) &&
         (in_XMM0 = ZEXT416((uint)in_ECX[0xe0]), 60.0 < (float)in_ECX[0xe0])) {
        iVar12 = 0;
        FUN_00417860();
        iVar13 = FUN_009bea80(0x35);
        if (0 < iVar13) {
          do {
            iVar12 = iVar12 + 1;
            in_XMM0 = ZEXT416((uint)((float)in_ECX[0xe0] * 0.85));
            in_ECX[0xe0] = (int)((float)in_ECX[0xe0] * 0.85);
            FUN_00417860();
            iVar13 = FUN_009bea80(0x35);
          } while (iVar12 < iVar13);
        }
      }
      uVar14 = 0;
      iVar13 = FUN_00440e40();
      if (iVar13 != 0) {
        do {
          local_288 = (int *)FUN_0040b200(uVar14);
          FUN_00407320(local_64);
          local_14 = 1;
          local_2a4 = (int *)((uint)local_28c | 1);
          local_28c = local_2a4;
          cVar4 = FUN_004561b0();
          if (cVar4 == '\0') {
            FUN_00407320(local_3c);
            local_14 = 2;
            local_2a4 = (int *)((uint)local_28c | 2);
            local_28c = local_2a4;
            cVar4 = FUN_004561b0();
            local_281 = '\0';
            if (cVar4 != '\0') goto LAB_006c5358;
          }
          else {
LAB_006c5358:
            local_281 = '\x01';
          }
          if (((uint)local_28c & 2) != 0) {
            local_28c = (int *)((uint)local_28c & 0xfffffffd);
            thunk_FUN_0040d040();
          }
          local_14 = 0xffffffff;
          if (((uint)local_28c & 1) != 0) {
            local_28c = (int *)((uint)local_28c & 0xfffffffe);
            thunk_FUN_0040d040();
          }
          if (local_281 != '\0') {
            FUN_006c04b0(1);
            break;
          }
          uVar14 = uVar14 + 1;
          uVar10 = FUN_00440e40();
        } while (uVar14 < uVar10);
      }
      cVar4 = (**(code **)(*in_ECX + 0x4c))();
      if ((cVar4 != '\0') && (iVar13 = FUN_0042a260(), iVar13 == 0)) {
        FUN_00703470(in_ECX[10],in_ECX[0xb]);
      }
    }
    else if (iVar13 == 1) {
      uVar6 = 2;
      if ((float)in_ECX[0xdc] < 13.0) {
        uVar6 = 1;
      }
      if ((18.0 <= (float)in_ECX[0xdc]) || (30.0 < (float)in_ECX[0x57])) {
        uVar6 = 3;
      }
      uVar21 = FUN_006eef60();
      uVar28 = 0;
      pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar27 = 0;
      uVar6 = FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,uVar6,uVar21);
      piVar7 = (int *)__RTDynamicCast(uVar6,uVar27,pTVar22,pTVar25,uVar28);
      local_288 = piVar7;
      FUN_004172f0(in_ECX + 0xd3);
      in_XMM0 = ZEXT416((uint)((float)in_ECX[0xd4] + 1.0));
      FUN_00435cf0((float)in_ECX[0xd4] + 1.0);
      if ((*(char *)((int)in_ECX + 0xc63) != '\0') && ((uint)in_ECX[0x319] < 0x1a)) {
        pcVar2 = *(code **)(*piVar7 + 0x3c);
        uVar6 = FUN_00505b80(local_a0);
        (*pcVar2)(uVar6,0xffffffff,0xff,0,1);
      }
      uVar6 = 0x11e;
      cVar4 = FUN_006b8490();
      if (cVar4 != '\0') {
        uVar6 = 0x368;
      }
      FUN_00420af0();
      FUN_0092e230(uVar6);
      FUN_006d6ba0(uVar6,0x3f800000,2,0,0x3f800000);
      iVar13 = in_ECX[10];
      if (iVar13 == 0x191) {
        FUN_009568e0(0x40,2,0,0x3f800000);
        FUN_006d6ba0(0x1a3,0x3f800000,2,0,0x3f800000);
      }
      else if (iVar13 == 0x193) {
        FUN_006d6ba0(0x1a1,0x3f800000,2,0,0x3f800000);
      }
      else if ((iVar13 == 0x19b) && (in_ECX[0xb] == 0)) {
        FUN_006d6ba0(0xe,0x40000000,2,0,0x3f800000);
      }
    }
    else if (iVar13 == 4) {
      if (in_ECX[10] != 0x3e) {
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
      }
      iVar13 = FUN_0040bcd0("Appear");
      if (iVar13 != 0) {
        if (in_ECX[10] != 0x10a) {
          FUN_0040ac60();
        }
        FUN_0040a380("Appear",1);
      }
    }
    else {
      if (iVar13 < 0x14) {
LAB_006c56aa:
        local_281 = '\0';
      }
      else {
        cVar4 = FUN_0040a550("Appear");
        if ((cVar4 == '\0') && (iVar13 = FUN_0040bcd0("Appear"), iVar13 != 0)) {
          FUN_0040c340("Appear");
          local_14 = 3;
          local_2a4 = (int *)&DAT_00000004;
          FUN_0041e460();
          FUN_00452bf0(local_3c);
          local_28c = (int *)0xc;
          cVar4 = FUN_0040c7c0();
          if (cVar4 == '\0') goto LAB_006c56aa;
        }
        local_281 = '\x01';
      }
      if (((uint)local_28c & 8) != 0) {
        local_28c = (int *)((uint)local_28c & 0xfffffff7);
        thunk_FUN_0040d040();
      }
      local_14 = 0xffffffff;
      if (((uint)local_28c & 4) != 0) {
        local_28c = (int *)((uint)local_28c & 0xfffffffb);
        thunk_FUN_0040d040();
      }
      if (local_281 != '\0') {
        in_ECX[0x2d9] = in_ECX[0x2da];
        in_ECX[0xdb] = in_ECX[0xda];
      }
    }
    iVar13 = in_ECX[10];
    if (iVar13 == 0x391) {
      cVar4 = FUN_0040b030("Shoot");
      if (cVar4 == '\0') {
        iVar13 = in_ECX[10];
        goto LAB_006c5752;
      }
      FUN_006d6ba0(0x1e3,0x3f800000,2,0,0x3f800000);
    }
    else {
LAB_006c5752:
      if (((iVar13 == 0x390) && (in_ECX[0xb] == 0x14)) &&
         (cVar4 = FUN_0040b030("Shoot"), cVar4 != '\0')) {
        uVar6 = FUN_00407170();
        FUN_00703330(in_ECX + 0xcf,4,5,0x40c00000,uVar6,0x47c35000,0x20000);
      }
      else {
        iVar13 = in_ECX[10];
        if (iVar13 == 0x395) {
          cVar4 = FUN_0040b030(&DAT_00b1d574);
          if (cVar4 != '\0') {
            FUN_00703670(8);
            in_ECX[0x62] = 4;
            FUN_006b6810(in_ECX + 0x79);
            uVar6 = FUN_00a0fe90();
            FUN_006b68c0(in_ECX + 0xcf,uVar6);
            FUN_006b6470(0x30,2,0,0x3f800000);
            goto LAB_006c58bd;
          }
          iVar13 = in_ECX[10];
        }
        if (iVar13 == 0x194) {
          cVar4 = FUN_0040b030("HoleOpen");
          if (cVar4 != '\0') {
            FUN_009568e0(0x3b3,2,0,0x3f800000);
          }
          cVar4 = FUN_0040b030("HoleExit");
          if (cVar4 != '\0') {
            FUN_009568e0(0x3b4,2,0,0x3f800000);
          }
        }
      }
    }
LAB_006c58bd:
    if (in_ECX[0x2d9] == 1) {
      in_XMM0 = ZEXT416((uint)((float)in_ECX[0xdb] * 0.01));
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.01);
    }
    in_ECX[0x2dc] = in_ECX[0x2dc] + 1;
  }
  if (((in_ECX[0x2d9] == 0x12) || (in_ECX[0x2d9] == 0x11)) ||
     (((cVar4 = FUN_006c4a90(), cVar4 != '\0' || (in_ECX[0x2d9] == 1)) &&
      (*(char *)((int)in_ECX + 0x173) == '\0')))) {
    cVar4 = FUN_00417430(0x20,0);
    if ((cVar4 != '\0') || (0 < in_ECX[0xfc])) {
      in_XMM0 = ZEXT416((uint)((float)in_ECX[0xdb] * 0.01));
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.01);
      if (0 < in_ECX[0xfc]) {
        cVar4 = FUN_00a10630(&DAT_00c7b640);
        if (cVar4 != '\0') {
          FUN_007dd3b0(in_ECX + 0xfd);
        }
      }
    }
LAB_006c87a7:
    if (*(char *)((int)in_ECX + 0x173) == '\0') goto LAB_006c87b4;
  }
  else {
    cVar4 = FUN_00417430(0x100,0);
    if (cVar4 == '\0') {
      if (in_ECX[0x2e1] < 0xb5) {
        if (in_ECX[0x2e1] < -0xb4) {
          in_ECX[0x2e1] = 0;
        }
      }
      else {
        in_ECX[0x2e1] = -1;
      }
      FUN_006be840();
      iVar13 = FUN_00417260();
      if ((iVar13 == 3) && (iVar13 = FUN_00417270(), iVar13 == 0x43)) {
        in_ECX[0x2e1] = in_ECX[0x2e1] + 1;
      }
      else if (in_ECX[0x2e1] != 0) {
        in_ECX[0x2e1] = in_ECX[0x2e1] + -1;
      }
    }
    if ((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0x2d9] == 1)) {
      in_ECX[0xdb] = in_ECX[0xda];
      in_ECX[0x2d9] = in_ECX[0x2da];
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
    }
    if ((short)in_ECX[0x31d] == 0) {
      FUN_006c2990();
    }
    local_2d8 = in_ECX + 0x12;
    iVar13 = FUN_0040b1d0("OverlayEffect");
    if ((iVar13 == 0) || (*(char *)(iVar13 + 0xc) != '\0')) {
      local_281 = '\x01';
    }
    else {
      local_281 = '\0';
    }
    if ((((in_ECX[0x319] == 2) || (in_ECX[0x319] == 0x19)) && (local_281 != '\0')) &&
       ((cVar4 = FUN_006ac710(7,0), cVar4 != '\0' &&
        (cVar4 = FUN_00417430(0x1000000,0), cVar4 == '\0')))) {
      uVar6 = FUN_006eef60();
      uVar27 = 0;
      pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar21 = 0;
      uVar6 = FUN_00428b20(1000,0x17,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
      piVar7 = (int *)__RTDynamicCast(uVar6,uVar21,pTVar22,pTVar25,uVar27);
      FUN_00435e90(0x1e);
      (**(code **)(*piVar7 + 0xc))();
    }
    if (in_ECX[0x319] == 0x18) {
      FUN_00407480();
      cVar4 = FUN_007ea190();
      if ((cVar4 == '\0') && (local_281 != '\0')) {
        cVar4 = FUN_006ac710(3,0);
        if (cVar4 != '\0') {
          if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80e10) &&
             (FUN_00aef29d(&DAT_00c80e10), DAT_00c80e10 == -1)) {
            local_14 = 6;
            FUN_00435b50(0x3f800000,0,0,0,0,0x3e828f5c,0x3e24dd2f,0x3e0c49ba);
            local_14 = 0xffffffff;
            FUN_00aef253(&DAT_00c80e10);
          }
          FUN_0067efe0();
          in_XMM0._0_4_ = in_XMM0._0_4_ * 0.5 + 0.2;
          piVar7 = (int *)FUN_006b64d0(in_XMM0._0_4_);
          (**(code **)(*piVar7 + 0x3c))(&DAT_00c80e14,0xffffffff,0xff,0,1);
        }
        local_2ac = (int *)FUN_00407480();
        local_2c0 = (int *)FUN_00812c90(in_ECX + 0xcf);
        if (local_2c0 != (int *)in_ECX[0x3d3]) {
          iVar13 = FUN_0067f010();
          if ((iVar13 == 0) && (-1 < in_ECX[0x3d3])) {
            local_288 = (int *)FUN_00436060(in_ECX[0x3d3]);
            iVar13 = FUN_007f0800(in_ECX[0x3d3]);
            if (iVar13 == 0) {
              if (local_288 != (int *)0x0) {
                FUN_004073c0();
                cVar4 = FUN_0070bf80();
                if (cVar4 != '\0') goto LAB_006c6bee;
              }
              FUN_00407480();
              uVar6 = FUN_006eef60();
              FUN_007ebca0(in_ECX[0x3d3],0xe,0,uVar6,0);
              iVar13 = FUN_00436060(in_ECX[0x3d3]);
              if ((iVar13 != 0) && (iVar13 = FUN_004073c0(), iVar13 == 0xe)) {
                FUN_00456870();
                FUN_006b8580(1);
                FUN_006b8310(0);
              }
            }
          }
LAB_006c6bee:
          in_ECX[0x3d3] = (int)local_2c0;
        }
      }
    }
    if (in_ECX[0x319] == 6) {
      *(undefined1 *)(in_ECX + 0xec) = 0;
      FUN_00417400(1,0);
      FUN_00407480();
      local_2b0 = (int *)FUN_00428a50();
      piVar7 = (int *)0x0;
      local_29c = (int *)0x0;
      iVar13 = FUN_004176f0();
      if (iVar13 != 0) {
        do {
          puVar8 = (undefined4 *)FUN_00417620(piVar7);
          piVar7 = (int *)*puVar8;
          cVar4 = FUN_006ac530();
          if (((cVar4 != '\0') && (cVar4 = (**(code **)(*piVar7 + 0x48))(), cVar4 != '\0')) &&
             ((iVar13 = __RTDynamicCast(piVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
              *(char *)(iVar13 + 0xc63) == '\0' || (*(int *)(iVar13 + 0xc64) != 6)))) {
            *(undefined1 *)(in_ECX + 0xec) = 1;
            FUN_004173e0(1,0);
          }
          piVar7 = (int *)((int)local_29c + 1);
          local_29c = piVar7;
          piVar9 = (int *)FUN_004176f0();
        } while (piVar7 < piVar9);
      }
    }
    if ((in_ECX[0x319] == 9) || (in_ECX[10] == 0xfc)) {
      switch(in_ECX[0x31b]) {
      case 0:
        iVar13 = in_ECX[0x31a];
        in_ECX[0x31a] = iVar13 + -1;
        if (iVar13 < 0) {
          in_ECX[0x31b] = 1;
        }
        break;
      case 1:
        if ((float)in_ECX[0x31c] <= 0.0) {
          in_ECX[0x31b] = 3;
LAB_006c6d40:
          iVar13 = FUN_0067f010();
          in_ECX[0x31a] = iVar13 + 0x3c;
        }
        else {
          in_ECX[0x31c] = (int)((float)in_ECX[0x31c] - 0.05);
        }
        break;
      case 2:
        if (1.0 <= (float)in_ECX[0x31c]) {
          in_ECX[0x31b] = 0;
          goto LAB_006c6d40;
        }
        in_ECX[0x31c] = (int)((float)in_ECX[0x31c] + 0.05);
        break;
      case 3:
        iVar13 = in_ECX[0x31a];
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        in_ECX[0x31a] = iVar13 + -1;
        if (iVar13 < 0) {
          *(undefined1 *)((int)in_ECX + 0x171) = 1;
          in_ECX[0x31b] = 2;
        }
      }
      uVar6 = FUN_00407410();
      FUN_004071c0(uVar6);
      in_XMM0 = ZEXT416((uint)in_ECX[0x31c]);
      FUN_00407280(in_ECX[0x31c]);
      FUN_004073d0(local_a0);
    }
    iVar13 = in_ECX[0x319];
    if (iVar13 == 8) {
      in_ECX[0x61] = 3;
    }
    else if ((((iVar13 == 10) || (iVar13 == 0x19)) &&
             (in_ECX[0x2ea] = in_ECX[0x2ea] + -1, in_ECX[0x2ea] < 1)) &&
            ((local_281 != '\0' && (cVar4 = FUN_00417430(0x1000000,0), cVar4 == '\0')))) {
      fVar15 = (float10)FUN_00a0fea0();
      local_300 = DAT_00c7b640;
      local_29c = (int *)(float)fVar15;
      local_2fc = DAT_00c7b644;
      in_XMM0 = ZEXT416(local_29c);
      if (0.0 < (float)local_29c) {
        uVar6 = FUN_00a105a0(local_2e0,&local_29c);
        FUN_007dd3b0(uVar6);
        iVar13 = FUN_0067f010();
        in_ECX[0x2ea] = iVar13 + 0x28;
        FUN_0043ef30();
        puVar16 = local_228;
        local_21c = 0.3;
        uVar21 = 0;
        local_220 = 0xc0a00000;
        local_288 = (int *)0x40a00000;
        uVar6 = FUN_00a104e0(local_2e0,&local_288);
        FUN_006cb2e0(in_ECX + 0xcf,uVar6,uVar21,puVar16);
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
      }
    }
    if (((in_ECX[0x319] == 0xb) || (in_ECX[0x319] == 0x19)) && (local_281 != '\0')) {
      FUN_00407480();
      local_2c4 = (int *)FUN_00428a50();
      piVar7 = (int *)0x0;
      local_2b0 = (int *)0x0;
      iVar13 = FUN_004176f0();
      if (iVar13 != 0) {
        do {
          FUN_00417620(piVar7);
          iVar13 = FUN_00417260();
          if ((iVar13 == 1) || (iVar13 = FUN_00417260(), iVar13 == 2)) {
            uVar6 = FUN_00417290(local_2e0);
            FUN_00a10480(&local_298,uVar6);
            FUN_00a0ffc0();
            local_2a4 = (int *)0x3f666666;
            iVar13 = FUN_00417260();
            if (iVar13 == 1) {
              local_2a4 = (int *)0x3f4ccccd;
            }
            uVar6 = FUN_00417290(local_2e8);
            FUN_00a10480(&local_2d0,uVar6);
            fVar15 = (float10)FUN_00a0fea0();
            local_2ac = (int *)0x0;
            local_288 = (int *)(((300.0 - (float)fVar15) * (float)local_2a4) / 300.0);
            in_XMM0 = ZEXT416(local_288);
            FUN_0041cb70();
            uVar6 = FUN_0040c780();
            FUN_00a10540(uVar6);
            FUN_004314b0(&local_298,0);
          }
          piVar7 = (int *)((int)local_2b0 + 1);
          local_2b0 = piVar7;
          piVar9 = (int *)FUN_004176f0();
        } while (piVar7 < piVar9);
      }
    }
    iVar13 = in_ECX[0x319];
    if (iVar13 == 0xc) {
      if (*(char *)((int)in_ECX + 0x173) == '\0') {
        if ((short)in_ECX[0x31d] != 0) goto LAB_006c7154;
      }
      else if ((short)in_ECX[0x31d] == 0) {
        *(short *)((int)in_ECX + 0xc76) = *(short *)((int)in_ECX + 0xc76) + 1;
        *(undefined2 *)(in_ECX + 0x31d) = 1;
        *(undefined1 *)((int)in_ECX + 0x173) = 0;
        in_ECX[0xe0] = 0x41200000;
        *(undefined1 *)(in_ECX + 0xec) = 0;
        in_ECX[0x62] = 4;
        if (in_ECX[0x61] == 0) {
          in_ECX[0x61] = 3;
        }
        in_ECX[0x3c6] = in_ECX[0x3c6] << 0x10;
      }
      else {
LAB_006c7154:
        in_XMM0 = ZEXT416((uint)((float)in_ECX[0xdb] * 0.8));
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
        piVar7 = (int *)FUN_00435db0();
        local_288 = piVar7;
        if (0 < (int)piVar7) {
          do {
            *(short *)(in_ECX + 0x31d) = (short)in_ECX[0x31d] + 1;
            sVar1 = (short)in_ECX[0x31d];
            if ((sVar1 < 6) || ((0x50 < sVar1 && (sVar1 < 0x56)))) {
              fVar15 = (float10)FUN_004567a0();
              FUN_006d6610((float)(fVar15 * (float10)0.5));
              if ((4 < (short)in_ECX[0x31d]) && ((int)(short)in_ECX[0x31d] - (int)local_288 < 5)) {
                FUN_0040c340("gfx/024.000_Globin.anm2");
                local_14 = 7;
                FUN_0040bd50(local_3c,1);
                local_14 = 0xffffffff;
                thunk_FUN_0040d040();
                FUN_0040a380("ReGenChamp",1);
LAB_006c7308:
                (**(code **)(*in_ECX + 0x60))();
              }
            }
            else if ((sVar1 < 10) || (0x55 < sVar1)) {
              fVar15 = (float10)FUN_004567a0();
              FUN_006d6610((float)(fVar15 * (float10)2.0));
              if (0x59 < (short)in_ECX[0x31d]) {
                FUN_006baf40(1);
                in_ECX[0x2d9] = 1;
                *(undefined2 *)(in_ECX + 0x31d) = 0;
                in_ECX[0xdb] = in_ECX[0xda];
                in_ECX[0x3c6] = (uint)*(ushort *)((int)in_ECX + 0xf1a);
                iVar13 = in_ECX[10];
                if ((((iVar13 == 0x22) || (iVar13 == 0x56)) || (iVar13 == 0x36)) ||
                   ((iVar13 == 0xf6 || (iVar13 == 0x1d)))) {
                  FUN_007dd3b0(&DAT_00c7b640);
                }
                else if (iVar13 == 0x379) {
                  FUN_007dd3b0(&DAT_00c7b640);
                  FUN_00417400(0x11,8);
                  *(undefined1 *)(in_ECX + 0xec) = 0;
                  FUN_007e3260();
                  goto LAB_006c7308;
                }
                FUN_007e3260();
                goto LAB_006c7308;
              }
            }
            piVar7 = (int *)((int)piVar7 + -1);
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    else if (iVar13 == 0xe) {
      FUN_0067f310(1);
      FUN_00407480();
      uVar6 = FUN_006b83e0();
      FUN_00a104b0(uVar6);
      FUN_00407480();
      FUN_004177e0(local_2e8);
      local_14 = 8;
      piVar7 = (int *)FUN_0040c3a0();
      pcVar2 = *(code **)(*piVar7 + 0x2c);
      uVar6 = FUN_00aefca0();
      uVar6 = FUN_00aefca0(uVar6);
      (*pcVar2)(&local_60,uVar6);
      local_14 = 0xffffffff;
      FUN_0041c710();
      uVar6 = FUN_00407410();
      FUN_004071c0(uVar6);
      local_288 = (int *)(local_58 * 0.9);
      fVar15 = (float10)FUN_004072d0();
      piVar7 = (int *)(float)fVar15;
      local_2ac = piVar7;
      FUN_00a155c0();
      local_288 = (int *)(local_5c * 0.9);
      local_2c0 = piVar7;
      fVar15 = (float10)FUN_004072c0();
      piVar7 = (int *)(float)fVar15;
      local_2ac = piVar7;
      FUN_00a155c0();
      local_288 = (int *)(local_60 * 0.9);
      local_2d8 = piVar7;
      fVar15 = (float10)FUN_004072b0();
      local_2ac = (int *)(float)fVar15;
      in_XMM0 = ZEXT416(local_2ac);
      FUN_00a155c0();
      uVar6 = FUN_0040d0e0(0x3f800000,in_XMM0._0_4_,local_2d8,local_2c0);
      FUN_004073d0(uVar6);
      in_ECX = local_2bc;
    }
    else if ((iVar13 == 0xf) || (iVar13 == 0x10)) {
      FUN_00407480();
      FUN_00813ce0();
      FUN_00417160();
      piVar7 = (int *)0x0;
      FUN_0042f2a0();
      local_2b0 = piVar7;
      FUN_00407480();
      FUN_00813ce0();
      FUN_00417160();
      uVar6 = 0;
      FUN_0042f2a0();
      iVar13 = in_ECX[0x319];
      uVar6 = FUN_00407170(uVar6);
      uVar6 = FUN_006832e0(local_150,&DAT_00c354d4 + iVar13 * 0x40,uVar6);
      FUN_004073d0(uVar6);
      FUN_004476a0(&DAT_00c354c0 + in_ECX[0x319] * 0x40);
      fVar15 = (float10)FUN_00407260();
      local_298 = CONCAT44((float)fVar15,(int *)local_298);
      fVar15 = (float10)FUN_00407250();
      local_2b4 = (int *)(float)fVar15;
      fVar15 = (float10)FUN_00407240();
      in_XMM0 = ZEXT416((uint)(1.0 - (float)local_2b0));
      local_2ec = (int *)(float)fVar15;
      uVar6 = FUN_004238f0(1.0 - (float)local_2b0);
      FUN_006b82b0(uVar6);
      if ((in_ECX[0x319] == 0x10) && (in_XMM0 = ZEXT416(local_2b0), (float)local_2b0 < 0.4)) {
        FUN_00a15640(0);
        local_2b4 = in_XMM0._0_4_;
        FUN_00407480();
        FUN_00428a60();
        piVar7 = in_ECX + 0xcf;
        local_2ec = piVar7;
        FUN_0041a790(local_318,piVar7,4);
        local_14 = 9;
        iVar13 = FUN_004176f0();
        if (iVar13 != 0) {
          uVar14 = 0;
          do {
            FUN_00417620(uVar14);
            iVar13 = FUN_00417260();
            if (iVar13 == 2) {
              FUN_00417620(uVar14);
              FUN_00417290(local_54);
              FUN_00a10480(local_2e8,piVar7);
              FUN_00417620(uVar14);
              fVar15 = (float10)FUN_00a0fed0();
              fVar17 = (float)((float10)1 - fVar15 / (float10)10000.0);
              local_298 = CONCAT44(fVar17,(int *)local_298);
              fVar17 = (fVar17 + fVar17) * (float)local_2b4;
              in_XMM0 = ZEXT416((uint)fVar17);
              uVar6 = FUN_00a10100(local_2f8,fVar17);
              FUN_004314b0(uVar6,0);
              piVar7 = local_2ec;
            }
            uVar14 = uVar14 + 1;
            uVar10 = FUN_004176f0();
            in_ECX = local_2bc;
          } while (uVar14 < uVar10);
        }
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
    }
    else if (iVar13 == 0x14) {
      FUN_00407480();
      FUN_00813ce0();
      FUN_00417160();
      piVar7 = (int *)0x0;
      FUN_0042f2a0();
      local_288 = piVar7;
      FUN_00407480();
      FUN_00813ce0();
      FUN_00417160();
      uVar6 = 0;
      FUN_0042f2a0();
      iVar13 = in_ECX[0x319];
      uVar6 = FUN_00407170(uVar6);
      uVar6 = FUN_006832e0(local_cc,&DAT_00c354d4 + iVar13 * 0x40,uVar6);
      FUN_004073d0(uVar6);
      FUN_004476a0(&DAT_00c354c0 + in_ECX[0x319] * 0x40);
      fVar15 = (float10)FUN_00407260();
      local_2ac = (int *)(float)fVar15;
      fVar15 = (float10)FUN_00407250();
      local_2c0 = (int *)(float)fVar15;
      fVar15 = (float10)FUN_00407240();
      in_XMM0 = ZEXT416((uint)(1.0 - (float)local_288));
      local_2d8 = (int *)(float)fVar15;
      uVar6 = FUN_004238f0(1.0 - (float)local_288);
      FUN_006b82b0(uVar6);
      cVar4 = FUN_006ac710(0x1e,in_ECX[8]);
      if (cVar4 != '\0') {
        FUN_00407480();
        local_290 = (int *)FUN_00428a50();
        local_281 = '\0';
        piVar7 = (int *)0x0;
        local_2a0 = (int *)0x0;
        iVar13 = FUN_004176f0();
        if (iVar13 != 0) {
          do {
            FUN_00417620(piVar7);
            cVar4 = FUN_006b5b90(0);
            if ((cVar4 != '\0') &&
               (puVar8 = (undefined4 *)FUN_00417620(piVar7), (int *)*puVar8 != in_ECX)) {
              FUN_00417620(piVar7);
              local_2a5 = FUN_00417430(0x20000100,0);
              cVar4 = FUN_00417430(0x20000000,0);
              piVar7 = local_2a0;
              if (cVar4 == local_2a5) {
                puVar8 = (undefined4 *)FUN_00417620(local_2a0);
                iVar13 = __RTDynamicCast(*puVar8,0,
                                         &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
                if (*(int *)(iVar13 + 0xc64) != 0x14) {
                  FUN_00417620(piVar7);
                  fVar15 = (float10)FUN_00417370();
                  local_2ac = (int *)(float)fVar15;
                  FUN_00417620(piVar7);
                  fVar15 = (float10)FUN_00417360();
                  local_288 = (int *)(float)fVar15;
                  in_XMM0 = ZEXT416(local_288);
                  if ((float)local_2ac < (float)local_288) {
                    FUN_00417620(piVar7);
                    cVar4 = FUN_00417220(0x325,0xffffffff,0xffffffff);
                    if (cVar4 == '\0') {
                      FUN_00417620(piVar7);
                      FUN_00417620(local_2a0);
                      fVar15 = (float10)FUN_00417370();
                      local_2c0 = (int *)(float)(fVar15 + (float10)20.0);
                      FUN_00417620(local_2a0);
                      fVar15 = (float10)FUN_00417360();
                      local_2d8 = (int *)(float)fVar15;
                      puVar8 = (undefined4 *)FUN_0040c780();
                      FUN_00435d20(*puVar8);
                      uVar6 = FUN_006eef60();
                      FUN_00417620(local_2a0);
                      uVar21 = FUN_00417290(local_36c);
                      uVar28 = 0;
                      pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                      pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                      uVar27 = 0;
                      uVar6 = FUN_00428b20(1000,0x31,uVar21,&DAT_00c7b640,0,0,uVar6);
                      __RTDynamicCast(uVar6,uVar27,pTVar22,pTVar25,uVar28);
                      piVar7 = local_2a0;
                      FUN_00417620(local_2a0);
                      FUN_00417290(local_374);
                      local_2a4 = in_ECX + 0xcf;
                      FUN_00a10480(local_2e8,local_2a4);
                      local_288 = (int *)0x3dcccccd;
                      FUN_00a104e0(&local_2d0,&local_288);
                      fVar15 = (float10)FUN_00a0fea0();
                      local_288 = (int *)(float)fVar15;
                      if (4.0 < (float)local_288) {
                        FUN_00a100b0(0x40800000);
                      }
                      local_2c4 = (int *)0xc;
                      local_2ac = (int *)&DAT_00000004;
                      fVar15 = (float10)FUN_00a0fea0();
                      piVar9 = (int *)(float)(fVar15 / (float10)20.0);
                      local_288 = piVar9;
                      FUN_00407140();
                      local_2b0 = (int *)(int)(float)piVar9;
                      FUN_0041cb80();
                      pfVar11 = (float *)FUN_0041cb60();
                      local_2b4 = (int *)*pfVar11;
                      if (0 < (int)local_2b4) {
                        local_2c4 = in_ECX + 0xd3;
                        local_298 = CONCAT44((float)((int)local_2b4 + 1),(int *)local_298);
                        local_2ec = (int *)0x0;
                        fVar17 = (float)((int)local_2b4 + 1);
                        do {
                          local_2ec = (int *)((int)local_2ec + 1);
                          piVar9 = (int *)((float)(int)local_2ec / fVar17);
                          local_2ac = piVar9;
                          local_288 = piVar9;
                          FUN_00417620(piVar7);
                          uVar6 = FUN_00417290(local_344);
                          FUN_00a101c0(uVar6,0);
                          FUN_0067f070(local_354);
                          FUN_0067efe0();
                          local_324 = piVar9;
                          FUN_00a104e0(local_35c,&local_324);
                          local_338 = 0x41700000;
                          uVar6 = FUN_00a104e0(local_364,&local_338);
                          FUN_00a10420(local_2e0,uVar6);
                          uVar6 = FUN_006eef60();
                          FUN_0067efe0();
                          local_31c = (float)piVar9 * 0.5 + 0.5;
                          uVar21 = FUN_00a104e0(local_32c,&local_31c);
                          piVar7 = (int *)FUN_00428b20(1000,0x6f,local_2e0,uVar21,0,0,uVar6);
                          fVar17 = 1.0;
                          pcVar2 = *(code **)(*piVar7 + 0x3c);
                          uVar6 = FUN_00435b50(0x3f800000,0,0,0,0,0x3e99999a,0,0);
                          (*pcVar2)(uVar6,0xffffffff,0xff,0,1);
                          FUN_00a104e0(local_334,&local_2ac);
                          FUN_0067efe0();
                          local_304 = (int *)(fVar17 * 0.3 + 0.3);
                          uVar6 = FUN_00a104e0(local_310,&local_304);
                          FUN_0042d9b0(uVar6);
                          FUN_00435dd0();
                          FUN_00417200();
                          uVar6 = FUN_00a0fe90();
                          uVar6 = FUN_00a10420(local_54,uVar6);
                          FUN_004172f0(uVar6);
                          piVar7 = local_2a0;
                          fVar17 = (float)local_298._4_4_;
                        } while ((int)local_2ec < (int)local_2b4);
                      }
                      local_281 = '\x01';
                      puVar8 = (undefined4 *)FUN_00417620(piVar7);
                      in_XMM0._0_12_ = ZEXT812(0x3f333333);
                      in_XMM0._12_4_ = 0;
                      pcVar2 = *(code **)(*(int *)*puVar8 + 0x3c);
                      uVar6 = FUN_00435b50(0x3f800000,0,0,0,0,0x3f333333,0,0);
                      (*pcVar2)(uVar6,8,0xff,1,1);
                      piVar7 = local_2a0;
                      in_ECX = local_2bc;
                    }
                  }
                }
              }
            }
            piVar7 = (int *)((int)piVar7 + 1);
            local_2a0 = piVar7;
            piVar9 = (int *)FUN_004176f0();
          } while (piVar7 < piVar9);
          if (local_281 != '\0') {
            in_XMM0._0_12_ = ZEXT812(0x3f333333);
            in_XMM0._12_4_ = 0;
            pcVar2 = *(code **)(*in_ECX + 0x3c);
            uVar6 = FUN_00435b50(0x3f800000,0,0,0,0,0x3f333333,0,0);
            (*pcVar2)(uVar6,8,0xff,1,1);
            FUN_006b6470(0x9d,2,0,0x3f800000);
          }
        }
      }
    }
    else if (iVar13 == 0x16) {
      cVar4 = FUN_006ac710(0x1e,in_ECX[8]);
      if (cVar4 != '\0') {
        FUN_00407480();
        local_2a0 = (int *)FUN_00428a50();
        uVar14 = 0;
        iVar13 = FUN_004176f0();
        if (iVar13 != 0) {
          do {
            FUN_00417620(uVar14);
            cVar4 = FUN_006b5b90(0);
            if (cVar4 != '\0') {
              puVar8 = (undefined4 *)FUN_00417620(uVar14);
              cVar4 = (**(code **)(*(int *)*puVar8 + 0x4c))();
              if ((cVar4 == '\0') &&
                 (puVar8 = (undefined4 *)FUN_00417620(uVar14), (int *)*puVar8 != in_ECX)) {
                puVar8 = (undefined4 *)FUN_00417620(uVar14);
                piVar7 = (int *)__RTDynamicCast(*puVar8,0,
                                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                                &IsaacRepentancePlus::Entity_NPC::
                                                 RTTI_Type_Descriptor,0);
                if ((piVar7 != (int *)0x0) && (*(char *)((int)piVar7 + 0xc63) == '\0')) {
                  *(undefined1 *)((int)piVar7 + 0xc63) = 1;
                  piVar7[0x319] = 1;
                  (**(code **)(*piVar7 + 0x60))();
                }
              }
            }
            uVar14 = uVar14 + 1;
            uVar10 = FUN_004176f0();
          } while (uVar14 < uVar10);
        }
      }
    }
    else if ((iVar13 == 0x15) && (0 < in_ECX[0x2ea])) {
      in_ECX[0x2ea] = in_ECX[0x2ea] + -1;
    }
    if (in_ECX[0x319] == 0x19) {
      FUN_00407480();
      FUN_00813ce0();
      FUN_00684b90(0x3f800000);
      uVar6 = FUN_004238f0(0x3f800000);
      FUN_006b82b0(uVar6);
    }
    cVar4 = FUN_00417430(0x1000000,0);
    if ((cVar4 != '\0') && (in_ECX[0x8f] - 1U < 0x3b)) {
      FUN_00407480();
      FUN_00813ce0();
      FUN_00417160();
      FUN_0042f2a0();
      FUN_00407480();
      FUN_00813ce0();
      FUN_00417160();
      uVar6 = 0;
      FUN_0042f2a0();
      local_298 = CONCAT44(uVar6,(int *)local_298);
      FUN_00435ad0(0x3f800000,0x3c,0x3c,0x3c);
      in_XMM0 = ZEXT416(local_298._4_4_);
      uVar6 = FUN_00407170(local_298._4_4_);
      uVar6 = FUN_006832e0(local_254,local_a0,uVar6);
      FUN_004073d0(uVar6);
    }
    FUN_00407480();
    cVar4 = FUN_006b8440();
    if (cVar4 != '\0') {
      if ((((*(char *)((int)in_ECX + 0x173) == '\0') && (*(char *)((int)in_ECX + 0xc3d) == '\0')) &&
          (cVar4 = FUN_006ac6c0(), cVar4 == '\0')) && (in_ECX[0x61] != 6)) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      uVar21 = 0;
      if (in_ECX[10] != 0x376) {
        uVar21 = uVar6;
      }
      local_298 = CONCAT44(uVar21,(int *)local_298);
      FUN_00407480();
      iVar13 = FUN_00813ce0();
      if ((uint)(iVar13 + in_ECX[8]) % 0x3c == 0) {
        FUN_00407480();
        iVar13 = FUN_00813ce0();
        if ((900 < iVar13) && (local_298._4_1_ != '\0')) {
          FUN_00407480();
          iVar13 = FUN_0043eec0();
          if (iVar13 == 1) {
            FUN_00407480();
            cVar4 = FUN_00436080();
            if (cVar4 == '\0') {
              FUN_00417860();
              cVar4 = FUN_009be9c0();
              if (cVar4 == '\0') {
                piVar7 = (int *)0x0;
                local_29c = (int *)0x0;
                iVar13 = FUN_004178d0();
                if (iVar13 != 0) {
                  do {
                    uVar6 = FUN_00417870(piVar7);
                    local_298 = CONCAT44(uVar6,(int *)local_298);
                    cVar4 = FUN_006ac6c0();
                    if (cVar4 == '\0') {
                      uVar21 = 1;
                      uVar6 = FUN_00417290(local_54);
                      cVar4 = FUN_007e7070(uVar6,uVar21);
                      piVar7 = local_29c;
                      if (cVar4 != '\0') goto LAB_006c8453;
                    }
                    piVar7 = (int *)((int)piVar7 + 1);
                    local_29c = piVar7;
                    piVar9 = (int *)FUN_004178d0();
                  } while (piVar7 < piVar9);
                }
                if (*(char *)((int)in_ECX + 0xc3e) == '\0') {
                  *(undefined1 *)((int)in_ECX + 0xc3e) = 1;
                }
                else {
                  *(undefined1 *)(in_ECX + 0x30f) = 0;
                }
              }
            }
          }
        }
      }
    }
LAB_006c8453:
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      if (*(char *)((int)in_ECX + 0x172) != '\0') {
        FUN_006d4e00();
        cVar4 = FUN_00417430(0x400,0);
        if ((cVar4 != '\0') && (cVar4 = FUN_00417430(0,0x400), cVar4 == '\0')) {
          local_2b4 = in_ECX + 0xcf;
          iVar13 = FUN_00703ab0(local_2b4,1,0,1);
          if ((iVar13 == 0) || (iVar13 = FUN_007cafe0(), iVar13 != 3)) {
            iVar13 = FUN_0067f010();
            local_2a4 = (int *)(iVar13 + 1);
          }
          else {
            local_2a4 = (int *)FUN_0067f010();
          }
          if (0 < (int)local_2a4) {
            do {
              uVar6 = FUN_006eef60();
              FUN_0067f070(local_2f8);
              FUN_0067efe0();
              in_XMM0._0_4_ = in_XMM0._0_4_ * 3.0;
              local_298 = CONCAT44(in_XMM0._0_4_,(int *)local_298);
              uVar21 = FUN_00a104e0(local_310,(int)&local_298 + 4);
              FUN_00428b20(5,0x14,local_2b4,uVar21,0,1,uVar6);
              local_2a4 = (int *)((int)local_2a4 + -1);
            } while (local_2a4 != (int *)0x0);
            local_2a4 = (int *)0x0;
            in_ECX = local_2bc;
          }
        }
        cVar4 = FUN_00417430(0x40000,0);
        if (cVar4 == '\0') {
          FUN_006bbdc0();
          uVar14 = 0;
          iVar13 = FUN_004178d0();
          if (iVar13 != 0) {
            do {
              FUN_00417870(uVar14);
              FUN_007a0080(in_ECX);
              uVar14 = uVar14 + 1;
              uVar10 = FUN_004178d0();
            } while (uVar14 < uVar10);
          }
        }
        FUN_006d5350();
        if ((*(char *)((int)in_ECX + 0xc3d) == '\0') && (in_ECX[10] != 0x1c)) {
          FUN_006d5400();
        }
        else {
          in_ECX[0x2d9] = 0x12;
          in_ECX[0x104] = 0;
        }
        FUN_00407480();
        cVar4 = FUN_007ea190();
        if ((cVar4 != '\0') && (cVar4 = FUN_006ac6c0(), cVar4 == '\0')) {
          FUN_00407480();
          iVar13 = FUN_00456620(in_ECX + 0xcf);
          if ((iVar13 != 0) && (iVar13 = FUN_004073c0(), iVar13 == 0x13)) {
            in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.5);
            if ((float)in_ECX[0xd8] <= 0.0) {
              if ((float)in_ECX[0xd8] < 0.0) {
                fVar15 = (float10)FUN_00a0fea0();
                local_298 = CONCAT44((float)fVar15,(int *)local_298);
                in_ECX[0xd8] = (int)-(float)fVar15;
              }
            }
            else {
              fVar15 = (float10)FUN_00a0fea0();
              in_ECX[0xd8] = (int)(float)fVar15;
            }
            in_ECX[0xd9] = 0;
            FUN_00407480();
            uVar6 = FUN_00a0fe90();
            pfVar11 = (float *)FUN_00a10420(local_310,uVar6);
            local_2d0 = *pfVar11;
            local_2cc = pfVar11[1];
            in_XMM0 = ZEXT416((uint)local_2cc);
            iVar13 = FUN_007f0780(local_2d0,local_2cc);
            if (iVar13 != 4) {
              uVar21 = 0;
              uVar6 = FUN_00a0fe90(0);
              FUN_004314b0(uVar6,uVar21);
            }
          }
        }
      }
      goto LAB_006c87a7;
    }
LAB_006c87b4:
    if ((((in_ECX[0x2d9] != 0x12) && (in_ECX[0x2d9] != 0x11)) &&
        (cVar4 = FUN_004567b0(), cVar4 == '\0')) && (cVar4 = FUN_006ac560(0), cVar4 != '\0')) {
      piVar7 = (int *)0x0;
      local_2d8 = (int *)0x4e6e6b28;
      local_2c0 = (int *)0x4e6e6b28;
      in_XMM0._0_12_ = ZEXT812(0x45c80000);
      in_XMM0._12_4_ = 0;
      local_2c4 = (int *)0x0;
      local_288 = (int *)0x0;
      local_29c = (int *)0x0;
      local_2b0 = (int *)0x45c80000;
      local_2ac = (int *)0x0;
      iVar13 = FUN_004178d0();
      if (iVar13 != 0) {
        do {
          piVar7 = (int *)FUN_00417870(piVar7);
          FUN_0042a020();
          uVar5 = FUN_007706e0(0x14f,0);
          local_298._0_5_ = CONCAT14(uVar5,(int *)local_298);
          FUN_006da770(local_2e0,0);
          FUN_006da710(local_298._4_4_);
          guard_check_icall();
          uVar5 = FUN_00771550(0x44,0);
          local_2b4 = (int *)CONCAT31(local_2b4._1_3_,uVar5);
          FUN_006da770(local_2e8,1);
          FUN_006da710(local_2b4);
          guard_check_icall();
          uVar5 = FUN_007706e0(0x2b8,0);
          local_2ec = (int *)CONCAT31(local_2ec._1_3_,uVar5);
          FUN_006da770(&local_2d0,2);
          FUN_006da710(local_2ec);
          guard_check_icall();
          cVar4 = FUN_006da750();
          if (cVar4 != '\0') {
            FUN_00417290(local_32c);
            fVar15 = (float10)FUN_00a0ff90(in_ECX + 0xcf);
            local_290 = (int *)(float)fVar15;
            FUN_006da770(&local_300,0);
            local_28c = (int *)((uint)local_28c | 0x10);
            cVar4 = FUN_006da6f0();
            if ((cVar4 == '\0') || (local_281 = '\x01', (float)local_2b0 <= (float)local_290)) {
              local_281 = '\0';
            }
            if (((uint)local_28c & 0x10) != 0) {
              local_28c = (int *)((uint)local_28c & 0xffffffef);
              guard_check_icall();
            }
            in_XMM0 = ZEXT416(local_290);
            if (local_281 != '\0') {
              local_2b0 = local_290;
              local_2c4 = piVar7;
            }
            FUN_006da770(local_308,1);
            local_28c = (int *)((uint)local_28c | 0x20);
            cVar4 = FUN_006da6f0();
            if (cVar4 == '\0') {
LAB_006c8a1f:
              local_281 = '\0';
            }
            else {
              in_XMM0 = ZEXT416(local_2d8);
              local_281 = '\x01';
              if ((float)local_2d8 <= (float)local_290) goto LAB_006c8a1f;
            }
            if (((uint)local_28c & 0x20) != 0) {
              local_28c = (int *)((uint)local_28c & 0xffffffdf);
              guard_check_icall();
            }
            if (local_281 != '\0') {
              in_XMM0 = ZEXT416(local_290);
              local_2d8 = local_290;
              local_288 = piVar7;
            }
            FUN_006da770(local_320,2);
            local_14 = 10;
            local_2a4 = (int *)((uint)local_28c | 0x40);
            local_28c = local_2a4;
            cVar4 = FUN_006da6f0();
            if ((cVar4 == '\0') ||
               (in_XMM0 = ZEXT416(local_2c0), (float)local_2c0 <= (float)local_290)) {
LAB_006c8ae8:
              local_281 = '\0';
            }
            else {
              FUN_007d4340();
              in_XMM0._0_4_ = in_XMM0._0_4_ * 70.0 + (float)in_ECX[0xdc];
              FUN_006daa90();
              local_281 = '\x01';
              if (in_XMM0._0_8_ <= (double)(float)local_290) goto LAB_006c8ae8;
            }
            local_14 = 0xffffffff;
            if (((uint)local_28c & 0x40) != 0) {
              local_28c = (int *)((uint)local_28c & 0xffffffbf);
              guard_check_icall();
            }
            if (local_281 != '\0') {
              in_XMM0 = ZEXT416(local_290);
              local_2c0 = local_290;
              local_29c = piVar7;
            }
          }
          piVar7 = (int *)((int)local_2ac + 1);
          local_2ac = piVar7;
          piVar9 = (int *)FUN_004178d0();
        } while (piVar7 < piVar9);
        if ((local_2c4 != (int *)0x0) && (iVar13 = FUN_0067f010(), iVar13 == 0)) {
          uVar6 = FUN_00417290(local_32c);
          FUN_00a10480(local_364,uVar6);
          piVar7 = local_2b0;
          FUN_00435a50();
          local_298._4_4_ = (int *)(80.0 - (float)piVar7);
          FUN_0067efe0();
          in_ECX = local_2bc;
          local_2b4 = (int *)((float)piVar7 * (float)local_298._4_4_ * 0.1);
          fVar15 = (float10)FUN_00a0fea0();
          local_298 = CONCAT44((float)fVar15,(int *)local_298);
          fVar17 = (float)fVar15 * (float)local_2b4 * 0.2 + 0.05;
          in_XMM0 = ZEXT416((uint)fVar17);
          uVar6 = FUN_00a10100(local_35c,fVar17);
          FUN_00a10450(uVar6);
        }
        if ((local_288 != (int *)0x0) && (iVar13 = FUN_0067f010(), iVar13 == 0)) {
          FUN_00417290(local_354);
          FUN_00a10480(local_34c,in_ECX + 0xcf);
          uVar6 = FUN_00a10100(local_344,0x3f000000);
          FUN_00a10450(uVar6);
        }
        piVar7 = local_29c;
        if (local_29c != (int *)0x0) {
          iVar13 = FUN_0040c3a0();
          if (iVar13 == 0) {
            uVar6 = FUN_006eef60();
            piVar7 = (int *)FUN_00428b20(1000,0x13,in_ECX + 0xcf,&DAT_00c7b640,piVar7,3,uVar6);
            FUN_006a9320(in_ECX);
            FUN_006a92a0(local_29c);
            (**(code **)(*piVar7 + 0x40))(0x40600000);
            (**(code **)(*piVar7 + 0xc))();
            FUN_004cf1d0(piVar7);
          }
          iVar13 = FUN_0040c3a0();
          if (iVar13 != 0) {
            FUN_0040c3a0();
            FUN_00435e60(1);
          }
        }
      }
    }
  }
  FUN_00407480();
  iVar13 = FUN_00813ce0();
  if ((iVar13 == 0) && (cVar4 = FUN_006ac560(0), cVar4 != '\0')) {
    FUN_00417860();
    local_2b4 = (int *)FUN_009be080(0x15e,0,0);
    if (local_2b4 != (int *)0x0) {
      FUN_00431310(local_2b4);
      FUN_006ad500(local_4c,0xffffffd8,0,0);
    }
    FUN_00417860();
    iVar13 = FUN_009be6b0(0x87);
    if (iVar13 != 0) {
      auVar18._0_12_ = ZEXT812(0x3e4ccccd);
      auVar18._12_4_ = 0;
      local_29c = (int *)0x3e4ccccd;
      iVar12 = FUN_007cb6e0(0x87);
      if (iVar12 == 2) {
        auVar20 = ZEXT812(0x3ea8f5c3);
LAB_006c8df9:
        auVar18._12_4_ = 0;
        auVar18._0_12_ = auVar20;
        local_29c = auVar20._0_4_;
      }
      else if (iVar12 == 3) {
        auVar20 = ZEXT812(0x3f000000);
        goto LAB_006c8df9;
      }
      FUN_007e8f90(in_ECX[0xfb],5);
      local_14 = 0xb;
      fVar15 = (float10)FUN_007e9080();
      local_298 = CONCAT44((float)fVar15,(int *)local_298);
      FUN_00665c00();
      in_XMM0._4_12_ = auVar18._4_12_;
      in_XMM0._0_4_ = auVar18._0_4_ * 0.02 + (float)local_29c;
      local_14 = 0xffffffff;
      local_2a5 = (float)local_298._4_4_ < in_XMM0._0_4_;
      guard_check_icall();
      if (local_2a5 != '\0') {
        FUN_00431310(iVar13);
        FUN_006ae280(local_4c,0xffffffa6,0,0);
      }
    }
    FUN_00417860();
    iVar13 = FUN_009be6b0(0xbc);
    if (iVar13 != 0) {
      auVar19._0_12_ = ZEXT812(0x3e4ccccd);
      auVar19._12_4_ = 0;
      local_29c = (int *)0x3e4ccccd;
      iVar13 = FUN_007cb6e0(0xbc);
      if (iVar13 == 2) {
        auVar20 = ZEXT812(0x3ea8f5c3);
LAB_006c8edb:
        auVar19._12_4_ = 0;
        auVar19._0_12_ = auVar20;
        local_29c = auVar20._0_4_;
      }
      else if (iVar13 == 3) {
        auVar20 = ZEXT812(0x3f000000);
        goto LAB_006c8edb;
      }
      FUN_007e8f90(in_ECX[0xfb],5);
      local_14 = 0xc;
      fVar15 = (float10)FUN_007e9080();
      local_298 = CONCAT44((float)fVar15,(int *)local_298);
      FUN_00665c00();
      in_XMM0._4_12_ = auVar19._4_12_;
      in_XMM0._0_4_ = auVar19._0_4_ * 0.02 + (float)local_29c;
      local_14 = 0xffffffff;
      local_2a5 = (float)local_298._4_4_ < in_XMM0._0_4_;
      guard_check_icall();
      piVar7 = local_2b4;
      if (local_2a5 != '\0') {
        FUN_00431310(local_2b4);
        FUN_006ad3c0(local_4c,0xffffffa6,0);
        FUN_00431310(piVar7);
        FUN_006b79d0(local_74,0xffffffa6);
      }
    }
  }
  FUN_006be840();
  iVar13 = FUN_00499da0();
  if ((iVar13 != 0) && (cVar4 = FUN_007c32c0(), cVar4 != '\0')) {
    FUN_00431310(in_ECX);
    FUN_006add70(local_4c,0xfffffffe,0);
  }
  FUN_00417860();
  iVar13 = FUN_009be080(0x202,0,0);
  if (iVar13 != 0) {
    FUN_00417860();
    FUN_009bea40();
    local_2b4 = (int *)0x26;
    local_298 = CONCAT44(0x37 - (int)in_XMM0._0_4_,(int *)local_298);
    FUN_0041cb80();
    (**(code **)(*in_ECX + 0x4c))();
    cVar4 = FUN_006ac560(0);
    if (((cVar4 != '\0') && (iVar13 = FUN_0067f010(), iVar13 == 0)) &&
       (*(char *)((int)in_ECX + 0x173) == '\0')) {
      FUN_006a89f0();
      FUN_004173e0(0x20,0);
      FUN_006a8a20();
    }
  }
  cVar4 = FUN_006b5b90(0);
  if (((cVar4 != '\0') && (cVar4 = FUN_00417430(0x20,0), cVar4 != '\0')) &&
     ((in_ECX[0x86] < 1 && (cVar4 = FUN_006ac710(0x32,0), cVar4 != '\0')))) {
    FUN_006a89f0();
    FUN_00417400(0x20,0);
    FUN_006a8a20();
    cVar4 = FUN_00a10630(&DAT_00c7b640);
    if (cVar4 != '\0') {
      FUN_00a0fe80();
      iVar13 = FUN_0067f030();
      local_2d0 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 14.0 - 21.0
      ;
      iVar13 = FUN_0067f030();
      local_2cc = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 14.0 - 21.0
      ;
      FUN_00407480();
      piVar7 = in_ECX + 0xcf;
      FUN_00436090(local_54,piVar7,0);
      local_2a5 = FUN_00a10600(piVar7);
      FUN_00a10450(&local_2d0);
      if (local_2a5 != '\0') {
        FUN_00407480();
        uVar6 = FUN_00436090(local_54,piVar7,0);
        FUN_007dd3b0(uVar6);
      }
    }
  }
  piVar7 = (int *)FUN_00417430(0x10,0);
  if ((char)piVar7 == '\0') {
    uVar14 = 0;
    local_29c = piVar7;
    FUN_00417860();
    iVar13 = FUN_00417840();
    if (iVar13 != 0) {
      do {
        FUN_00417870(uVar14);
        FUN_004361c0();
        cVar4 = FUN_009305f0(0x5d);
        local_29c = (int *)((uint)local_29c & 0xff);
        if (cVar4 != '\0') {
          local_29c = (int *)0x1;
        }
        uVar14 = uVar14 + 1;
        FUN_00417860();
        uVar10 = FUN_00417840();
        in_ECX = local_2bc;
      } while (uVar14 < uVar10);
      if ((char)local_29c != '\0') {
        pcVar2 = *(code **)(*local_2bc + 0x3c);
        uVar6 = FUN_00435a80();
        (*pcVar2)(uVar6,2,0,0,1);
        FUN_00431310(in_ECX);
        FUN_006ae0a0(local_4c,0xfffffffe,0);
      }
    }
  }
  FUN_00407480();
  FUN_004360d0();
  cVar4 = FUN_009305f0(0xe8);
  if (cVar4 == '\0') {
    FUN_00407480();
    FUN_004360d0();
    cVar4 = FUN_009305f0(0x42);
    if (cVar4 != '\0') goto LAB_006c930b;
    FUN_00407480();
    iVar13 = FUN_0081edd0();
    if (iVar13 == 1) goto LAB_006c930b;
  }
  else {
LAB_006c930b:
    cVar4 = FUN_00417430(0x20000001,0);
    if ((cVar4 == '\0') || (in_ECX[10] == 0xd4)) {
      pcVar2 = *(code **)(*in_ECX + 0x3c);
      uVar6 = FUN_00435ad0(0x3f800000,0x28,0x28,0x28);
      (*pcVar2)(uVar6,2,0xfa,0,1);
    }
  }
  cVar4 = FUN_00417430(0,0x100000);
  if (cVar4 != '\0') {
    fVar17 = 0.92;
    FUN_00684cb0();
    in_ECX[0xdb] = (int)(fVar17 * (float)in_ECX[0xdb]);
  }
  if (*(char *)((int)in_ECX + 0xc63) != '\0') {
    fVar17 = 1.0 - (1.0 - (float)in_ECX[0x2eb]) * (1.0 - (float)in_ECX[0xdb]);
    FUN_00684cb0();
    local_298 = CONCAT44(fVar17,(int *)local_298);
    FUN_00a10540((int)&local_298 + 4);
  }
  local_298 = CONCAT44(in_ECX + 0x12,(int *)local_298);
  cVar4 = FUN_0040b030("poof02");
  if (cVar4 != '\0') {
    uVar6 = FUN_0040b1d0("poof02");
    uVar21 = FUN_006eef60();
    uVar28 = 0;
    pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar27 = 0;
    uVar21 = FUN_00428b20(1000,0x10,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar21);
    piVar7 = (int *)__RTDynamicCast(uVar21,uVar27,pTVar22,pTVar25,uVar28);
    FUN_004563c0(uVar6);
    uVar6 = FUN_00a0fe90();
    uVar6 = FUN_00a10510(local_2f8,uVar6);
    FUN_0042d9b0(uVar6);
    FUN_00435cf0(0x41200000);
    pcVar2 = *(code **)(*piVar7 + 0x3c);
    uVar6 = FUN_00435ad0(0x3f000000,0,0,0);
    (*pcVar2)(uVar6,0xffffffff,0xff,0,1);
    in_ECX = local_2bc;
  }
  FUN_006d7010();
  FUN_006d7230();
  if ((*(byte *)(in_ECX + 0x3c6) & 1) != 0) {
    in_ECX[0x2dd] = 1;
    FUN_006c2990();
    in_ECX[0x2dd] = 0;
  }
  cVar4 = FUN_00417430(0,0x10000020);
  if (cVar4 != '\0') {
    cVar4 = FUN_006ac710(0xf,0);
    if ((cVar4 != '\0') && (1.0 < (float)in_ECX[0xe0])) {
      local_2b4 = (int *)0x3f800000;
      local_298 = CONCAT44((float)in_ECX[0xe0] - 0.25,(int *)local_298);
      piVar7 = (int *)FUN_0041cb70();
      in_ECX[0xe0] = *piVar7;
    }
    FUN_0042f2a0();
    uVar6 = 0x3f19999a;
    FUN_00a155c0();
    local_298._4_4_ = (int *)uVar6;
    FUN_00407410();
    FUN_00682f20(local_298._4_4_,local_298._4_4_,local_298._4_4_,0x3f800000);
    FUN_00431260();
    FUN_0042f2a0();
    uVar6 = 0x3f19999a;
    FUN_00a155c0();
    local_298 = CONCAT44(uVar6,(int *)local_298);
    uVar6 = FUN_00a104e0(local_54,(int)&local_298 + 4);
    FUN_00420170(uVar6);
    local_29c = (int *)0x0;
    local_288 = (int *)0x0;
    local_298 = 0;
    FUN_00435c70();
    FUN_004561a0(&local_2a4);
    uVar6 = FUN_00456190(&local_2b4);
    cVar4 = FUN_0042c710(uVar6);
    if (cVar4 == '\0') {
      local_2a0 = local_298._4_4_;
      local_290 = (int *)local_298;
    }
    else {
      local_2a0 = local_298._4_4_;
      local_290 = (int *)local_298;
      do {
        puVar8 = (undefined4 *)FUN_0040c3a0();
        piVar7 = (int *)puVar8[2];
        if (((uint)piVar7 & 0x282) == 0) {
          if (((uint)piVar7 & 0x286) != 0) {
            local_2a0 = (int *)puVar8[3];
            local_29c = (int *)0x40a00000;
            local_290 = piVar7;
            FUN_00499960(puVar8 + 4);
            break;
          }
          if ((float)local_288 < (float)*puVar8) {
            local_2a0 = (int *)puVar8[3];
            local_29c = (int *)0x3f800000;
            local_290 = piVar7;
            local_288 = (int *)*puVar8;
            FUN_00499960(puVar8 + 4);
          }
        }
        FUN_00456170((int)&local_298 + 4,0);
        uVar6 = FUN_00456190(&local_2b4);
        cVar4 = FUN_0042c710(uVar6);
      } while (cVar4 != '\0');
    }
    FUN_00456400();
    if (0.0 < (float)local_29c) {
      (**(code **)(*in_ECX + 0x20))(local_29c,local_290,local_2a0,local_4c,0);
    }
  }
  local_298 = CONCAT44(in_ECX[0xe0],(int *)local_298);
  if (in_ECX[10] == 0x3c5) {
    FUN_004cde30();
  }
  else {
    FUN_006ae820();
  }
  local_2b4 = (int *)0x0;
  local_298 = CONCAT44((float)local_298._4_4_ - (float)in_ECX[0xe0],(int *)local_298);
  pfVar11 = (float *)FUN_0041cb70();
  piVar7 = (int *)(*pfVar11 + (float)in_ECX[0x317]);
  in_ECX[0x317] = (int)piVar7;
  if ((*(byte *)(in_ECX + 0x3c6) & 8) != 0) {
    in_ECX[0x2dd] = 4;
    FUN_006c2990();
    in_ECX[0x2dd] = 0;
  }
  cVar4 = FUN_00665c60(0xf);
  if (cVar4 != '\0') {
    pcVar2 = *(code **)(*in_ECX + 0x3c);
    uVar6 = FUN_0040d0e0(0,0,0,0);
    (*pcVar2)(uVar6,0xffffffff,0xff,0,1);
    uVar6 = FUN_0040d0e0(0,0,0,0);
    FUN_004073d0(uVar6);
    in_ECX[0x57] = 0;
  }
  cVar4 = FUN_00665c60(4);
  if ((cVar4 != '\0') || (cVar4 = FUN_00665c60(6), cVar4 != '\0')) {
    local_298 = CONCAT44(in_ECX + 0xcf,(int *)local_298);
    iVar13 = FUN_006a9c10();
    if (iVar13 < 2) {
      FUN_0067f310(1);
      FUN_00407480();
      uVar6 = FUN_006b83e0();
      FUN_00a104b0(uVar6);
      FUN_00407480();
      FUN_004177e0(local_2e0);
      local_14 = 0xd;
      piVar7 = (int *)FUN_0040c3a0();
      pcVar2 = *(code **)(*piVar7 + 0x2c);
      uVar6 = FUN_00aefca0();
      uVar6 = FUN_00aefca0(uVar6);
      (*pcVar2)(&local_38,uVar6);
      local_14 = 0xffffffff;
      FUN_0041c710();
      in_ECX = local_2bc;
      piVar9 = local_2bc + 800;
      FUN_00682f50(0,0,0,0xff);
      FUN_00407280(0x3f333333);
      piVar7 = (int *)(local_38 * 0.9);
      FUN_00682fe0(piVar7,local_34 * 0.9,local_30 * 0.9);
      FUN_004073d0(piVar9);
    }
    iVar13 = FUN_004074b0();
    if ((uint)(iVar13 + in_ECX[8]) % 0x1e < 2) {
      FUN_0067f310(1);
      FUN_00407480();
      uVar6 = FUN_006b83e0();
      FUN_00a104b0(uVar6);
      FUN_00407480();
      FUN_004177e0(local_2e0);
      local_14 = 0xe;
      piVar7 = (int *)FUN_0040c3a0();
      (**(code **)(*piVar7 + 0x2c))(&local_38,(int)local_2d0,(int)local_2cc);
      local_14 = 0xffffffff;
      FUN_0041c710();
      fVar15 = (float10)FUN_00407270();
      fVar17 = (float)fVar15;
      local_298 = CONCAT44(fVar17,(int *)local_298);
      FUN_00a155c0();
      FUN_00407280(fVar17);
      local_298 = CONCAT44(local_30 * 0.9,(int *)local_298);
      fVar15 = (float10)FUN_004072d0();
      piVar7 = (int *)(float)fVar15;
      local_2b4 = piVar7;
      FUN_00a155c0();
      local_298 = CONCAT44(local_34 * 0.9,(int *)local_298);
      local_2ec = piVar7;
      fVar15 = (float10)FUN_004072c0();
      piVar7 = (int *)(float)fVar15;
      local_2b4 = piVar7;
      FUN_00a155c0();
      local_298 = CONCAT44(local_38 * 0.9,(int *)local_298);
      local_304 = piVar7;
      fVar15 = (float10)FUN_004072b0();
      piVar7 = (int *)(float)fVar15;
      local_2b4 = piVar7;
      FUN_00a155c0();
      FUN_00682fe0(piVar7,local_304,local_2ec);
    }
    uVar6 = FUN_00407410();
    FUN_004071c0(uVar6);
    FUN_006832e0(local_cc,local_a0,in_ECX + 800,0x3dcccccd);
    FUN_00407410();
    fVar15 = (float10)FUN_00407270();
    FUN_00407280((float)fVar15);
    FUN_00682f20(0x3ca3d70a,0x3ca3d70a,0x3ca3d70a,0x3f800000);
    FUN_004073d0(local_cc);
  }
  cVar4 = FUN_00665c60(0x19);
  if (((cVar4 != '\0') || (cVar4 = FUN_00431760(9), cVar4 != '\0')) &&
     (cVar4 = FUN_006b5b90(0), cVar4 != '\0')) {
    piVar7 = (int *)(((float)in_ECX[0xe1] / 30.0) / 30.0);
    local_28c = piVar7;
    cVar4 = FUN_00665c60(0x19);
    if (cVar4 != '\0') {
      *(undefined1 *)(in_ECX + 0xec) = 1;
    }
    iVar13 = in_ECX[10];
    if (iVar13 == 0x104) {
      if (in_ECX[0xb] == 10) goto LAB_006c9da4;
LAB_006c9e06:
      if (iVar13 == 0x51) {
        FUN_00407480();
        iVar13 = FUN_0043ef20();
        if (iVar13 == 0x18) goto LAB_006c9da4;
        iVar13 = in_ECX[10];
      }
      if ((iVar13 == 0x112) || (iVar13 == 0x113)) {
        piVar7 = (int *)((float)local_28c * 0.33333);
        local_28c = piVar7;
        if ((char)in_ECX[0xec] != '\0') {
          piVar7 = (int *)0x0;
          local_28c = piVar7;
        }
      }
      else {
        FUN_00407480();
        iVar13 = FUN_0043ef20();
        if (iVar13 == 0x37) {
          piVar7 = (int *)((float)local_28c * 4.0);
          local_28c = piVar7;
        }
      }
    }
    else {
      if ((((iVar13 != 0x47) && (iVar13 != 0x48)) &&
          ((iVar13 != 0x49 && ((iVar13 != 0x4a && (iVar13 != 0x4b)))))) && (iVar13 != 0x4c))
      goto LAB_006c9e06;
LAB_006c9da4:
      piVar7 = (int *)((float)local_28c * 3.0);
      local_28c = piVar7;
    }
    FUN_00407480();
    iVar13 = FUN_0043eec0();
    if (iVar13 == 0x11) {
      piVar7 = (int *)((float)local_28c + (float)local_28c);
      local_28c = piVar7;
    }
    else {
      FUN_00407480();
      iVar13 = FUN_0043eec0();
      if (iVar13 == 6) {
        piVar7 = (int *)((float)local_28c * 3.0);
        local_28c = piVar7;
      }
      else {
        FUN_00407480();
        iVar13 = FUN_0043eec0();
        if (iVar13 != 5) {
          piVar7 = (int *)((float)local_28c * 6.0);
          local_28c = piVar7;
        }
      }
    }
    cVar4 = FUN_00431760(9);
    if (cVar4 != '\0') {
      piVar7 = (int *)((float)local_28c * 100.0);
      local_28c = piVar7;
    }
    cVar4 = (**(code **)(*in_ECX + 0x4c))();
    if ((cVar4 == '\0') && (cVar4 = FUN_00431760(9), cVar4 == '\0')) {
      FUN_00407480();
      iVar13 = FUN_004566d0();
      if (iVar13 < 1) {
        *(undefined1 *)(in_ECX + 0x30f) = 0;
      }
    }
    else {
      iVar13 = in_ECX[10];
      if ((iVar13 == 0x4a) || ((iVar13 == 0x4b || (iVar13 == 0x4c)))) {
        piVar7 = (int *)in_ECX[0xe0];
        if ((0.0 < (float)piVar7) || (in_ECX[0x62] == 0)) goto LAB_006ca08e;
        *(undefined1 *)(in_ECX + 0xec) = 0;
        in_ECX[0xe0] = 0x3f800000;
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
      }
      else {
        piVar7 = (int *)in_ECX[0xe0];
        if (0.0 < (float)piVar7) {
LAB_006ca08e:
          piVar7 = (int *)((float)piVar7 - (float)local_28c);
          in_ECX[0xe0] = (int)piVar7;
        }
        else {
          cVar4 = FUN_00431760(9);
          if ((((((cVar4 == '\0') && (iVar13 = in_ECX[10], iVar13 != 0x24)) && (iVar13 != 0x106)) &&
               ((iVar13 != 0x107 && (iVar13 != 0x4e)))) && (iVar13 != 0x47)) &&
             (((iVar13 != 0x48 && (iVar13 != 0x49)) && ((iVar13 != 0x104 || (in_ECX[0xb] != 10))))))
          {
            FUN_00407480();
            iVar13 = FUN_0043eec0();
            if (iVar13 != 0x11) {
              FUN_00407480();
              iVar13 = FUN_0043ef20();
              if (iVar13 != 0x37) {
                if (in_ECX[10] == 0x51) {
                  FUN_00407480();
                  iVar13 = FUN_0043ef20();
                  if (iVar13 == 0x18) goto LAB_006ca02b;
                }
                *(undefined1 *)(in_ECX + 0x30f) = 0;
                goto LAB_006ca09e;
              }
            }
          }
LAB_006ca02b:
          *(undefined1 *)(in_ECX + 0xec) = 0;
          pcVar2 = *(code **)(*in_ECX + 0x20);
          uVar6 = FUN_00435c70();
          (*pcVar2)(0x3f800000,0,0,uVar6,0x1e);
          *(undefined1 *)((int)in_ECX + 0x173) = 1;
        }
      }
    }
  }
LAB_006ca09e:
  FUN_006d6650();
  cVar4 = FUN_006ac6c0();
  if (((cVar4 == '\0') && (*(char *)((int)in_ECX + 0x171) != '\0')) &&
     (cVar4 = FUN_006b5b90(0), cVar4 != '\0')) {
    fVar15 = (float10)FUN_00a0fed0();
    piVar7 = (int *)(float)fVar15;
    local_298 = CONCAT44(piVar7,(int *)local_298);
    if (1.0 < (float)piVar7) {
      FUN_00407480();
      cVar4 = FUN_008208c0();
      if (((cVar4 != '\0') && (cVar4 = FUN_006ac710(7,in_ECX[8]), cVar4 != '\0')) &&
         (in_ECX[0x62] != 0)) {
        uVar6 = FUN_006eef60();
        uVar21 = FUN_00a10420(local_54,in_ECX + 0xd8);
        uVar28 = 0;
        pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar27 = 0;
        uVar6 = FUN_00428b20(1000,99,uVar21,&DAT_00c7b640,in_ECX,0,uVar6);
        piVar9 = (int *)__RTDynamicCast(uVar6,uVar27,pTVar22,pTVar25,uVar28);
        piVar7 = (int *)((float)in_ECX[0xdc] * 0.05 * (float)in_ECX[0x30e]);
        local_298 = CONCAT44(piVar7,(int *)local_298);
        uVar6 = FUN_00a104e0(local_2f8,(int)&local_298 + 4);
        FUN_0042d9b0(uVar6);
        FUN_00435cf0(0xc1200000);
        local_298 = CONCAT44(0x3f000000,(int *)local_298);
        uVar6 = FUN_00a104e0(local_310,(int)&local_298 + 4);
        FUN_00428910(uVar6);
        (**(code **)(*piVar9 + 0xc))();
      }
    }
  }
  piVar9 = in_ECX + 0xcf;
  local_2b4 = piVar9;
  FUN_007dd3b0(piVar9);
  if ((char)in_ECX[0x318] == '\0') {
    FUN_00421800();
    FUN_0092aea0(in_ECX[10],in_ECX[0xb]);
    *(undefined1 *)(in_ECX + 0x318) = 1;
  }
  cVar4 = FUN_006ac710(*(int *)(in_ECX[0xcc] + 0xd0) * 2,in_ECX[8]);
  if (cVar4 == '\0') {
    if ((in_ECX[10] == 0x322) && (in_ECX[0x2d9] == 8)) {
      FUN_0041e460();
      cVar4 = FUN_004073b0();
      if ((cVar4 != '\0') && (cVar4 = FUN_006ac710(3,in_ECX[8]), cVar4 != '\0')) goto LAB_006ca297;
    }
  }
  else {
LAB_006ca297:
    FUN_004e47c0(0);
  }
  iVar13 = in_ECX[10];
  if (iVar13 == 0x38a) {
    thunk_FUN_004bb0e0();
    iVar13 = in_ECX[10];
  }
  if (iVar13 == 0x38b) {
    if (in_ECX[0x2d9] == 1) {
      FUN_00407480();
      FUN_00428a70();
      FUN_00944d10(piVar9);
      iVar13 = in_ECX[10];
      goto LAB_006ca2e9;
    }
  }
  else {
LAB_006ca2e9:
    if ((((iVar13 == 0x5c) && (FUN_007dd3b0(&DAT_00c7b640), in_ECX[0xb] == 1)) &&
        (in_ECX[0x2fb] != 0)) && (cVar4 = FUN_006ac530(), cVar4 != '\0')) {
      FUN_00417290(local_54);
      uVar6 = FUN_00a10480(local_2f8,in_ECX + 0xcf);
      FUN_007dd3b0(uVar6);
      uVar6 = FUN_00a10660(local_310);
      FUN_007dd3b0(uVar6);
    }
  }
  if ((in_ECX[10] == 0x19b) && (cVar4 = FUN_0040b030(&DAT_00b1d534), cVar4 != '\0')) {
    FUN_00407480();
    FUN_00407470();
    if (0.2 < (float)piVar7) {
      FUN_00a0fe90();
      iVar13 = FUN_0067f010();
      iVar13 = iVar13 + 0xc;
      local_298 = CONCAT44(iVar13,(int *)local_298);
      if (0 < iVar13) {
        do {
          uVar6 = FUN_0067f070(local_54);
          FUN_00a10510(&local_2d0,uVar6);
          FUN_0067efe0();
          fVar17 = (float)piVar7 * 5.0 + 3.0;
          local_298 = CONCAT44(fVar17,(int *)local_298);
          FUN_004171d0(&local_2d0);
          FUN_00a105a0(local_2e0,local_2e8);
          uVar6 = FUN_006eef60();
          uVar21 = FUN_00a10420(local_310,&local_2d0);
          piVar9 = (int *)FUN_00428b20(1000,99,uVar21,local_2e0,0,1,uVar6);
          FUN_00417320();
          local_2ec = (int *)0x40000000;
          uVar6 = FUN_00a104e0(local_334,&local_2ec);
          FUN_0042d9b0(uVar6);
          FUN_0067efe0();
          piVar7 = (int *)(fVar17 * 8.0);
          FUN_00444c70(-4.0 - (float)piVar7);
          FUN_00444c90(0x3fc00000);
          (**(code **)(*piVar9 + 0xc))();
          iVar13 = iVar13 + -1;
          in_ECX = local_2bc;
        } while (iVar13 != 0);
      }
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (((local_2d1 == '\0') && (cVar4 = (**(code **)(*in_ECX + 0x4c))(), cVar4 == '\0')) &&
       ((*(char *)(in_ECX[0xcc] + 0x2c) == '\0' && (cVar4 = FUN_00417430(0,0x40000), cVar4 != '\0'))
       )) {
      FUN_006bbdc0();
      uVar14 = 0;
      iVar13 = FUN_004178d0();
      if (iVar13 != 0) {
        do {
          FUN_00417870(uVar14);
          FUN_007a0080(in_ECX);
          uVar14 = uVar14 + 1;
          uVar10 = FUN_004178d0();
        } while (uVar14 < uVar10);
      }
      FUN_006d5350();
      FUN_0042c770(&local_2a4);
      uVar6 = FUN_004561a0((int)&local_298 + 4);
      cVar4 = FUN_0042c710(uVar6);
      while (cVar4 != '\0') {
        puVar8 = (undefined4 *)FUN_005cba30();
        *(undefined4 *)*puVar8 = 0;
        FUN_006518f0(&local_2b4,0);
        uVar6 = FUN_004561a0((int)&local_298 + 4);
        cVar4 = FUN_0042c710(uVar6);
      }
      FUN_004cf350();
      FUN_0040a910();
      FUN_0040a9c0();
      FUN_006ae630();
      FUN_00407f10();
      (**(code **)(*in_ECX + 0x40))(0);
      in_ECX[0x62] = 4;
      if ((in_ECX[0x61] < 3) || (in_ECX[0x61] == 7)) {
        in_ECX[0x61] = 3;
      }
      FUN_00407480();
      uVar6 = FUN_00436090(local_54,in_ECX + 0xcf,0);
      FUN_007dd3b0(uVar6);
      if (*(int *)(in_ECX[0xcc] + 0x48) < 1) {
        FUN_006ac2a0(in_ECX[0xdc],in_ECX[0xdd],in_ECX[0xde],8);
      }
      in_ECX[0xdf] = 0x447a0000;
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
      *(undefined2 *)(in_ECX + 0x30f) = 0;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      FUN_004173e0(0x10011,0x20000);
      in_ECX[0xe0] = 0x41200000;
      in_ECX[0xe1] = 0x41200000;
      if (((in_ECX[10] == 0x322) && (in_ECX[0xef] != 0)) && (cVar4 = FUN_0042a250(), cVar4 != '\0'))
      {
        FUN_0062e0e0(in_ECX);
      }
      in_ECX[0xd] = 0;
      in_ECX[0xe] = 0;
      FUN_006a9360(0);
      FUN_006a92a0(0);
      FUN_006a92e0(0);
      FUN_006a9320(0);
      in_ECX[0x104] = in_ECX[10];
      in_ECX[10] = 0x3c3;
      (**(code **)(*in_ECX + 0x60))();
      pcVar2 = *(code **)(*in_ECX + 0x3c);
      uVar6 = FUN_00435b50(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f000000,0x3f4ccccd,
                           0x3f800000,0x3f99999a);
      (*pcVar2)(uVar6,6,1,1,1);
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') goto LAB_006ca82b;
  }
  if (in_ECX[0x2d9] != 0x12) {
    FUN_00417400(0,0x800000);
    FUN_00417400(0x400000,0);
  }
LAB_006ca82b:
  iVar13 = in_ECX[0x3cf];
  if (iVar13 < 1) {
    if (iVar13 < 0) {
      in_ECX[0x3cf] = iVar13 + 1;
    }
  }
  else {
    in_ECX[0x3cf] = iVar13 + -1;
    if (iVar13 + -1 == 0) {
      cVar4 = (**(code **)(*in_ECX + 0x4c))();
      if (cVar4 != '\0') {
        in_ECX[0x3cf] = -0x96;
      }
      FUN_006b5b50();
    }
  }
  ExceptionList = local_1c;
  return;
}

