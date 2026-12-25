/* Static decompiler output; not original source. Address 0x00526470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00526470(void)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  float **ppfVar5;
  float **ppfVar6;
  float fVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  float *in_ECX;
  float *pfVar16;
  float **extraout_ECX;
  float **extraout_ECX_00;
  char *pcVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  float local_31c [8];
  undefined4 local_2fc;
  undefined4 uStack_2f8;
  undefined4 local_2f4;
  float local_2f0 [11];
  int local_2c4;
  float local_2c0;
  float local_2bc;
  undefined1 local_2b8 [4];
  float *local_2b4;
  float local_2b0;
  float *local_2ac;
  uint local_2a8;
  undefined8 uStack_2a4;
  float *pfStack_29c;
  float local_298;
  float *local_294;
  float local_290;
  float local_28c;
  char local_285;
  float local_284;
  int local_280;
  char *local_27c;
  float *local_278;
  char *local_274;
  float *local_270;
  float *local_26c;
  float *local_268;
  float *local_264;
  float *local_260;
  float *local_25c;
  float *local_258;
  float *local_254;
  float *local_250;
  float *local_24c;
  undefined1 local_248 [20];
  undefined4 local_234;
  undefined1 local_1a0 [12];
  undefined4 local_194;
  undefined4 local_18c;
  undefined4 local_188;
  undefined1 local_108;
  undefined1 local_f8 [44];
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 local_ac;
  undefined4 local_a4;
  uint local_a0;
  float local_90;
  float local_8c;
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
  puStack_18 = &LAB_00af45f0;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  if (in_ECX[0x2d9] == 0.0) {
    fVar19 = in_ECX[10];
    in_ECX[0x2d9] = 4.2039e-45;
    if (fVar19 != 1.20512e-43) {
      if (fVar19 != 4.06377e-44) {
        if (fVar19 == 7.56701e-44) {
          local_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0x3f800000;
          local_30 = 0x3e109091;
          local_2c = 0x3df8f8f9;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_28 = 0x3de0e0e1;
          puStack_20 = &stack0xfffffffc;
          FUN_004071f0(&local_50);
          ExceptionList = local_1c;
          return;
        }
        if (fVar19 == 3.44719e-43) {
          if (in_ECX[0xb] != 1.4013e-45) {
            ExceptionList = pvVar1;
            return;
          }
          puStack_20 = &stack0xfffffffc;
          FUN_004071f0(&DAT_00c34da4);
          ExceptionList = local_1c;
          return;
        }
        if (fVar19 != 4.76441e-44) {
          ExceptionList = pvVar1;
          return;
        }
        if (in_ECX[0xb] != 1.4013e-45) {
          ExceptionList = pvVar1;
          return;
        }
        uVar4 = FUN_00435a80();
        FUN_004071f0(uVar4);
        ExceptionList = local_1c;
        return;
      }
      if (in_ECX[0xb] != 2.8026e-45) {
        ExceptionList = pvVar1;
        return;
      }
    }
    if (in_ECX + 0x79 == local_2f0) {
      ExceptionList = pvVar1;
      return;
    }
    in_ECX[0x79] = 0.4;
    in_ECX[0x7a] = 0.2;
    in_ECX[0x7b] = 0.2;
    in_ECX[0x7c] = 1.0;
    in_ECX[0x81] = 0.0;
    in_ECX[0x82] = 0.0;
    in_ECX[0x7d] = 0.0;
    in_ECX[0x7e] = 0.0;
    in_ECX[0x7f] = 0.0;
    in_ECX[0x80] = 0.0;
    in_ECX[0x83] = 0.0;
    ExceptionList = pvVar1;
    return;
  }
  if ((((((uint)in_ECX[0x5b] & 0x8000) != 0) && (in_ECX[0xbe] == 1.4013e-45)) &&
      ((in_ECX[0xcd] != (float)DAT_00c7b640 || (in_ECX[0xce] != (float)DAT_00c7b644)))) &&
     (in_ECX[0x2d9] == 5.60519e-45)) {
    in_ECX[0x2d9] = 4.2039e-45;
    in_ECX[0x104] = 0.0;
    in_ECX[0xcd] = (float)DAT_00c7b640;
    in_ECX[0xce] = (float)DAT_00c7b644;
  }
  pfVar12 = (float *)in_ECX[2];
  pfVar14 = (float *)in_ECX[3];
  local_2b4 = in_ECX;
  puStack_20 = &stack0xfffffffc;
  if (pfVar12 != pfVar14) {
    local_25c = pfVar12 + 0xe;
    pfVar21 = local_25c;
    local_278 = pfVar12;
    puStack_20 = &stack0xfffffffc;
    do {
      if (((uint)pfVar21[-0xc] & 2) == 0) {
LAB_005267e3:
        pfVar12 = pfVar12 + 0xe;
        pfVar16 = pfVar21 + 0xe;
        local_278 = pfVar12;
        local_25c = pfVar16;
      }
      else {
        if (in_ECX[10] == 4.06377e-44) {
          if (in_ECX[0xb] != 0.0) goto LAB_005267e3;
          local_270 = (float *)(in_ECX[0xe0] / in_ECX[0xe1]);
          FUN_006c0f30(0x36,0,0,0xffffffff);
          local_2fc = 0x3e109091;
          uStack_2f8 = 0x3df8f8f9;
          local_2f4 = 0x3de0e0e1;
          if (in_ECX + 0x79 != local_31c) {
            in_ECX[0x79] = 0.0;
            in_ECX[0x7a] = 0.0;
            in_ECX[0x7b] = 0.0;
            in_ECX[0x7c] = 1.0;
            in_ECX[0x81] = 0.14117648;
            in_ECX[0x82] = 0.12156863;
            in_ECX[0x7d] = 0.0;
            in_ECX[0x7e] = 0.0;
            in_ECX[0x7f] = 0.0;
            in_ECX[0x80] = 0.0;
            in_ECX[0x83] = 0.10980392;
          }
          in_ECX[0xe0] = (float)local_270 * in_ECX[0xe1];
          pfVar21 = local_25c;
        }
        else if (in_ECX[10] != 7.56701e-44) goto LAB_005267e3;
        local_24c = (float *)in_ECX[3];
        pfVar14 = local_24c;
        pfVar16 = pfVar21;
        if (pfVar21 != local_24c) {
          pfVar14 = pfVar21 + -3;
          pfVar12 = pfVar21;
          do {
            pfVar14[-0xb] = *pfVar12;
            pfVar12 = pfVar12 + 0xe;
            pfVar14[-9] = pfVar14[5];
            pfVar14[-8] = pfVar14[6];
            pfVar14[-7] = pfVar14[7];
            pfVar14[-6] = pfVar14[8];
            pfVar14[-5] = pfVar14[9];
            pfVar14[-4] = pfVar14[10];
            pfVar14[-3] = pfVar14[0xb];
            pfVar14[-2] = pfVar14[0xc];
            pfVar14[-1] = pfVar14[0xd];
            *pfVar14 = pfVar14[0xe];
            pfVar14[1] = pfVar14[0xf];
            pfVar14[2] = pfVar14[0x10];
            pfVar14 = pfVar14 + 0xe;
          } while (pfVar12 != local_24c);
          pfVar14 = (float *)local_2b4[3];
          pfVar16 = local_25c;
          pfVar12 = local_278;
          in_ECX = local_2b4;
        }
        pfVar14 = pfVar14 + -0xe;
        in_ECX[3] = (float)pfVar14;
        local_270 = pfVar21;
      }
      pfVar21 = pfVar16;
    } while (pfVar12 != pfVar14);
  }
  fVar19 = in_ECX[10];
  local_25c = (float *)&DAT_00b1bc54;
  pcVar17 = "";
  local_278 = (float *)&DAT_00b1de1c;
  if (fVar19 == 1.20512e-43) {
    local_25c = (float *)&DAT_00b1cddc;
    local_278 = (float *)0xb1e0c8;
    pcVar17 = "ShootDown";
  }
  else if (fVar19 == 4.27396e-43) {
    pcVar17 = "Attack";
  }
  else if ((fVar19 == 4.06377e-44) && (in_ECX[0xb] == 4.2039e-45)) {
    local_25c = (float *)&DAT_00b1d428;
    local_270 = (float *)&DAT_00b1de1c;
    if (((uint)in_ECX[0x2f0] & 1) == 0) {
      local_25c = (float *)&DAT_00b1bc54;
    }
    local_278 = (float *)"Hop2";
    if (((uint)in_ECX[0x2f0] & 1) == 0) {
      local_278 = (float *)"Hop";
    }
  }
  if (((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) &&
     (fVar19 = in_ECX[0x2d9], fVar19 != 7.00649e-45)) {
    pfVar14 = local_25c;
    if (fVar19 != 4.2039e-45) {
      if (fVar19 == 8.40779e-45) {
        pfVar14 = (float *)"BigJumpUp";
      }
      else {
        if (fVar19 != 9.80909e-45) goto LAB_005268cd;
        pfVar14 = (float *)"BigJumpDown";
      }
    }
    FUN_0040a380(pfVar14,0);
  }
LAB_005268cd:
  fVar19 = in_ECX[10];
  local_268 = (float *)0x0;
  local_284 = 0.0;
  local_260 = (float *)0x0;
  if (fVar19 == 4.06377e-44) {
    fVar19 = in_ECX[0xb];
    if (fVar19 == 1.4013e-45) {
LAB_00526934:
      if (in_ECX[0x3c7] == -NAN) {
        iVar11 = FUN_006eef60(uVar3);
        local_284 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                    2.3283064e-10 * 50.0;
        iVar11 = FUN_006eef60();
        local_260 = (float *)&DAT_0000000f;
        local_284 = local_284 + (float)local_268 +
                    (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                    2.3283064e-10 * 70.0;
      }
      else {
        local_284 = 120.0;
        local_260 = (float *)&DAT_0000000f;
      }
    }
    else if (fVar19 == 2.8026e-45) {
      local_260 = (float *)&DAT_00000008;
    }
    else if (fVar19 == 4.2039e-45) {
      local_260 = (float *)0x1a;
    }
  }
  else {
    if (fVar19 == 3.44719e-43) goto LAB_00526934;
    if (fVar19 == 7.56701e-44) {
      if (in_ECX[0x3c7] == -NAN) {
        iVar11 = FUN_006eef60(uVar3);
        local_284 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                    2.3283064e-10 * 50.0 + (float)local_268;
      }
      else {
        local_284 = 50.0;
      }
    }
  }
  local_2ac = (float *)(local_284 * 1.3 + 130.0);
  if (in_ECX[10] == 3.44719e-43) {
    bVar18 = in_ECX[0xb] == 1.4013e-45;
LAB_00526a65:
    if (bVar18) {
      local_2ac = (float *)((float)local_2ac * 0.7);
    }
  }
  else if (in_ECX[10] == 4.06377e-44) {
    bVar18 = in_ECX[0xb] == 2.8026e-45;
    goto LAB_00526a65;
  }
  if (in_ECX[0x3c7] != -NAN) {
    ppfVar5 = (float **)FUN_006d82d0(&local_2c0);
    if (((float)*ppfVar5 != (float)DAT_00c7b640) ||
       (pfVar14 = local_268, (float)ppfVar5[1] != (float)DAT_00c7b644)) {
      ppfVar5 = &local_24c;
      local_270 = (float *)0x41f00000;
      local_24c = (float *)(in_ECX[0x2ee] + 1.0);
      ppfVar6 = &local_270;
      if (in_ECX[0x2ee] + 1.0 <= 30.0) {
        ppfVar6 = ppfVar5;
      }
      pfVar14 = *ppfVar6;
    }
    in_ECX[0x2ee] = (float)pfVar14;
    fVar19 = in_ECX[0x2d9];
    if (((fVar19 == 4.2039e-45) || (fVar19 == 1.12104e-44)) ||
       ((fVar19 == 5.60519e-45 &&
        ((in_ECX[0x1f] != 0.0 &&
         (cVar2 = FUN_0040ae70(&DAT_00b1d574), ppfVar5 = extraout_ECX, cVar2 != '\0')))))) {
      FUN_006d8b20(1);
      ppfVar5 = extraout_ECX_00;
    }
    if ((((in_ECX[0x2d9] == 4.2039e-45) || (in_ECX[0x2d9] == 5.60519e-45)) &&
        (in_ECX[0x3c7] != -NAN)) &&
       (cVar2 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,ppfVar5), cVar2 != '\0')) {
      in_ECX[0x2ef] = 1.0;
    }
  }
  FUN_006bec40(&local_290,0x42700000);
  local_270 = in_ECX + 0xcf;
  local_26c = (float *)(local_290 - *local_270);
  local_254 = (float *)(local_28c - in_ECX[0xd0]);
  fVar19 = in_ECX[0x2d9];
  if (fVar19 == 4.2039e-45) {
    if (((in_ECX[0xcd] == (float)DAT_00c7b640) && (in_ECX[0xce] == (float)DAT_00c7b644)) &&
       (((in_ECX[10] == 1.20512e-43 || (in_ECX[10] == 4.27396e-43)) &&
        (((uint)in_ECX[0x5a] & 0x1000a00) == 0)))) {
      if ((int)in_ECX[0x2e8] < 1) {
        if (in_ECX[0x3c7] == -NAN) {
          cVar2 = (float)local_26c * (float)local_26c + (float)local_254 * (float)local_254 <
                  40000.0;
        }
        else {
          cVar2 = FUN_006cae60(0,7);
        }
        if ((cVar2 != '\0') &&
           ((in_ECX[0x3c7] != -NAN ||
            (cVar2 = FUN_007f0df0(in_ECX + 0xcf,&local_290,3,999,0,0,0), cVar2 != '\0')))) {
          FUN_006d9050(1);
          in_ECX[0x2e8] = 2.8026e-45;
          in_ECX[0x2d9] = 1.12104e-44;
          cVar2 = FUN_0040a5d0(pcVar17,1);
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          in_ECX[0x104] = 0.0;
        }
        fVar19 = in_ECX[0x2d9];
        goto LAB_00526d06;
      }
      in_ECX[0x2e8] = (float)((int)in_ECX[0x2e8] - ((int)in_ECX[0xe9] - (int)in_ECX[0xe8]));
    }
  }
  else {
LAB_00526d06:
    if (fVar19 == 1.12104e-44) {
      if (in_ECX[0x3c7] == -NAN) {
        in_ECX[0x3c8] = (float)DAT_00c7b640;
        pfVar14 = DAT_00c7b644;
LAB_00526d99:
        in_ECX[0x3c9] = (float)pfVar14;
      }
      else {
        FUN_006d85a0(&local_298);
        if ((local_298 != (float)DAT_00c7b640) || ((float)local_294 != (float)DAT_00c7b644)) {
          in_ECX[0x3c8] = local_298;
          pfVar14 = local_294;
          goto LAB_00526d99;
        }
      }
      if (in_ECX[0x1f] != 0.0) {
        cVar2 = FUN_0040add0("Shoot");
        if (cVar2 != '\0') {
          pfStack_29c = (float *)0x3f800000;
          if (in_ECX[0x319] == 2.52234e-44) {
            pfStack_29c = (float *)0x3fc00000;
          }
          else if (in_ECX[0x319] == 2.66247e-44) {
            pfStack_29c = (float *)0x3f000000;
          }
          local_24c = (float *)0xb2;
          FUN_00956780();
          FUN_0092dc30(local_24c,0x3f800000,2,0,pfStack_29c,0);
          if ((in_ECX[0x3c7] != -NAN) &&
             ((in_ECX[0x3c8] != (float)DAT_00c7b640 || (in_ECX[0x3c9] != (float)DAT_00c7b644)))) {
            local_254 = (float *)in_ECX[0x3c9];
            local_26c = (float *)in_ECX[0x3c8];
          }
          if (in_ECX[10] == 3.44719e-43) {
            FUN_0043ef30();
            local_cc = 0x3f000000;
            uStack_c8 = 0;
            uStack_c4 = 0x3f000000;
            uStack_c0 = 0x3f800000;
            local_a0 = local_a0 | 0x2800;
            local_bc = 0;
            uStack_b8 = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            local_ac = CONCAT44(local_268,local_268);
            local_90 = in_ECX[0xcf];
            local_8c = in_ECX[0xd0];
            local_a4 = 0;
            pfStack_29c = local_26c;
            local_f8[0] = 0;
            local_24c = local_254;
            fVar19 = (float)local_26c * (float)local_26c + (float)local_254 * (float)local_254;
            FUN_00435a50();
            local_294 = local_24c;
            pfVar14 = pfStack_29c;
            if ((float)local_268 < fVar19) {
              local_294 = (float *)((1.0 / fVar19) * (float)local_254);
              pfVar14 = (float *)((1.0 / fVar19) * (float)local_26c);
            }
            local_298 = (float)pfVar14 * 7.0;
            local_294 = (float *)((float)local_294 * 7.0);
            FUN_006cb2e0(in_ECX + 0xcf,&local_298,0,local_f8);
            puVar10 = local_f8;
            local_2c0 = -local_298;
            local_2bc = -(float)local_294;
            pfVar14 = &local_2c0;
            uVar4 = 0;
          }
          else {
            fVar19 = (float)local_26c * (float)local_26c + (float)local_254 * (float)local_254;
            pfStack_29c = local_26c;
            local_24c = local_254;
            FUN_00435a50();
            local_294 = local_24c;
            if ((float)local_268 < fVar19) {
              pfStack_29c = (float *)((1.0 / fVar19) * (float)local_26c);
              local_294 = (float *)((1.0 / fVar19) * (float)local_254);
            }
            local_298 = (float)pfStack_29c * 7.0;
            local_294 = (float *)((float)local_294 * 7.0);
            if (in_ECX[10] == 4.27396e-43) {
              FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
              FUN_0043ef30();
              local_2c0 = local_298 + in_ECX[0xcf];
              local_2bc = (float)local_294 + in_ECX[0xd0];
              local_234 = 0x3f000000;
              FUN_006ccdd0(5,&local_2c0,0x41200000,local_248);
              *(bool *)(in_ECX + 0x52) = (float)pfStack_29c < (float)local_268;
              goto LAB_00527174;
            }
            puVar10 = (undefined1 *)FUN_0043ef30();
            uVar4 = 1;
            pfVar14 = &local_298;
          }
          FUN_006cb2e0(in_ECX + 0xcf,pfVar14,uVar4,puVar10);
        }
LAB_00527174:
        if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) goto LAB_005271b7;
      }
      in_ECX[0x2d9] = 4.2039e-45;
      in_ECX[0x104] = 0.0;
      in_ECX[0xcd] = (float)DAT_00c7b640;
      in_ECX[0xce] = (float)DAT_00c7b644;
    }
  }
LAB_005271b7:
  pfVar14 = local_260;
  fVar19 = in_ECX[0x2d9];
  local_2c4 = 3;
  if (fVar19 == 8.40779e-45) {
    if (in_ECX[0x1f] == 0.0) {
      fVar19 = in_ECX[0x3c7];
    }
    else {
      cVar2 = FUN_0040ae70(&DAT_00b1d560);
      fVar19 = in_ECX[0x3c7];
      if (cVar2 != '\0') {
        fVar7 = 0.0;
        fVar20 = in_ECX[0x2ec] + 0.02;
        in_ECX[0x62] = 0.0;
        if (fVar19 != -NAN) {
          fVar7 = 4.2039e-45;
        }
        in_ECX[0x61] = fVar7;
        in_ECX[0x2ec] = fVar20;
        if (fVar19 == -NAN) {
          in_ECX[0xd0] = (1.0 - fVar20) * in_ECX[0xd0] + fVar20 * in_ECX[0xce];
          in_ECX[0xcf] = (1.0 - fVar20) * in_ECX[0xcf] + fVar20 * in_ECX[0xcd];
        }
        else {
          FUN_006d9320();
          in_ECX[0xcd] = in_ECX[0xcf];
          in_ECX[0xce] = in_ECX[0xd0];
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          in_ECX[0x2d9] = 9.80909e-45;
          in_ECX[0x104] = 0.0;
          in_ECX[0xd5] = 0.0;
        }
        goto LAB_005283ec;
      }
    }
    in_ECX[0x62] = 5.60519e-45;
    in_ECX[0x61] = 7.00649e-45;
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    if (fVar19 != -NAN) {
      FUN_007e33c0(&DAT_00c7b640,0x3f000000,0,1);
    }
  }
  else {
    if (fVar19 == 9.80909e-45) {
      if ((in_ECX[0x1f] == 0.0) || (cVar2 = FUN_0040ae70(&DAT_00b1d574), cVar2 == '\0')) {
        fVar19 = 0.0;
        fVar7 = in_ECX[0x2ec] + 0.02;
        in_ECX[0x62] = 0.0;
        if (in_ECX[0x3c7] != -NAN) {
          fVar19 = 4.2039e-45;
        }
        in_ECX[0x61] = fVar19;
        in_ECX[0x2ec] = fVar7;
        if (in_ECX[0x3c7] == -NAN) {
          in_ECX[0xd0] = (1.0 - fVar7) * in_ECX[0xd0] + fVar7 * in_ECX[0xce];
          in_ECX[0xcf] = (1.0 - fVar7) * in_ECX[0xcf] + fVar7 * in_ECX[0xcd];
        }
        else {
          FUN_006d9320();
          in_ECX[0xcd] = in_ECX[0xcf];
          in_ECX[0xce] = in_ECX[0xd0];
        }
      }
      else {
        in_ECX[0x62] = 5.60519e-45;
        in_ECX[0x61] = 7.00649e-45;
        in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
      }
      if (in_ECX[0x1f] != 0.0) {
        cVar2 = FUN_0040add0(&DAT_00b1d574);
        if (cVar2 != '\0') {
          FUN_006d6ba0(0x45,0x40000000,2,0,0x3f800000);
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          if ((in_ECX[10] == 4.76441e-44) && (in_ECX[0xb] == 1.4013e-45)) {
            uVar4 = FUN_006eef60();
            piVar8 = (int *)FUN_00428b20(1000,0x1a,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar4);
            fVar19 = DAT_00c37940 * 2.0;
            piVar8[0x39] = (int)(DAT_00c3793c * 2.0);
            piVar8[0x117] = 300;
            piVar8[0x3a] = (int)fVar19;
            piVar8[0x118] = 300;
            (**(code **)(*piVar8 + 0xc))();
            iVar11 = FUN_006d7cf0(&DAT_00c7b640,in_ECX + 0x79,&DAT_00c7b640);
            *(undefined4 *)(iVar11 + 0x358) = 0xc1200000;
            FUN_0043ef30();
            FUN_004071f0(&DAT_00c34e54);
            local_18c = 0x3f333333;
            FUN_006ccdd0(6,&DAT_00c7b640,0x41200000,local_1a0);
          }
          else {
            uVar4 = FUN_00407170(&DAT_00c7b640);
            iVar11 = FUN_006d7cf0(&DAT_00c7b640,uVar4);
            *(undefined4 *)(iVar11 + 0x358) = 0xc1200000;
            uVar4 = FUN_0043ef30();
            if ((*(int *)(DAT_00c71678 + 0x269c8) == 1) || (*(int *)(DAT_00c71678 + 0x269c8) == 3))
            {
              local_274 = (char *)0x41400000;
            }
            else {
              local_274 = (char *)0x41100000;
            }
            local_270 = (float *)0x0;
            FUN_006cb2e0(in_ECX + 0xcf,&local_274,6,uVar4);
          }
        }
        if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) goto LAB_005283ec;
      }
      in_ECX[0x2d9] = 4.2039e-45;
      in_ECX[0x104] = 0.0;
      in_ECX[0xcd] = (float)DAT_00c7b640;
      in_ECX[0xce] = (float)DAT_00c7b644;
      goto LAB_005283ec;
    }
    if (fVar19 == 4.2039e-45) {
      if ((((int)in_ECX[0x104] < (int)local_260) || (in_ECX[0xcd] != (float)DAT_00c7b640)) ||
         (in_ECX[0xce] != (float)DAT_00c7b644)) goto LAB_005283ec;
      local_260 = local_268;
      local_264 = local_268;
      if (in_ECX[0x3c7] == -NAN) {
        if ((float)local_2ac * (float)local_2ac <=
            (float)local_26c * (float)local_26c + (float)local_254 * (float)local_254) {
          pfVar14 = (float *)FUN_0067f070(&local_250);
          local_260 = (float *)((local_284 + 95.0) * pfVar14[1] + in_ECX[0xd0]);
          local_264 = (float *)((local_284 + 95.0) * *pfVar14 + in_ECX[0xcf]);
        }
        else {
          local_264 = (float *)(local_290 + ((float)local_26c * local_284) / 200.0);
          pfStack_29c = (float *)(local_28c + ((float)local_254 * local_284) / 200.0);
          local_260 = pfStack_29c;
          local_24c = local_264;
          if (in_ECX[10] == 7.56701e-44) {
            iVar11 = FUN_006be840();
            local_264 = (float *)(*(float *)(iVar11 + 0x360) * 5.0 + (float)local_24c);
            local_260 = (float *)((float)pfStack_29c + *(float *)(iVar11 + 0x364) * 5.0);
          }
        }
        uVar4 = 0x40a00000;
        ppfVar5 = &local_264;
LAB_00527921:
        puVar9 = (undefined4 *)FUN_00436090((int)&uStack_2a4 + 4,ppfVar5,uVar4);
        pfVar14 = (float *)*puVar9;
        pfVar12 = (float *)puVar9[1];
      }
      else if (((pfVar14 == (float *)0x0) && (10.0 < in_ECX[0x2ee])) ||
              (cVar2 = FUN_006d8d80(), pfVar14 = local_264, pfVar12 = local_260, cVar2 != '\0')) {
        pfVar14 = (float *)FUN_006d8d30((int)&uStack_2a4 + 4);
        pfVar21 = local_270;
        pfStack_29c = (float *)(pfVar14[1] - local_270[1]);
        local_24c = (float *)(*pfVar14 - *local_270);
        fVar19 = (float)pfStack_29c * (float)pfStack_29c + (float)local_24c * (float)local_24c;
        FUN_00435a50();
        pfVar14 = DAT_00c7b640;
        pfVar12 = DAT_00c7b644;
        if (10.0 < fVar19) {
          local_250 = (float *)(*pfVar21 + (float)local_24c);
          local_24c = (float *)(pfVar21[1] + (float)pfStack_29c);
          uVar4 = 0x41200000;
          ppfVar5 = &local_250;
          goto LAB_00527921;
        }
      }
      local_260 = pfVar12;
      local_264 = pfVar14;
      if (((float)local_264 == (float)DAT_00c7b640) && ((float)local_260 == (float)DAT_00c7b644)) {
        pfVar14 = (float *)0x3;
      }
      else {
        pfVar14 = (float *)FUN_007f0780(local_264,local_260);
      }
      if (in_ECX[10] == 1.17709e-42) {
        if (in_ECX[0x3c7] == -NAN) {
          local_24c = (float *)(DAT_00c71678 + 0x18300);
          iVar11 = FUN_00812c10(&local_264);
          pfVar12 = local_270;
          pfStack_29c = (float *)0x0;
          if (199 < iVar11) {
            pfVar14 = (float *)0x2;
          }
          do {
            bVar18 = pfVar14 == (float *)0x0;
            pfVar14 = (float *)0x0;
            in_ECX = local_2b4;
            if (bVar18) break;
            iVar11 = FUN_006eef60();
            fVar19 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pfVar21 = (float *)(fVar19 + fVar19);
            local_270 = pfVar21;
            FUN_0041d520();
            local_24c = (float *)(local_284 + 95.0);
            pfVar14 = local_270;
            local_25c = pfVar21;
            FUN_0041d540();
            local_2b0 = (float)pfVar14 * (float)local_24c + *pfVar12;
            local_2ac = (float *)((float)local_25c * (float)local_24c + pfVar12[1]);
            FUN_00812f50(&local_258,&local_2b0,0,0,0);
            local_264 = local_258;
            local_24c = (float *)(DAT_00c71678 + 0x18300);
            local_260 = local_254;
            local_270 = (float *)FUN_007f0780(local_258,local_254);
            iVar11 = FUN_00812c10(&local_264);
            pfVar14 = local_270;
            if (199 < iVar11) {
              pfVar14 = (float *)0x2;
            }
            pfStack_29c = (float *)((int)pfStack_29c + 1);
            in_ECX = local_2b4;
          } while (pfStack_29c < (float *)0xa);
          goto LAB_00527b52;
        }
LAB_00527b5b:
        cVar2 = FUN_006cae60(0,7);
      }
      else {
LAB_00527b52:
        if (in_ECX[0x3c7] != -NAN) goto LAB_00527b5b;
        uVar3 = FUN_006eef60();
        cVar2 = uVar3 % 3 == 0;
      }
      if (((cVar2 == '\0') || (in_ECX[10] != 3.44719e-43)) ||
         (cVar2 = FUN_00417430(0x1000a00,0), cVar2 != '\0')) {
        if ((pfVar14 == (float *)0x0) && (iVar11 = FUN_00812c90(&local_264), -1 < iVar11)) {
          pfVar14 = (float *)FUN_00812f00(local_2b8,iVar11);
          in_ECX[0xcd] = *pfVar14;
          in_ECX[0xce] = pfVar14[1];
          in_ECX[0x2d9] = 5.60519e-45;
          FUN_0040a380(local_278,1);
          if (0x270e < (int)in_ECX[0x104]) {
            FUN_0040a720(4);
          }
          in_ECX[0x104] = 0.0;
        }
      }
      else {
        FUN_006d9050(1);
        in_ECX[0x2d9] = 1.12104e-44;
        FUN_0040a380("Appear",1);
        in_ECX[0x104] = 0.0;
      }
      goto LAB_005283ec;
    }
    if (fVar19 != 5.60519e-45) goto LAB_005283ec;
    fVar19 = in_ECX[0x1f];
    if (fVar19 == 0.0) {
      local_254 = (float *)0x0;
    }
    else {
      local_254 = (float *)CONCAT31((int3)((uint)fVar19 >> 8),*(undefined1 *)((int)fVar19 + 0x34));
    }
    pfVar14 = in_ECX + 0xcf;
    local_278 = (float *)(in_ECX[0xcd] - *pfVar14);
    pfStack_29c = (float *)(in_ECX[0xce] - in_ECX[0xd0]);
    pfVar12 = (float *)((float)local_278 * (float)local_278 +
                       (float)pfStack_29c * (float)pfStack_29c);
    local_274 = (char *)local_278;
    local_270 = pfStack_29c;
    FUN_00435a50();
    local_2b4 = pfVar12;
    if ((char)local_254 == '\0') {
      if (in_ECX[0x1f] != 0.0) {
        cVar2 = FUN_0040add0(&DAT_00b1d574);
        if (cVar2 == '\0') goto switchD_00527fc8_default;
        FUN_006d6ba0(0x45,0x3f800000,2,0,0x3f800000);
        fVar19 = in_ECX[10];
        if (fVar19 == 1.17709e-42) {
          uVar4 = FUN_006eef60();
          piVar8 = (int *)FUN_00428b20(1000,0x16,pfVar14,&DAT_00c7b640,in_ECX,0,uVar4);
          fVar19 = DAT_00c37940 * 1.25;
          piVar8[0x39] = (int)(DAT_00c3793c * 1.25);
          piVar8[0x3a] = (int)fVar19;
          (**(code **)(*piVar8 + 0xc))();
          puVar9 = &DAT_00c7b640;
          pfVar14 = (float *)FUN_00407170(&DAT_00c7b640);
LAB_00527e22:
          iVar11 = FUN_006d7cf0(&DAT_00c7b640,pfVar14,puVar9);
          *(undefined4 *)(iVar11 + 0x358) = 0xc1200000;
          uVar4 = FUN_00812c90(in_ECX + 0xcf);
          FUN_004565e0(uVar4,900);
        }
        else {
          if (fVar19 == 4.76441e-44) {
            if (in_ECX[0xb] == 1.4013e-45) {
              uVar4 = FUN_006eef60();
              piVar8 = (int *)FUN_00428b20(1000,0x1a,pfVar14,&DAT_00c7b640,in_ECX,0,uVar4);
              fVar19 = DAT_00c37940 * 1.5;
              piVar8[0x39] = (int)(DAT_00c3793c * 1.5);
              piVar8[0x117] = 300;
              piVar8[0x3a] = (int)fVar19;
              piVar8[0x118] = 300;
              (**(code **)(*piVar8 + 0xc))();
              puVar9 = &DAT_00c7b640;
              pfVar14 = in_ECX + 0x79;
              goto LAB_00527e22;
            }
            goto switchD_00527fc8_default;
          }
          if (fVar19 != 4.06377e-44) goto switchD_00527fc8_default;
          if (in_ECX[0xb] == 2.8026e-45) {
            cVar2 = FUN_00417430(0x1000000,0);
            if (cVar2 == '\0') {
              uVar4 = FUN_006eef60();
              piVar8 = (int *)FUN_00428b20(1000,0x19,pfVar14,&DAT_00c7b640,in_ECX,0,uVar4);
              fVar19 = DAT_00c37940 * 0.8;
              piVar8[0x39] = (int)(DAT_00c3793c * 0.8);
              piVar8[0x117] = 0x96;
              piVar8[0x3a] = (int)fVar19;
              piVar8[0x118] = 0x96;
              (**(code **)(*piVar8 + 0xc))();
              uVar4 = FUN_00812c90(in_ECX + 0xcf);
              FUN_004565e0(uVar4,900);
            }
            goto switchD_00527fc8_default;
          }
          if (in_ECX[0xb] != 4.2039e-45) goto switchD_00527fc8_default;
          uVar4 = FUN_00407170(&DAT_00c7b640);
          iVar11 = FUN_006d7cf0(&DAT_00c7b640,uVar4);
          *(undefined4 *)(iVar11 + 0x358) = 0xc1200000;
          FUN_006b64d0(0x3f800000);
          uVar4 = FUN_00812c90(in_ECX + 0xcf);
          FUN_004565e0(uVar4,900);
          FUN_0043ef30();
          local_108 = 1;
          local_188 = 0;
          local_194 = 0xbd8f5c29;
          switch(in_ECX[0x2f0]) {
          case 0.0:
            local_250 = (float *)0x41000000;
            local_24c = (float *)0x0;
            uVar4 = 6;
            goto LAB_0052802d;
          case 1.4013e-45:
            local_24c = (float *)0x40c00000;
            break;
          case 2.8026e-45:
            local_250 = (float *)0x41000000;
            local_24c = (float *)0x41000000;
            goto LAB_00528024;
          case 4.2039e-45:
            local_24c = (float *)0x41400000;
            break;
          default:
            goto switchD_00527fc8_default;
          }
          local_250 = (float *)0x41200000;
LAB_00528024:
          uVar4 = 9;
LAB_0052802d:
          FUN_006cb2e0(in_ECX + 0xcf,&local_250,uVar4,local_1a0);
        }
switchD_00527fc8_default:
        if ((in_ECX[0x1f] != 0.0) && (cVar2 = FUN_0040ae70(&DAT_00b1d560), cVar2 != '\0')) {
          in_ECX[0x61] = 4.2039e-45;
          in_ECX[0x62] = 2.8026e-45;
          goto LAB_005280c3;
        }
      }
      local_278 = (float *)((float)local_278 * 0.1);
      in_ECX[0x61] = 7.00649e-45;
      in_ECX[0x62] = 5.60519e-45;
      pfStack_29c = (float *)((float)pfStack_29c * 0.1);
      local_274 = (char *)local_278;
      local_270 = pfStack_29c;
    }
LAB_005280c3:
    pfVar14 = local_25c;
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      FUN_0040a380(local_25c,0);
      local_254 = (float *)CONCAT31(local_254._1_3_,1);
    }
    if (((in_ECX[10] == 1.17709e-42) && (in_ECX[0x1f] != 0.0)) &&
       (cVar2 = FUN_0040ae70(&DAT_00b1d574), cVar2 != '\0')) {
      uVar3 = FUN_006eef60();
      local_254 = (float *)((uint)local_254 & 0xff);
      if (uVar3 % 3 != 0) {
        local_254 = (float *)0x1;
      }
    }
    if ((float)local_2b4 < 10.0) {
LAB_00528193:
      if ((char)local_254 != '\0') {
        in_ECX[0xcd] = (float)DAT_00c7b640;
        in_ECX[0xce] = (float)DAT_00c7b644;
        in_ECX[0x2d9] = 4.2039e-45;
        in_ECX[0x104] = 0.0;
        FUN_0040a380(pfVar14,0);
      }
    }
    else {
      fVar19 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
      FUN_00435a50();
      if (((fVar19 < 0.75) || (0x1e < (int)in_ECX[0x104])) &&
         (uVar3 = FUN_006eef60(), uVar3 % 10 == 0)) goto LAB_00528193;
    }
    if (in_ECX[10] == 4.06377e-44) {
      if (((in_ECX[0xb] == 2.8026e-45) && (cVar2 = FUN_0040b030(&DAT_00b1d574), cVar2 != '\0')) &&
         (uVar3 = FUN_006eef60(), uVar3 % 3 == 0)) {
        in_ECX[0xcd] = (float)DAT_00c7b640;
        in_ECX[0xce] = (float)DAT_00c7b644;
        in_ECX[0x2d9] = 4.2039e-45;
        in_ECX[0x104] = 1.40116e-41;
        FUN_0040a380(pfVar14,0);
      }
      else if (((in_ECX[10] == 4.06377e-44) && (in_ECX[0xb] == 4.2039e-45)) &&
              (cVar2 = FUN_0040b030(&DAT_00b1d574), cVar2 != '\0')) {
        if ((int)in_ECX[0x2f0] < 3) {
          fVar19 = (float)((int)in_ECX[0x2f0] + 1);
          in_ECX[0x2f0] = fVar19;
          puVar10 = &DAT_00b1d428;
          in_ECX[0xcd] = (float)DAT_00c7b640;
          if (((uint)fVar19 & 1) == 0) {
            puVar10 = &DAT_00b1bc54;
          }
          in_ECX[0xce] = (float)DAT_00c7b644;
          in_ECX[0x2d9] = 4.2039e-45;
          in_ECX[0x104] = 1.40116e-41;
          FUN_0040a380(puVar10,0);
        }
        else {
          in_ECX[0x2f0] = 0.0;
        }
      }
    }
    fVar19 = in_ECX[0xdb];
    if (30.0 <= (float)local_2b4) {
      if (fVar19 != (float)local_268) {
        in_ECX[0xd8] = ((float)local_278 * 0.05 * in_ECX[0xe7]) / fVar19 + in_ECX[0xd8];
        in_ECX[0xd9] = ((float)pfStack_29c * 0.05 * in_ECX[0xe7]) / fVar19 + in_ECX[0xd9];
      }
    }
    else {
      pfVar14 = (float *)FUN_00a10030(&local_27c);
      fVar19 = in_ECX[0xdb];
      if (fVar19 != (float)local_268) {
        fVar7 = *pfVar14;
        in_ECX[0xd9] = (in_ECX[0xe7] * pfVar14[1]) / fVar19 + in_ECX[0xd9];
        in_ECX[0xd8] = (in_ECX[0xe7] * fVar7) / fVar19 + in_ECX[0xd8];
      }
    }
    if (in_ECX[10] == 4.27396e-43) {
      *(bool *)(in_ECX + 0x52) =
           in_ECX[0xd8] <= (float)local_268 && (float)local_268 != in_ECX[0xd8];
    }
  }
LAB_005283ec:
  if (((in_ECX[10] == 4.76441e-44) && (pfVar14 = in_ECX + 0xcd, in_ECX[0xcd] == (float)DAT_00c7b640)
      ) && (in_ECX[0xce] == (float)DAT_00c7b644)) {
    if (in_ECX[0x3c7] == -NAN) {
      uVar3 = FUN_006eef60();
      bVar18 = uVar3 % 7 == 0;
    }
    else {
      bVar18 = (float)local_268 < in_ECX[0x2ef];
    }
    if ((bVar18) && (((uint)in_ECX[0x5a] & 0x1000a00) == 0)) {
      *pfVar14 = local_290;
      in_ECX[0xce] = local_28c;
      in_ECX[0x2ef] = 0.0;
      local_290 = *pfVar14;
      local_28c = in_ECX[0xce];
      local_2b4 = *(float **)(DAT_00c71678 + 0x18300);
      iVar11 = FUN_007f0780(local_290,local_28c);
      if (iVar11 != 0) {
        pfVar12 = (float *)FUN_00813520(&local_290,pfVar14,0x42f00000,0,0,0);
        *pfVar14 = *pfVar12;
        in_ECX[0xce] = pfVar12[1];
      }
      in_ECX[0x2ec] = 0.0;
      in_ECX[0x104] = 0.0;
      in_ECX[0x2d9] = 8.40779e-45;
    }
  }
  if (in_ECX[0x2d9] == 4.2039e-45) {
    in_ECX[0x61] = 7.00649e-45;
  }
  pfVar14 = in_ECX + 0xcf;
  if ((in_ECX[10] == 3.44719e-43) && (in_ECX[0xb] == 1.4013e-45)) {
    local_278 = *(float **)(DAT_00c71678 + 0x18300);
    uVar3 = FUN_00812c90(pfVar14);
    if ((uVar3 < 0x1c0) && (499 < *(int *)((int)local_278 + (uVar3 + 0x1db) * 4))) {
LAB_005285ae:
      fVar19 = in_ECX[0x2d9];
    }
    else {
      uVar3 = FUN_00812c90(pfVar14);
      fVar19 = in_ECX[0x2d9];
      if (uVar3 < 0x1c0) {
        pcVar17 = (char *)((int)local_278 + (uVar3 + 0x1db) * 4);
        pcVar17[0] = -0xc;
        pcVar17[1] = '\x01';
        pcVar17[2] = '\0';
        pcVar17[3] = '\0';
        goto LAB_005285ae;
      }
    }
    if (fVar19 == 2.24208e-44) {
      if (in_ECX[0xef] == 0.0) {
        uVar4 = FUN_006eef60();
        FUN_00428b20(1000,0xf,pfVar14,&DAT_00c7b640,0,0,uVar4);
        (**(code **)((int)*in_ECX + 0x28))();
      }
    }
    else {
      if ((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0xef] != 0.0)) {
        cVar2 = FUN_00417430(0,0x10000000);
        if (cVar2 == '\0') {
          *(undefined1 *)((int)in_ECX + 0x173) = 0;
          in_ECX[0xe0] = in_ECX[0xe1];
          in_ECX[0x2d9] = 2.24208e-44;
          *(undefined1 *)(in_ECX + 0xec) = 1;
          in_ECX[0x62] = 0.0;
          in_ECX[0x61] = 7.00649e-45;
          in_ECX[0xdb] = in_ECX[0xdb] * 0.3;
          FUN_006ae630();
        }
        local_2c0 = 0.0;
        local_2bc = -5.0;
        FUN_006d7cf0(&local_2c0,in_ECX + 0x79,&DAT_00c7b640);
      }
      if (in_ECX[0x2d9] == 2.8026e-45) {
        FUN_0040a380("Regen",0);
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          *(undefined1 *)(in_ECX + 0xec) = 0;
          in_ECX[0x2d9] = 4.2039e-45;
          in_ECX[0xcd] = (float)DAT_00c7b640;
          in_ECX[0xce] = (float)DAT_00c7b644;
          in_ECX[0x62] = 5.60519e-45;
        }
      }
      else if (in_ECX[0x2d9] == 2.24208e-44) {
        FUN_0040a380(&DAT_00b60f6c,0);
      }
    }
  }
  if ((in_ECX[0x2d9] == 4.2039e-45) &&
     ((in_ECX[0xcd] != (float)DAT_00c7b640 || (in_ECX[0xce] != (float)DAT_00c7b644)))) {
    in_ECX[0xcd] = (float)DAT_00c7b640;
    in_ECX[0xce] = (float)DAT_00c7b644;
  }
  if ((in_ECX[10] != 4.06377e-44) || (in_ECX[0xb] != 2.8026e-45)) goto LAB_00528e5a;
  if (in_ECX[0x2d9] == 7.00649e-45) {
    in_ECX[0x62] = 0.0;
    in_ECX[0xd8] = in_ECX[0xcd] - *pfVar14;
    in_ECX[0xd9] = in_ECX[0xce] - in_ECX[0xd0];
    if ((in_ECX[0x1f] == 0.0) || (cVar2 = FUN_0040add0(&DAT_00b1d560), cVar2 == '\0')) {
      if (-1 < (int)in_ECX[0x104]) goto LAB_0052883d;
    }
    else {
      FUN_006d6ba0(0xed,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0xb5,0x3f800000,2,0,0x3f800000);
      in_ECX[0x104] = 0.0;
LAB_0052883d:
      local_26c = (float *)((int)in_ECX[0xe9] - (int)in_ECX[0xe8]);
      if (0 < (int)local_26c) {
        do {
          fVar19 = (float)((int)in_ECX[0x104] + 1);
          in_ECX[0x104] = fVar19;
          if ((int)fVar19 < 0xf) {
            if ((int)fVar19 % local_2c4 != 2) {
LAB_0052888b:
              if ((int)fVar19 % 6 != 1) goto LAB_0052889b;
            }
LAB_005288b6:
            if (0 < *(short *)((int)in_ECX + 0xc76)) {
              uVar13 = (int)*(short *)((int)in_ECX + 0xc76) + 1;
              uVar3 = 3;
              if ((int)uVar13 < 3) {
                uVar3 = uVar13;
              }
              if ((uVar3 != 0) && (uVar13 = FUN_006eef60(), uVar13 % uVar3 != 0)) goto LAB_00528d74;
            }
            uVar4 = FUN_007e90f0();
            iVar11 = FUN_006eef60();
            fVar19 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pfVar12 = (float *)(fVar19 + fVar19);
            local_2b4 = pfVar12;
            FUN_0041d520();
            pfVar14 = local_2b4;
            local_270 = pfVar12;
            FUN_0041d540();
            local_2c0 = (float)pfVar14 + in_ECX[0xcf];
            local_2bc = (float)local_270 + in_ECX[0xd0];
            iVar11 = FUN_00428b20(0x374,0,&local_2c0,&DAT_00c7b640,in_ECX,0,uVar4);
            local_280 = 0;
            local_27c = (char *)0x0;
            local_278 = (float *)0x0;
            *(uint *)(iVar11 + 0x168) = *(uint *)(iVar11 + 0x168) | 0x40000000;
            *(undefined4 *)(iVar11 + 0x16c) = *(undefined4 *)(iVar11 + 0x16c);
            local_14 = 0;
            local_298 = 0.0;
            local_294 = (float *)0x3;
            FUN_004a11c0(0,&local_298);
            uVar3 = 0;
            local_254 = (float *)((int)local_27c - local_280 >> 3);
            if (local_254 != (float *)0x0) {
              do {
                if (*(int *)(local_280 + uVar3 * 8) == 1) {
                  piVar8 = (int *)(local_280 + 4 + uVar3 * 8);
                  *piVar8 = *piVar8 + 2;
                  if (*piVar8 < 0) {
                    *(undefined4 *)(local_280 + 4 + uVar3 * 8) = 0;
                  }
                  goto LAB_00528a93;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < local_254);
            }
            local_290 = 1.4013e-45;
            local_28c = 2.8026e-45;
            if ((float *)local_27c == local_278) {
              FUN_004a11c0(local_27c,&local_290);
            }
            else {
              local_27c[0] = '\x01';
              local_27c[1] = '\0';
              local_27c[2] = '\0';
              local_27c[3] = '\0';
              local_27c[4] = '\x02';
              local_27c[5] = '\0';
              local_27c[6] = '\0';
              local_27c[7] = '\0';
              local_27c = local_27c + 8;
            }
LAB_00528a93:
            pfVar14 = (float *)0x0;
            local_254 = (float *)((int)local_27c - local_280 >> 3);
            if (local_254 != (float *)0x0) {
              do {
                if (*(int *)(local_280 + (int)pfVar14 * 8) == 2) {
                  piVar8 = (int *)(local_280 + 4 + (int)pfVar14 * 8);
                  *piVar8 = *piVar8 + 1;
                  if (*piVar8 < 0) {
                    *(undefined4 *)(local_280 + 4 + (int)pfVar14 * 8) = 0;
                  }
                  goto LAB_00528b17;
                }
                pfVar14 = (float *)((int)pfVar14 + 1);
              } while (pfVar14 < local_254);
            }
            local_250 = (float *)0x2;
            local_24c = (float *)0x1;
            if ((float *)local_27c == local_278) {
              FUN_004a11c0(local_27c,&local_250);
            }
            else {
              local_27c[0] = '\x02';
              local_27c[1] = '\0';
              local_27c[2] = '\0';
              local_27c[3] = '\0';
              local_27c[4] = '\x01';
              local_27c[5] = '\0';
              local_27c[6] = '\0';
              local_27c[7] = '\0';
              local_27c = local_27c + 8;
            }
LAB_00528b17:
            iVar15 = FUN_006eef60();
            fVar19 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pfVar12 = (float *)(fVar19 + fVar19);
            local_2b4 = pfVar12;
            FUN_0041d520();
            pfVar14 = local_2b4;
            local_25c = pfVar12;
            FUN_0041d540();
            local_2ac = pfVar14;
            local_2a8 = FUN_006eef60();
            local_2a8 = local_2a8 | 1;
            uStack_2a4 = 0x900000005;
            pfStack_29c = (float *)&DAT_00000007;
            iVar15 = FUN_0049cbf0(local_2a8,5,9,7);
            if (iVar15 == 0) {
              FUN_0040a380("HopShort",0);
              if (*(int *)(iVar11 + 0x7c) != 0) {
                FUN_00408e00();
              }
              iVar15 = FUN_006eef60();
              fVar19 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                       2.3283064e-10 + 5.0;
LAB_00528c7d:
              pfVar12 = (float *)((float)local_2ac * fVar19);
              pfVar14 = (float *)((float)local_25c * fVar19);
            }
            else {
              if (iVar15 == 1) {
                FUN_0040a380(&DAT_00b1de1c,0);
                if (*(int *)(iVar11 + 0x7c) != 0) {
                  FUN_00408e00();
                }
                iVar15 = FUN_006eef60();
                fVar19 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                         2.3283064e-10;
                fVar19 = fVar19 + fVar19 + 8.0;
                goto LAB_00528c7d;
              }
              pfVar12 = local_2ac;
              pfVar14 = local_25c;
              if (iVar15 == 2) {
                FUN_0040a380("HopLong",0);
                if (*(int *)(iVar11 + 0x7c) != 0) {
                  FUN_00408e00();
                }
                iVar15 = FUN_006eef60();
                fVar19 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                         2.3283064e-10 * 3.0 + 10.0;
                goto LAB_00528c7d;
              }
            }
            local_14 = 0xffffffff;
            *(float **)(iVar11 + 0x334) = pfVar12;
            *(float **)(iVar11 + 0x338) = pfVar14;
            *(undefined4 *)(iVar11 + 0xb64) = 6;
            *(float **)(iVar11 + 0x360) = pfVar12;
            *(float **)(iVar11 + 0x364) = pfVar14;
            if (local_280 != 0) {
              deallocate(local_280,(int)local_278 - local_280 >> 3);
              local_280 = 0;
              local_27c = (char *)0x0;
              local_278 = (float *)0x0;
            }
          }
          else {
            if ((int)fVar19 < 0x20) goto LAB_0052888b;
LAB_0052889b:
            if (((int)fVar19 < 0x3d) && ((int)fVar19 % 0xf == 0)) goto LAB_005288b6;
          }
LAB_00528d74:
          local_26c = (float *)((int)local_26c + -1);
        } while (local_26c != (float *)0x0);
        local_26c = (float *)0x0;
      }
    }
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      uVar4 = FUN_00435c70();
      (**(code **)((int)*in_ECX + 0x24))(uVar4);
    }
  }
  if (((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0x2d9] != 7.00649e-45)) &&
     (in_ECX[0x2d9] != 2.52234e-44)) {
    FUN_0040a380(&DAT_00b60f6c,0);
    in_ECX[0x2d9] = 7.00649e-45;
    local_285 = FUN_00417430(0x1000000,0);
    FUN_006ae630();
    if (local_285 != '\0') {
      FUN_00431310(in_ECX);
      FUN_006b5c10(&uStack_4c,0xffffff6a,0,0);
    }
    in_ECX[0x104] = -NAN;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0xe0] = 0.1;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
  }
LAB_00528e5a:
  in_ECX[0x104] = (float)((int)in_ECX[0x104] + ((int)in_ECX[0xe9] - (int)in_ECX[0xe8]));
  in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
  ExceptionList = local_1c;
  return;
}

