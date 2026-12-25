/* Static decompiler output; not original source. Address 0x0043aa90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043aa90(void)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *in_ECX;
  undefined1 *puVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  float fVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined1 auStack_414 [60];
  undefined1 auStack_3d8 [40];
  undefined1 auStack_3b0 [52];
  int iStack_37c;
  undefined1 auStack_35c [8];
  undefined1 auStack_354 [16];
  undefined1 local_344 [8];
  undefined1 local_33c [8];
  undefined1 auStack_334 [8];
  undefined1 auStack_32c [8];
  undefined1 auStack_324 [8];
  undefined1 auStack_31c [8];
  undefined1 auStack_314 [8];
  undefined1 auStack_30c [28];
  undefined8 uStack_2f0;
  float fStack_2e4;
  undefined1 auStack_2c8 [4];
  int iStack_2c4;
  uint uStack_2bc;
  undefined1 auStack_2b8 [4];
  int iStack_2b4;
  int *piStack_2ac;
  undefined4 uStack_294;
  undefined4 uStack_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  int local_274;
  int local_270;
  undefined1 auStack_26c [4];
  int iStack_268;
  uint uStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  int iStack_23c;
  int iStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  float local_21c;
  float local_218;
  undefined1 local_214 [4];
  int *local_210;
  float local_20c;
  float local_208;
  int *local_204;
  float local_200;
  float fStack_1fc;
  int *piStack_1f8;
  int local_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  float local_1d8;
  int *local_1d4;
  float local_1d0;
  int *local_1cc;
  int *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  char local_1b5;
  int *local_1b4 [67];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af2261;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1b4[0] = in_ECX;
  local_1c8 = (int *)FUN_004362a0(local_14);
  local_1b5 = (char)local_1c8[5];
  local_1f4 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  if ((in_ECX[0xb] == 0xce) && (in_ECX[0xc] == 0x28a)) {
    iVar4 = in_ECX[0xf1];
    if ((iVar4 == 0) ||
       (((*(int *)(iVar4 + 0x28) != 3 || (*(int *)(iVar4 + 0xd88) != 6)) ||
        (*(int *)(iVar4 + 0xd4c) < 1)))) {
      if (in_ECX[0x362] == 1) {
        in_ECX[0x362] = 0;
        in_ECX[0x353] = 0;
        in_ECX[0x61] = 0;
        FUN_0040b220(0);
        piVar18 = (int *)FUN_00408590(local_214);
        local_8 = 0;
        puVar11 = &DAT_00b1d428;
        if (*(uint *)(*piVar18 + 0x10) < 0x81) {
          puVar11 = &DAT_00b1bc54;
        }
        FUN_0040a5d0(puVar11,0);
        local_8 = 1;
        if (((local_210 != (int *)0x0) && (cVar3 = (**(code **)(*local_210 + 0xc))(), cVar3 != '\0')
            ) && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_214);
        }
        local_8 = 0xffffffff;
      }
      goto LAB_0043ac23;
    }
    bVar13 = false;
    if (in_ECX[0x362] == 0) {
      in_ECX[0x362] = 1;
      in_ECX[0x353] = 0;
      in_ECX[0x61] = 3;
      goto LAB_0043ac23;
    }
  }
  else {
LAB_0043ac23:
    bVar13 = in_ECX[0x362] == 0;
  }
  local_1e0 = (int *)0x3f800000;
  if (bVar13) {
    if (in_ECX[0x35c] < 0) {
      if (((float)in_ECX[0x364] != DAT_00c7b640) || ((float)in_ECX[0x365] != (float)DAT_00c7b644)) {
        in_ECX[0xcf] = in_ECX[0x364];
        in_ECX[0xd0] = in_ECX[0x365];
        in_ECX[0xd8] = (int)DAT_00c7b640;
        in_ECX[0xd9] = (int)DAT_00c7b644;
      }
    }
    else {
      iVar4 = FUN_00612330();
      local_1bc = *(int **)(iVar4 + 0x33c);
      local_1cc = *(int **)(iVar4 + 0x364);
      local_1d0 = *(float *)(iVar4 + 0x340);
      local_1c4 = *(int **)(iVar4 + 0x360);
      if (((in_ECX[0xc] == 0x2c5) || (in_ECX[0xc] == 0x25c)) &&
         (((float)in_ECX[0xcd] != DAT_00c7b640 || ((float)in_ECX[0xce] != (float)DAT_00c7b644)))) {
        local_1d0 = (float)in_ECX[0xce];
        local_1c4 = (int *)DAT_00c7b640;
        local_1cc = DAT_00c7b644;
        local_1bc = (int *)in_ECX[0xcd];
      }
      if ((*(int *)(iVar4 + 0x28) == 3) && (*(int *)(iVar4 + 0x2c) == 0xf0)) {
        local_1c4 = (int *)((float)local_1c4 * 0.5);
        local_1cc = (int *)((float)local_1cc * 0.5);
      }
      local_204 = local_1bc;
      local_200 = local_1d0;
      FUN_006139b0(&local_20c,&local_204);
      if (in_ECX[0xc] == 0x25c) {
        FUN_00812f50(&local_21c,&local_20c,0,0,0);
        local_1d4 = (int *)local_21c;
        local_1d8 = local_218;
      }
      else {
        local_1d8 = local_208;
        local_1d4 = (int *)local_20c;
      }
      local_1d0 = local_1d0 - (float)in_ECX[0xd0];
      local_1bc = (int *)((float)local_1bc - (float)in_ECX[0xcf]);
      fVar14 = local_1d0 * local_1d0 + (float)local_1bc * (float)local_1bc;
      FUN_00435a50();
      local_1d0 = local_1d0 * 0.01;
      local_1bc = (int *)((float)local_1bc * 0.01);
      fVar15 = local_1d0 * local_1d0 + (float)local_1bc * (float)local_1bc;
      local_1c0 = (int *)fVar14;
      FUN_00435a50();
      if ((8.0 < fVar15) && (0.0 < fVar15)) {
        local_1bc = (int *)((float)local_1bc * (8.0 / fVar15));
        local_1d0 = local_1d0 * (8.0 / fVar15);
      }
      pfVar7 = (float *)(in_ECX + 0x359);
      if ((float)in_ECX[0x359] <= (float)in_ECX[0x35a] &&
          (float)in_ECX[0x35a] != (float)in_ECX[0x359]) {
        pfVar7 = (float *)(in_ECX + 0x35a);
      }
      piVar18 = (int *)((((float)local_1c0 - (*pfVar7 + 10.0)) - 0.0) / 160.0);
      if ((float)piVar18 <= 0.0) {
        piVar18 = (int *)0x0;
      }
      if ((float)local_1e0 <= (float)piVar18) {
        piVar18 = local_1e0;
      }
      fVar14 = (float)local_1e0 - ((float)piVar18 + 0.0);
      local_1c0 = (int *)((float)local_1e0 - fVar14 * fVar14);
      fVar14 = ((float)local_1e0 - (float)local_1c0) + ((float)local_1e0 - (float)local_1c0);
      local_1c4 = (int *)(((float)local_1c4 * fVar14) / *(float *)(iVar4 + 0x36c));
      local_1cc = (int *)(((float)local_1cc * fVar14) / *(float *)(iVar4 + 0x36c));
      local_1d4 = (int *)(((float)local_1d4 - ((float)in_ECX[0xcf] + (float)local_1c4)) * 0.5);
      local_1d8 = (local_1d8 - ((float)in_ECX[0xd0] + (float)local_1cc)) * 0.5;
      fVar15 = (float)local_1d4 * (float)local_1d4 + local_1d8 * local_1d8;
      FUN_00435a50();
      piVar18 = local_1d4;
      fVar14 = local_1d8;
      if ((5.0 < fVar15) && ((in_ECX[0x5b] & 0x200U) == 0)) {
        if (0.0 < fVar15) {
          fVar14 = local_1d8 * ((float)local_1e0 / fVar15);
          piVar18 = (int *)((float)local_1d4 * ((float)local_1e0 / fVar15));
        }
        piVar18 = (int *)((float)piVar18 * 4.0);
        fVar14 = fVar14 * 4.0;
      }
      fVar15 = (fVar14 + (float)local_1cc) / (float)in_ECX[0xdb];
      fVar14 = ((float)piVar18 + (float)local_1c4) / (float)in_ECX[0xdb];
      in_ECX[0xd9] = (int)(((local_1d0 + (float)in_ECX[0xd9]) - fVar15) * (float)local_1c0 + fVar15)
      ;
      in_ECX[0xd8] = (int)((((float)local_1bc + (float)in_ECX[0xd8]) - fVar14) * (float)local_1c0 +
                          fVar14);
    }
  }
  local_1c4 = (int *)(((float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * 0.4 + 0.6);
  if (in_ECX[0xb] == 0xce) {
    if (in_ECX[0xc] == 0x242) {
      local_1c4 = (int *)((float)local_1c4 * 1.5);
    }
    else if (in_ECX[0xc] == 0x263) {
      local_1c4 = (int *)(((float)in_ECX[0x361] * 0.05 + (float)local_1e0) * (float)local_1c4);
    }
  }
  piVar18 = local_1c4;
  FUN_00435a50();
  local_1c0 = (int *)((float)piVar18 * DAT_00c3793c);
  local_1cc = (int *)((float)piVar18 * DAT_00c37940);
  iVar4 = FUN_0040b220(0);
  *(int **)(iVar4 + 0x34) = local_1c0;
  *(int **)(iVar4 + 0x38) = local_1cc;
  local_1c0 = (int *)((float)local_1c4 * DAT_00c3793c);
  local_1c4 = (int *)((float)local_1c4 * DAT_00c37940);
  iVar4 = FUN_0040b220(1);
  *(int **)(iVar4 + 0x34) = local_1c0;
  *(int **)(iVar4 + 0x38) = local_1c4;
  iVar4 = in_ECX[0x104];
  local_1d8 = DAT_00c7b640;
  local_1bc = (int *)(*(float *)(iVar4 + 0x157c) + *(float *)(iVar4 + 0x157c));
  local_1d4 = DAT_00c7b644;
  local_1cc = (int *)0x0;
  local_1c4 = (int *)0x0;
  in_ECX[0xe2] = (int)local_1bc;
  local_1d0 = (float)(int)(float)local_1c8[4];
  if (in_ECX[0xb] != 0xce) goto LAB_0043cdfe;
  uVar8 = in_ECX[0xc];
  if (uVar8 < 299) {
    if (uVar8 == 0x12a) {
      cVar3 = FUN_009305f0(0x12a);
      if ((cVar3 == '\0') && (cVar3 = FUN_009305f0(0x4d), cVar3 == '\0')) {
        fVar14 = 0.0;
      }
      else {
        fVar14 = -5.0;
code_r0x0043bfeb:
        fVar14 = (float)local_1bc + fVar14;
      }
      in_ECX[0xe2] = (int)fVar14;
      cVar3 = FUN_009305f0(0x4d);
      if ((cVar3 == '\0') && (cVar3 = FUN_009305f0(0x12a), cVar3 == '\0')) {
        local_1c0 = (int *)0x3e99999a;
        local_1bc = (int *)0x3f333333;
        local_1b4[0] = (int *)(((float)(int)((ulonglong)
                                             (uint)((*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]
                                                    ) + in_ECX[0xfb]) % 0x3c) + 0.0) / 60.0);
      }
      else {
        local_1c0 = local_1e0;
        local_1bc = local_1e0;
        local_1b4[0] = (int *)(((float)(int)((ulonglong)
                                             (uint)((*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]
                                                    ) + in_ECX[0xfb]) % 0x1e) + 0.0) / 30.0);
      }
      FUN_00684b90(0x3f800000);
      puVar6 = (undefined4 *)FUN_00435a80();
      iVar4 = FUN_0040b220(0);
      if ((undefined4 *)(iVar4 + 0x48) != puVar6) {
        uVar9 = puVar6[1];
        uVar20 = puVar6[2];
        uVar2 = puVar6[3];
        *(undefined4 *)(iVar4 + 0x48) = *puVar6;
        *(undefined4 *)(iVar4 + 0x4c) = uVar9;
        *(undefined4 *)(iVar4 + 0x50) = uVar20;
        *(undefined4 *)(iVar4 + 0x54) = uVar2;
        uVar9 = puVar6[5];
        uVar20 = puVar6[6];
        uVar2 = puVar6[7];
        *(undefined4 *)(iVar4 + 0x58) = puVar6[4];
        *(undefined4 *)(iVar4 + 0x5c) = uVar9;
        *(undefined4 *)(iVar4 + 0x60) = uVar20;
        *(undefined4 *)(iVar4 + 100) = uVar2;
        *(undefined8 *)(iVar4 + 0x68) = *(undefined8 *)(puVar6 + 8);
        *(undefined4 *)(iVar4 + 0x70) = puVar6[10];
      }
      FUN_00684b90(0x3f800000);
      puVar6 = (undefined4 *)FUN_00435a80();
      iVar4 = FUN_0040b220(1);
      if ((undefined4 *)(iVar4 + 0x48) != puVar6) {
        uVar9 = puVar6[1];
        uVar20 = puVar6[2];
        uVar2 = puVar6[3];
        *(undefined4 *)(iVar4 + 0x48) = *puVar6;
        *(undefined4 *)(iVar4 + 0x4c) = uVar9;
        *(undefined4 *)(iVar4 + 0x50) = uVar20;
        *(undefined4 *)(iVar4 + 0x54) = uVar2;
        uVar9 = puVar6[5];
        uVar20 = puVar6[6];
        uVar2 = puVar6[7];
        *(undefined4 *)(iVar4 + 0x58) = puVar6[4];
        *(undefined4 *)(iVar4 + 0x5c) = uVar9;
        *(undefined4 *)(iVar4 + 0x60) = uVar20;
        *(undefined4 *)(iVar4 + 100) = uVar2;
        *(undefined8 *)(iVar4 + 0x68) = *(undefined8 *)(puVar6 + 8);
        *(undefined4 *)(iVar4 + 0x70) = puVar6[10];
      }
    }
    else {
      switch(uVar8) {
      case 0x28:
        local_1c8 = (int *)FUN_00930980(0x28);
        if ((*(char *)(iVar4 + 0x173) == '\0') && (local_1c8 != (int *)0x0)) {
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x29) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xa0);
          }
          if (local_1c8[2] == *(int *)(iVar5 + 0x78) + -1) {
            local_1b4[0] = (int *)((float)in_ECX[0xcf] - *(float *)(iVar4 + 0x33c));
            local_1bc = (int *)((float)in_ECX[0xd0] - *(float *)(iVar4 + 0x340));
            fVar14 = (float)local_1b4[0] * (float)local_1b4[0] + (float)local_1bc * (float)local_1bc
            ;
            FUN_00435a50();
            piVar16 = local_1b4[0];
            piVar18 = local_1bc;
            if (fVar14 < 70.0) {
              piVar16 = (int *)((float)local_1b4[0] * (70.0 / fVar14));
              piVar18 = (int *)((float)local_1bc * (70.0 / fVar14));
            }
            uVar9 = FUN_00407170();
            fStack_22c = (float)piVar16 + *(float *)(iVar4 + 0x33c);
            fStack_228 = (float)piVar18 + *(float *)(iVar4 + 0x340);
            FUN_00700060(&fStack_22c,0x41f00000,0,0,0,0,uVar9,in_ECX,0x3f400000,1,4,0,0);
          }
        }
        break;
      case 0x2c:
LAB_0043c942:
        switch(in_ECX[0x3c9]) {
        case 0:
          iVar4 = in_ECX[0x3ca];
          in_ECX[0x3ca] = iVar4 + -1;
          if (iVar4 < 0) {
            in_ECX[0x3c9] = 1;
          }
          break;
        case 1:
          local_1b5 = '\0';
          in_ECX[0xe2] = 0;
          if ((float)in_ECX[0x3cb] <= 0.0) {
            in_ECX[0x3c9] = 3;
            uVar8 = FUN_006eef60();
            in_ECX[0x3ca] = uVar8 % 0x1e + 0x1e;
          }
          else {
            in_ECX[0x3cb] = (int)((float)in_ECX[0x3cb] - 0.1);
          }
          break;
        case 2:
          if ((float)local_1e0 <= (float)in_ECX[0x3cb]) {
            in_ECX[0x3c9] = 0;
            uVar8 = FUN_006eef60();
            in_ECX[0x3ca] = uVar8 % 0x1e + 0x3c;
          }
          else {
            in_ECX[0x3cb] = (int)((float)in_ECX[0x3cb] + 0.1);
          }
          break;
        case 3:
          iVar4 = in_ECX[0x3ca];
          local_1b5 = '\0';
          *(undefined1 *)((int)in_ECX + 0x171) = 0;
          in_ECX[0xe2] = 0;
          in_ECX[0x3ca] = iVar4 + -1;
          if (iVar4 < 0) {
            *(undefined1 *)((int)in_ECX + 0x171) = 1;
            in_ECX[0x3c9] = 2;
          }
        }
        FUN_004071c0(in_ECX + 0x3c);
        iStack_37c = in_ECX[0x3cb];
        FUN_004073d0(extraout_ECX);
        break;
      case 0x2f:
        if ((((*(int *)(iVar4 + 0x1600) == 0x2f) && (iVar4 = *(int *)(iVar4 + 0x13dc), iVar4 != 0))
            && (*(int *)(iVar4 + 0x30) == 6)) &&
           ((*(int *)(iVar4 + 0x44) != 0 &&
            (0xf < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(*(int *)(iVar4 + 0x44) + 0x328))))) {
          if (0 < in_ECX[0x353]) {
            in_ECX[0x353] = in_ECX[0x353] + -1;
          }
          local_1d8 = 0.0;
          local_1d4 = local_1e0;
        }
        break;
      case 0x31:
        if (((*(int *)(iVar4 + 0x1600) == 0x31) && (*(int *)(iVar4 + 0x1604) == 0x1e)) &&
           (in_ECX[0x36a] < 1)) {
          fStack_1f0 = *(float *)(iVar4 + 0x1630);
          fStack_1ec = *(float *)(iVar4 + 0x1634);
          if ((fStack_1f0 == DAT_00c7b640) && (fStack_1ec == (float)DAT_00c7b644)) {
            fStack_1f0 = (float)in_ECX[0xcd];
            fStack_1ec = (float)in_ECX[0xce];
          }
          FUN_00a0ffc0();
          cVar3 = FUN_007706e0(0xf7,0);
          if (cVar3 == '\0') {
            local_1e0 = (int *)0x40000000;
          }
          uStack_224 = 0;
          uStack_220 = 0xc1900000;
          fVar14 = fStack_1ec;
          FUN_00499d60(0xf,&uStack_224);
          piVar18 = (int *)FUN_0096f310(3,in_ECX + 0xcf,fVar14 * 57.295776);
          (**(code **)(*piVar18 + 0x40))((float)local_1e0 * 3.5);
          piVar18[0x138] = (int)((float)local_1e0 * 0.15 + 0.35);
          FUN_0097fc10();
          if (fStack_1ec <= -0.5) {
            iVar4 = -0x3db80000;
          }
          else {
            iVar4 = 0x453b8000;
          }
          piVar18[0xd6] = iVar4;
          (**(code **)(*piVar18 + 0xc))();
          in_ECX[0x36a] = 8;
        }
        break;
      case 0x38:
        cVar3 = FUN_006ac710(4,0);
        if (cVar3 != '\0') {
          uVar8 = FUN_006eef60();
          if (uVar8 % 6 == 0) {
            uVar9 = FUN_006eef60();
            piVar18 = (int *)FUN_00428b20(1000,0x2e,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9);
            fVar15 = DAT_00c3793c * 0.65;
            fVar14 = DAT_00c37940 * 0.65;
            piVar18[0x117] = 0x5a;
            piVar18[0x39] = (int)fVar15;
            piVar18[0x118] = 0x5a;
            piVar18[0x3a] = (int)fVar14;
            (**(code **)(*piVar18 + 0x40))(0x40e00000);
            (**(code **)(*piVar18 + 0xc))();
            uStack_a8 = 0x3f800000;
            uStack_a4 = 0x3f800000;
            uStack_a0 = 0x3f800000;
            uStack_9c = 0x3f800000;
            uStack_88 = 0;
            uStack_98 = 0x40c248e9;
            uStack_94 = 0x40b92474;
            uStack_90 = 0;
            uStack_8c = 0x3f800000;
            uStack_84 = 0;
            uStack_80 = 0;
            FUN_004073d0(&uStack_a8);
          }
          uVar8 = FUN_006eef60();
          if (uVar8 % 6 == 0) {
            iVar4 = FUN_006eef60();
            piVar18 = (int *)FUN_006b64d0((float)((double)iVar4 +
                                                 (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                                          2.3283064e-10 * 0.5 + 0.2);
            pfVar7 = (float *)FUN_0067f070(auStack_32c);
            uStack_5c = 0x3f48c8ca;
            uStack_58 = 0x3f48c8ca;
            uStack_54 = 0;
            fVar14 = pfVar7[1];
            fVar15 = (float)in_ECX[0xd0];
            piVar18[0xcf] = (int)(*pfVar7 + *pfVar7 + (float)in_ECX[0xcf] + 0.0);
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_60 = 0;
            piVar18[0xd0] = (int)(fVar14 + fVar14 + fVar15 + 8.0);
            uStack_7c = 0;
            uStack_78 = 0;
            uStack_74 = 0;
            uStack_70 = 0x3f333333;
            (**(code **)(*piVar18 + 0x3c))(&uStack_7c,0xffffffff,0xff,0,1);
          }
        }
        break;
      case 0x4d:
        fVar14 = 8.0;
        goto code_r0x0043bfeb;
      case 0x5d:
        piVar18 = in_ECX + 0xf1;
        local_1c8 = piVar18;
        if (in_ECX[0xf1] != 0) {
          if ((in_ECX[0x36a] < 1) || (*(char *)(in_ECX[0xf1] + 0x173) != '\0')) {
            FUN_004cf210(&local_1c8);
            *piVar18 = 0;
          }
          else {
            uVar19 = FUN_00435a80();
            (*(code *)((ulonglong)uVar19 >> 0x20))((int)uVar19,2,0,0,1);
            FUN_00431310(in_ECX);
            FUN_006ae0a0(auStack_3b0,0xfffffffe,0);
            uVar8 = FUN_006eef60();
            if ((uVar8 & 3) == 0) {
              pcVar1 = *(code **)(*(int *)*local_1c8 + 0x20);
              FUN_00431310(local_1b4[0]);
              (*pcVar1)(0,0x4000000,0,auStack_3d8,0x1e);
              in_ECX = local_1b4[0];
            }
          }
        }
        break;
      case 0x66:
        if (((*(int *)(DAT_00c71678 + 0x264f8) == in_ECX[0xca]) && (0 < in_ECX[0x35f])) &&
           ((uint)in_ECX[0x35f] < 7)) {
          local_1c0 = (int *)FUN_00436140();
          piVar18 = piRam00c7e838;
          if (local_1c0 != piRam00c7e838) {
            uRam00c7e820 = 0;
            uRam00c7e824 = 1;
            uRam00c7e828 = 2;
            uRam00c7e82c = 3;
            local_1c8 = (int *)&DAT_0000000f;
            uRam00c7e830 = 4;
            uRam00c7e834 = 5;
            uStack_2f0 = 0x900000002;
            local_1bc = (int *)0x0;
            piVar16 = local_1c0;
            do {
              if (piVar16 == (int *)0x0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar8 = (uint)piVar16 >> 2 ^ (uint)piVar16;
              uVar8 = uVar8 << 9 ^ uVar8;
              piVar16 = (int *)(uVar8 >> 0xf ^ uVar8);
              if (6U - (int)local_1bc == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = (uint)piVar16 % (6U - (int)local_1bc);
              }
              uVar9 = *(undefined4 *)((int)local_1bc * 4 + 0xc7e820);
              iVar4 = uVar8 + (int)local_1bc;
              *(undefined4 *)((int)local_1bc * 4 + 0xc7e820) = *(undefined4 *)(iVar4 * 4 + 0xc7e820)
              ;
              local_1bc = (int *)((int)local_1bc + 1);
              *(undefined4 *)(iVar4 * 4 + 0xc7e820) = uVar9;
              in_ECX = local_1b4[0];
              piVar18 = local_1c0;
            } while (local_1bc < &DAT_00000005);
          }
          piRam00c7e838 = piVar18;
          FUN_00a0f720(*(int *)(in_ECX[0x35f] * 4 + 0xc7e81c) * 0x14 + 0xc33a98);
          uVar9 = FUN_00435a80();
          FUN_0040b220(0);
          FUN_004071f0(uVar9);
          uVar9 = FUN_00435a80();
          FUN_0040b220(1);
          FUN_004071f0(uVar9);
        }
        break;
      case 0x7b:
        iStack_24 = in_ECX[0xfb];
        uStack_20 = 0xb00000001;
        uStack_18 = 0x10;
        iVar4 = FUN_007e9020(0xe);
        local_1d0 = (float)(iVar4 + 0x10);
        break;
      case 0x82:
        iVar4 = *(int *)(iVar4 + 0x162c);
        FUN_0067f1d0();
        iVar5 = in_ECX[0x353];
        if (0 < iVar5) {
          iVar5 = iVar5 + -1;
          in_ECX[0x353] = iVar5;
        }
        if (((-1 < iVar5) && ((char)in_ECX[0xec] != '\0')) &&
           (pfVar7 = (float *)FUN_006139b0(auStack_31c,in_ECX[0x104] + 0x33c),
           ((float)in_ECX[0xd0] - pfVar7[1]) * ((float)in_ECX[0xd0] - pfVar7[1]) +
           ((float)in_ECX[0xcf] - *pfVar7) * ((float)in_ECX[0xcf] - *pfVar7) < 50.0)) {
          *(undefined1 *)(in_ECX + 0xec) = 0;
          FUN_00613df0(0xffffffff);
        }
        iVar5 = in_ECX[0x353];
        if (iVar5 < 0) {
          if ((((char)in_ECX[100] != '\0') || (iVar5 < -1)) ||
             (cVar3 = FUN_00813360(in_ECX + 0xcf,0xc2c80000), cVar3 == '\0')) {
            in_ECX[0x61] = 0;
            uVar9 = FUN_00812c90(local_1b4[0] + 0xcf);
            FUN_00431310(local_1b4[0][0x104]);
            FUN_00813b30(uVar9,1,auStack_414);
            local_1b4[0][0xd8] = (int)((float)local_1b4[0][0xd8] * 0.5);
            local_1b4[0][0xd9] = (int)((float)local_1b4[0][0xd9] * 0.5);
            local_1b4[0][0x353] = local_1b4[0][0x353] + -1;
            in_ECX = local_1b4[0];
            if (local_1b4[0][0x353] < -10) {
              local_1b4[0][0x353] = 0x3c;
              local_1b4[0][0x362] = 0;
            }
          }
        }
        else {
          *(bool *)(in_ECX + 0x52) = fStack_234 < 0.0;
          if ((iVar4 != -1) && (iVar5 < 1)) {
            in_ECX[0x362] = 1;
            *(undefined1 *)(in_ECX + 0xec) = 1;
            in_ECX[0x353] = -1;
            in_ECX[0x61] = 4;
            in_ECX[0xd8] = (int)(fStack_234 * 10.0);
            in_ECX[0xd9] = (int)(fStack_230 * 10.0);
            FUN_00614500(0xffffffff);
          }
        }
        iVar4 = 1;
        if ((char)in_ECX[0xec] != '\0') {
          in_ECX[0xe2] = (int)((float)in_ECX[0xe2] * 0.2);
        }
        goto LAB_0043ce03;
      case 0xaf:
        local_1b4[0] = *(int **)(DAT_00c71678 + 0x18300);
        local_1bc = (int *)FUN_00812c90(in_ECX + 0xcf);
        if ((-1 < (int)local_1bc) && ((int)local_1bc < 0x1c0)) {
          local_1c8 = (int *)FUN_007f0800(local_1bc);
          iVar5 = local_1b4[0][(int)local_1bc + 9];
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 4) == 0x10) {
              if ((((local_1c8 == (int *)&DAT_00000004) && (cVar3 = FUN_00435fd0(), cVar3 != '\0'))
                  && ((*(byte *)(local_1b4[0][(int)local_1bc + 9] + 0x3a0) & 1) == 0)) &&
                 (cVar3 = FUN_00710480(iVar4,1), cVar3 != '\0')) {
LAB_0043bc25:
                uVar19 = FUN_00435c70();
                (*(code *)((ulonglong)uVar19 >> 0x20))((int)uVar19);
              }
            }
            else if ((*(int *)(iVar5 + 4) == 0xb) && (*(int *)(iVar5 + 0xc) == 0)) {
              FUN_00711af0(iVar4,1);
              goto LAB_0043bc25;
            }
          }
        }
        if ((*(char *)((int)in_ECX + 0x173) == '\0') && (cVar3 = FUN_006ac710(2,0), cVar3 != '\0'))
        {
          FUN_0041a790(auStack_2c8,in_ECX + 0xcf,0x10);
          local_8 = 2;
          uVar12 = 0;
          uVar8 = uStack_2bc;
          if (uStack_2bc == 0) {
LAB_0043bd3e:
            local_8 = 0xffffffff;
            FUN_004175b0();
          }
          else {
            do {
              iVar4 = *(int *)(iStack_2c4 + uVar12 * 4);
              if (iVar4 != 0) {
                if (*(int *)(iVar4 + 0x28) == 5) {
                  iVar4 = *(int *)(iVar4 + 0x2c);
                  if ((((iVar4 == 0x3c) || (iVar4 == 0x35)) || (iVar4 == 0x37)) &&
                     (cVar3 = FUN_006e6e40(in_ECX[0x104]), uVar8 = uStack_2bc, cVar3 != '\0')) {
LAB_0043bd2f:
                    uVar19 = FUN_00435c70();
                    (*(code *)((ulonglong)uVar19 >> 0x20))((int)uVar19);
                    goto LAB_0043bd3e;
                  }
                }
                else if (((*(int *)(iVar4 + 0x28) == 6) && (*(int *)(iVar4 + 0x2c) == 7)) &&
                        ((*(int *)(iVar4 + 0x7c) == 0 ||
                         ((*(char *)(*(int *)(iVar4 + 0x7c) + 0x34) != '\0' ||
                          (*(char *)(iVar4 + 0x8c) == '\0')))))) {
                  FUN_006b2f50(1);
                  goto LAB_0043bd2f;
                }
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar8);
            local_8 = 0xffffffff;
            FUN_004175b0();
          }
        }
        break;
      case 0xb5:
        FUN_0067f1d0();
        *(bool *)(in_ECX + 0x52) = fStack_2e4 < 0.0;
        break;
      case 0x11a:
LAB_0043cc72:
        in_ECX[0xe2] = (int)((float)local_1bc * 0.5);
      }
    }
    goto LAB_0043cdfe;
  }
  if (0x242 < uVar8) {
    if (uVar8 < 0x2d3) {
      if (uVar8 == 0x2d2) {
        iVar4 = in_ECX[0xef];
        if (iVar4 == 0) {
          uVar9 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar9);
        }
        else {
          local_28c = *(float *)(iVar4 + 0x33c) - (float)in_ECX[0xcf];
          local_288 = *(float *)(iVar4 + 0x340) - (float)in_ECX[0xd0];
          pfVar7 = (float *)FUN_00a10030(local_344);
          local_1d8 = *pfVar7;
          local_1d4 = (int *)pfVar7[1];
        }
      }
      else {
        switch(uVar8) {
        case 0x263:
          in_ECX[0xe2] = (int)((float)in_ECX[0x361] * 0.15 * (float)local_1bc);
          break;
        case 0x27b:
          goto LAB_0043cc72;
        case 0x2be:
          in_ECX[0xdf] = 0x3dcccccd;
          in_ECX[0xe2] = (int)((float)local_1bc * 0.25);
          break;
        case 0x2bf:
          cVar3 = FUN_00930680(100);
          if (((cVar3 != '\0') && (in_ECX[0x35f] == 0)) ||
             ((cVar3 = FUN_00930680(100), cVar3 == '\0' && (in_ECX[0x35f] == 1)))) {
            uVar9 = FUN_00435c70();
            (**(code **)(*in_ECX + 0x24))(uVar9);
          }
        }
      }
    }
    else {
      if (uVar8 != 0x2d8) {
        if (uVar8 == 0x1000e) {
          uVar8 = FUN_006eef60();
          iVar4 = (uVar8 & 3) + 5;
        }
        else {
          if (uVar8 != 0x10010) goto LAB_0043cdfe;
          iVar4 = 4;
          local_1cc = (int *)0x42b40000;
          if ((in_ECX[0x35f] & 1U) == 0) {
            local_1c4 = (int *)0x42340000;
          }
          if ((float)in_ECX[0x353] == local_1d0) {
            in_ECX[0x35f] = in_ECX[0x35f] + 1;
          }
        }
        goto LAB_0043ce03;
      }
      *(bool *)(in_ECX + 0xec) = *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 0x3c;
    }
    goto LAB_0043cdfe;
  }
  if (uVar8 == 0x242) {
    cVar3 = FUN_006ac710(4,0);
    if ((cVar3 != '\0') && (uVar8 = FUN_006eef60(), uVar8 % 6 == 0)) {
      iVar4 = FUN_006eef60();
      piVar18 = (int *)FUN_006b64d0((float)((double)iVar4 +
                                           (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                                    2.3283064e-10 * 0.5 + 0.2);
      pfVar7 = (float *)FUN_0067f070(local_33c);
      local_30 = 0x3f48c8ca;
      local_2c = 0x3f48c8ca;
      local_28 = 0;
      fVar14 = pfVar7[1];
      fVar15 = (float)in_ECX[0xd0];
      piVar18[0xcf] = (int)(*pfVar7 + *pfVar7 + (float)in_ECX[0xcf] + 0.0);
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      piVar18[0xd0] = (int)(fVar14 + fVar14 + fVar15 + 8.0);
      local_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0x3f333333;
      (**(code **)(*piVar18 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
    }
    goto LAB_0043cdfe;
  }
  switch(uVar8) {
  case 0x143:
    if (0x5a < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]) {
      uVar9 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar9);
    }
    break;
  case 0x145:
    uVar8 = FUN_006eef60();
    iVar4 = (uVar8 & 1) + 2;
    goto LAB_0043ce03;
  case 0x18c:
    iVar4 = in_ECX[0xef];
    if (*(int *)(DAT_00c71678 + 0x264f8) == in_ECX[0xca]) {
      if (iVar4 != 0) {
        uStack_294 = *(undefined4 *)(iVar4 + 0x33c);
        uStack_290 = *(undefined4 *)(iVar4 + 0x340);
        piVar18 = (int *)FUN_006139b0(auStack_334,&uStack_294);
        in_ECX[0xcf] = *piVar18;
        in_ECX[0xd0] = piVar18[1];
      }
    }
    else if (iVar4 == 0) {
      (**(code **)(*in_ECX + 0x28))();
    }
    else if (*(char *)(iVar4 + 0x173) != '\0') {
      uVar9 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar9);
    }
    break;
  case 0x196:
    FUN_007e8f90(in_ECX[0xf7],0xd);
    iVar4 = FUN_007e9020(5);
    local_1d0 = (float)((int)local_1d0 + -2 + iVar4);
    break;
  case 0x1a3:
    goto LAB_0043c942;
  case 0x1ab:
    FUN_0043d850();
    break;
  case 0x1b9:
    FUN_0043e4a0();
    break;
  case 0x1e7:
    iVar4 = in_ECX[0xf1];
    local_1c8 = (int *)((short)local_1c8[99] + 7);
    local_1b5 = '\0';
    if (iVar4 == 0) {
      if (in_ECX[0x35c] < 0) {
        in_ECX[0xdb] = 0x3f666666;
        pfVar7 = (float *)FUN_00612850(auStack_354,local_1c8);
        local_1b4[0] = (int *)in_ECX[0xcf];
        local_1bc = (int *)in_ECX[0xd0];
        fVar14 = (float)local_1b4[0] - *(float *)(in_ECX[0x104] + 0x33c);
        fVar15 = (float)local_1bc - *(float *)(in_ECX[0x104] + 0x340);
        fVar14 = fVar14 * fVar14 + fVar15 * fVar15;
        FUN_00435a50();
        if (*pfVar7 <= fVar14) {
          uVar20 = 0;
          fStack_24c = *(float *)(in_ECX[0x104] + 0x33c) - (float)local_1b4[0];
          fStack_248 = *(float *)(in_ECX[0x104] + 0x340) - (float)local_1bc;
          uVar9 = FUN_00a10100(auStack_30c,0x3f000000);
          FUN_004314b0(uVar9,uVar20);
        }
        else {
          FUN_006127b0(local_1c8);
        }
      }
      else {
        in_ECX[0xdb] = 0x3f800000;
      }
      FUN_0041a790(auStack_26c,in_ECX + 0xcf,8);
      uVar8 = 0;
      local_8 = 4;
      if (uStack_260 == 0) {
LAB_0043c7c6:
        local_8 = 0xffffffff;
        FUN_004175b0();
      }
      else {
        do {
          cVar3 = FUN_006ac560(0);
          if (cVar3 != '\0') {
            local_1c8 = *(int **)(iStack_268 + uVar8 * 4);
            piVar18 = in_ECX + 0xf1;
            if (in_ECX[0xf1] != 0) {
              local_1bc = piVar18;
              FUN_004cf210(&local_1bc);
            }
            *piVar18 = (int)local_1c8;
            if (local_1c8 != (int *)0x0) {
              FUN_004cdcf0(piVar18);
            }
            FUN_00612820();
            goto LAB_0043c7c6;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uStack_260);
        local_8 = 0xffffffff;
        FUN_004175b0();
      }
    }
    else {
      in_ECX[0xdb] = 0x3f4ccccd;
      fStack_250 = *(float *)(iVar4 + 0x340) - (float)in_ECX[0xd0];
      fStack_254 = *(float *)(iVar4 + 0x33c) - (float)in_ECX[0xcf];
      local_1c8 = (int *)(fStack_250 * fStack_250 + fStack_254 * fStack_254);
      if (10000.0 < (float)local_1c8) {
        uVar20 = 0;
        uVar9 = FUN_00a10100(auStack_314,0x3f800000);
        FUN_004314b0(uVar9,uVar20);
        iVar4 = in_ECX[0xf1];
      }
      piVar18 = local_1c8;
      FUN_00435a50();
      fStack_258 = ((float)piVar18 * 0.02 * *(float *)(iVar4 + 0x364) + *(float *)(iVar4 + 0x340)) -
                   (float)in_ECX[0xd0];
      fStack_25c = ((float)piVar18 * 0.02 * *(float *)(iVar4 + 0x360) + *(float *)(iVar4 + 0x33c)) -
                   (float)in_ECX[0xcf];
      pfVar7 = (float *)FUN_00a10030(auStack_324);
      local_1d8 = *pfVar7;
      local_1d4 = (int *)pfVar7[1];
      if (in_ECX[0x353] < 1) {
        local_1b5 = '\x01';
      }
      else {
        in_ECX[0x353] = in_ECX[0x353] + -1;
      }
      cVar3 = FUN_006ac560(0);
      if (cVar3 == '\0') {
        if (in_ECX[0xf1] != 0) {
          local_1dc = in_ECX + 0xf1;
          FUN_004cf210(&local_1dc);
        }
        in_ECX[0xf1] = 0;
      }
    }
    break;
  case 0x1f8:
    local_1b5 = '\0';
    if (0 < in_ECX[0x353]) {
      in_ECX[0x353] = in_ECX[0x353] + -1;
    }
    local_1c8 = in_ECX + 0xcf;
    fStack_1fc = DAT_00c7b640;
    piStack_1f8 = DAT_00c7b644;
    FUN_0041a790(auStack_2b8,local_1c8,8);
    local_8 = 3;
    local_1c0 = (int *)0x0;
    if (piStack_2ac != (int *)0x0) {
      piVar18 = (int *)0x0;
      do {
        piVar16 = *(int **)(iStack_2b4 + (int)local_1c0 * 4);
        cVar3 = FUN_006ac560(0);
        if ((cVar3 != '\0') && ((piVar16[0x5a] & 0x20000010U) == 0)) {
          iStack_238 = piVar16[0xd0];
          iStack_23c = piVar16[0xcf];
          cVar3 = FUN_007f0df0(local_1c8,&iStack_23c,3,900,0,0,0);
          if (cVar3 != '\0') {
            piVar18 = piVar16;
          }
        }
        in_ECX = local_1b4[0];
        local_1c0 = (int *)((int)local_1c0 + 1);
      } while (local_1c0 < piStack_2ac);
      local_1c0 = piVar18;
      if (piVar18 != (int *)0x0) {
        fStack_244 = (float)piVar18[0xcf] - (float)local_1b4[0][0xcf];
        fStack_240 = (float)piVar18[0xd0] - (float)local_1b4[0][0xd0];
        pfVar7 = (float *)FUN_00a10030(auStack_35c);
        fStack_1fc = *pfVar7;
        piStack_1f8 = (int *)pfVar7[1];
      }
    }
    cVar3 = FUN_00a10630(&DAT_00c7b640);
    if ((cVar3 == '\0') || ((float)(int)local_1d0 <= 0.0)) {
      if ((-1 < in_ECX[0x354]) && (iVar4 = in_ECX[0x354] + -1, in_ECX[0x354] = iVar4, iVar4 < 0)) {
        FUN_00613df0(3);
      }
      local_8 = 0xffffffff;
      FUN_004175b0();
    }
    else {
      uVar9 = FUN_0067f260();
      if (in_ECX[0x353] < 1) {
        FUN_00639750(&fStack_1fc,0);
        in_ECX[0x353] = (int)local_1d0;
        in_ECX[0x354] = 0xc;
        FUN_00614500(uVar9);
        in_ECX[0x354] = in_ECX[0x354] + -1;
        local_8 = 0xffffffff;
        FUN_004175b0();
      }
      else if (in_ECX[0x354] < 9) {
        FUN_00613df0(uVar9);
        in_ECX[0x354] = 8;
        local_8 = 0xffffffff;
        FUN_004175b0();
      }
      else {
        FUN_00614500(uVar9);
        in_ECX[0x354] = in_ECX[0x354] + -1;
        local_8 = 0xffffffff;
        FUN_004175b0();
      }
    }
    break;
  case 0x204:
    local_1c4 = (int *)((float)in_ECX[0x35f] * 45.0 + 0.0);
    break;
  case 0x209:
    iVar4 = 3;
    local_1cc = (int *)0x41700000;
    local_1c4 = (int *)0xc1700000;
    goto LAB_0043ce03;
  case 0x20f:
    FUN_0043db20();
  }
LAB_0043cdfe:
  iVar4 = 1;
LAB_0043ce03:
  cVar3 = FUN_007706e0(0xf7,0);
  if (cVar3 != '\0') {
    in_ECX[0xe2] = (int)((float)in_ECX[0xe2] + (float)in_ECX[0xe2]);
  }
  if (0 < in_ECX[0x36a]) {
    in_ECX[0x36a] = in_ECX[0x36a] + -1;
  }
  if (in_ECX[0x362] != 0) {
    if (in_ECX[0x362] != 1) {
      ExceptionList = local_10;
      return;
    }
    if (in_ECX[0xb] != 0xce) {
      ExceptionList = local_10;
      return;
    }
    if (in_ECX[0xc] != 0x28a) {
      ExceptionList = local_10;
      return;
    }
    piVar18 = (int *)0x3f490fdb;
    FUN_0041d540();
    fVar14 = 0.7853982;
    local_1dc = piVar18;
    FUN_0041d520();
    local_284 = (float)in_ECX[0xd8] * (float)local_1dc - (float)in_ECX[0xd9] * fVar14;
    local_280 = (float)in_ECX[0xd8] * fVar14 + (float)in_ECX[0xd9] * (float)local_1dc;
    pfVar7 = (float *)FUN_0067f170();
    fVar14 = -0.7853982;
    FUN_0041d540();
    fVar17 = -0.7853982;
    local_1cc = (int *)fVar14;
    FUN_0041d520();
    fVar14 = pfVar7[1];
    fVar15 = *pfVar7;
    local_1c4 = (int *)((float)local_1cc * *pfVar7 - fVar17 * pfVar7[1]);
    in_ECX[0xdb] = 0x3f7ae148;
    local_1cc = (int *)((float)local_1cc * fVar14 + fVar17 * fVar15);
    if (0 < local_1f4) {
      do {
        in_ECX[0x353] = in_ECX[0x353] + 1;
        uVar8 = in_ECX[0x353] & 0x80000003;
        bVar13 = uVar8 == 0;
        if ((int)uVar8 < 0) {
          bVar13 = (uVar8 - 1 | 0xfffffffc) == 0xffffffff;
        }
        if (bVar13) {
          local_1c0 = (int *)0xb9;
          FUN_00956780();
          FUN_0092dc30(local_1c0,0x3f800000,2,0,0x3f800000,0);
          iVar4 = FUN_006eef60();
          fVar14 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 0.9;
          local_1c0 = (int *)(-(float)local_1c4 * 5.0 * fVar14);
          local_1b4[0] = (int *)(-(float)local_1cc * 5.0 * fVar14);
          iVar4 = FUN_006eef60();
          piVar16 = (int *)(((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                             2.3283064e-10 * 60.0 - 30.0) * 0.017453292);
          local_1dc = piVar16;
          FUN_0041d540();
          piVar18 = local_1dc;
          local_1c8 = piVar16;
          FUN_0041d520();
          local_274 = in_ECX[0xcf];
          local_270 = in_ECX[0xd0];
          local_27c = (float)local_1c8 * (float)local_1c0 - (float)piVar18 * (float)local_1b4[0];
          local_278 = (float)local_1c8 * (float)local_1b4[0] + (float)piVar18 * (float)local_1c0;
          iVar4 = FUN_006eef60();
          local_1dc = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                             2.3283064e-10);
          uVar9 = FUN_006eef60();
          piVar18 = (int *)FUN_00428b20(2,1,&local_274,&local_27c,in_ECX,0,uVar9);
          piVar18[0x106] = (int)((float)piVar18[0x106] - 0.05);
          uVar8 = FUN_006eef60();
          fVar14 = (float)(&DAT_00b64e34)[uVar8 & 1];
          if (fVar14 <= 0.01) {
            fVar14 = 0.01;
          }
          piVar18[0x109] = (int)fVar14;
          piVar18[0x108] = (int)fVar14;
          FUN_00677780();
          FUN_00675fc0((float)piVar18[0x104] - 10.0);
          (**(code **)(*piVar18 + 0x40))((float)local_1dc + 3.0);
        }
        local_1f4 = local_1f4 + -1;
      } while (local_1f4 != 0);
      local_1f4 = 0;
    }
    pcVar10 = "SpecialDown";
    if (0.0 < (float)local_1cc) {
      pcVar10 = "SpecialUp";
    }
    FUN_0040a380(pcVar10,0);
    in_ECX[0xd8] = (int)((float)local_1c4 * 0.4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)local_1cc * 0.4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    ExceptionList = local_10;
    return;
  }
  if (local_1b5 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (0 < in_ECX[0x353]) {
    in_ECX[0x353] = in_ECX[0x353] + -1;
  }
  local_1b4[0] = *(int **)(in_ECX[0x104] + 0x162c);
  if ((((local_1b4[0] == (int *)0xffffffff) && (local_1d8 == DAT_00c7b640)) &&
      ((float)local_1d4 == (float)DAT_00c7b644)) || ((float)(int)local_1d0 <= 0.0)) {
    if (in_ECX[0x354] < 0) {
      ExceptionList = local_10;
      return;
    }
    iVar4 = in_ECX[0x354] + -1;
    in_ECX[0x354] = iVar4;
    if (-1 < iVar4) {
      ExceptionList = local_10;
      return;
    }
    FUN_00613df0(3);
    ExceptionList = local_10;
    return;
  }
  FUN_0067f1d0();
  FUN_006146e0(&local_1e8,local_1b4,0);
  if ((local_1d8 == DAT_00c7b640) && ((float)local_1d4 == (float)DAT_00c7b644)) {
    local_1d4 = local_1e4;
    local_1d8 = local_1e8;
  }
  piVar16 = (int *)((float)local_1c4 * 0.017453292);
  local_1c4 = piVar16;
  FUN_0041d540();
  piVar18 = local_1c4;
  local_1dc = piVar16;
  FUN_0041d520();
  local_1e8 = (float)local_1dc * local_1d8 - (float)local_1d4 * (float)piVar18;
  local_1e4 = (int *)(local_1d8 * (float)piVar18 + (float)local_1d4 * (float)local_1dc);
  if (in_ECX[0x353] < 1) {
    if (iVar4 != 0) {
      piVar16 = (int *)((float)local_1cc * 0.017453292);
      local_1cc = piVar16;
      FUN_0041d540();
      piVar18 = local_1cc;
      local_1dc = piVar16;
      FUN_0041d520();
      local_1c8 = piVar18;
      do {
        FUN_00639750(&local_1e8,0);
        fVar14 = local_1e8 * (float)local_1c8;
        local_1e8 = local_1e8 * (float)local_1dc - (float)local_1e4 * (float)local_1c8;
        local_1e4 = (int *)((float)local_1e4 * (float)local_1dc + fVar14);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    in_ECX[0x353] = (int)local_1d0;
    in_ECX[0x354] = 0xc;
  }
  else if (in_ECX[0x354] < 9) {
    FUN_00613df0(local_1b4[0]);
    in_ECX[0x354] = 8;
    goto LAB_0043d0b0;
  }
  FUN_00614500(local_1b4[0]);
  in_ECX[0x354] = in_ECX[0x354] + -1;
LAB_0043d0b0:
  if (in_ECX[0xc] == 0x31) {
    in_ECX[0xcd] = (int)local_1e8;
    in_ECX[0xce] = (int)local_1e4;
  }
  ExceptionList = local_10;
  return;
}

