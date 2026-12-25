/* Static decompiler output; not original source. Address 0x005cdb20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005cdb20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  float *pfVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *in_ECX;
  float *pfVar15;
  float10 fVar16;
  int *piVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 local_31c [40];
  undefined1 local_2f4 [4];
  undefined1 auStack_2f0 [12];
  int *local_2e4;
  undefined1 local_2e0 [8];
  undefined1 local_2d8 [23];
  char cStack_2c1;
  undefined1 local_2c0 [4];
  int *local_2bc;
  int *local_2b8;
  int *local_2b4;
  int *local_2b0;
  undefined1 local_2ac [44];
  undefined1 auStack_280 [24];
  undefined1 auStack_268 [24];
  undefined1 auStack_250 [24];
  undefined1 auStack_238 [24];
  undefined1 auStack_220 [24];
  undefined1 auStack_208 [24];
  undefined1 auStack_1f0 [24];
  undefined1 auStack_1d8 [24];
  undefined1 auStack_1c0 [24];
  undefined1 auStack_1a8 [24];
  undefined1 local_190 [32];
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 local_164 [32];
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined1 local_138 [32];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined1 local_b4 [24];
  undefined1 local_9c [24];
  undefined1 local_84 [24];
  undefined1 local_6c [32];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [24];
  undefined1 local_28 [4];
  uint local_24;
  undefined8 local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af61a2;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2b0 = in_ECX;
  local_14 = uVar5;
  FUN_0060c800(0);
  FUN_006a93a0(param_1,param_2,param_3,param_4);
  FUN_004e47c0(1);
  in_ECX[0xe1] = 0;
  if (in_ECX[0xcc] != 0) {
    FUN_0040bd50(in_ECX[0xcc] + 0x74,0);
    uVar6 = FUN_0040d0c0(uVar5);
    FUN_0040a380(uVar6,0);
  }
  in_ECX[0x114] = 0;
  in_ECX[0x117] = -1;
  in_ECX[0x118] = 1;
  in_ECX[0x11a] = DAT_00c7b640;
  piVar17 = DAT_00c7b644;
  in_ECX[0x11b] = (int)DAT_00c7b644;
  in_ECX[0x11d] = 0;
  *(undefined1 *)(in_ECX + 0x119) = 0;
  in_ECX[0x11e] = 0x3f800000;
  in_ECX[0x115] = 0;
  in_ECX[0x116] = 0;
  in_ECX[0x11c] = 0;
  in_ECX[0x108] = 0;
  in_ECX[0x109] = 0;
  in_ECX[0x10a] = 0;
  in_ECX[0x10b] = 0;
  if (*(int *)(DAT_00c71678[0x60c0] + 8) == 0x10) {
    switch(in_ECX[0xb]) {
    case 7:
    case 0x12:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x20:
    case 0x25:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x35:
    case 0x36:
    case 0x38:
    case 0x4d:
    case 0x4e:
    case 0x59:
    case 0x5a:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 100:
    case 0xa9:
    case 0xc3:
    case 0xcc:
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      goto LAB_005cdc8a;
    }
  }
  iVar7 = in_ECX[0xb];
  if ((((((((iVar7 == 0x16) || (iVar7 == 0x17)) || (iVar7 == 0x18)) ||
         ((iVar7 == 0x19 || (iVar7 == 0x1a)))) || (iVar7 == 0x20)) ||
       (((iVar7 == 0x4e || (iVar7 == 0x25)) ||
        ((iVar7 == 0x2c || (((iVar7 == 0x2d || (iVar7 == 0x2e)) || (iVar7 == 0x36)))))))) ||
      ((iVar7 == 0x35 || (iVar7 == 0xcc)))) ||
     ((iVar7 == 0x38 ||
      (((iVar7 == 0x5a || (iVar7 == 0x5c)) ||
       ((iVar7 == 0x5d || (((iVar7 == 0x5e || (iVar7 == 0xc3)) || (iVar7 == 0xa9)))))))))) {
    in_ECX[0xd7] = 0;
    in_ECX[0xd5] = 2000;
    if ((((iVar7 == 0x20) || (iVar7 == 0x25)) || (iVar7 == 0x4e)) || (iVar7 == 0x5a)) {
      in_ECX[0x118] = 0x122;
      iVar7 = 0x122;
    }
    else {
      iVar7 = 0x7d;
    }
    in_ECX[0x117] = iVar7;
    piVar14 = DAT_00c71678;
    iVar7 = in_ECX[0xb];
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    if ((iVar7 == 0x16) && (*(int *)(piVar14[0x60c0] + 0x1d18) == 10)) {
      FUN_00682ed0();
      FUN_00682f20(0x3f000000,0x3f000000,0x3f000000,0x3f800000);
      FUN_004071f0(local_2ac);
      iVar7 = in_ECX[0xb];
    }
    if (iVar7 == 0xa9) {
      in_ECX[0x56] = in_ECX[0x56] | 0x20;
    }
    if (iVar7 == 0xc3) {
      FUN_00682ed0();
      FUN_00682f20(0,0,0,0x3f800000);
      local_118 = 0x3f19999a;
      local_114 = 0x3ecccccd;
      local_110 = 0;
      FUN_004071f0(local_138);
      iVar7 = in_ECX[0xb];
    }
  }
  else {
    if ((iVar7 != 7) && (iVar7 != 0x12)) {
      if (iVar7 == 0x59) {
        iVar7 = in_ECX[0x1f];
        if ((iVar7 != 0) && (*(int *)(iVar7 + 0x30) != 0)) {
          FUN_006eef60();
          iVar7 = in_ECX[0x1f];
        }
        if (iVar7 != 0) {
          FUN_00408e00();
        }
        FUN_00682ed0();
        FUN_00682f20(0x3f800000,0x3f800000,0x3f800000,0x3e99999a);
        local_144 = 0;
        puVar10 = local_164;
        local_140 = 0;
        local_13c = 0;
      }
      else {
        if (iVar7 != 100) goto LAB_005ce02f;
        FUN_0040a380("Final",0);
        iVar7 = FUN_0040b220(0);
        *(undefined4 *)(iVar7 + 0x78) = 0;
        *(undefined4 *)(iVar7 + 0x7c) = 4;
        *(undefined4 *)(iVar7 + 0x80) = 7;
        *(undefined4 *)(iVar7 + 0x84) = 4;
        *(undefined4 *)(iVar7 + 0x88) = 7;
        FUN_00682ed0();
        FUN_00682f20(0x3f800000,0x3f800000,0x3f800000,0x3f28f5c3);
        local_170 = 0;
        puVar10 = local_190;
        local_16c = 0;
        local_168 = 0;
      }
      FUN_004071f0(puVar10);
    }
    iVar7 = in_ECX[0xb];
    if ((iVar7 != 7) && (iVar7 != 0x12)) {
      in_ECX[0x5a] = in_ECX[0x5a] | 8;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    in_ECX[0xd7] = 0;
  }
LAB_005ce02f:
  if (((iVar7 == 1) || (iVar7 == 0x12)) &&
     ((in_ECX[0xf2] == 0 ||
      ((*(int *)(in_ECX[0xf2] + 0x28) != 1 && (iVar7 = FUN_006a9140(), iVar7 == 0)))))) {
    iVar7 = FUN_009bea80(0x3f);
    if (iVar7 == 2) {
      fVar18 = (float)in_ECX[0x39] * 0.75;
      piVar17 = (int *)((float)in_ECX[0x3a] * 0.75);
    }
    else {
      if (iVar7 < 3) goto LAB_005ce0c2;
      fVar18 = (float)in_ECX[0x39] * 0.5;
      piVar17 = (int *)((float)in_ECX[0x3a] * 0.5);
    }
    in_ECX[0x3a] = (int)piVar17;
    in_ECX[0x39] = (int)fVar18;
  }
LAB_005ce0c2:
  iVar7 = in_ECX[0xb];
  if (iVar7 == 0xe) {
    in_ECX[0xd7] = 0;
    bVar3 = FUN_006eef60();
    *(byte *)(in_ECX + 0x52) = bVar3 & 1;
    iVar7 = in_ECX[0xb];
  }
  iVar8 = 3;
  if (iVar7 != 5) {
    iVar8 = 0;
  }
  in_ECX[0x61] = iVar8;
  in_ECX[0x62] = 0;
  if ((((iVar7 == 0xc) || (iVar7 == 0xd)) || (iVar7 == 0x4f)) || (iVar7 == 0x50)) {
    uVar5 = FUN_006eef60();
    piVar17 = (int *)(((float)(uVar5 & 3) + 0.0) * 90.0);
    in_ECX[0x11d] = (int)piVar17;
    goto LAB_005d03c8;
  }
  if (iVar7 == 0x61) {
    uVar5 = FUN_006eef60();
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    piVar17 = (int *)(((float)(uVar5 & 3) + 0.0) * 90.0);
    in_ECX[0x11d] = (int)piVar17;
    bVar3 = FUN_006eef60();
    *(byte *)(in_ECX + 0x52) = (bVar3 ^ 0xff) & 1;
    goto LAB_005d03cf;
  }
  if (iVar7 == 1) {
    bVar3 = FUN_006eef60();
    *(byte *)(in_ECX + 0x52) = (bVar3 ^ 0xff) & 1;
    goto LAB_005d03cf;
  }
  if ((((iVar7 == 4) || (iVar7 == 0x1b)) ||
      ((iVar7 == 0x23 || ((iVar7 == 0x55 || (iVar7 == 0x56)))))) ||
     ((iVar7 == 0x5f || ((iVar7 == 0x62 || (iVar7 == 0xa3)))))) {
    in_ECX[0x106] = 0x3fa66666;
    iVar8 = FUN_006eef60();
    in_ECX[0x104] = -0x3e480000;
    in_ECX[0xd4] = -0x3e480000;
    iVar7 = in_ECX[0xb];
    piVar17 = (int *)(-5.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                             2.3283064e-10 * 10.0);
    in_ECX[0x105] = (int)piVar17;
    if ((iVar7 == 0x1b) || (iVar7 == 0xa3)) {
      uVar5 = FUN_006eef60();
      FUN_0040a6e0((&PTR_DAT_00b63bc8)[uVar5 & 3],0);
    }
    else if ((((iVar7 == 0x23) || (iVar7 == 0x55)) || (iVar7 == 0x56)) ||
            ((iVar7 == 0x5f || (iVar7 == 0x62)))) {
      uVar5 = FUN_006eef60();
      uVar11 = FUN_006eef60();
      if ((uVar11 % 3 == 0) && (in_ECX[0xb] != 0x55)) {
        FUN_0040a6e0((&PTR_s_Gib01_00b63ba8)[uVar5 & 3],0);
      }
      else {
        FUN_0040a380((&PTR_s_Gib01_00b63ba8)[uVar5 & 3],0);
      }
    }
    goto LAB_005d03cf;
  }
  if (iVar7 == 0x3a) {
    in_ECX[0x106] = 0x3fa66666;
    in_ECX[0x104] = -0x3e480000;
    iVar7 = FUN_006eef60();
    local_2b8 = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                        2.3283064e-10 * 360.0);
    iVar7 = FUN_0040b220(0);
    *(int **)(iVar7 + 0x3c) = local_2b8;
    uVar5 = FUN_006eef60();
    FUN_0040a380((&PTR_s_Gib01_00b63b94)[uVar5 % 5],0);
    iVar7 = FUN_006eef60();
    piVar17 = (int *)(5.0 - (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                            2.3283064e-10 * 30.0);
    in_ECX[0x105] = (int)piVar17;
    goto LAB_005d03cf;
  }
  if (iVar7 == 0x22) {
    if (in_ECX[0xc] == 1) {
      FUN_0040c340("gfx/Effects/Effect_Fart_Red.png");
      local_8 = 0;
      FUN_0040bf30(0,local_b4);
      local_8 = 0xffffffff;
      FUN_0040d040();
      FUN_0040c000(0);
    }
    bVar3 = FUN_006eef60();
    *(byte *)(in_ECX + 0x52) = (bVar3 ^ 0xff) & 1;
    if (((uint)in_ECX[0xc] < 10) &&
       ((in_ECX[0xf2] == 0 || (*(int *)(in_ECX[0xf2] + 0x28) != 0x108)))) {
      local_2b4 = (int *)0x25;
      FUN_00956780();
      FUN_0092dc30(local_2b4,0x3f800000,0x14,0,0x3f800000,0);
    }
    in_ECX[0xd5] = 1000;
    goto LAB_005d03cf;
  }
  if (iVar7 == 8) {
    in_ECX[0xd6] = -0x3de00000;
    goto LAB_005d03cf;
  }
  if (((iVar7 == 10) || (iVar7 == 0x34)) || (iVar7 == 0x33)) {
    iVar7 = in_ECX[0xf2];
    in_ECX[0x61] = 6;
    if (((iVar7 != 0) && ((*(int *)(iVar7 + 0x28) == 2 || (*(int *)(iVar7 + 0x28) == 4)))) &&
       (*(int *)(iVar7 + 0x3c8) != 0)) {
      FUN_006a9360(*(int *)(iVar7 + 0x3c8));
    }
    if (in_ECX[0xb] != 10) {
      in_ECX[0x11e] = 0x3f800000;
      in_ECX[0x117] = 300;
      in_ECX[0x118] = 300;
    }
    goto LAB_005d03dd;
  }
  if (iVar7 == 0x1f) {
    FUN_0040a6e0("Falling",0);
    goto LAB_005d03cf;
  }
  if (iVar7 == 0x37) {
    in_ECX[0x114] = 1;
    in_ECX[0xe2] = 0x3f800000;
    iVar7 = FUN_009be6b0(0x97);
    if (iVar7 == 0) {
LAB_005ce40c:
      pcVar9 = "SummonWomb";
    }
    else {
      iVar7 = FUN_007cb6e0(0x97);
      pcVar9 = "SummonWombDisabled";
      if (iVar7 < 2) goto LAB_005ce40c;
    }
    FUN_0040a380(pcVar9,0);
    goto LAB_005d03cf;
  }
  if (param_2 == 0x15) {
    in_ECX[0xd7] = 1;
LAB_005d0198:
    if (in_ECX[0xb] == 0x44) {
      in_ECX[0xd7] = 0;
      in_ECX[0xd5] = 5000;
      iVar7 = FUN_006eef60();
      local_2bc = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                          2.3283064e-10 * 10000.0);
      iVar7 = FUN_006eef60();
      in_ECX[0xcd] = (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 40.0);
      in_ECX[0xce] = (int)local_2bc;
      piVar17 = local_2bc;
    }
    in_ECX[0xdf] = 0x3f800000;
    in_ECX[0x62] = 4;
LAB_005d03c8:
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    goto LAB_005d03cf;
  }
  if (param_2 == 0x21) {
    iVar7 = FUN_0082d030(0xffffffff);
    if (iVar7 == 0xf) {
      FUN_0040a380("White",0);
    }
    goto LAB_005d0198;
  }
  if (param_2 == 0x44) goto LAB_005d0198;
  if (param_2 == 2) {
    if (in_ECX[0xc] - 1U < 5) {
      FUN_0040a380((&PTR_s_Poof_Large_00b63b48)[in_ECX[0xc]],0);
    }
    goto LAB_005d03c8;
  }
  if (param_2 == 0xf) {
    if (in_ECX[0xc] - 1U < 3) {
      FUN_0040a380((&PTR_s_Poof2_00b63b3c)[in_ECX[0xc]],0);
    }
    in_ECX[0xd5] = 8000;
    goto LAB_005d03cf;
  }
  if (param_2 == 0x10) {
    iVar7 = in_ECX[0xc];
    if ((iVar7 == 1) || (iVar7 == 3)) {
      if (*(int *)(DAT_00c71678[0x60c0] + 8) != 0x10) {
        in_ECX[0xd7] = 0;
      }
      FUN_0040a380(&DAT_00b1d534,0);
    }
    else if (((iVar7 == 2) || (iVar7 == 4)) || (iVar7 == 5)) {
      in_ECX[0xd5] = 8000;
      FUN_0040a380(&DAT_00b1d534,0);
    }
    else {
      if (iVar7 == 0x42) {
        local_24 = in_ECX[0xfb];
        piVar17 = (int *)0x1;
        local_20 = 0xb00000001;
        local_18 = 6;
        local_8 = 1;
        FUN_007e90f0();
        FUN_0040a380((&PTR_s_Poof0_00b63b34)[local_24 % 3],0);
        local_8 = 0xffffffff;
      }
      else {
        if (iVar7 != 0x43) goto LAB_005d03cf;
        FUN_0040a380("PoofLarge",0);
      }
      *(byte *)(in_ECX + 0x52) = ~*(byte *)(in_ECX + 0xfb) & 1;
    }
    goto LAB_005d03cf;
  }
  if (param_2 == 0x39) {
    pcVar9 = "Effect";
    if (in_ECX[0xc] != 0) {
      pcVar9 = "Effect2";
    }
    FUN_0040a380(pcVar9,0);
    if (*(int *)(DAT_00c71678[0x60c0] + 8) != 0x10) {
      in_ECX[0xd7] = 0;
    }
    goto LAB_005d03dd;
  }
  if (param_2 == 0x3b) {
    iVar7 = FUN_0040bcd0("Clouds");
    if (iVar7 != 0) {
      local_2b8 = *(int **)(iVar7 + 0x30);
      if (local_2b8 == (int *)0x0) {
        local_2b4 = (int *)0x0;
      }
      else {
        uVar5 = FUN_006eef60();
        local_2b4 = (int *)(uVar5 % (uint)local_2b8);
      }
      uVar6 = FUN_0040d0c0();
      FUN_0040a6e0(uVar6,local_2b4);
      bVar3 = FUN_006eef60();
      *(byte *)(in_ECX + 0x52) = (bVar3 ^ 0xff) & 1;
      iVar7 = FUN_006eef60();
      piVar17 = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                        2.3283064e-10 * 360.0 - 180.0);
      in_ECX[0x3b] = (int)piVar17;
      in_ECX[0x39] = 0x3f000000;
      in_ECX[0x3a] = 0x3f000000;
      in_ECX[0xd5] = 8000;
      if (in_ECX[0xc] == 1) {
        FUN_00682ed0();
        FUN_00682f20(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
        local_4c = 0xbf000000;
        local_48 = 0xbf000000;
        local_44 = 0xbf000000;
        FUN_004071f0(local_6c);
      }
    }
    goto LAB_005d03cf;
  }
  if (iVar7 == 0x3c) {
    in_ECX[0x61] = 3;
    FUN_0040a380("Rotate",0);
    in_ECX[0xd3] = 0;
    in_ECX[0xd4] = -0x3e600000;
    local_2b8 = (int *)0x345;
    FUN_00956780();
    FUN_0092dc30(local_2b8,0x3f800000,2,1,0x3f800000,0);
    goto LAB_005d03cf;
  }
  if (iVar7 == 0x3d) {
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    in_ECX[0x117] = 0x14;
    in_ECX[0x115] = 0x41a00000;
    in_ECX[0x116] = 0x42be0000;
    goto LAB_005d03cf;
  }
  if (iVar7 == 0x43) {
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    in_ECX[0x117] = 0x32;
    in_ECX[0x115] = 0x42340000;
    in_ECX[0x116] = 0x43a00000;
    goto LAB_005d03cf;
  }
  if (iVar7 != 0x3e) {
    if (iVar7 == 0x29) {
      iVar7 = *DAT_00c71678;
      if (iVar7 < 7) {
        if (((iVar7 == 5) || (iVar7 == 6)) && (DAT_00c71678[1] == 2)) {
          FUN_0040c340("gfx/Effects/Effect_DankDroplets.png");
          local_8 = 0xe;
          goto LAB_005ceb44;
        }
      }
      else {
        FUN_0040c340("gfx/Effects/Effect_BloodDroplets.png");
        local_8 = 0xd;
LAB_005ceb44:
        FUN_0040bf30(0,local_9c);
        local_8 = 0xffffffff;
        FUN_0040d040();
      }
      uVar5 = FUN_006eef60();
      in_ECX[0x114] = uVar5 % 3;
      if (uVar5 % 3 == 0) {
        FUN_0040a380("LargeDrop",0);
        iVar7 = FUN_006eef60();
        fVar18 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.5;
        piVar17 = (int *)(fVar18 * DAT_00c3793c);
        in_ECX[0x3a] = (int)(fVar18 * DAT_00c37940);
        in_ECX[0x39] = (int)piVar17;
      }
      else {
        FUN_0040a380("SmallDrop",0);
      }
      in_ECX[0x104] = -0x3ee00000;
      bVar3 = FUN_006eef60();
      *(byte *)(in_ECX + 0x52) = (bVar3 ^ 0xff) & 1;
      goto LAB_005d03cf;
    }
    if (iVar7 != 0x41) {
      if (iVar7 == 0x3f) {
        FUN_00407480();
        cVar4 = FUN_007ea190();
        if (cVar4 != '\0') {
LAB_005cdc8a:
          (**(code **)(*in_ECX + 0x28))();
          ExceptionList = local_10;
          return;
        }
        iVar7 = in_ECX[0xc];
        if (iVar7 == 0) {
          pcVar9 = "WormHori";
LAB_005ceeab:
          FUN_0040a380(pcVar9,0);
        }
        else {
          if (iVar7 == 1) {
            pcVar9 = "MaggotHori";
            goto LAB_005ceeab;
          }
          if (iVar7 == 2) {
            pcVar9 = "LeechHori";
            goto LAB_005ceeab;
          }
        }
        FUN_0067efe0();
        fVar18 = (float)piVar17 * 360.0;
        FUN_00682740();
        in_ECX[0x11d] = (int)fVar18;
        FUN_0043ee80(fVar18);
        in_ECX[0xd7] = 1;
        in_ECX[0x106] = 0x3fa66666;
        FUN_0067efe0();
        piVar17 = (int *)(fVar18 * 30.0);
        in_ECX[0x105] = (int)(5.0 - (float)piVar17);
        goto LAB_005d03cf;
      }
      if (iVar7 == 0x40) {
        FUN_0040a380("WalkHori",0);
        FUN_0067efe0();
        piVar17 = (int *)((float)piVar17 * 360.0);
        FUN_00682740();
        in_ECX[0x11d] = (int)piVar17;
        local_2b8 = piVar17;
        iVar7 = FUN_0040b200(0);
        *(int **)(iVar7 + 0x3c) = local_2b8;
        in_ECX[0x104] = 0;
        piVar17 = local_2b8;
      }
      else {
        if (iVar7 != 0x45) {
          if (iVar7 == 0x46) {
            uVar6 = FUN_0067f010();
            FUN_0040a6e0("Droplets",uVar6);
            in_ECX[0x106] = 0x3fa66666;
            FUN_0067efe0();
            piVar17 = (int *)((float)piVar17 * 15.0);
            in_ECX[0x57] = 0x3d23d70a;
            in_ECX[0x105] = (int)(1.0 - (float)piVar17);
            goto LAB_005d03dd;
          }
          if ((iVar7 == 0x47) || (iVar7 == 0x6e)) {
            iVar7 = FUN_0040b200(1);
            *(undefined4 *)(iVar7 + 0x20) = 1;
            iVar7 = FUN_0040b200(1);
            *(undefined4 *)(iVar7 + 0x24) = 1;
            if (in_ECX[0xb] == 0x6e) {
              FUN_0040a380("IdleQuick",0);
            }
          }
          else if (iVar7 == 0x7e) {
            iVar7 = FUN_0067f010();
            fVar18 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 90.0;
            FUN_0043ee80(fVar18);
            iVar7 = FUN_0067f010();
            FUN_00435c60(iVar7 == 0);
            iVar7 = FUN_0040b200(1);
            *(undefined1 *)(iVar7 + 0x74) = 0;
            if (in_ECX[0xc] == 1) {
              FUN_00435e90(0x3c);
              FUN_0067efe0();
              piVar17 = (int *)(fVar18 * 0.2 + 0.9);
              FUN_00956940(0x22d,in_ECX + 0xcf,2,0,piVar17);
            }
            else {
              FUN_00435e90(0x5a);
              FUN_0067efe0();
              piVar17 = (int *)(fVar18 * 0.3 + 2.7);
              FUN_00956940(0x110,in_ECX + 0xcf,2,0,piVar17);
            }
          }
          else if ((iVar7 == 0x7f) || (iVar7 == 0xca)) {
            *(undefined1 *)((int)in_ECX + 0x171) = 0;
            FUN_004173e0(0x200000,0);
            if (in_ECX[0xb] == 0xca) {
              uVar6 = 0x365;
LAB_005cf680:
              FUN_009568e0(uVar6,2,0,0x3f800000);
            }
          }
          else if (iVar7 == 0x48) {
            *(undefined1 *)((int)in_ECX + 0x171) = 0;
            in_ECX[0x117] = 0xf0;
            FUN_007dd3b0(&DAT_00c7b640);
          }
          else if (iVar7 == 0x49) {
            *(undefined1 *)((int)in_ECX + 0x171) = 0;
            in_ECX[0x117] = 8;
          }
          else if (iVar7 == 0x4a) {
            in_ECX[0xd7] = 0;
            in_ECX[0x61] = 3;
            in_ECX[0x62] = 1;
            FUN_00407480();
            iVar7 = FUN_0043eec0();
            if (iVar7 == 0x13) {
              FUN_0040c340("gfx/Effects/IsaacCarpet_Barren.png");
              local_8 = 0xf;
              FUN_0040bf30(0,local_84);
              local_8 = 0xffffffff;
              thunk_FUN_0040d040();
            }
          }
          else if (iVar7 == 0x4b) {
            in_ECX[0x117] = 0x32;
            in_ECX[0x106] = 0x3fa66666;
            in_ECX[0x105] = 0x3f000000;
            FUN_0040a380(&DAT_00b634bc,0);
          }
          else if (iVar7 == 0x4c) {
            local_2e4 = (int *)&DAT_00000005;
            piVar14 = (int *)FUN_0040cdd0();
            FUN_0040a380((&PTR_DAT_00b63b70)[*piVar14],0);
LAB_005cf2a4:
            in_ECX[0xd7] = 0;
          }
          else if (iVar7 == 0x24) {
            FUN_00407480();
            FUN_004cdd20();
            FUN_00407480();
            FUN_004aae70();
            iVar7 = FUN_005cd470();
            FUN_0040bf30(0,iVar7 + 0x108);
            in_ECX[0xd7] = 1;
          }
          else if (iVar7 == 0x1d) {
            FUN_007dd3b0(&DAT_00c7b640);
            in_ECX[0xe2] = 0x43960000;
          }
          else if (iVar7 == 0x13) {
            in_ECX[0xe2] = 0x41a00000;
          }
          else if (iVar7 == 0x51) {
            in_ECX[0x105] = 0;
            in_ECX[0x104] = -0x3d900000;
            in_ECX[0xd4] = -0x3d900000;
            in_ECX[0x61] = 6;
          }
          else if (iVar7 == 0x52) {
            local_2b4 = in_ECX + 0x12;
            if (in_ECX[0xc] == 1) {
              FUN_0040c340("gfx/Effects/wombhole_orange.png");
              local_8 = 0x10;
              FUN_0040bf30(0,local_84);
              local_8 = 0xffffffff;
              thunk_FUN_0040d040();
            }
            in_ECX[0xd7] = 0;
            in_ECX[0x114] = 0;
            FUN_0040a380("Closed",0);
            FUN_00424530();
            piVar14 = (int *)FUN_00436120(in_ECX[0xc] - 1U & 1);
            local_2b8 = piVar14;
            local_2e4 = (int *)FUN_00424530();
            iVar7 = *piVar14;
            FUN_00424530();
            iVar8 = FUN_00740db0();
            iVar7 = FUN_00740da0(iVar7,0xffffffff);
            if ((-1 < *local_2b8) || (bVar2 = false, iVar7 == iVar8)) {
              bVar2 = true;
            }
            pcVar9 = "Opened";
            if (!bVar2) {
              pcVar9 = "Closed";
            }
            FUN_0040a380(pcVar9,0);
            FUN_00424530();
            in_ECX = local_2b0;
            iVar7 = FUN_00436120(local_2b0[0xc]);
            if (*(char *)(iVar7 + 8) != '\0') {
              FUN_00417870(0);
              piVar14 = (int *)FUN_005c93b0(0x18c,in_ECX + 0xcf,0,1);
              local_2b4 = piVar14;
              if (piVar14 != (int *)0x0) {
                FUN_006a92a0(in_ECX);
                if (in_ECX[0xc] != 0) {
                  uVar6 = FUN_00456240(400,0xfa,0x3c,0xff,0,0,0);
                  FUN_00435dd0();
                  FUN_0040b200(0);
                  FUN_004071f0(uVar6);
                  uVar6 = FUN_00456240(300,200,10,0xff,0,0,0);
                  FUN_00435dd0();
                  FUN_0040b200(1);
                  FUN_004071f0(uVar6);
                  piVar14 = local_2b4;
                }
                FUN_0063c060(9);
                FUN_00407480();
                iVar7 = FUN_00813ce0();
                if (iVar7 < 2) {
                  FUN_00417400(4,0);
                }
                (**(code **)(*piVar14 + 0xc))();
              }
            }
          }
          else if (iVar7 == 0x57) {
            FUN_00a114d0(2,0);
            puVar10 = local_2d8;
            FUN_0040b200(0);
            FUN_00a115c0(puVar10);
            fVar16 = (float10)FUN_007e9080();
            local_2bc = (int *)(float)((float10)0.5 + fVar16 * (float10)0.5);
            uVar6 = FUN_00a104e0(local_2e0,&local_2bc);
            FUN_00420170(uVar6);
          }
          else if (iVar7 == 0x58) {
            if (in_ECX[0xc] == 1) {
              FUN_0040c340("gfx/Effects/Effect_088_PurpleBall.png");
              local_8 = 0x11;
              FUN_0040bf30(0,local_84);
              local_8 = 0xffffffff;
              thunk_FUN_0040d040();
            }
            uVar6 = FUN_006eef60();
            FUN_0040a2b0(uVar6);
            iVar7 = FUN_0067f010();
            FUN_00435c60(iVar7 == 0);
            in_ECX[0xd5] = -1000;
          }
          else {
            if (iVar7 == 0x5b) {
              FUN_0040a380("JumpDown",0);
              uVar6 = 2;
              goto LAB_005cf680;
            }
            if (iVar7 == 99) {
              if (in_ECX[0xc] == 0) {
                FUN_00407480();
                FUN_00440ec0();
                iVar7 = FUN_005cd620();
                FUN_004073d0(iVar7 + 0x74);
                FUN_00407410();
                FUN_0067efe0();
                fVar18 = (float)piVar17 * 0.15 + 0.05;
                FUN_00407280(fVar18);
                iVar7 = FUN_0067f010();
                FUN_00435c60(iVar7 == 0);
                FUN_0067efe0();
                piVar17 = (int *)(fVar18 * 0.2 + 0.5);
                local_2bc = piVar17;
                uVar6 = FUN_00a104e0(local_2e0,&local_2bc);
                FUN_00420170(uVar6);
                FUN_0067efe0();
                piVar17 = (int *)((float)piVar17 * 2.0 + 1.0);
                local_2bc = piVar17;
                FUN_0067efe0();
                piVar17 = (int *)((float)piVar17 * 0.5 + 0.5);
                FUN_009568e0(0x18e,2,0,local_2bc);
              }
              else {
                in_ECX[0x106] = 0x3f000000;
                FUN_0067efe0();
                fVar18 = (float)piVar17 * 2.0;
                in_ECX[0x104] = -0x3ee00000;
                in_ECX[0x105] = (int)(-1.0 - fVar18);
                FUN_0067efe0();
                piVar17 = (int *)(fVar18 * 0.5 + 0.5);
                local_2bc = piVar17;
                uVar6 = FUN_00a104e0(local_2e0,&local_2bc);
                FUN_00420170(uVar6);
                FUN_00407480();
                FUN_00440ec0();
                iVar7 = FUN_005cd620();
                FUN_004073d0(iVar7 + 0x74);
                FUN_00407410();
                FUN_0067efe0();
                piVar17 = (int *)((float)piVar17 * 0.3 + 0.1);
                FUN_00407280(piVar17);
              }
            }
            else if (iVar7 == 0x53) {
              iVar7 = FUN_00421770();
              if (iVar7 == 0x1e) {
                FUN_0040c340("gfx/Effects/Effect_101_FireSword.png");
                local_8 = 0x12;
                FUN_0040bf30(0,local_40);
                local_8 = 0xffffffff;
                thunk_FUN_0040d040();
              }
            }
            else if (iVar7 == 0x35) {
              in_ECX[0x117] = 0x19;
            }
            else if (iVar7 == 0x68) {
              uVar5 = in_ECX[0xc];
              if (uVar5 == 0) {
                *(undefined1 *)((int)in_ECX + 0x171) = 0;
              }
              else if (uVar5 == 1) {
                FUN_0040a380("Projectile",0);
                FUN_0067efe0();
                piVar17 = (int *)-((float)piVar17 * 4.0 + 12.0);
                in_ECX[0x104] = (int)piVar17;
                FUN_0067efe0();
                local_2e4 = piVar17;
                FUN_0067efe0();
                local_2bc = piVar17;
                FUN_0067efe0();
                pcVar1 = *(code **)(*in_ECX + 0x3c);
                uVar6 = FUN_00435a80();
                (*pcVar1)(uVar6,0xffffffff,0xff,0,1);
              }
              else {
                if (uVar5 == 2) {
                  uVar6 = 0;
                  pcVar9 = "Explode";
                }
                else {
                  if (uVar5 < 3) goto LAB_005cf9dd;
                  uVar6 = 0;
                  iVar7 = FUN_0067f010(0);
                  pcVar9 = (&PTR_s_Particle1_00b63b60)[iVar7];
                }
                FUN_0040a380(pcVar9,uVar6);
              }
LAB_005cf9dd:
              if (in_ECX[0xc] != 1) {
                FUN_0067efe0();
                piVar17 = (int *)((float)piVar17 * 360.0 - 180.0);
                FUN_0043ee80(piVar17);
              }
              uVar6 = FUN_00a114d0(2,0);
              FUN_0040b200(0);
              FUN_00a115c0(uVar6);
            }
            else if (iVar7 == 0x69) {
              FUN_0040a380("PoofStart",0);
              in_ECX[0xd5] = 1000;
            }
            else if (iVar7 == 0x6a) {
              FUN_0040a380("Appear",0);
              in_ECX[0xd5] = 1000;
              in_ECX[0xd4] = -0x3e600000;
            }
            else if (iVar7 == 0x27) {
              FUN_004173e0(0x200000,0);
              if (in_ECX[0xc] == 1) {
                if (in_ECX[0xd] != 0) goto LAB_005cf2a4;
                iVar7 = FUN_0040b200(0);
                *(undefined4 *)(iVar7 + 0x20) = 1;
                iVar7 = FUN_0040b200(0);
                *(undefined4 *)(iVar7 + 0x24) = 1;
                iVar7 = FUN_0040b200(2);
                *(undefined4 *)(iVar7 + 0x20) = 1;
                iVar7 = FUN_0040b200(2);
                *(undefined4 *)(iVar7 + 0x24) = 1;
                uVar6 = FUN_00a114d0(2,0);
                FUN_0040b200(0);
                FUN_00a115c0(uVar6);
                uVar6 = FUN_00a114d0(2,0);
                FUN_0040b200(2);
                FUN_00a115c0(uVar6);
                iVar7 = FUN_0040b200(2);
                *(undefined1 *)(iVar7 + 0x74) = 0;
                uVar6 = FUN_00428b20(in_ECX[10],in_ECX[0xb],in_ECX + 0xcf,&DAT_00c7b640,in_ECX,
                                     in_ECX[0xc],in_ECX[0xfb]);
                FUN_006a92e0(uVar6);
                FUN_006a92a0(in_ECX);
                in_ECX[0xd6] = 0x41200000;
              }
            }
            else if (iVar7 == 0x7b) {
              iVar7 = in_ECX[0xc];
              if (iVar7 == 3) {
                uVar6 = FUN_00a11590(0,2,0);
                uVar20 = 0;
LAB_005cfc0c:
                FUN_0040b200(uVar20);
                FUN_00a115c0(uVar6);
              }
              else {
                if (iVar7 == 4) {
                  FUN_005cd460(0x20);
                  uVar6 = FUN_00a114d0(2,0);
                  uVar20 = 0;
                  goto LAB_005cfc0c;
                }
                if (iVar7 == 7) {
                  FUN_005cd460(0x100);
                  uVar6 = FUN_00a114d0(2,0);
                  uVar20 = 0;
                  goto LAB_005cfc0c;
                }
                if (iVar7 == 9) {
                  uVar6 = FUN_00a114d0(2,0);
                  uVar20 = 1;
                  goto LAB_005cfc0c;
                }
              }
              in_ECX[0xd5] = -1000;
            }
            else if (iVar7 == 0x6b) {
              if (in_ECX[0xc] == 0) {
                in_ECX[0xd4] = -0x3e000000;
                FUN_0040a380("Throw",0);
              }
              else {
                FUN_0040a380(&DAT_00b1bc54,0);
              }
            }
            else {
              if (iVar7 == 0x6c) {
                local_2bc = (int *)FUN_00a0f4c0(300);
                local_8 = 0x13;
                if (local_2bc == (int *)0x0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = FUN_005cd850();
                }
                local_8 = 0xffffffff;
                FUN_0060c620(uVar6);
                in_ECX[0x114] = 0;
                goto LAB_005d03dd;
              }
              if (iVar7 == 0x6d) {
LAB_005d00d8:
                FUN_0040a380("Appear",0);
              }
              else if (iVar7 == 0x6f) {
                FUN_0040a380(&DAT_00b1d534,0);
              }
              else if (iVar7 == 0x70) {
                uVar6 = FUN_00a114d0(2,0);
                FUN_0040b200(0);
                FUN_00a115c0(uVar6);
                FUN_0040a380("Appear",0);
                in_ECX[0x114] = -1;
              }
              else {
                if (iVar7 == 0x71) goto LAB_005d00d8;
                if (iVar7 == 0x73) {
                  FUN_0040a380(&DAT_00b1bc54,0);
                  in_ECX[0xd5] = 10000;
                  in_ECX[0x114] = 0;
                  FUN_004173e0(0x200000,0);
                }
                else if (iVar7 == 0x74) {
                  FUN_0040a380(&DAT_00b1bc54,0);
                  in_ECX[0xd7] = 0;
                  in_ECX[0x114] = 0;
                  in_ECX[0x11c] = 0;
                  FUN_004173e0(0x200000,0);
                  FUN_00407480();
                  iVar7 = FUN_004cdd20();
                  if (iVar7 == 0x10) {
                    FUN_0040c340("gfx/Effects/dirtpatch_darkroom.png");
                    local_8 = 0x14;
                    FUN_0040bf30(0,local_40);
                    local_8 = 0xffffffff;
                    thunk_FUN_0040d040();
                    FUN_0040bff0();
                  }
                }
                else if (iVar7 == 0x75) {
                  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7fb40) &&
                     (FUN_00aef29d(&DAT_00c7fb40), DAT_00c7fb40 == -1)) {
                    local_8 = 0x15;
                    FUN_0040d0e0(0x3f800000,0x3d4ccccd,0x3df5c28f,0x3e4ccccd);
                    local_8 = 0xffffffff;
                    FUN_00aef253(&DAT_00c7fb40);
                  }
                  FUN_004073d0(&DAT_00c7fb44);
                  FUN_0040a380("LostDeath",0);
                  in_ECX[0x114] = 0;
                }
                else if (iVar7 == 0x77) {
                  *(undefined1 *)((int)in_ECX + 0x171) = 0;
                  in_ECX[0x108] = 0;
                  in_ECX[0x109] = 1;
                  in_ECX[0x10a] = 1;
                  FUN_004173e0(0x200000,0);
                }
                else if (iVar7 == 0x78) {
                  *(undefined1 *)((int)in_ECX + 0x171) = 0;
                  in_ECX[0x108] = 0;
                  in_ECX[0x109] = 0;
                  in_ECX[0x114] = -1;
                  FUN_004173e0(0x200000,0);
                }
                else if (iVar7 == 0x31) {
                  if ((uint)in_ECX[0xc] < 6) {
                    FUN_0040a380((&PTR_s_Heart_00b63af4)[in_ECX[0xc]],0);
                  }
                }
                else if (iVar7 == 0x79) {
                  FUN_004173e0(0x200000,0);
                  in_ECX[0x11e] = 0;
                  FUN_0040a6e0("Default",0);
                }
                else if (iVar7 == 0x7c) {
                  uVar6 = 0;
                  iVar7 = FUN_0067f010(0);
                  FUN_0040a380((&PTR_s_Bubble1_00b63ae4)[iVar7],uVar6);
                  iVar7 = FUN_0067f010();
                  FUN_00435c60(iVar7 == 0);
                }
                else if (iVar7 == 0x7d) {
                  FUN_0040a380("SmallHoleOpen",0);
                  in_ECX[0x114] = 0;
                  in_ECX[0xd6] = -0x3f600000;
                  local_2b8 = (int *)FUN_0040b430(&DAT_00b1d57c);
                  if (local_2b8 != (int *)0x0) {
                    uVar6 = FUN_006eef60();
                    piVar17 = in_ECX + 0xcf;
                    uVar6 = FUN_00428b20(1000,0x7a,piVar17,&DAT_00c7b640,local_2b0,0,uVar6);
                    FUN_006a92a0(local_2b0);
                    uVar20 = FUN_00452be0();
                    FUN_00435e60(uVar20);
                    FUN_006a92e0(uVar6);
                    *(undefined1 *)(local_2b8 + 0x1d) = 0;
                    FUN_00407480();
                    in_ECX = local_2b0;
                    FUN_00823590(local_2d8,piVar17);
                    piVar17 = (int *)0x40000000;
                    uVar6 = FUN_004238f0(0x3f800000);
                    FUN_004071f0(uVar6);
                  }
                }
                else if (iVar7 == 0x67) {
                  uVar6 = FUN_00a114d0(2,0);
                  FUN_0040b200(0);
                  FUN_00a115c0(uVar6);
                  uVar6 = 0;
                  iVar7 = FUN_0067f010(0);
                  FUN_0040a380((&PTR_s_Bling1_00b63ad0)[iVar7],uVar6);
                }
                else if (iVar7 == 0xcb) {
                  FUN_0040a380("Summon",0);
                  FUN_00407480();
                  FUN_004aae90(0);
                }
              }
            }
          }
          goto LAB_005d03cf;
        }
        FUN_0040a380(&DAT_00b1bc54,0);
        FUN_0041e460();
        FUN_00440e30();
        uVar6 = FUN_0067f010();
        FUN_0040a720(uVar6);
        FUN_0067efe0();
        fVar18 = (float)piVar17 * 360.0;
        FUN_00682740();
        in_ECX[0x11d] = (int)fVar18;
        FUN_0043ee80(fVar18);
        FUN_0067efe0();
        piVar17 = (int *)(fVar18 * -30.0 - 5.0);
        in_ECX[0xd4] = (int)piVar17;
        in_ECX[0x104] = (int)piVar17;
        FUN_007dd3b0(&DAT_00c7b640);
      }
      goto LAB_005d03c8;
    }
    uVar6 = FUN_00738470(0);
    switch(uVar6) {
    case 10:
    case 0xb:
    case 0xc:
    case 0x1c:
    case 0x1e:
    case 0x21:
    case 0x22:
      FUN_0040a380("White",0);
      FUN_00682ed0();
      FUN_00682f20(0x3f800000,0x3f4ccccd,0,0x3f800000);
      FUN_004071f0(local_6c);
      FUN_00682ed0();
      FUN_00682f20(0x3f800000,0x3f800000,0x3f000000,0x3f800000);
      puVar10 = local_6c;
      goto code_r0x005ceddb;
    default:
      FUN_0040a380(&DAT_00b634c0,0);
      break;
    case 0x10:
    case 0x1f:
      FUN_0040a380(&DAT_00b633c4,0);
      FUN_00682ed0();
      FUN_00682f20(0x3f800000,0x3f000000,0x3f000000,0x3f800000);
      if (in_ECX + 0x79 != &iStack_10c) {
        in_ECX[0x79] = iStack_10c;
        in_ECX[0x7a] = iStack_108;
        in_ECX[0x7b] = iStack_104;
        in_ECX[0x7c] = iStack_100;
        in_ECX[0x7d] = iStack_fc;
        in_ECX[0x7e] = iStack_f8;
        in_ECX[0x7f] = iStack_f4;
        in_ECX[0x80] = iStack_f0;
        in_ECX[0x81] = (int)piStack_ec;
        in_ECX[0x82] = iStack_e8;
        in_ECX[0x83] = iStack_e4;
        piVar17 = piStack_ec;
      }
      goto code_r0x005cede7;
    case 0x20:
      FUN_0040a380("White",0);
      uVar6 = FUN_004238f0(0x3f800000);
      FUN_004073d0(uVar6);
    }
    puVar10 = (undefined1 *)FUN_00435a80();
code_r0x005ceddb:
    FUN_004071f0(puVar10);
code_r0x005cede7:
    FUN_0067efe0();
    fVar18 = (float)piVar17 * -50.0;
    in_ECX[0xd4] = (int)fVar18;
    FUN_0067efe0();
    piVar17 = (int *)(fVar18 * 0.5 + 0.5);
    local_2b8 = piVar17;
    uVar6 = FUN_00a104e0(local_2c0,&local_2b8);
    FUN_00420170(uVar6);
    uVar6 = FUN_00a114d0(2,0);
    FUN_0040b200(0);
    FUN_00a115c0(uVar6);
    goto LAB_005d03cf;
  }
  bVar3 = FUN_006eef60();
  *(byte *)(in_ECX + 0x52) = ~bVar3 & 1;
  switch(*(undefined4 *)(DAT_00c71678[0x60c0] + 0x1d18)) {
  case 4:
  case 5:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakCaves.png");
    local_8 = 2;
    FUN_0040bf30(0,auStack_220);
    local_8 = 0xffffffff;
    FUN_0040d040();
    break;
  case 7:
  case 8:
  case 9:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakDepths.png");
    local_8 = 3;
    FUN_0040bf30(0,auStack_238);
    local_8 = 0xffffffff;
    FUN_0040d040();
    break;
  case 10:
  case 0xb:
  case 0xc:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakWomb.png");
    local_8 = 4;
    FUN_0040bf30(0,auStack_250);
    goto LAB_005ceaae;
  case 0xd:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakBlueWomb.png");
    local_8 = 5;
    FUN_0040bf30(0,auStack_268);
    goto LAB_005ceaae;
  case 0x20:
    if ((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) >> 5 & 1) == 0) {
      FUN_0040c340("gfx/Effects/Effect_062_GroundBreakMines.png");
      local_8 = 7;
      FUN_0040bf30(0,auStack_1a8);
      local_8 = 0xffffffff;
      FUN_0040d040();
    }
    else {
      FUN_0040c340("gfx/Effects/Effect_062_GroundBreakMinesLava.png");
      local_8 = 6;
      FUN_0040bf30(0,auStack_280);
      local_8 = 0xffffffff;
      FUN_0040d040();
    }
    break;
  case 0x21:
  case 0x28:
  case 0x29:
  case 0x2a:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakMausoleum.png");
    local_8 = 9;
    FUN_0040bf30(0,auStack_1d8);
    local_8 = 0xffffffff;
    FUN_0040d040();
    break;
  case 0x22:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakCorpse.png");
    local_8 = 10;
    FUN_0040bf30(0,auStack_1f0);
    goto LAB_005ceaae;
  case 0x2b:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakCorpse2.png");
    local_8 = 0xb;
    FUN_0040bf30(0,auStack_208);
    goto LAB_005ceaae;
  case 0x2c:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakWomb.png");
    local_8 = 0xc;
    FUN_0040bf30(0,local_9c);
LAB_005ceaae:
    local_8 = 0xffffffff;
    FUN_0040d040();
    FUN_007e90f0();
    FUN_0040a380((&PTR_s_WombBreak1_00b63b88)[(uint)in_ECX[0xf7] % 3],0);
    break;
  case 0x2e:
    FUN_0040c340("gfx/Effects/Effect_062_GroundBreakMinesLava.png");
    local_8 = 8;
    FUN_0040bf30(0,auStack_1c0);
    local_8 = 0xffffffff;
    FUN_0040d040();
  }
LAB_005d03cf:
LAB_005d03dd:
  switch(in_ECX[0xb]) {
  case 0x15:
  case 0x21:
  case 0x40:
  case 0x44:
    FUN_00407480();
    iVar7 = FUN_004cdd20();
    if (iVar7 == 0x2d) {
      uVar6 = FUN_00435a80();
      FUN_004073d0(uVar6);
    }
    break;
  case 0x20:
    if (in_ECX[0xf2] != 0) {
      cVar4 = FUN_004173b0();
      if (cVar4 != '\0') {
        in_ECX[0x11e] = 0x3fa66666;
      }
      goto LAB_005d1317;
    }
    break;
  case 0x80:
    FUN_004173e0(0x200000,0);
    FUN_0040a380(&DAT_00b1bc54,0);
    break;
  case 0x82:
    FUN_00424530();
    iVar7 = FUN_00738470(0);
    if (iVar7 == 0x1c) {
      FUN_0040c340("gfx/monsters/repentance/810.000_small_leech_dross.png");
      local_8 = 0x16;
      FUN_0040bf30(0,local_40);
      local_8 = 0xffffffff;
      thunk_FUN_0040d040();
      FUN_0040bff0();
    }
    break;
  case 0x84:
    if ((in_ECX[0xc] == 1) || (in_ECX[0xc] == 2)) goto LAB_005d049c;
  case 0x86:
    FUN_00407480();
    FUN_00440ec0();
    iVar7 = FUN_005cd620();
    FUN_004073d0(iVar7 + 0x74);
    break;
  case 0x85:
    in_ECX[0xd5] = -100;
    FUN_00407480();
    FUN_00440ec0();
    iVar7 = FUN_005cd620();
    FUN_004073d0(iVar7 + 0x74);
    FUN_00407410();
    FUN_00407410();
    fVar16 = (float10)FUN_00407270();
    piVar17 = (int *)(float)(fVar16 * (float10)0.8);
    local_2bc = piVar17;
LAB_005d130c:
    FUN_00407280(piVar17);
    break;
  case 0x87:
    uVar6 = 0;
    iVar7 = FUN_0067f010(0);
    FUN_0040a380((&PTR_s_Drop01_00b63b24)[iVar7],uVar6);
    FUN_00407480();
    iVar7 = FUN_00813ce0();
    if (iVar7 == 0) {
      FUN_0041e460();
      FUN_00440e30();
      uVar6 = FUN_0067f010();
      FUN_0040a720(uVar6);
    }
    FUN_00407480();
    FUN_00440ec0();
    iVar7 = FUN_005cd620();
    FUN_004073d0(iVar7 + 0x74);
    break;
  case 0x88:
  case 0x96:
  case 0xb1:
  case 0xb7:
  case 0xbb:
  case 0xc0:
    goto LAB_005d11c7;
  case 0x89:
    local_2b4 = in_ECX + 0x12;
    FUN_0040a380(&DAT_00b1d644,0);
    if (in_ECX[0xc] == 0) {
      in_ECX[0xd7] = 1;
    }
    else if (in_ECX[0xc] == 1) {
      FUN_00407480();
      FUN_00440ec0();
      iVar7 = FUN_005cd620();
      FUN_004073d0(iVar7 + 0x74);
    }
    FUN_00424530();
    iVar7 = FUN_00738470(0);
    if (iVar7 == 0x1c) {
      uVar5 = 0;
      iVar7 = FUN_00440e40();
      if (iVar7 != 0) {
        do {
          FUN_0040c340("gfx/bosses/repentance/wormwood_wallbreak_dross.png");
          local_8 = 0x17;
          FUN_0040bf30(uVar5,local_40);
          local_8 = 0xffffffff;
          thunk_FUN_0040d040();
          uVar5 = uVar5 + 1;
          uVar11 = FUN_00440e40();
        } while (uVar5 < uVar11);
      }
      FUN_0040bff0();
    }
    break;
  case 0x8a:
    in_ECX[0xd5] = -0x80000000;
    goto LAB_005d0669;
  case 0x8c:
  case 0x9a:
  case 0x9c:
    goto LAB_005d0f6b;
  case 0x8d:
    local_2e4 = in_ECX + 0x12;
    if (in_ECX[0xc] == 1) {
      uVar6 = FUN_00435b50(0x3f800000,0,0,0,0,0x3e4ccccd,0x3e4ccccd,0);
      FUN_004073d0(uVar6);
    }
    else {
      uVar6 = FUN_00435b50(0x3f800000,0,0,0,0,0,0x3e4ccccd,0);
      FUN_004073d0(uVar6);
      FUN_00407480();
      cVar4 = FUN_008279a0();
      if (cVar4 != '\0') {
        uVar6 = FUN_00435b50(0x3f800000,0,0,0,0,0,0x3e99999a,0);
        FUN_004073d0(uVar6);
        FUN_0040b200(0);
        FUN_00407280(0x3f000000);
      }
    }
    FUN_00407410();
    FUN_00407280(0);
    fVar16 = (float10)FUN_007e9080();
    local_2bc = (int *)(float)(fVar16 * (float10)0.4 + (float10)1.0);
    uVar6 = FUN_00a104e0(local_2e0,&local_2bc);
    FUN_00420170(uVar6);
    uVar6 = FUN_00a0fe90();
    FUN_00456340(uVar6);
    iVar7 = FUN_007e9020(2);
    FUN_00435c60(iVar7 != 0);
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_0041e460();
    uVar6 = FUN_00440e30();
    uVar6 = FUN_007e9020(uVar6);
    FUN_0040a720(uVar6);
    break;
  case 0x8e:
    if (in_ECX[0xc] == 1) {
      in_ECX[0xd7] = 0;
      iVar7 = FUN_007e9020(4);
      FUN_0041e420(&local_24,0x10,"Idle%d",iVar7 + 1);
      FUN_0040a380(&local_24,0);
      FUN_00407480();
      FUN_00440ec0();
      iVar7 = FUN_005cd620();
      FUN_004073d0(iVar7 + 0x74);
      FUN_00407410();
      FUN_00682fe0(0x3e99999a,0x3e99999a,0x3e99999a);
    }
    else {
      in_ECX[0xd6] = -0x3ea00000;
      FUN_00407480();
      FUN_00440ec0();
      iVar7 = FUN_005cd620();
      FUN_004073d0(iVar7 + 0x74);
    }
    break;
  case 0x8f:
  case 0x94:
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    in_ECX[0x117] = 0x78;
    FUN_007dd3b0(&DAT_00c7b640);
    break;
  case 0x90:
    uVar6 = 0;
    if (in_ECX[0xc] == 0) {
      iVar7 = FUN_007e9020(4);
      FUN_0040a380((&PTR_DAT_00b63b14)[iVar7],uVar6);
      in_ECX[0x61] = 3;
      pfVar15 = (float *)(in_ECX + 0xcf);
      iVar7 = FUN_00703950(pfVar15);
      if (iVar7 != 0) {
        pfVar12 = (float *)FUN_00417290(local_2e0);
        FUN_00435c60(*pfVar15 <= *pfVar12 && *pfVar12 != *pfVar15);
      }
    }
    else {
      FUN_0040a380("Explosion",0);
      in_ECX[0xd6] = 0x42c80000;
      if (in_ECX[0xc] == 2) {
        uVar6 = FUN_00435b50(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0);
        FUN_004073d0(uVar6);
      }
      else if (in_ECX[0xc] == 3) {
        uVar6 = FUN_00435b50(0x3f800000,0x3f400000,0x3f19999a,0x3f800000,0x3f800000,0,0,0);
        FUN_004073d0(uVar6);
      }
    }
    break;
  case 0x91:
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    iVar7 = FUN_007e9020(2);
    FUN_00435c60(iVar7 != 0);
    break;
  case 0x92:
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    iVar7 = FUN_007e9020(2);
    FUN_00435c60(iVar7 != 0);
    in_ECX[0x118] = 0x1e;
    in_ECX[0x117] = 0x1e;
    FUN_0040a380("Appear",0);
    if (in_ECX[0xc] == 0) {
      FUN_00407480();
      FUN_00823590(local_2d8,in_ECX + 0xcf);
      uVar6 = FUN_004238f0(0x3f800000);
      FUN_004073d0(uVar6);
    }
    break;
  case 0x97:
    FUN_0067efe0();
    iVar7 = in_ECX[0xc];
    fVar18 = (float)piVar17 * 30.0 + 5.0;
    in_ECX[0x11d] = (int)fVar18;
    if (iVar7 == 0xb) {
      FUN_0067efe0();
      FUN_0043ee80(fVar18 * 360.0);
      in_ECX[0x116] = 0x42c80000;
      in_ECX[0x11e] = 0x3f800000;
    }
    else if (iVar7 == 10) {
      in_ECX[0x116] = 0x42c80000;
      FUN_0040c340("gfx/effects/shockwave.png");
      local_8 = 0x18;
      FUN_0040bf30(0,local_40);
      local_8 = 0xffffffff;
      thunk_FUN_0040d040();
      in_ECX[0x11e] = 0x3f800000;
    }
    else {
      if (iVar7 == 0) {
        FUN_0067efe0();
        in_ECX[0x116] = (int)(fVar18 * 0.4 + 1.2);
      }
      else {
        FUN_0067efe0();
        fVar18 = fVar18 * 360.0;
        FUN_0043ee80(fVar18);
        in_ECX[0x116] = 0x41a00000;
        if (in_ECX[0xd] == 0x3b7) {
          FUN_0067efe0();
          FUN_0043ee80(fVar18 * 80.0 + 140.0);
          in_ECX[0x11e] = 0x3f800000;
          break;
        }
      }
      in_ECX[0x11e] = 0x3f800000;
    }
    break;
  case 0x98:
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    goto LAB_005d0f6b;
  case 0x9b:
    in_ECX[0xd7] = 0;
    in_ECX[0xd5] = 2000;
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    in_ECX[0x11e] = 0x3d072b02;
    break;
  case 0x9d:
    goto LAB_005d11e7;
  case 0x9e:
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_0067efe0();
    fVar18 = (float)piVar17 * 360.0;
    FUN_00682740();
    in_ECX[0x11d] = (int)fVar18;
    local_2bc = (int *)(fVar18 + 180.0);
    iVar7 = FUN_0040b200(0);
    *(int **)(iVar7 + 0x3c) = local_2bc;
    in_ECX[0x104] = 0;
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    break;
  case 0x9f:
    FUN_007dd3b0(in_ECX + 0xcf);
    FUN_0067efe0();
    fVar18 = (float)piVar17 * 360.0;
    FUN_00682740();
    in_ECX[0x11d] = (int)fVar18;
    FUN_0040a380(&DAT_00b1bc54,0);
    fVar16 = (float10)FUN_007e9080();
    local_2bc = (int *)(float)(fVar16 * (float10)0.2 + (float10)1.0);
    uVar6 = FUN_004171d0(&DAT_00c3793c);
    FUN_00420170(uVar6);
    iVar7 = FUN_007e9020(2);
    FUN_00435c60(iVar7 != 0);
    fVar16 = (float10)FUN_007e9080();
    local_2bc = (int *)(float)fVar16;
    FUN_00440e50((float)local_2bc * 0.3 + 1.0);
    FUN_00407480();
    uVar6 = FUN_004cdd20();
    switch(uVar6) {
    case 0x21:
    case 0x26:
    case 0x28:
    case 0x29:
    case 0x2a:
      uVar6 = FUN_004238f0(0x3f800000);
      FUN_004073d0(uVar6);
    }
    FUN_00407410();
    fVar16 = (float10)FUN_007e9080();
    local_2bc = (int *)(float)((float10)0.3 + fVar16 * (float10)0.3);
    FUN_00407280(local_2bc);
    *(undefined1 *)((int)in_ECX + 0x176) = 1;
    break;
  case 0xa1:
    iVar7 = in_ECX[0xc];
    if (iVar7 == 0) {
      uVar19 = 0x3f000000;
      uVar20 = 0x3fe66666;
      uVar6 = 0x40133333;
LAB_005d10c7:
      uVar6 = FUN_00435b50(0x3f800000,uVar6,uVar20,uVar19,0x3f800000,0,0,0);
      FUN_004073d0(uVar6);
    }
    else {
      if (iVar7 == 1) {
        uVar19 = 0x3ecccccd;
        uVar20 = 0x3ecccccd;
        uVar6 = 0x40000000;
        goto LAB_005d10c7;
      }
      if (iVar7 == 2) {
        uVar19 = 0x40000000;
        uVar20 = 0x3f99999a;
        uVar6 = 0x3f800000;
        goto LAB_005d10c7;
      }
      if (iVar7 == 3) {
        uVar19 = 0;
        uVar20 = 0x3fe66666;
        uVar6 = 0;
        goto LAB_005d10c7;
      }
    }
    in_ECX[0xd7] = 0;
    in_ECX[0x114] = 0;
    FUN_0040a380("Opened",0);
    FUN_0041e460();
    uVar6 = FUN_00440e30();
    uVar6 = FUN_007e9020(uVar6);
    FUN_0040a720(uVar6);
    break;
  case 0xa2:
    goto LAB_005d1bff;
  case 0xa4:
    in_ECX[0xd6] = 0x42a00000;
    FUN_00407410();
    FUN_00407280(0x3f19999a);
    goto LAB_005d0669;
  case 0xa5:
    FUN_00a114d0(2,0);
    puVar10 = local_2d8;
    FUN_0040b200(0);
    FUN_00a115c0(puVar10);
    if (in_ECX[0xc] == 1) {
      in_ECX[0xd7] = 0;
    }
    else {
      in_ECX[0xd6] = 0x40800000;
    }
    goto LAB_005d1317;
  case 0xa6:
    in_ECX[0xd5] = -0x80000000;
    local_2bc = (int *)FUN_00a0f4c0(0x18);
    local_8 = 0x19;
    if (local_2bc == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_005d2270();
    }
    local_8 = 0xffffffff;
    FUN_0060c620(uVar6);
    in_ECX[0x115] = 0x3dcccccd;
    goto LAB_005d0669;
  case 0xa7:
    FUN_00435e90(1);
    in_ECX[0x116] = 0x43020000;
    in_ECX[0x115] = 0x43020000;
    in_ECX[0x10c] = 0x40600000;
    in_ECX[0x10d] = 0x3f800000;
    FUN_00435bc0(0,0);
    in_ECX[0x108] = local_24;
    in_ECX[0x109] = (int)local_20;
    in_ECX[0x10a] = local_20._4_4_;
    in_ECX[0x10b] = local_18;
    goto LAB_005d11c7;
  case 0xa8:
    in_ECX[0xd7] = 0;
    in_ECX[0xd5] = 2000;
    goto LAB_005d11e7;
  case 0xaa:
    in_ECX[0xd7] = 0;
    FUN_0040a940("Float",0);
    FUN_0041e470();
    uVar6 = FUN_00440e30();
    uVar6 = FUN_007e9020(uVar6);
    FUN_0040ac30(uVar6);
    FUN_0040a6e0(&DAT_00b1bc54,0);
    FUN_0041e460();
    uVar6 = FUN_00440e30();
    uVar6 = FUN_007e9020(uVar6);
    FUN_0040a720(uVar6);
    iVar7 = FUN_007e9020(2);
    FUN_00435c60(iVar7 != 0);
    FUN_004173e0(0x200000,0);
    break;
  case 0xab:
    if (in_ECX[0xc] == 2) {
      FUN_0040a380("Swirl",0);
      local_2bc = (int *)0x40400000;
      uVar6 = FUN_00a104e0(local_2e0,&local_2bc);
      FUN_00420170(uVar6);
      FUN_0067efe0();
      FUN_0043ee80((float)piVar17 * 360.0);
      FUN_00407410();
      piVar17 = (int *)0x0;
      goto LAB_005d130c;
    }
    if (in_ECX[0xc] == 1) {
      FUN_0040a380("Trail",0);
      FUN_0067efe0();
      piVar17 = (int *)((float)piVar17 * 0.5 + 0.5);
      local_2bc = piVar17;
      FUN_0067efe0();
      fVar18 = (float)piVar17 + 1.0;
      uVar6 = FUN_00a0fe90();
      FUN_00420170(uVar6);
      FUN_0067efe0();
      FUN_0043ee80(fVar18 * 360.0);
    }
    else {
      FUN_004173e0(0x200000,0);
      FUN_005cd460(0x20);
      FUN_0040a380("IdleClosed",0);
      in_ECX[0x117] = 0x2d;
    }
    break;
  case 0xac:
    if (in_ECX[0xc] == 2) {
      FUN_0040a380("Swirl",0);
      local_2bc = (int *)0x3f333333;
      uVar6 = FUN_00a104e0(local_2e0,&local_2bc);
      FUN_00420170(uVar6);
      FUN_0067efe0();
      FUN_0043ee80((float)piVar17 * 360.0);
      FUN_00407410();
      piVar17 = (int *)0x3f800000;
      goto LAB_005d130c;
    }
    if (in_ECX[0xc] != 1) {
      FUN_004173e0(0x200000,0);
      FUN_005cd460(0x20);
      FUN_00a114d0(2,0);
      puVar10 = local_2d8;
      FUN_0040b200(2);
      FUN_00a115c0(puVar10);
      FUN_0040a380(&DAT_00b1d644,0);
      in_ECX[0x115] = 0;
      break;
    }
    FUN_0040a6e0(&DAT_00b635b8,0);
    iVar7 = FUN_0040b200(1);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    FUN_00a114d0(2,0);
    puVar10 = local_2d8;
    FUN_0040b200(0);
    FUN_00a115c0(puVar10);
    FUN_00a114d0(2,0);
    puVar10 = local_28;
    uVar6 = 1;
    goto LAB_005d0681;
  case 0xad:
  case 0xc9:
    in_ECX[0xd6] = 0x41200000;
    break;
  case 0xae:
    FUN_004173e0(0x200000,0);
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0xd6] = -0x3d380000;
    FUN_00407480();
    iVar7 = FUN_00813ce0();
    if (1 < iVar7) {
      cStack_2c1 = '\0';
      FUN_00407480();
      FUN_00428a60();
      FUN_0041af60(auStack_2f0,1000,0xae,0xffffffff,0,0);
      local_8 = 0x1a;
      piVar17 = (int *)0x0;
      local_2b4 = (int *)0x0;
      iVar7 = FUN_004176f0();
      if (iVar7 == 0) {
LAB_005d1763:
        FUN_007e8f90(in_ECX[0xfb],0x12);
        local_8 = CONCAT31(local_8._1_3_,0x1b);
        uVar6 = FUN_007e90f0();
        piVar17 = (int *)FUN_00428b20(1000,7,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
        (**(code **)(*piVar17 + 0xc))();
        guard_check_icall();
      }
      else {
        do {
          piVar14 = (int *)FUN_00417620(piVar17);
          if (*(int *)(*piVar14 + 0x450) != 0) {
            local_2bc = (int *)FUN_00407480();
            FUN_00417620(piVar17);
            uVar6 = FUN_00417290(local_2e0);
            FUN_00407480();
            iVar7 = FUN_00812c90(local_2b0 + 0xcf);
            iVar8 = FUN_00812c90(uVar6);
            piVar17 = local_2b4;
            if (iVar8 == iVar7) {
              puVar13 = (undefined4 *)FUN_00417620(local_2b4);
              (**(code **)(*(int *)*puVar13 + 0x28))();
              cStack_2c1 = '\x01';
            }
          }
          piVar17 = (int *)((int)piVar17 + 1);
          local_2b4 = piVar17;
          piVar14 = (int *)FUN_004176f0();
        } while (piVar17 < piVar14);
        in_ECX = local_2b0;
        if (cStack_2c1 == '\0') goto LAB_005d1763;
      }
      local_8 = 0xffffffff;
      FUN_004175b0();
    }
    break;
  case 0xb2:
    in_ECX[0x117] = -1;
    in_ECX[0x11e] = 0;
    FUN_004173e0(0x200000,0x20);
    break;
  case 0xb3:
    FUN_00a114d0(2,0);
    puVar10 = local_2d8;
    FUN_0040b200(0);
    FUN_00a115c0(puVar10);
    piVar17 = local_2b0;
    fVar16 = (float10)FUN_007e9080();
    local_2bc = (int *)(float)(fVar16 * (float10)0.3 + (float10)0.9);
    uVar6 = FUN_00a104e0(local_2e0,&local_2bc);
    FUN_00420170(uVar6);
    fVar16 = (float10)FUN_007e9080();
    piVar17[0x11e] = (int)(float)(fVar16 * (float10)0.08 + (float10)0.06);
    goto LAB_005d1317;
  case 0xb4:
    in_ECX[0xd6] = -0x3d380000;
    break;
  case 0xb5:
    in_ECX[0xd5] = 1000;
LAB_005d0669:
    FUN_00a114d0(2,0);
    puVar10 = local_2d8;
    uVar6 = 0;
LAB_005d0681:
    FUN_0040b200(uVar6);
    FUN_00a115c0(puVar10);
    break;
  case 0xb9:
    uVar6 = FUN_00a114d0(2,0);
    FUN_0040b200(1);
    FUN_00a115c0(uVar6);
    in_ECX[0xd6] = -0x3ee00000;
    FUN_0040a380(&DAT_00b1bc54,0);
    break;
  case 0xba:
    if (in_ECX[0xc] == 1) {
      FUN_0040c340("gfx/Effects/spookier_ghost_white.png");
      local_8 = 0x1c;
      FUN_0040bf30(0,local_40);
      local_8 = 0xffffffff;
      thunk_FUN_0040d040();
    }
    FUN_0040a380("Appear",0);
    break;
  case 0xbc:
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    in_ECX[0x114] = 0;
    break;
  case 0xbd:
    if (in_ECX[0xc] != 0) goto LAB_005d11e7;
    FUN_007e8f90(in_ECX[0xfb],8);
    local_8 = 0x1d;
    iVar7 = FUN_007e9020(4);
    iVar8 = FUN_007e9020(2);
    FUN_00435c60(iVar8 != 0);
    local_2b8 = (int *)((float)iVar7 * 64.0);
    iVar7 = FUN_0040b200(0);
    *(int **)(iVar7 + 0x94) = local_2b8;
    iVar7 = FUN_0040b200(1);
    *(int **)(iVar7 + 0x94) = local_2b8;
    uVar6 = FUN_00a11590(0,2,0);
    FUN_0040b200(1);
    FUN_00a115c0(uVar6);
    FUN_0040a380("Appear",0);
    local_8 = 0xffffffff;
    local_2b0[0xd7] = 0;
    guard_check_icall();
    break;
  case 0xbe:
  case 0xc6:
    FUN_00a114d0(2,0);
    puVar10 = local_2d8;
    FUN_0040b200(0);
    FUN_00a115c0(puVar10);
    FUN_00a114d0(2,0);
    puVar10 = local_28;
    FUN_0040b200(1);
    FUN_00a115c0(puVar10);
    iVar7 = FUN_0040b200(1);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    iVar7 = FUN_0040b200(0);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    uVar6 = FUN_00a0fe90();
    FUN_007dd3b0(uVar6);
    break;
  case 0xbf:
    local_2bc = (int *)FUN_00a0f4c0(0x458);
    local_8 = 0x1e;
    if (local_2bc == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_005d2300();
    }
    local_8 = 0xffffffff;
    FUN_0060c620(uVar6);
    FUN_00407480();
    cVar4 = FUN_007ea190();
    if (cVar4 == '\0') {
      in_ECX[0xd6] = 0x41200000;
    }
    else {
      in_ECX[0xd5] = 10000;
    }
    goto LAB_005d1317;
  case 0xc1:
    in_ECX[0x114] = 0;
    FUN_0040a380(&DAT_00b1bc54,0);
    if (in_ECX[0xc] == 0) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      iVar7 = FUN_0040b200(1);
      *(undefined1 *)(iVar7 + 0x74) = 0;
    }
    else {
      iVar7 = FUN_0040b200(0);
      *(undefined1 *)(iVar7 + 0x74) = 0;
    }
    break;
  case 0xc2:
    in_ECX[0x114] = 0;
    FUN_0040a380("Shadow",0);
    goto LAB_005d1bff;
  case 0xc5:
    FUN_0040a380("Flying",0);
    break;
  case 199:
    FUN_0040a380(&DAT_00b602e8,0);
    break;
  case 200:
LAB_005d049c:
    FUN_005cd460(0x20);
  }
LAB_005d1311:
LAB_005d1317:
  FUN_0040bff0();
  iVar7 = local_2b0[0xb];
  if ((iVar7 == 0xbe) || (iVar7 == 0xc6)) {
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x20) = 1;
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x24) = 1;
    iVar7 = local_2b0[0xb];
  }
  if (iVar7 == 0x3b) {
    iVar7 = FUN_0040b200(0);
    *(undefined4 *)(iVar7 + 0x20) = 1;
    iVar7 = FUN_0040b200(0);
    *(undefined4 *)(iVar7 + 0x24) = 1;
    iVar7 = local_2b0[0xb];
  }
  if ((iVar7 == 0x1e) || (iVar7 == 0x99)) {
    local_2b0[0x109] = 0;
    local_2b0[0x10a] = 0;
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x28) = 0;
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x2c) = 1;
    uVar6 = FUN_00435a80();
    FUN_004073d0(uVar6);
    iVar7 = local_2b0[0xb];
  }
  if (iVar7 == 0xa0) {
    iVar7 = FUN_0040b200(0);
    *(undefined4 *)(iVar7 + 0x28) = 1;
    iVar7 = FUN_0040b200(0);
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    iVar7 = FUN_0040b200(0);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    local_2b0[0xd6] = 0x40800000;
    piVar17 = local_2b0;
  }
  else if (iVar7 == 0xaf) {
    FUN_004173e0(0x200000,0);
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_00a114d0(2,0);
    puVar10 = local_2d8;
    FUN_0040b200(0);
    FUN_00a115c0(puVar10);
    iVar7 = FUN_0040b200(0);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    iVar7 = FUN_0040b200(0);
    *(undefined4 *)(iVar7 + 0x28) = 1;
    iVar7 = FUN_0040b200(0);
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    FUN_00a114d0(2,0);
    puVar10 = local_28;
    FUN_0040b200(1);
    FUN_00a115c0(puVar10);
    iVar7 = FUN_0040b200(1);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x28) = 1;
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    FUN_00a114d0(2,0);
    puVar10 = local_2f4;
    FUN_0040b200(2);
    FUN_00a115c0(puVar10);
    pcVar1 = *(code **)(*local_2b0 + 0x3c);
    uVar6 = FUN_004238f0(0x3f800000);
    (*pcVar1)(uVar6,0xffffffff,0xff,0,1);
    piVar17 = local_2b0;
  }
  else if (iVar7 == 0xc1) {
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x28) = 1;
    iVar7 = FUN_0040b200(1);
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    piVar17 = local_2b0;
  }
  else {
    piVar17 = local_2b0;
    if (iVar7 == 0xc4) {
      local_2b0[0xd7] = 0;
      FUN_00a114d0(2,0);
      puVar10 = local_31c;
      FUN_0040b200(0);
      FUN_00a115c0(puVar10);
      iVar7 = FUN_0040b200(0);
      *(undefined4 *)(iVar7 + 0x20) = 1;
      iVar7 = FUN_0040b200(0);
      *(undefined4 *)(iVar7 + 0x24) = 1;
      piVar17 = local_2b0;
    }
  }
  FUN_00417850();
  cVar4 = FUN_00429550();
  if (cVar4 != '\0') {
    FUN_00417850();
    piVar14 = (int *)FUN_004176f0();
    (**(code **)(*piVar14 + 0x44))(piVar17);
  }
  FUN_00861330(piVar17);
  ExceptionList = local_10;
  return;
LAB_005d1bff:
  in_ECX[0xd7] = 0;
  goto LAB_005d1311;
LAB_005d11e7:
  FUN_0040a380("Appear",0);
  goto LAB_005d1311;
LAB_005d0f6b:
  FUN_004173e0(0x200000,0);
  goto LAB_005d1311;
LAB_005d11c7:
  *(undefined1 *)((int)in_ECX + 0x171) = 0;
  goto LAB_005d1311;
}

