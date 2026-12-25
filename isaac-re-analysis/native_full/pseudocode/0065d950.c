/* Static decompiler output; not original source. Address 0x0065d950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0065d950(void)

{
  byte bVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  undefined2 *puVar17;
  int *piVar18;
  short sVar19;
  int *in_ECX;
  char *pcVar20;
  uint *puVar21;
  bool bVar22;
  float10 fVar23;
  float fVar24;
  uint *puVar25;
  float fVar26;
  float *pfVar27;
  TypeDescriptor *pTVar28;
  uint *puVar29;
  TypeDescriptor *pTVar30;
  undefined4 uVar31;
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [4];
  undefined4 local_f4;
  float local_f0;
  uint *local_ec;
  undefined1 local_e8 [4];
  uint *local_e4;
  undefined1 local_e0 [4];
  int local_dc;
  undefined1 local_d8 [4];
  float local_d4;
  float local_d0;
  uint *local_cc;
  float local_c8;
  uint *local_c4;
  undefined1 local_c0 [4];
  uint *local_bc;
  float local_b8;
  uint *local_b4;
  undefined1 local_b0 [4];
  uint *local_ac;
  undefined1 local_a8 [4];
  uint *local_a4;
  float local_a0;
  uint *local_9c [2];
  int *local_94;
  undefined1 local_90 [52];
  float local_5c [10];
  undefined1 local_34 [16];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af768c;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_ac = (uint *)0x0;
  local_e4 = (uint *)0x0;
  iVar13 = in_ECX[0xb];
  local_94 = in_ECX;
  local_24 = uVar7;
  puVar3 = &stack0xfffffffc;
  if (iVar13 == 0x10) {
    puVar3 = &stack0xfffffffc;
    if ((in_ECX[0x104] != 3) && (puVar3 = &stack0xfffffffc, in_ECX[0x150] == 0)) {
      uVar8 = FUN_00733610(0x17,in_ECX[0xf7],0,0x206,0);
      FUN_00665500(uVar8);
      iVar13 = in_ECX[0xb];
      puVar3 = puStack_20;
      goto LAB_0065d9f6;
    }
  }
  else {
LAB_0065d9f6:
    puStack_20 = puVar3;
    puVar3 = puStack_20;
    if ((((iVar13 == 0xc) && (1 < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca])) &&
        (*(undefined1 *)((int)in_ECX + 0x171) = 1, in_ECX[0x1f] != 0)) &&
       (cVar4 = FUN_0040add0("Ground"), puVar3 = puStack_20, cVar4 != '\0')) {
      local_cc = (uint *)0x15;
      FUN_00956780();
      FUN_0092dc30(local_cc,0x3f800000,2,0,0x3f800000,0);
      in_ECX = local_94;
      puVar3 = puStack_20;
    }
  }
  puStack_20 = puVar3;
  if ((in_ECX[0x5a] & 4U) != 0) {
    in_ECX[0x104] = 0;
    *(undefined2 *)(in_ECX + 0x107) = 0;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
    if (in_ECX[0xb] == 0xb) {
      FUN_0040a380("Appear",0);
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
    }
  }
  if (in_ECX[0x104] == 0) {
    if (in_ECX[0x1f] == 0) {
      pbVar9 = &DAT_00b1a4ec;
    }
    else {
      pbVar9 = (byte *)FUN_0040d0c0();
    }
    pcVar20 = "Appear";
    do {
      bVar1 = *pbVar9;
      bVar22 = bVar1 < (byte)*pcVar20;
      if (bVar1 != *pcVar20) {
LAB_0065db20:
        uVar10 = -(uint)bVar22 | 1;
        goto LAB_0065db25;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar22 = bVar1 < (byte)pcVar20[1];
      if (bVar1 != pcVar20[1]) goto LAB_0065db20;
      pbVar9 = pbVar9 + 2;
      pcVar20 = pcVar20 + 2;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_0065db25:
    if (uVar10 != 0) {
      sVar19 = (short)in_ECX[0x107];
      if (sVar19 == 0) {
        iVar13 = in_ECX[0xb];
        uVar8 = 3;
        if ((((iVar13 == 4) || (iVar13 == 5)) ||
            ((iVar13 == 7 || ((iVar13 == 9 || (iVar13 == 0xd)))))) || (iVar13 == 0x12)) {
          uVar8 = 2;
        }
        uVar11 = FUN_006eef60(uVar7);
        FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,uVar8,uVar11);
        sVar19 = (short)in_ECX[0x107];
      }
      *(short *)(in_ECX + 0x107) = sVar19 + 1;
      if ((short)(sVar19 + 1) < 3) {
        ExceptionList = local_1c;
        return;
      }
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      in_ECX[0x104] = 1;
      ExceptionList = local_1c;
      return;
    }
    if (*(char *)((int)in_ECX + 0x151) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    cVar4 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar4 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0x104] = 1;
    iVar13 = *(int *)(in_ECX[0x152] + 0x488);
    FUN_0040a6e0("Prize",0);
    if (in_ECX[0x1f] == 0) {
      ExceptionList = local_1c;
      return;
    }
    FUN_00408ef0(1,(iVar13 / 100) % 10);
    if (in_ECX[0x1f] == 0) {
      ExceptionList = local_1c;
      return;
    }
    FUN_00408ef0(2,(iVar13 / 10) % 10);
    if (in_ECX[0x1f] == 0) {
      ExceptionList = local_1c;
      return;
    }
    FUN_00408ef0(3,iVar13 % 10);
    ExceptionList = local_1c;
    return;
  }
  local_c4 = (uint *)0x3f266666;
  if ((in_ECX[0xb] == 0x12) && (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] == 1)) {
    uVar8 = FUN_006eef60(uVar7);
    piVar12 = (int *)FUN_00428b20(1000,7,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
    iVar13 = FUN_006eef60();
    pcVar2 = *(code **)(*piVar12 + 0x3c);
    fVar26 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10 *
             0.4 + 0.2;
    fVar24 = fVar26 * DAT_00c3793c;
    piVar12[0x3a] = (int)(fVar26 * DAT_00c37940);
    piVar12[0x39] = (int)fVar24;
    FUN_00682ed0();
    FUN_00682f20(0x3f333333,0x3f666666,0x3f266666,0x3f800000);
    (*pcVar2)(local_90,0xffffffff,0xff,0,1);
    (**(code **)(*piVar12 + 0xc))();
    FUN_00682ed0();
    uVar7 = FUN_006eef60();
    in_ECX = local_94;
    FUN_00703330(local_94 + 0xcf,0x3f,uVar7 % 3 + 1,0x40000000,local_90,0x47c35000,0);
  }
  local_dc = in_ECX[0xf1];
  if (local_dc == 0) {
    local_dc = FUN_009b92c0(0);
  }
  local_cc = (uint *)FUN_0065cf80(0x16);
  local_e4 = (uint *)FUN_005b17c0(0x2e);
  if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == (float)DAT_00c7b644)) {
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
  }
  piVar12 = in_ECX;
  if ((((in_ECX[0x104] == 3) && (iVar13 = in_ECX[0xb], iVar13 != 6)) && (iVar13 != 0xf)) &&
     ((iVar13 != 8 && (iVar13 != 0xb)))) {
    puVar25 = (uint *)((float)in_ECX[0xdb] * 0.8);
    in_ECX[0xdb] = (int)puVar25;
LAB_0065df30:
    in_ECX[0x61] = 5;
    if (in_ECX[0xb] == 10) {
      if ((in_ECX[0x109] != 0) && (iVar13 = in_ECX[0x109] + -1, in_ECX[0x109] = iVar13, iVar13 == 0)
         ) {
        FUN_00815ae0();
      }
      goto LAB_0065df69;
    }
  }
  else {
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    puVar25 = (uint *)((float)in_ECX[0xdb] * 0.8);
    in_ECX[0xdb] = (int)puVar25;
    if (in_ECX[0x104] == 3) goto LAB_0065df30;
LAB_0065df69:
    if ((in_ECX[0xb] == 10) && (cVar4 = FUN_0040a550("WiggleEnd"), cVar4 != '\0')) {
      FUN_00815ae0();
      in_ECX[0x108] = 0;
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x109] = in_ECX[0x109] + 1;
      if ((4 < (uint)in_ECX[0x109]) &&
         (FUN_007e90f0(), piVar12 = local_94, (in_ECX[0xf7] & 1U) == 0)) {
        local_94[0x109] = 0;
        uVar8 = FUN_006eef60();
        FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
        FUN_00663aa0();
        piVar12[0x104] = 3;
        FUN_0040a380("Death",0);
      }
    }
  }
  local_bc = (uint *)0x5;
  if (((piVar12[0xb] == 9) && (uVar7 = piVar12[0x109], uVar7 != 0)) &&
     (piVar12[0x109] = uVar7 - 1, uVar7 % 5 == 0)) {
    FUN_00813460(&local_a0,0,0);
    local_bc = *(uint **)(DAT_00c71678 + 0x18300);
    uVar7 = FUN_00812c90(&local_a0);
    if ((uVar7 < 0x1c0) && (*(int *)((int)local_bc + 0x76c + uVar7 * 4) < 0x3b7)) {
      *(undefined4 *)((int)local_bc + 0x76c + uVar7 * 4) = 900;
    }
    uVar8 = FUN_006eef60();
    FUN_00428b20(4,3,&local_a0,&DAT_00c7b640,piVar12,0,uVar8);
  }
  sVar19 = (short)piVar12[0x107];
  if (0 < sVar19) {
    sVar19 = sVar19 + -1;
    *(short *)(piVar12 + 0x107) = sVar19;
    if (((sVar19 == 0) && (piVar12[0x104] == 2)) && (piVar12[0xb] == 1)) {
      FUN_0040a380("WiggleEnd",0);
      sVar19 = (short)piVar12[0x107];
    }
  }
  local_bc = (uint *)0xa;
  local_a4 = (uint *)&DAT_0000000f;
  if (((sVar19 == 0) && (cVar4 = FUN_0040a550("WiggleEnd"), cVar4 != '\0')) && (piVar12[0xb] == 1))
  {
    FUN_0040a6e0("Prize",0);
    FUN_007e90f0();
    if ((uint)piVar12[0xf7] % 0x32 == 0) {
      uVar8 = FUN_006eef60();
      FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
      FUN_00663aa0();
      piVar12[0x104] = 3;
      FUN_0040a380("Death",0);
    }
    else {
      piVar12[0x105] = 0;
      cVar4 = FUN_007706e0(0x2e,0);
      if ((cVar4 == '\0') &&
         ((cVar4 = FUN_00771550(0x4c,0), cVar4 == '\0' ||
          (FUN_007e90f0(), (piVar12[0xf7] & 3U) != 0)))) {
        FUN_007e90f0();
        local_a4 = (uint *)0x15;
        uVar7 = (uint)piVar12[0xf7] % 0x15;
      }
      else {
        FUN_007e90f0();
        uVar7 = (uint)piVar12[0xf7] % (uint)local_a4;
      }
      uVar7 = uVar7 + 3;
      piVar12[0x105] = uVar7;
      if (uVar7 == 9) {
        FUN_007e90f0();
        if ((uint)piVar12[0xf7] % (uint)local_bc < 3) {
          uVar7 = piVar12[0x105];
          goto LAB_0065e2a5;
        }
LAB_0065e2c8:
        piVar12[0x105] = 0xb;
      }
      else {
LAB_0065e2a5:
        bVar22 = false;
        if (uVar7 == 10) {
          FUN_007e90f0();
          if (4 < (uint)piVar12[0xf7] % (uint)local_bc) goto LAB_0065e2c8;
          uVar7 = piVar12[0x105];
          bVar22 = uVar7 == 10;
        }
        if ((9 < uVar7 && !bVar22) && (FUN_007e90f0(), (uint)piVar12[0xf7] % (uint)local_bc != 0)) {
          piVar12[0x105] = piVar12[0x105] + 1;
        }
      }
      if ((piVar12[0x105] == 7) && (FUN_007e90f0(), (uint)piVar12[0xf7] % 3 == 0)) {
        piVar12[0x105] = 0xb;
      }
      if ((((piVar12[0x105] == 6) || (piVar12[0x105] == 5)) &&
          (cVar4 = FUN_00771550(0x16,0), cVar4 != '\0')) && (FUN_007e90f0(), *local_cc % 5 != 0)) {
        piVar12[0x105] = 0xb;
      }
      if ((*(int *)(DAT_00c71678 + 0x269c8) == 1) && (FUN_007e90f0(), (piVar12[0xf7] & 1U) == 0)) {
        piVar12[0x105] = 0;
      }
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        if ((piVar12[0x105] == 9) &&
           (cVar4 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x30))(0x12), cVar4 != '\0'))
        {
          piVar12[0x105] = 0xb;
        }
        if ((piVar12[0x105] == 10) &&
           (cVar4 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x30))(0xb1), cVar4 != '\0'))
        {
          piVar12[0x105] = 3;
        }
      }
      switch(piVar12[0x105]) {
      case 3:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,0), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,0), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,0);
        }
        break;
      case 4:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,2), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,2), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,2);
        }
        break;
      case 5:
      case 6:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,6), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,6), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,6);
        }
        break;
      case 7:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,4), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,4), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,4);
        }
        break;
      case 8:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,5), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,5), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,5);
        }
        break;
      case 9:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,1), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,1), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,1);
        }
        break;
      case 10:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,7), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,7), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,7);
        }
        break;
      case 0xb:
      case 0xc:
      case 0xd:
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,3), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,3), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,3);
        }
        break;
      default:
        puVar21 = (uint *)(piVar12 + 0xf7);
        do {
          FUN_007e90f0();
          local_a4 = (uint *)(*puVar21 & 7);
          FUN_007e90f0();
          local_bc = (uint *)(*puVar21 & 7);
          FUN_007e90f0();
          local_f4 = (uint *)(*puVar21 & 7);
          if (local_a4 != local_bc) break;
        } while (local_bc == local_f4);
        if (((piVar12[0x1f] != 0) && (FUN_00408ef0(1,local_a4), piVar12[0x1f] != 0)) &&
           (FUN_00408ef0(2,local_bc), piVar12[0x1f] != 0)) {
          FUN_00408ef0(3,local_f4);
        }
        local_bc = (uint *)0xf9;
        FUN_00956780();
        FUN_0092dc30(local_bc,0x3f800000,2,0,0x3f800000,0);
        piVar12 = local_94;
      }
    }
  }
  if ((short)piVar12[0x107] == 0) {
    if (piVar12[0xb] == 0x10) {
      local_bc = (uint *)(piVar12 + 0x12);
      cVar4 = FUN_0040a550("Wiggle");
      if (cVar4 != '\0') {
        FUN_007e90f0();
        uVar7 = (uint)piVar12[0xf7] % 100;
        cVar4 = FUN_00771550(0x4c,0);
        if (cVar4 != '\0') {
          uVar7 = uVar7 - 5;
        }
        if ((int)uVar7 < 0x19) {
          FUN_0040a380("Prize",0);
          uVar8 = 0x10c;
        }
        else {
          FUN_0040a380("NoPrize",0);
          uVar8 = 0x10b;
        }
        FUN_009568e0(uVar8,2,0,0x3f800000);
        piVar12 = local_94;
      }
      cVar4 = FUN_0040b030("Prize");
      if (cVar4 != '\0') {
        uVar8 = FUN_007e90f0();
        iVar13 = local_94[0x150];
        uVar11 = FUN_006653c0(local_c0);
        piVar12 = (int *)FUN_00428b20(5,100,uVar11,&DAT_00c7b640,0,iVar13,uVar8);
        (**(code **)(*piVar12 + 0xc))();
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_0042a330();
        uVar8 = FUN_0040c3a0();
        uVar8 = FUN_00733610(0x17,uVar8,0,0x206,0);
        piVar12 = local_94;
        FUN_00665500(uVar8);
      }
      cVar4 = FUN_0040b030("Explosion");
      if (cVar4 != '\0') {
        uVar8 = FUN_006eef60();
        FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
        FUN_00663aa0();
        piVar12[0x104] = 3;
        FUN_0040a380("Death",0);
      }
      cVar4 = FUN_0040a550("Prize");
      if (cVar4 != '\0') {
        piVar12[0x108] = piVar12[0x108] + 1;
        if ((uint)piVar12[0x108] < 3) {
          FUN_0040a380("Regenerate",0);
        }
        else {
          piVar12[0x104] = 4;
          FUN_0040a380("OutOfPrizes",0);
        }
      }
    }
    else if (piVar12[0xb] == 0x11) {
      cVar4 = FUN_0040a4d0("Wiggle");
      if (cVar4 != '\0') {
        local_bc = (uint *)0x3e99999a;
        iVar13 = FUN_0059e290();
        if (iVar13 == 1) {
          local_bc = (uint *)0x3e800000;
        }
        cVar4 = FUN_007706e0(0x2e,0);
        if (cVar4 != '\0') {
          local_bc = (uint *)((float)local_bc * 1.5);
        }
        fVar23 = (float10)FUN_007e9080();
        local_a4 = (uint *)(float)fVar23;
        if ((float)local_bc <= (float)local_a4) {
          pcVar20 = "NoPrize";
        }
        else {
          pcVar20 = "Prize";
        }
        puVar25 = local_bc;
        FUN_0040a380(pcVar20,0);
      }
      cVar4 = FUN_0040b030("Prize");
      if (cVar4 != '\0') {
        local_bc = (uint *)(piVar12 + 0xf7);
        iVar13 = FUN_007e9020(0x14);
        if (iVar13 == 0) {
          uVar8 = FUN_006eef60();
          FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
          FUN_00663aa0();
          FUN_0040a380("Death",0);
          piVar12[0x104] = 3;
        }
        else {
          iVar13 = FUN_007e9020(0x1e);
          if (iVar13 == 0) {
            (**(code **)(*piVar12 + 0x28))();
            uVar8 = FUN_006eef60();
            local_a4 = (uint *)(piVar12 + 0xcf);
            FUN_00428b20(1000,1,local_a4,&DAT_00c7b640,0,0,uVar8);
            iVar13 = FUN_005b1850();
            if (iVar13 < 1) {
LAB_0065eb25:
              FUN_0042a330();
              iVar13 = piVar12[0xfb];
              FUN_0042a330();
              uVar8 = FUN_00732dc0(0xf,local_94[0xfb]);
              iVar13 = FUN_00733610(uVar8,iVar13,0,0x21,0);
              piVar12 = local_94;
              if (iVar13 == 0) goto LAB_0065ed16;
            }
            else {
              FUN_0042a330();
              cVar4 = FUN_00733ff0(0x2a1,1,0);
              if (cVar4 == '\0') goto LAB_0065eb25;
              iVar13 = 0x2a1;
            }
            uVar8 = FUN_007e90f0();
            piVar12 = (int *)FUN_00428b20(5,100,local_a4,&DAT_00c7b640,0,iVar13,uVar8);
            FUN_006e1a80(0xf);
            (**(code **)(*piVar12 + 0xc))();
            piVar12 = local_94;
          }
          else {
            iVar13 = FUN_0065cf20();
            if (iVar13 < 1) {
              iVar13 = FUN_007e9020(2);
              if ((iVar13 == 0) &&
                 ((cVar4 = FUN_00771550(0x16,0), cVar4 == '\0' ||
                  (iVar13 = FUN_007e9020(5), iVar13 == 0)))) {
                FUN_00758d00(2,0);
                uVar8 = 0x36;
              }
              else {
                iVar13 = FUN_007e9020(0x10);
                if ((iVar13 != 0) ||
                   ((cVar4 = FUN_00771550(0x16,0), cVar4 != '\0' &&
                    (iVar13 = FUN_007e9020(5), iVar13 != 0)))) {
                  FUN_00424530();
                  FUN_00748bc0(0xffffffff);
                  FUN_00424530();
                  FUN_0065cf00(0x3dcccccd);
                  FUN_004178e0();
                  uVar8 = FUN_004253c0();
                  uVar8 = FUN_009586f0(uVar8,"#YOU_FEEL_BLESSED");
                  FUN_009a36d0(uVar8);
                  piVar12 = local_94;
                  goto LAB_0065ed16;
                }
                FUN_00758c20(1);
                uVar8 = 0x10a;
              }
              FUN_006b6470(uVar8,2,0,0x3f800000);
              FUN_007abd30();
            }
            else {
              FUN_007d2a40(0xffffffff);
              FUN_005b39d0((int)&local_f4 + 2,0x23,1,0xffffffff,0);
              FUN_009568e0(0x10c,2,0,0x3f800000);
            }
          }
        }
      }
    }
  }
LAB_0065ed16:
  if (((piVar12[0x104] != 2) || ((short)piVar12[0x107] != 0)) ||
     (((((iVar13 = piVar12[0xb], iVar13 == 4 ||
         (((((iVar13 == 5 || (iVar13 == 7)) || (iVar13 == 9)) ||
           ((iVar13 == 0xd || (iVar13 == 0x12)))) || (iVar13 == 0xe)))) &&
        ((cVar4 = FUN_0040a4d0("PayPrize"), cVar4 != '\0' &&
         (cVar4 = FUN_0040a550(&DAT_00b1a4ec), cVar4 == '\0')))) || (piVar12[0xb] == 6)) ||
      (piVar12[0xb] == 0xf)))) {
    iVar13 = piVar12[0x104];
    if (iVar13 != 5) {
      if (iVar13 == 2) {
        iVar13 = piVar12[0xb];
        if (((((iVar13 == 1) || (iVar13 == 3)) || (iVar13 == 2)) ||
            ((iVar13 == 0x10 || (iVar13 == 0x11)))) &&
           (cVar4 = FUN_0040a550(&DAT_00b1a4ec), cVar4 != '\0')) {
          FUN_0040a380("Wiggle",0);
        }
        if (piVar12[0xb] == 0xe) {
          puVar21 = (uint *)(piVar12 + 0xcf);
          local_9c[0] = puVar21;
          cVar4 = FUN_0040b030(&DAT_00b64ba4);
          if (cVar4 != '\0') {
            uVar8 = FUN_006eef60();
            piVar18 = (int *)FUN_00428b20(1000,0xc,puVar21,&DAT_00c7b640,0,10,uVar8);
            FUN_004564b0(piVar12);
            FUN_00435cf0(0xc1200000);
            uVar8 = FUN_00417200();
            FUN_0042d9b0(uVar8);
            FUN_00417320();
            uVar8 = FUN_00a0fe90();
            uVar8 = FUN_00a10510(local_5c + 2,uVar8);
            FUN_004563c0(uVar8);
            FUN_004173e0(0,0x1000);
            (**(code **)(*piVar18 + 0xc))();
            FUN_00435eb0(0);
            piVar12 = local_94;
            puVar21 = local_9c[0];
          }
          cVar4 = FUN_0040b030(&DAT_00b1d534);
          if (cVar4 != '\0') {
            uVar8 = FUN_006eef60();
            FUN_00428b20(1000,0xf,puVar21,&DAT_00c7b640,0,0,uVar8);
          }
        }
      }
      else if (iVar13 == 3) {
        iVar13 = piVar12[0xb];
        if ((((iVar13 == 1) || (iVar13 == 2)) || (iVar13 == 3)) ||
           (((iVar13 == 0x13 || (iVar13 == 0x10)) || (iVar13 == 0x11)))) {
          FUN_0041e460();
          cVar4 = FUN_004073b0();
          if ((cVar4 != '\0') || (cVar4 = FUN_0040a550(&DAT_00b1a4ec), cVar4 != '\0')) {
            FUN_0040a380("Broken",0);
          }
        }
      }
      else if ((iVar13 == 4) && (piVar12[0xb] != 0x10)) {
        piVar12[0x62] = 0;
        cVar4 = FUN_0040b030("Disappear");
        if (cVar4 != '\0') {
          piVar12[0x57] = 0;
        }
        cVar4 = FUN_0040a550(&DAT_00b1a4ec);
        if (cVar4 != '\0') {
          (**(code **)(*piVar12 + 0x28))();
        }
      }
      goto LAB_00662654;
    }
    iVar13 = piVar12[0xb];
    if ((iVar13 != 6) && (iVar13 != 0xf)) {
      if (iVar13 == 9) {
        cVar4 = FUN_0040b030("Prize");
        if (cVar4 != '\0') {
          piVar12[0x109] = 0x1e;
        }
        cVar4 = FUN_0040a550(&DAT_00b1a4ec);
        if (cVar4 != '\0') {
          piVar12[0x104] = 1;
          FUN_0040a380(&DAT_00b1bc54,0);
        }
      }
      goto LAB_00662654;
    }
  }
  local_bc = (uint *)(piVar12 + 0xf7);
  uVar11 = 3;
  uVar8 = FUN_0040c3a0(3);
  FUN_007e8f90(uVar8,uVar11);
  local_14 = 0;
  cVar4 = FUN_00771550(0x4c,0);
  if (cVar4 == '\0') {
    local_a4 = (uint *)0x1;
  }
  else {
    local_a4 = (uint *)FUN_007cb6e0(0x4c);
    local_f4 = (uint *)0x3;
    puVar14 = (undefined4 *)FUN_0041cb60();
    local_a4 = (uint *)*puVar14;
  }
  switch(piVar12[0xb]) {
  case 1:
    FUN_0040c340("Prize");
    local_14._0_1_ = 1;
    FUN_0041e460();
    FUN_00452bf0(local_5c + 4);
    uVar5 = FUN_0040c790();
    local_f4 = (uint *)CONCAT13(uVar5,(undefined3)local_f4);
    thunk_FUN_0040d040();
    local_14 = (uint)local_14._1_3_ << 8;
    thunk_FUN_0040d040();
    piVar12 = local_94;
    if (local_f4._3_1_ != '\0') {
      switch(local_94[0x105]) {
      case 3:
        iVar13 = FUN_007e9020(3);
        if (iVar13 == 0) {
          FUN_007abdf0();
          FUN_007abd30();
          piVar12[0x104] = 1;
        }
        else {
          local_c4 = (uint *)(piVar12 + 0xcf);
          local_a0 = DAT_00c7b640;
          iVar13 = 0;
          local_9c[0] = DAT_00c7b644;
          do {
            FUN_007e90f0();
            FUN_0067f0d0();
            local_e4 = (uint *)0x40a00000;
            uVar8 = FUN_00a104e0(&local_b8,&local_e4);
            FUN_007dd3b0(uVar8);
            puVar25 = (uint *)((float)local_9c[0] * 0.2 + 3.0);
            local_9c[0] = puVar25;
            FUN_00407480();
            local_ac = (uint *)0x40e00000;
            uVar8 = FUN_00a104e0(&local_f0,&local_ac);
            uVar8 = FUN_00a10420(&local_d0,uVar8);
            cVar4 = FUN_007f0df0(local_c4,uVar8,1,0,0,0,0);
            if (cVar4 != '\0') break;
            iVar13 = iVar13 + 1;
          } while (iVar13 < 10);
          uVar8 = FUN_007e90f0();
          FUN_00428b20(0xd,0,local_c4,&local_a0,0,0,uVar8);
          FUN_007abd90();
          local_94[0x104] = 1;
          piVar12 = local_94;
        }
        break;
      case 4:
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_006657a0(0x28,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
        local_94[0x104] = 1;
        break;
      case 5:
      case 6:
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_006657a0(10,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
        local_94[0x104] = 1;
        break;
      case 7:
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_006657a0(0x1e,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
        local_94[0x104] = 1;
        break;
      case 8:
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_006657a0(0x46,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
        local_94[0x104] = 1;
        break;
      case 9:
      case 10:
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_00704360(local_94 + 0xcf,0x41100000,local_94,0,0);
        (**(code **)(*local_94 + 0x28))();
        uVar8 = FUN_006eef60();
        FUN_00428b20(1000,1,local_94 + 0xcf,&DAT_00c7b640,0,0,uVar8);
        if (local_94[0x105] == 9) {
          uVar8 = FUN_007e90f0();
          uVar15 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
          pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar8 = FUN_00428b20(5,100,local_94 + 0xcf,&DAT_00c7b640,0,0x12,uVar8);
          piVar18 = (int *)__RTDynamicCast(uVar8,uVar11,pTVar28,pTVar30,uVar15);
        }
        else if (local_94[0x105] == 10) {
          uVar8 = FUN_007e90f0();
          uVar15 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
          pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar8 = FUN_00428b20(5,100,local_94 + 0xcf,&DAT_00c7b640,0,0xb1,uVar8);
          piVar18 = (int *)__RTDynamicCast(uVar8,uVar11,pTVar28,pTVar30,uVar15);
          FUN_0042a330();
          FUN_00733ff0(0xb1,0,0);
        }
        else {
          piVar18 = (int *)0x0;
        }
        FUN_005b1990(1);
        FUN_006e1a80(3);
        (**(code **)(*piVar18 + 0xc))();
      default:
switchD_0065eef5_default:
        local_94[0x104] = 1;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
        FUN_009568e0(0xff,2,0,0x3f800000);
        local_e4 = (uint *)FUN_007e9020(3);
        local_ac = (uint *)0x1;
        puVar14 = (undefined4 *)FUN_0040cdc0();
        puVar21 = local_a4;
        local_ac = (uint *)*puVar14;
        if (local_ac == (uint *)0x0) goto switchD_0065eef5_default;
        do {
          FUN_006657a0(0x14,0,puVar21,local_34,&DAT_00c7b640,&DAT_00c7b640);
          local_ac = (uint *)((int)local_ac + -1);
        } while (local_ac != (uint *)0x0);
        local_94[0x104] = 1;
        local_ac = (uint *)0x0;
      }
    }
    break;
  case 2:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    piVar12 = local_94;
    if (cVar4 != '\0') {
      iVar13 = FUN_007e9020(100);
      if (iVar13 == 0) {
        FUN_0042a330();
        cVar4 = FUN_00734130(0x22);
        if (cVar4 == '\0') goto LAB_0065f619;
        iVar13 = 0;
        local_d0 = DAT_00c7b640;
        local_c4 = (uint *)(local_94 + 0xcf);
        local_cc = DAT_00c7b644;
        do {
          FUN_007e90f0();
          FUN_0067f0d0();
          local_e4 = (uint *)0x40a00000;
          uVar8 = FUN_00a104e0(local_d8,&local_e4);
          FUN_007dd3b0(uVar8);
          puVar25 = (uint *)((float)local_cc * 0.2 + 3.0);
          local_cc = puVar25;
          FUN_00407480();
          local_ac = (uint *)0x40e00000;
          uVar8 = FUN_00a104e0(&local_b8,&local_ac);
          uVar8 = FUN_00a10420(&local_f0,uVar8);
          cVar4 = FUN_007f0df0(local_c4,uVar8,1,0,0,0,0);
          if (cVar4 != '\0') break;
          iVar13 = iVar13 + 1;
        } while (iVar13 < 10);
        uVar8 = FUN_006eef60();
        FUN_00428b20(5,0x15e,local_c4,&local_d0,0,0x22,uVar8);
        piVar12 = local_94;
      }
      else {
LAB_0065f619:
        iVar13 = FUN_007e9020(0xf);
        if (iVar13 == 0) {
          local_cc = (uint *)0x87;
          iVar13 = FUN_007e9020(2);
          if (iVar13 == 0) {
LAB_0065f65e:
            piVar12 = local_94;
            cVar4 = FUN_00929aa0(0x93);
            local_cc = (uint *)0x87;
            if (cVar4 != '\0') {
              local_cc = (uint *)0x77;
            }
          }
          else {
            FUN_0042a330();
            cVar4 = FUN_00732d00(0x87,0);
            piVar12 = local_94;
            if (cVar4 == '\0') goto LAB_0065f65e;
          }
          FUN_00417850();
          cVar4 = FUN_00429550();
          if (cVar4 != '\0') {
            FUN_00417850();
            piVar18 = (int *)FUN_004176f0();
            cVar4 = (**(code **)(*piVar18 + 0x30))(local_cc);
            if (cVar4 != '\0') goto LAB_0065f76e;
          }
          FUN_0042a330();
          FUN_00733ff0(local_cc,0,0);
          (**(code **)(*piVar12 + 0x28))();
          uVar8 = FUN_006eef60();
          FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
          uVar8 = FUN_007e90f0();
          uVar15 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
          pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar8 = FUN_00428b20(5,100,piVar12 + 0xcf,&DAT_00c7b640,0,local_cc,uVar8);
          piVar12 = (int *)__RTDynamicCast(uVar8,uVar11,pTVar28,pTVar30,uVar15);
          FUN_006e1a80(2);
          (**(code **)(*piVar12 + 0xc))();
          piVar12 = local_94;
        }
        else {
LAB_0065f76e:
          if ((local_dc == 0) || (iVar13 = FUN_007cafe0(), iVar13 != 3)) {
            cVar4 = FUN_006f8100();
            if (cVar4 == '\0') {
              local_d4 = (float)FUN_007e9020(3);
              local_9c[0] = (uint *)0x1;
            }
            else {
              local_ec = (uint *)FUN_007e9020(2);
              local_b4 = (uint *)0x1;
            }
            puVar14 = (undefined4 *)FUN_0040cdc0();
            puVar21 = (uint *)*puVar14;
            local_bc = puVar21;
            cVar4 = FUN_007706e0(0x4b,0);
          }
          else {
            local_bc = (uint *)FUN_007e9020(2);
            cVar4 = FUN_007706e0(0x4b,0);
            if (cVar4 == '\0') {
LAB_0065f7e9:
              local_f4 = (uint *)((uint)local_f4 & 0xffffff);
            }
            else {
              uVar11 = 8;
              uVar8 = FUN_0040c3a0(8);
              FUN_007e8f90(uVar8,uVar11);
              local_14 = CONCAT31(local_14._1_3_,2);
              local_e4 = (uint *)((uint)local_ac | 1);
              local_ac = local_e4;
              iVar13 = FUN_007e9020(4);
              local_f4 = (uint *)CONCAT13(1,(undefined3)local_f4);
              if (iVar13 != 0) goto LAB_0065f7e9;
            }
            local_14 = 0;
            if (((uint)local_ac & 1) != 0) {
              guard_check_icall();
            }
            puVar21 = local_bc;
            cVar4 = local_f4._3_1_;
          }
          piVar12 = local_94;
          puVar29 = local_a4;
          if (cVar4 != '\0') {
            puVar21 = (uint *)((int)puVar21 + 1);
            local_bc = puVar21;
          }
          if (puVar21 != (uint *)0x0) {
            do {
              FUN_006657a0(0x14,0,puVar29,local_34,&DAT_00c7b640,&DAT_00c7b640);
              local_bc = (uint *)((int)local_bc + -1);
            } while (local_bc != (uint *)0x0);
            local_bc = (uint *)0x0;
          }
        }
      }
      if (*(char *)((int)piVar12 + 0x172) != '\0') {
        FUN_009568e0(0xaf,2,0,0x3f800000);
        uVar8 = FUN_006eef60();
        FUN_00428b20(1000,2,piVar12 + 0xcf,&DAT_00c7b640,0,3,uVar8);
        uVar8 = FUN_00a0fe90();
        FUN_004563c0(uVar8);
        FUN_00435cf0(0x40a00000);
        piVar12 = local_94;
      }
    }
    break;
  case 3:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      iVar13 = FUN_0059e290();
      if (iVar13 == 1) {
        local_c4 = (uint *)0x3f59999a;
      }
      cVar4 = FUN_007706e0(0x2e,0);
      if ((cVar4 != '\0') ||
         ((cVar4 = FUN_00771550(0x4c,0), cVar4 != '\0' && (iVar13 = FUN_007e9020(5), iVar13 == 0))))
      {
        local_c4 = (uint *)((float)local_c4 * 0.46);
      }
      fVar23 = (float10)FUN_007e9080();
      local_9c[0] = (uint *)(float)fVar23;
      if ((float)local_c4 <= (float)local_9c[0]) {
        puVar25 = local_c4;
        FUN_009568e0(0xff,2,0,0x3f800000);
        iVar13 = FUN_007e9020(0x14);
        if (iVar13 == 0) {
          uVar8 = FUN_006eef60();
          FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
          FUN_00663aa0();
          FUN_0040a380("Death",0);
          piVar12[0x104] = 3;
        }
        else {
          iVar13 = FUN_007e9020(0x1e);
          if (iVar13 == 0) {
            (**(code **)(*piVar12 + 0x28))();
            uVar8 = FUN_006eef60();
            FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
            uVar8 = FUN_007e90f0();
            uVar15 = 0;
            pTVar30 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
            pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar11 = 0;
            uVar8 = FUN_00428b20(5,100,piVar12 + 0xcf,&DAT_00c7b640,0,0x9e,uVar8);
            piVar12 = (int *)__RTDynamicCast(uVar8,uVar11,pTVar28,pTVar30,uVar15);
            FUN_006e1a80(1);
            (**(code **)(*piVar12 + 0xc))();
            piVar12 = local_94;
          }
          else {
            iVar13 = FUN_007e9020(3);
            if (iVar13 == 0) goto LAB_0065facd;
            iVar13 = FUN_007e9020(3);
            if ((iVar13 != 0) ||
               ((cVar4 = FUN_00771550(0x16,0), cVar4 != '\0' &&
                (iVar13 = FUN_007e9020(5), iVar13 != 0)))) {
              local_ac = (uint *)(piVar12 + 0xcf);
              local_b8 = DAT_00c7b640;
              iVar13 = 0;
              local_b4 = DAT_00c7b644;
              do {
                FUN_007e90f0();
                FUN_0067f0d0();
                local_9c[0] = (uint *)0x40a00000;
                uVar8 = FUN_00a104e0(local_e8,local_9c);
                FUN_007dd3b0(uVar8);
                puVar25 = (uint *)((float)local_b4 * 0.2 + 3.0);
                local_b4 = puVar25;
                FUN_00407480();
                local_d4 = 7.0;
                uVar8 = FUN_00a104e0(&local_c8,&local_d4);
                uVar8 = FUN_00a10420(&local_d0,uVar8);
                cVar4 = FUN_007f0df0(local_ac,uVar8,1,0,0,0,0);
                if (cVar4 != '\0') break;
                iVar13 = iVar13 + 1;
              } while (iVar13 < 10);
              uVar8 = FUN_007e90f0();
              goto LAB_0065fc5e;
            }
            FUN_006657a0(10,3,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
      else {
        puVar25 = (uint *)0x3b03126f;
        if (0.002 <= (float)local_9c[0]) {
          FUN_005b1870();
        }
        else {
          FUN_0065d070();
        }
      }
    }
    break;
  case 4:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      FUN_009568e0(0xff,2,0,0x3f800000);
      iVar13 = FUN_007e9020(2);
      if (iVar13 == 0) {
        iVar13 = FUN_007e9020(3);
        if ((iVar13 == 0) &&
           ((cVar4 = FUN_00771550(0x16,0), cVar4 == '\0' || (iVar13 = FUN_007e9020(5), iVar13 == 0))
           )) {
          FUN_006657a0(10,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          iVar13 = FUN_007e9020(2);
          if (iVar13 == 0) {
            FUN_006657a0(0x1e,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_006657a0(0x28,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
      else {
        iVar13 = FUN_007e9020(2);
        if (iVar13 == 0) {
          iVar13 = FUN_007e9020(2);
          if (iVar13 != 0) {
LAB_0065facd:
            FUN_006657a0(300,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
            break;
          }
          iVar13 = FUN_007e9020(5);
          local_ac = (uint *)(iVar13 + 0x16);
          FUN_00417860();
          cVar4 = FUN_0060d1c0(0x1f);
          if (cVar4 == '\0') {
            FUN_00417860();
            cVar4 = FUN_0065cfe0(10);
            if (cVar4 != '\0') goto LAB_0065fdc3;
          }
          else {
LAB_0065fdc3:
            FUN_0042a330();
            uVar8 = FUN_007e90f0();
            local_ac = (uint *)FUN_00733610(10,uVar8,0,0,0);
          }
          uVar8 = FUN_007e90f0();
          uVar11 = FUN_006653c0(&local_a0);
          puVar21 = local_ac;
        }
        else {
          uVar8 = FUN_007e90f0();
          FUN_0042a330();
          uVar11 = FUN_007e90f0();
          puVar21 = (uint *)FUN_00733610(10,uVar11,0,0,0);
          uVar11 = FUN_006653c0(&local_a0);
        }
        FUN_00428b20(5,100,uVar11,&DAT_00c7b640,0,puVar21,uVar8);
        local_94[0x104] = 4;
        FUN_0040a380("Teleport",0);
        FUN_00424530();
        FUN_00428a80(3,1);
        piVar12 = local_94;
      }
    }
    break;
  case 5:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      FUN_009568e0(0xff,2,0,0x3f800000);
      local_ac = (uint *)(piVar12 + 0xcf);
      local_b8 = DAT_00c7b640;
      iVar13 = 0;
      local_b4 = DAT_00c7b644;
      do {
        FUN_007e90f0();
        FUN_0067f0d0();
        local_9c[0] = (uint *)0x40a00000;
        uVar8 = FUN_00a104e0(local_e8,local_9c);
        FUN_007dd3b0(uVar8);
        puVar25 = (uint *)((float)local_b4 * 0.2 + 3.0);
        local_b4 = puVar25;
        FUN_00407480();
        local_d4 = 7.0;
        uVar8 = FUN_00a104e0(&local_c8,&local_d4);
        uVar8 = FUN_00a10420(&local_d0,uVar8);
        cVar4 = FUN_007f0df0(local_ac,uVar8,1,0,0,0,0);
        if (cVar4 != '\0') break;
        iVar13 = iVar13 + 1;
      } while (iVar13 < 10);
      iVar13 = FUN_007e9020(2);
      if (iVar13 == 0) {
        iVar13 = FUN_007e9020(2);
        piVar12 = local_94;
        if (iVar13 == 0) {
          FUN_006657a0(0x46,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_006657a0(300,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      else {
        iVar13 = FUN_007e9020(4);
        if (iVar13 == 0) {
          uVar8 = FUN_007e90f0();
LAB_0065fc5e:
          FUN_00428b20(5,0x15e,local_ac,&local_b8,0,0,uVar8);
          piVar12 = local_94;
        }
        else {
          uVar8 = FUN_007e90f0();
          FUN_0042a330();
          uVar11 = FUN_007e90f0();
          uVar11 = FUN_00733610(0xb,uVar11,0,0,0);
          uVar15 = FUN_006653c0(&local_a0);
          FUN_00428b20(5,100,uVar15,&DAT_00c7b640,0,uVar11,uVar8);
          local_94[0x104] = 4;
          FUN_0040a380("Teleport",0);
          FUN_00424530();
          FUN_00428a80(4,1);
          piVar12 = local_94;
        }
      }
    }
    break;
  case 6:
  case 0xf:
    FUN_0040a380((&PTR_s_Shell1Prize_00b64c30)[*(short *)((int)piVar12 + 0x41a)],0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      iVar13 = FUN_007e9020(3);
      if (((iVar13 == 0) ||
          ((cVar4 = FUN_007706e0(0x2e,0), cVar4 != '\0' && (iVar13 = FUN_007e9020(3), iVar13 == 0)))
          ) || ((cVar4 = FUN_00771550(0x4c,0), cVar4 != '\0' &&
                (iVar13 = FUN_007e9020(0x14), iVar13 == 0)))) {
        FUN_009568e0(0xff,2,0,0x3f800000);
        local_cc = (uint *)0x1;
        if (piVar12[0x105] == 0x14) {
          iVar13 = FUN_007e9020(2);
          local_cc = (uint *)(iVar13 + 2);
        }
        else if (piVar12[0x105] != 100) {
          local_9c[0] = (uint *)0x2;
          local_d4 = (float)FUN_007e9020(3);
          puVar14 = (undefined4 *)FUN_0040cdc0();
          local_cc = (uint *)*puVar14;
        }
        iVar13 = piVar12[0x105];
        if (iVar13 == 0) {
          FUN_00a0fe90();
          if (local_cc != (uint *)0x0) {
            local_9c[0] = (uint *)(piVar12 + 0xcf);
            puVar21 = local_cc;
            do {
              puVar14 = &DAT_00c7b640;
              uVar8 = FUN_00a10420(&local_b8,local_d8);
              FUN_007bf640(uVar8,puVar14);
              puVar21 = (uint *)((int)puVar21 + -1);
              piVar12 = local_94;
            } while (puVar21 != (uint *)0x0);
          }
        }
        else if (iVar13 == 100) {
          if (piVar12[0xb] == 0xf) {
            uVar8 = FUN_007e90f0();
            iVar13 = piVar12[0x150];
            uVar11 = FUN_006653c0(local_5c + 8);
            FUN_00428b20(5,100,uVar11,&DAT_00c7b640,0,iVar13,uVar8);
            FUN_0042a330();
            FUN_00733ff0(local_94[0x150],0,0);
            piVar12 = local_94;
          }
          else {
            uVar8 = FUN_007e90f0();
            uVar11 = FUN_006653c0(local_5c + 8);
            FUN_00428b20(5,100,uVar11,&DAT_00c7b640,0,9,uVar8);
            piVar12 = local_94;
          }
          piVar12[0x104] = 4;
          FUN_0040a380("Teleport",0);
        }
        else {
          local_c4 = (uint *)0x0;
          if (iVar13 == 10) {
            if (piVar12[0xb] == 0xf) {
              local_c4 = (uint *)&DAT_00000006;
              local_cc = (uint *)0x1;
            }
            else {
LAB_00660ed1:
              if (local_cc == (uint *)0x0) goto LAB_0066113f;
            }
          }
          else {
            if (iVar13 != 300) goto LAB_00660ed1;
            local_cc = (uint *)0x1;
          }
          local_e4 = (uint *)(piVar12 + 0xcf);
          do {
            FUN_00a0fe80();
            FUN_00a0fe80();
            local_ac = (uint *)0x0;
            do {
              FUN_00a0fe90();
              FUN_0067f070(local_e0);
              local_9c[0] = (uint *)0x40000000;
              uVar8 = FUN_00a104e0(local_f8,local_9c);
              uVar8 = FUN_00a10420(local_110,uVar8);
              FUN_007dd3b0(uVar8);
              uVar8 = FUN_00a0fe90();
              FUN_007dd3b0(uVar8);
              FUN_00407480();
              local_d4 = 7.0;
              uVar8 = FUN_00a104e0(local_100,&local_d4);
              uVar8 = FUN_00a10420(local_5c + 2,uVar8);
              uVar11 = FUN_00a10420(local_5c + 8,&local_f0);
              cVar4 = FUN_007f0df0(uVar11,uVar8,1,0,0,0,0);
              piVar12 = local_94;
              if (cVar4 != '\0') break;
              local_ac = (uint *)((int)local_ac + 1);
            } while (local_ac < (uint *)0xa);
            FUN_006657a0(local_94[0x105],local_c4,local_a4,local_34,&local_f0,&local_b8);
            local_cc = (uint *)((int)local_cc + -1);
          } while (local_cc != (uint *)0x0);
          local_cc = (uint *)0x0;
        }
      }
      else {
        FUN_009568e0(0xbb,2,0,0x3f800000);
        FUN_00a0fe90();
        FUN_0067f070(local_e8);
        local_9c[0] = (uint *)0x40000000;
        uVar8 = FUN_00a104e0(local_b0,local_9c);
        FUN_00a10420(&local_b8,uVar8);
        piVar12 = local_94;
        FUN_00a0fe90();
        local_9c[0] = (uint *)(piVar12 + 0xcf);
        if (piVar12[0xb] == 0xf) {
          local_a0 = DAT_00c7b640;
          local_9c[0] = DAT_00c7b644;
          puVar25 = DAT_00c7b644;
          uVar8 = FUN_00a10420(&local_f0,local_d8);
          FUN_006c2750(uVar8,0,local_a0,local_9c[0],0,0xc1f00000);
        }
        else {
          uVar8 = FUN_007e90f0();
          uVar11 = FUN_00a10420(&local_f0,local_d8);
          FUN_00428b20(0x12,0,uVar11,&local_b8,0,0,uVar8);
          piVar12 = local_94;
        }
      }
    }
LAB_0066113f:
    cVar4 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar4 != '\0') {
      piVar12[0x104] = 1;
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    break;
  case 7:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      FUN_009568e0(0xff,2,0,0x3f800000);
      iVar13 = FUN_007e9020(8);
      if ((iVar13 == 0) || ((char)piVar12[0x106] != '\0')) {
        local_ac = (uint *)(piVar12 + 0xcf);
        local_b8 = DAT_00c7b640;
        iVar13 = 0;
        local_b4 = DAT_00c7b644;
        do {
          FUN_007e90f0();
          FUN_0067f0d0();
          local_9c[0] = (uint *)0x40a00000;
          uVar8 = FUN_00a104e0(local_5c + 2,local_9c);
          FUN_007dd3b0(uVar8);
          puVar25 = (uint *)((float)local_b4 * 0.2 + 3.0);
          local_b4 = puVar25;
          FUN_00407480();
          local_d4 = 7.0;
          uVar8 = FUN_00a104e0(local_100,&local_d4);
          uVar8 = FUN_00a10420(local_108,uVar8);
          cVar4 = FUN_007f0df0(local_ac,uVar8,1,0,0,0,0);
          piVar12 = local_94;
          if (cVar4 != '\0') break;
          iVar13 = iVar13 + 1;
        } while (iVar13 < 10);
        if (((char)local_94[0x106] == '\0') && (iVar13 = FUN_007e9020(2), iVar13 == 0)) {
          FUN_0042a330();
          cVar4 = FUN_00734130(0x13);
          if (cVar4 == '\0') goto LAB_0066148d;
          uVar8 = FUN_007e90f0();
          FUN_00428b20(5,0x15e,piVar12 + 0xcf,&local_b8,piVar12,0x13,uVar8);
        }
        else {
LAB_0066148d:
          local_9c[0] = (uint *)FUN_007e90f0();
          FUN_0042a330();
          uVar8 = FUN_007e90f0();
          uVar8 = FUN_00733610(0xd,uVar8,0,0,0);
          FUN_00407480();
          uVar11 = FUN_00a0fe90();
          uVar11 = FUN_00a10420(local_5c + 2,uVar11);
          uVar11 = FUN_00813520(local_100,uVar11,0,0,0,0);
          FUN_00428b20(5,100,uVar11,&DAT_00c7b640,0,uVar8,local_9c[0]);
          piVar12 = local_94;
        }
        *(undefined1 *)(piVar12 + 0x106) = 0;
        piVar12[0x104] = 4;
        FUN_0040a380("Teleport",0);
      }
      else {
        local_ac = (uint *)(piVar12 + 0xcf);
        local_b8 = DAT_00c7b640;
        iVar13 = 0;
        local_b4 = DAT_00c7b644;
        do {
          FUN_007e90f0();
          FUN_0067f0d0();
          local_9c[0] = (uint *)0x40a00000;
          uVar8 = FUN_00a104e0(local_5c + 2,local_9c);
          FUN_007dd3b0(uVar8);
          puVar25 = (uint *)((float)local_b4 * 0.2 + 3.0);
          local_b4 = puVar25;
          FUN_00407480();
          local_d4 = 7.0;
          uVar8 = FUN_00a104e0(local_100,&local_d4);
          uVar8 = FUN_00a10420(local_108,uVar8);
          cVar4 = FUN_007f0df0(local_ac,uVar8,1,0,0,0,0);
          if (cVar4 != '\0') break;
          iVar13 = iVar13 + 1;
        } while (iVar13 < 10);
        uVar8 = FUN_007e90f0();
        local_9c[0] = (uint *)0x40a00000;
        uVar11 = FUN_00a104e0(local_5c + 8,local_9c);
        iVar13 = FUN_007e9020(3);
        FUN_00428b20(5,*(undefined4 *)(&DAT_00b62fd0 + iVar13 * 4),local_ac,uVar11,0,0,uVar8);
        piVar12 = local_94;
      }
    }
    break;
  case 8:
    local_c4 = (uint *)(piVar12 + 0x12);
    FUN_0041e470();
    cVar4 = FUN_0040add0("CoinInsert");
    if (cVar4 != '\0') {
      piVar12[0x104] = 1;
      uVar7 = FUN_00424e60(0x14);
      local_a4 = (uint *)(uVar7 % 1000);
      FUN_00929b40(0x14,1);
      puVar21 = (uint *)((int)local_a4 + 1);
      local_a4 = puVar21;
      FUN_0040a6e0("Prize",0);
      FUN_0040a7e0(1,((int)puVar21 / 100) % 10);
      FUN_0040a7e0(2,((int)puVar21 / 10) % 10);
      FUN_0040a7e0(3,(undefined1 *)((int)local_a4 + ((int)puVar21 / 10) * -10));
      iVar13 = FUN_007e9020(0x32);
      if (iVar13 == 0) {
        FUN_007b2200(1);
      }
      cVar4 = FUN_00771550(0x55,0);
      piVar12 = local_94;
      if ((cVar4 != '\0') && (iVar13 = FUN_007e9020(3), piVar12 = local_94, iVar13 == 0)) {
        fVar23 = (float10)FUN_007e9080();
        puVar25 = (uint *)0x3ecccccd;
        local_9c[0] = (uint *)(float)fVar23;
        if ((float)local_9c[0] < 0.4) {
          uVar8 = FUN_007cb6e0(0x55);
          FUN_00759400(uVar8);
          piVar12 = local_94;
        }
        else {
          puVar25 = (uint *)0x3f4ccccd;
          if ((float)local_9c[0] < 0.8) {
            uVar11 = 0;
            uVar8 = 0;
            iVar13 = FUN_007cb6e0(0x55);
            FUN_00758a70(iVar13 * 2,uVar8,uVar11);
            piVar12 = local_94;
          }
          else {
            puVar25 = (uint *)0x3f733333;
            if ((float)local_9c[0] < 0.95) {
              uVar8 = FUN_007cb6e0(0x55);
              FUN_007b2200(uVar8);
              piVar12 = local_94;
            }
            else {
              local_9c[0] = (uint *)FUN_007e90f0();
              FUN_00407480();
              piVar12 = local_94;
              uVar8 = FUN_00a0fe90();
              uVar8 = FUN_00a10420(local_5c + 2,uVar8);
              uVar8 = FUN_00813520(local_100,uVar8,0,0,0,0);
              FUN_00428b20(6,4,uVar8,&DAT_00c7b640,piVar12,0,local_9c[0]);
            }
          }
        }
      }
      FUN_00704b40(1);
      FUN_00704b30(1);
      if (9 < (int)local_a4) {
        FUN_00929a20(0x86);
      }
      if (0x13 < (int)local_a4) {
        FUN_00929a20(0x97);
      }
      if (0x31 < (int)local_a4) {
        FUN_00929a20(0x87);
      }
      if (99 < (int)local_a4) {
        FUN_00929a20(0x98);
      }
      if (0x95 < (int)local_a4) {
        FUN_00929a20(0x88);
      }
      if (199 < (int)local_a4) {
        FUN_00929a20(0x99);
      }
      if (399 < (int)local_a4) {
        FUN_00929a20(0x89);
      }
      if (599 < (int)local_a4) {
        FUN_00929a20(0x9a);
      }
      if (899 < (int)local_a4) {
        FUN_00929a20(0x3b);
      }
      if (0x3e6 < (int)local_a4) {
        FUN_00929a20(0x8a);
      }
      if (999 < (int)local_a4) {
        uVar8 = FUN_006eef60();
        local_ac = (uint *)(piVar12 + 0xcf);
        FUN_00428b20(1000,1,local_ac,&DAT_00c7b640,0,0,uVar8);
        FUN_0040a380("Death",0);
        piVar12[0x104] = 3;
        local_e4 = (uint *)&DAT_0000000f;
        do {
          iVar13 = 0;
          local_b8 = DAT_00c7b640;
          local_b4 = DAT_00c7b644;
          do {
            FUN_0067f070(local_5c + 8);
            local_9c[0] = (uint *)0x40a00000;
            uVar8 = FUN_00a104e0(local_5c + 2,local_9c);
            FUN_007dd3b0(uVar8);
            puVar25 = (uint *)((float)local_b4 * 0.2 + 3.0);
            local_b4 = puVar25;
            FUN_00407480();
            local_d4 = 7.0;
            uVar8 = FUN_00a104e0(local_100,&local_d4);
            uVar8 = FUN_00a10420(local_108,uVar8);
            cVar4 = FUN_007f0df0(local_ac,uVar8,1,0,0,0,0);
            if (cVar4 != '\0') break;
            iVar13 = iVar13 + 1;
          } while (iVar13 < 10);
          uVar8 = FUN_007e90f0();
          FUN_00428b20(5,0x14,local_ac,&local_b8,0,3,uVar8);
          local_e4 = (uint *)((int)local_e4 + -1);
        } while (local_e4 != (uint *)0x0);
        FUN_004d3390(0x11,1);
      }
      if (local_a4 == (uint *)0x3e7) {
        *(undefined2 *)((int)local_94 + 0x42a) = 0;
        uVar6 = 0x14;
      }
      else {
        local_e4 = (uint *)0x0;
        local_ac = (uint *)(0xf - *(ushort *)((int)local_94 + 0x42a) / 10);
        puVar17 = (undefined2 *)FUN_0041cb80();
        uVar6 = *puVar17;
      }
      *(undefined2 *)(local_94 + 0x107) = uVar6;
      FUN_009568e0(0x18,2,0,0x3f800000);
      iVar13 = FUN_0065d000();
      local_cc = (uint *)(iVar13 * 3);
      local_9c[0] = (uint *)FUN_007cb6e0(0x55);
      piVar12 = (int *)FUN_0040cdd0();
      local_cc = (uint *)((int)local_cc - *piVar12);
      piVar12 = local_94;
      if ((local_94[0x104] != 3) && (uVar7 = FUN_007e9020(3000), uVar7 < (uint)((int)local_cc * 3)))
      {
        uVar11 = 0;
        uVar8 = FUN_0065d1f0(0);
        FUN_0040a380(uVar8,uVar11);
        uVar8 = 0x12;
LAB_00661b4b:
        FUN_004d3390(uVar8,1);
        piVar12[0x104] = 3;
      }
    }
    break;
  case 9:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      FUN_009568e0(0xff,2,0,0x3f800000);
      iVar13 = piVar12[0x105];
      if ((iVar13 == 1) || (iVar13 == 2)) {
        local_c4 = (uint *)0xa;
        local_ac = (uint *)0x1;
        if ((iVar13 == 1) ||
           ((cVar4 = FUN_00771550(0x16,0), puVar21 = local_a4, cVar4 != '\0' &&
            (iVar13 = FUN_007e9020(5), puVar21 = local_a4, iVar13 != 0)))) {
          local_c4 = (uint *)&DAT_00000014;
          iVar13 = FUN_007e9020(3);
          local_ac = (uint *)(iVar13 + 1);
          puVar21 = local_a4;
          if ((int)local_ac < 1) break;
        }
        do {
          FUN_006657a0(local_c4,0,puVar21,local_34,&DAT_00c7b640,&DAT_00c7b640);
          local_ac = (uint *)((int)local_ac + -1);
        } while (local_ac != (uint *)0x0);
        local_ac = (uint *)0x0;
      }
      else {
        uVar8 = FUN_007e90f0();
        FUN_0042a330();
        uVar11 = FUN_007e90f0();
        uVar11 = FUN_00733610(0x19,uVar11,0,0,0);
        uVar15 = FUN_006653c0(&local_a0);
        FUN_00428b20(5,100,uVar15,&DAT_00c7b640,0,uVar11,uVar8);
        local_94[0x104] = 4;
        FUN_0040a380("Teleport",0);
        piVar12 = local_94;
      }
    }
    break;
  case 10:
    FUN_0041e470();
    cVar4 = FUN_0040add0("CoinInsert");
    if (cVar4 != '\0') {
      iVar13 = piVar12[0x108];
      piVar12[0x104] = 1;
      if (iVar13 == 0) {
        uVar8 = 4;
LAB_00662124:
        iVar13 = FUN_007e9020(uVar8);
        local_f4 = (uint *)CONCAT13(iVar13 == 0,(undefined3)local_f4);
      }
      else {
        if (iVar13 == 1) {
          uVar8 = 3;
          goto LAB_00662124;
        }
        if (iVar13 == 2) {
          uVar8 = 2;
          goto LAB_00662124;
        }
        iVar13 = FUN_007e9020(4);
        local_f4 = (uint *)CONCAT13(iVar13 != 0,(undefined3)local_f4);
      }
      cVar4 = FUN_00771550(0x4c,0);
      if (((cVar4 == '\0') || (iVar13 = FUN_007e9020(0x14), iVar13 != 0)) &&
         (local_f4._3_1_ == '\0')) {
        piVar12[0x108] = piVar12[0x108] + 1;
      }
      else {
        piVar12[0x109] = piVar12[0x109] + 1;
        piVar12[0x108] = 0;
        cVar4 = FUN_00771550(0x70,0);
        if (cVar4 == '\0') {
          iVar13 = 2;
        }
        else {
          iVar13 = FUN_007cb6e0(0x70);
          iVar13 = iVar13 + 1;
        }
        if (((uint)piVar12[0x109] < 5) || (iVar13 = FUN_007e9020(iVar13), iVar13 != 0)) {
          FUN_00407480();
          FUN_00815ae0();
        }
        else {
          uVar8 = FUN_006eef60();
          FUN_00428b20(1000,1,piVar12 + 0xcf,&DAT_00c7b640,0,0,uVar8);
          FUN_00663aa0();
          piVar12[0x104] = 3;
          FUN_0040a380("Death",0);
        }
      }
      uVar6 = 0xf;
LAB_00662215:
      *(undefined2 *)(piVar12 + 0x107) = uVar6;
      FUN_009568e0(0x18,2,0,0x3f800000);
    }
    break;
  case 0xb:
    local_c4 = (uint *)(piVar12 + 0x12);
    FUN_0041e470();
    cVar4 = FUN_0040add0("CoinInsert");
    if (cVar4 != '\0') {
      piVar12[0x104] = 1;
      uVar7 = FUN_00424e60(0x73);
      puVar21 = (uint *)(uVar7 % 1000);
      if ((char)piVar12[0x151] != '\0') {
        local_a4 = puVar21;
        iVar13 = FUN_004253b0();
        if (iVar13 < 0x29) {
          FUN_004253b0();
          uVar8 = FUN_00929b20();
          FUN_00929b40(uVar8,1);
        }
        FUN_00929b40(0x73,1);
        puVar21 = (uint *)((int)local_a4 + 1);
      }
      local_a4 = puVar21;
      FUN_0040a6e0("Prize",0);
      FUN_0040a7e0(1,((int)puVar21 / 100) % 10);
      FUN_0040a7e0(2,((int)puVar21 / 10) % 10);
      FUN_0040a7e0(3,(undefined1 *)((int)local_a4 + ((int)puVar21 / 10) * -10));
      piVar12 = local_94;
      if (1 < (int)local_a4) {
        FUN_00929a20(0xf2);
      }
      if (0xd < (int)local_a4) {
        FUN_00929a20(0xf3);
      }
      if (0x20 < (int)local_a4) {
        FUN_00929a20(0xf4);
      }
      if (0x43 < (int)local_a4) {
        FUN_00929a20(0xf5);
      }
      if ((int)local_a4 < 999) {
        if (0x6e < (int)local_a4) goto LAB_00661da8;
      }
      else {
        cVar4 = FUN_00929a20(0x113);
        if (cVar4 != '\0') {
          uVar8 = FUN_006eef60();
          uVar15 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar8 = FUN_00428b20(1000,0x68,piVar12 + 0xcf,&DAT_00c7b640,piVar12,0,uVar8);
          piVar12 = (int *)__RTDynamicCast(uVar8,uVar11,pTVar28,pTVar30,uVar15);
          FUN_00435e90(0x1c2);
          uVar8 = FUN_00a0fe90();
          FUN_004172f0(uVar8);
          (**(code **)(*piVar12 + 0xc))();
          piVar12 = local_94;
        }
LAB_00661da8:
        FUN_00929a20(0xf6);
      }
      if (0xe9 < (int)local_a4) {
        FUN_00929a20(0xf7);
      }
      if (0x1b6 < (int)local_a4) {
        FUN_00929a20(0xf8);
      }
      if (499 < (int)local_a4) {
        FUN_00929a20(0x155);
      }
      if (0x299 < (int)local_a4) {
        FUN_00929a20(0xf9);
      }
      if (0x36e < (int)local_a4) {
        FUN_00929a20(0xfa);
      }
      if ((int)local_a4 < 1000) {
        if (local_a4 != (uint *)0x3e7) goto LAB_00661fe0;
        *(undefined2 *)((int)piVar12 + 0x42a) = 0;
        uVar6 = 0x14;
      }
      else {
        FUN_00929a20(0xfb);
        uVar8 = FUN_006eef60();
        local_ac = (uint *)(piVar12 + 0xcf);
        FUN_00428b20(1000,1,local_ac,&DAT_00c7b640,0,0,uVar8);
        FUN_0040a380("Death",0);
        piVar12[0x104] = 3;
        local_e4 = (uint *)0xf;
        do {
          iVar13 = 0;
          local_c8 = DAT_00c7b640;
          local_c4 = DAT_00c7b644;
          do {
            FUN_0067f070(local_5c + 8);
            local_9c[0] = (uint *)0x40a00000;
            uVar8 = FUN_00a104e0(local_5c + 2,local_9c);
            FUN_007dd3b0(uVar8);
            puVar25 = (uint *)((float)local_c4 * 0.2 + 3.0);
            local_c4 = puVar25;
            FUN_00407480();
            local_d4 = 7.0;
            uVar8 = FUN_00a104e0(local_100,&local_d4);
            uVar8 = FUN_00a10420(local_108,uVar8);
            cVar4 = FUN_007f0df0(local_ac,uVar8,1,0,0,0,0);
            if (cVar4 != '\0') break;
            iVar13 = iVar13 + 1;
          } while (iVar13 < 10);
          uVar8 = FUN_007e90f0();
          FUN_00428b20(5,0x14,local_ac,&local_c8,0,3,uVar8);
          local_e4 = (uint *)((int)local_e4 + -1);
          piVar12 = local_94;
        } while (local_e4 != (uint *)0x0);
LAB_00661fe0:
        local_e4 = (uint *)0x0;
        local_ac = (uint *)(0xf - *(ushort *)((int)piVar12 + 0x42a) / 10);
        puVar17 = (undefined2 *)FUN_0041cb80();
        uVar6 = *puVar17;
      }
      *(undefined2 *)(piVar12 + 0x107) = uVar6;
      FUN_009568e0(0x18,2,0,0x3f800000);
      FUN_007cbb90(piVar12[0x152]);
      local_9c[0] = puVar25;
      if (piVar12[0x104] != 3) {
        fVar23 = (float10)FUN_007e9080();
        local_d4 = (float)(fVar23 * (float10)100.0);
        puVar25 = local_9c[0];
        if (local_d4 < (float)local_9c[0]) {
          uVar11 = 0;
          uVar8 = FUN_0065d1f0(0);
          FUN_0040a380(uVar8,uVar11);
          uVar8 = 0x22;
          goto LAB_00661b4b;
        }
      }
    }
    break;
  default:
    FUN_00a112c0(1,"Slot type %d is not implemented!\n",piVar12[0xb]);
    break;
  case 0xd:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      iVar13 = FUN_007e9020(0x10);
      if (iVar13 == 0) {
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_0042a330();
        uVar8 = FUN_007e90f0();
        uVar8 = FUN_00733610(0xe,uVar8,0,0x25b,0);
        uVar11 = FUN_007e90f0();
        uVar15 = FUN_006653c0(&local_a0);
        FUN_00428b20(5,100,uVar15,&DAT_00c7b640,0,uVar8,uVar11);
        local_94[0x104] = 4;
        FUN_0040a380("Teleport",0);
        FUN_00424530();
        FUN_00428a80(3,1);
        FUN_00929b40(0x1ef,1);
        local_94[0x108] = 0;
        piVar12 = local_94;
      }
      else {
        iVar13 = FUN_007e9020(8);
        if (iVar13 == 0) {
          FUN_009568e0(0xff,2,0,0x3f800000);
          local_c4 = (uint *)(piVar12 + 0xcf);
          local_b8 = DAT_00c7b640;
          iVar13 = 0;
          local_b4 = DAT_00c7b644;
          do {
            FUN_007e90f0();
            FUN_0067f0d0();
            local_9c[0] = (uint *)0x40a00000;
            uVar8 = FUN_00a104e0(local_e8,local_9c);
            FUN_007dd3b0(uVar8);
            puVar25 = (uint *)((float)local_b4 * 0.2 + 3.0);
            local_b4 = puVar25;
            FUN_00407480();
            local_d4 = 7.0;
            uVar8 = FUN_00a104e0(local_b0,&local_d4);
            uVar8 = FUN_00a10420(&local_d0,uVar8);
            cVar4 = FUN_007f0df0(local_c4,uVar8,1,0,0,0,0);
            if (cVar4 != '\0') break;
            iVar13 = iVar13 + 1;
          } while (iVar13 < 10);
          iVar13 = FUN_007e9020(10);
          if (iVar13 == 0) {
            FUN_0042a330();
            cVar4 = FUN_00734130(3);
            if (cVar4 == '\0') goto LAB_00660524;
            uVar8 = FUN_007e90f0();
            puVar29 = (uint *)0x3;
LAB_006604ee:
            pfVar27 = &local_b8;
            puVar21 = local_c4;
LAB_006604fd:
            FUN_00428b20(5,0x15e,puVar21,pfVar27,0,puVar29,uVar8);
            local_94[0x108] = 0;
            piVar12 = local_94;
          }
          else {
LAB_00660524:
            iVar13 = FUN_007e9020(10);
            if (iVar13 == 0) {
              FUN_0042a330();
              cVar4 = FUN_00734130(0x48);
              if (cVar4 != '\0') {
                uVar8 = FUN_007e90f0();
                puVar29 = (uint *)0x48;
                goto LAB_006604ee;
              }
            }
            FUN_006657a0(0x5a,0,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
            local_94[0x108] = 0;
            piVar12 = local_94;
          }
        }
        else {
          puVar25 = (uint *)0x1;
          local_5c[4] = 1.4013e-45;
          local_5c[5] = 1.4013e-45;
          local_5c[6] = 1.4013e-45;
          local_5c[7] = 2.8026e-45;
          local_5c[8] = 2.8026e-45;
          local_5c[9] = 4.2039e-45;
          iVar16 = FUN_007e9020(6);
          iVar13 = local_dc;
          uVar7 = 0;
          local_9c[0] = (uint *)local_5c[iVar16 + 4];
          do {
            iVar16 = FUN_00791530(uVar7);
            if (iVar16 == 0) {
              if (0 < (int)local_9c[0]) {
                piVar12 = (int *)FUN_0060af00(local_9c[0],1);
                FUN_006a92a0(iVar13);
                (**(code **)(*piVar12 + 0xc))();
              }
              break;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 4);
          FUN_007abd30();
          FUN_009568e0(0xaa,2,0,0x3f800000);
          uVar8 = FUN_006eef60();
          uVar11 = FUN_00417290(&local_a0);
          uVar31 = 0;
          pTVar30 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar28 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar8 = FUN_00428b20(1000,0x31,uVar11,&DAT_00c7b640,0,1,uVar8);
          __RTDynamicCast(uVar8,uVar15,pTVar28,pTVar30,uVar31);
          uVar8 = FUN_00a0fe90();
          FUN_004563c0(uVar8);
          FUN_00435cf0(0x3f800000);
          piVar12 = local_94;
LAB_006606b2:
          piVar12[0x108] = 0;
        }
      }
    }
    break;
  case 0xe:
    (**(code **)(*piVar12 + 0x28))();
    FUN_0095a7b0(0xf);
    guard_check_icall();
    ExceptionList = local_1c;
    return;
  case 0x10:
  case 0x11:
    break;
  case 0x12:
    FUN_0040a380("Prize",0);
    cVar4 = FUN_0040b030("Prize");
    if (cVar4 != '\0') {
      iVar13 = FUN_007e9020(0x18);
      if (iVar13 == 0) {
        FUN_009568e0(0xff,2,0,0x3f800000);
        FUN_0042a330();
        uVar8 = FUN_007e90f0();
        uVar8 = FUN_00733610(0x1e,uVar8,0,0x1a,0);
        uVar11 = FUN_007e90f0();
        uVar15 = FUN_006653c0(&local_a0);
        FUN_00428b20(5,100,uVar15,&DAT_00c7b640,0,uVar8,uVar11);
        local_94[0x104] = 4;
        FUN_0040a380("Teleport",0);
        FUN_00424530();
        FUN_00428a80(3,1);
        local_94[0x108] = 0;
        piVar12 = local_94;
      }
      else {
        iVar13 = FUN_007e9020(4);
        if (iVar13 == 0) {
          iVar13 = FUN_007e9020(6);
          if (iVar13 == 0) {
            cVar4 = FUN_00929aa0(0x187);
            if (cVar4 == '\0') {
LAB_006608b1:
              puVar25 = (uint *)&DAT_0000001d;
              uVar11 = 7;
              local_5c[0] = 4.06377e-44;
              local_5c[1] = 1.31722e-43;
              local_5c[2] = 9.94922e-44;
              local_5c[3] = 1.76564e-43;
              uVar8 = FUN_0040c3a0(7);
              FUN_007e8f90(uVar8,uVar11);
              local_14._0_1_ = 3;
              local_ac = (uint *)FUN_007e9020(8);
              local_14 = (uint)local_14._1_3_ << 8;
              guard_check_icall();
              if (&DAT_00000004 <= local_ac) {
LAB_00660a66:
                uVar8 = FUN_00407170();
                iVar13 = local_dc;
                FUN_00703be0(piVar12 + 0xcf,0x42aa0000,local_dc,0x3f800000,0,uVar8);
                FUN_00704360(piVar12 + 0xcf,0x42f00000,iVar13,0,0);
                local_94[0x108] = 0;
                piVar12 = local_94;
                break;
              }
              FUN_0042a330();
              local_b4 = (uint *)local_5c[(int)local_ac];
              cVar4 = FUN_00734130(local_b4);
              if (cVar4 == '\0') goto LAB_00660a66;
              FUN_009568e0(0xff,2,0,0x3f800000);
              local_ac = (uint *)(piVar12 + 0xcf);
              local_f0 = DAT_00c7b640;
              iVar13 = 0;
              local_ec = DAT_00c7b644;
              do {
                FUN_007e90f0();
                FUN_0067f0d0();
                local_9c[0] = (uint *)0x40a00000;
                uVar8 = FUN_00a104e0(&local_c8,local_9c);
                FUN_007dd3b0(uVar8);
                puVar25 = (uint *)((float)local_ec * 0.2 + 3.0);
                local_ec = puVar25;
                FUN_00407480();
                local_d4 = 7.0;
                uVar8 = FUN_00a104e0(&local_d0,&local_d4);
                uVar8 = FUN_00a10420(local_a8,uVar8);
                cVar4 = FUN_007f0df0(local_ac,uVar8,1,0,0,0,0);
                if (cVar4 != '\0') break;
                iVar13 = iVar13 + 1;
              } while (iVar13 < 10);
              uVar8 = FUN_007e90f0();
              pfVar27 = &local_f0;
              puVar21 = local_ac;
              puVar29 = local_b4;
              goto LAB_006604fd;
            }
            FUN_009568e0(0xff,2,0,0x3f800000);
            FUN_006657a0(10,0xb,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
            piVar12[0x108] = 0;
          }
          else {
            if ((2 < iVar13 - 1U) || (cVar4 = FUN_00929aa0(0x19b), cVar4 == '\0'))
            goto LAB_006608b1;
            FUN_009568e0(0xff,2,0,0x3f800000);
            FUN_006657a0(10,0xc,local_a4,local_34,&DAT_00c7b640,&DAT_00c7b640);
            piVar12[0x108] = 0;
          }
        }
        else {
          FUN_009568e0(0xff,2,0,0x3f800000);
          iVar13 = FUN_007e9020(2);
          if (iVar13 == 0) {
            piVar18 = piVar12 + 0xcf;
            iVar16 = FUN_007e9020(3);
            FUN_007599d0(iVar16 + 1,piVar18,iVar13);
            piVar12[0x108] = 0;
          }
          else {
            iVar13 = FUN_007e9020(3);
            iVar13 = iVar13 + 1;
            if (iVar13 < 1) goto LAB_006606b2;
            local_9c[0] = (uint *)(piVar12 + 0xcf);
            do {
              FUN_007bf640(local_9c[0],&DAT_00c7b640);
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
            local_94[0x108] = 0;
            piVar12 = local_94;
          }
        }
      }
    }
    break;
  case 0x13:
    FUN_0041e470();
    cVar4 = FUN_0040add0("CoinInsert");
    if (cVar4 != '\0') {
      piVar12[0x104] = 1;
      FUN_00704b50(1);
      iVar13 = FUN_0065d010();
      if (iVar13 < 1) {
        *(undefined2 *)((int)piVar12 + 0x42a) = 0;
        FUN_00417860();
        iVar13 = FUN_009bfa70();
        if (iVar13 == 1) {
          FUN_009568e0(0x36,2,0,0x3f800000);
          FUN_00417860();
          FUN_009bfae0();
          FUN_0065d040(1);
          FUN_0065d090();
          FUN_00425ac0(0xc,local_dc);
        }
        else {
          FUN_00417860();
          uVar7 = FUN_009bfa70();
          if (uVar7 < 2) {
            FUN_009568e0(0x10b,2,0,0x3f800000);
          }
          else {
            cVar4 = FUN_00423960();
            if (cVar4 == '\0') {
              FUN_0065d060();
              uVar8 = FUN_00423950();
LAB_006623ad:
              FUN_008ef840(uVar8);
              piVar12 = local_94;
            }
            else {
              FUN_00417920();
              FUN_0090ac70(local_dc);
              cVar4 = FUN_0065d0a0();
              if (cVar4 != '\0') {
                FUN_0065d060();
                uVar8 = FUN_00423970();
                goto LAB_006623ad;
              }
            }
            FUN_0065d040(1);
          }
        }
        FUN_0065d020();
      }
      FUN_00665630();
      local_9c[0] = (uint *)0x0;
      local_d4 = (float)(0xf - *(ushort *)((int)piVar12 + 0x42a) / 10);
      puVar17 = (undefined2 *)FUN_0041cb80();
      uVar6 = *puVar17;
      goto LAB_00662215;
    }
  }
  if (((((piVar12[0x104] == 2) && (cVar4 = FUN_0040a550(&DAT_00b1a4ec), cVar4 != '\0')) &&
       (iVar13 = piVar12[0xb], iVar13 != 1)) && ((iVar13 != 8 && (iVar13 != 10)))) &&
     ((iVar13 != 0xb && (iVar13 != 0x13)))) {
    piVar12[0x104] = 1;
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  local_14 = 0xffffffff;
  guard_check_icall();
LAB_00662654:
  if (((piVar12[0xb] == 6) || (piVar12[0xb] == 0xf)) &&
     ((cVar4 = FUN_0040a4d0("PayShuffle"), cVar4 != '\0' &&
      (cVar4 = FUN_0040b030("Shuffle"), cVar4 != '\0')))) {
    FUN_0067efe0();
    local_9c[0] = (uint *)((float)puVar25 * 0.1 + 1.0);
    FUN_0067efe0();
    FUN_009568e0(0xfc,2,0,local_9c[0]);
  }
  if ((short)piVar12[0x10a] == 0) {
    *(undefined2 *)((int)piVar12 + 0x42a) = 0;
  }
  else {
    *(short *)((int)piVar12 + 0x42a) = *(short *)((int)piVar12 + 0x42a) + 1;
    *(short *)(piVar12 + 0x10a) = (short)piVar12[0x10a] + -1;
  }
  FUN_006ae820();
  FUN_00409100();
  ExceptionList = local_1c;
  return;
}

