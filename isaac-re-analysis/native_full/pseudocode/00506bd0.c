/* Static decompiler output; not original source. Address 0x00506bd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00506bd0(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float **ppfVar8;
  undefined1 *puVar9;
  float *pfVar10;
  int *piVar11;
  float ***in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  byte *pbVar12;
  float *extraout_ECX_10;
  float *extraout_ECX_11;
  int extraout_ECX_12;
  int *extraout_EDX;
  float ****ppppfVar13;
  bool bVar14;
  undefined1 uVar15;
  float fVar16;
  float **ppfVar17;
  float ***pppfVar18;
  float fVar19;
  float ***pppfVar20;
  float ***pppfVar21;
  float ****ppppfVar22;
  undefined8 uVar23;
  undefined1 local_2fc [40];
  undefined1 local_2d4 [8];
  undefined1 local_2cc [4];
  int local_2c8;
  undefined1 local_2c4 [4];
  int local_2c0;
  undefined4 local_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 local_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  float local_288;
  float local_284;
  float ***local_280;
  float ***local_27c;
  undefined1 *local_278;
  undefined1 *local_274;
  float local_270;
  float local_26c;
  undefined1 local_268 [4];
  float ***local_264;
  float ***local_260;
  float ***local_25c;
  float **local_258;
  float ***local_254;
  float ***local_250;
  char local_249;
  undefined1 local_1a0 [8];
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_18c;
  undefined4 local_178;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_108;
  undefined1 local_f8 [20];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4180;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (in_ECX[10] == (float **)0x3d) {
    ppfVar8 = in_ECX[0xb];
    if ((ppfVar8 == (float **)0x5) || (ppfVar8 == (float **)0x6)) {
      FUN_0054bca0(local_24);
      ExceptionList = local_1c;
      return;
    }
    if (ppfVar8 == (float **)0x4) {
      puStack_20 = &stack0xfffffffc;
      FUN_004ddf00();
      ExceptionList = local_1c;
      return;
    }
  }
  local_264 = in_ECX;
  puStack_20 = &stack0xfffffffc;
  if (in_ECX[0x2d9] == (float **)0x0) {
    in_ECX[0x61] = (float **)0x3;
    in_ECX[0x2ee] = DAT_00c7b640;
    in_ECX[0x2ef] = DAT_00c7b644;
    in_ECX[0x2d9] = (float **)0x3;
    if (in_ECX[10] == (float **)0x3d) {
      if (in_ECX[0xb] == (float **)0x1) {
        local_29c = 0xbe48c8ca;
        local_2ac = 0;
        uStack_2a8 = 0;
        uStack_2a4 = 0;
        uStack_2a0 = 0;
        local_298 = 0x3f028283;
        local_2bc = 0x3f000000;
        uStack_2b8 = 0x3f000000;
        uStack_2b4 = 0x3f000000;
        uStack_2b0 = 0x3f800000;
        local_294 = 0x3e48c8ca;
        puStack_20 = &stack0xfffffffc;
        FUN_004071f0(&local_2bc);
      }
      else {
        puStack_20 = &stack0xfffffffc;
        if (in_ECX[0xb] == (float **)0x3) {
          puStack_20 = &stack0xfffffffc;
          uVar5 = FUN_004238f0(0x3f800000);
          FUN_004071f0(uVar5);
        }
      }
    }
    else {
      puStack_20 = &stack0xfffffffc;
      if (in_ECX[10] == (float **)0x333) {
        local_29c = 0x3df0f0f2;
        local_2ac = 0;
        uStack_2a8 = 0;
        uStack_2a4 = 0;
        uStack_2a0 = 0;
        local_298 = 0x3df0f0f2;
        local_2bc = 0;
        uStack_2b8 = 0;
        uStack_2b4 = 0;
        uStack_2b0 = 0x3f800000;
        local_294 = 0x3df0f0f2;
        puStack_20 = &stack0xfffffffc;
        FUN_004071f0(&local_2bc);
        if (in_ECX[0xb] == (float **)0x1) {
          in_ECX[0x5a] = (float **)((uint)in_ECX[0x5a] | 0x11);
          *(undefined1 *)(in_ECX + 0xec) = 1;
          in_ECX[0x61] = (float **)0x0;
          in_ECX[0x5b] = in_ECX[0x5b];
        }
      }
    }
    in_ECX[0x2f0] = (float **)0x0;
  }
  iVar3 = FUN_009be080(9,DAT_00c71678 + 0x1baa8,1);
  if ((iVar3 == 0) || (((uint)in_ECX[0x5a] & 0x20000000) != 0)) {
    local_249 = '\0';
  }
  else {
    local_249 = '\x01';
    if (in_ECX[10] == (float **)0x12) {
      FUN_006c0f30(0xd,0,0,0xffffffff);
    }
  }
  iVar3 = FUN_009be530(DAT_00c71678 + 0x1baa8,in_ECX[0xfb]);
  uVar5 = extraout_ECX;
  if ((iVar3 != 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
    ppfVar8 = in_ECX[10];
    if ((ppfVar8 == (float **)0x12) ||
       (((ppfVar8 == (float **)0xd || (ppfVar8 == (float **)0xd6)) || (ppfVar8 == (float **)0xf9))))
    {
      FUN_009e5c00(in_ECX);
      (*(code *)(*in_ECX)[10])();
      FUN_007599d0(1,in_ECX + 0xcf,0);
      uVar5 = extraout_ECX_03;
    }
    else {
      cVar2 = (*(code *)(*in_ECX)[0x13])();
      uVar5 = extraout_ECX_00;
      if ((cVar2 == '\0') &&
         (cVar2 = FUN_00417430(0x20000000,0), uVar5 = extraout_ECX_01, cVar2 == '\0')) {
        FUN_00431310(iVar3);
        FUN_006ad870(local_2fc,0xffffffff,1,0);
        uVar5 = extraout_ECX_02;
      }
    }
  }
  if (((in_ECX[10] == (float **)0x3d) && (in_ECX[0x3c7] != (float **)0xffffffff)) &&
     (cVar2 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,uVar5), cVar2 != '\0')) {
    uVar23 = FUN_00435c70();
    (*(code *)((ulonglong)uVar23 >> 0x20))((int)uVar23);
  }
  local_258 = (float **)0x41000000;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[10] == (float **)0x3d) {
      ppfVar8 = in_ECX[0xb];
      if (ppfVar8 == (float **)0x0) {
        cVar2 = FUN_00417430(0x1000000,0);
        if (cVar2 == '\0') {
          FUN_0043ef30();
          iVar3 = FUN_006d8240();
          if (iVar3 < 1) {
            local_278 = (undefined1 *)0x41000000;
          }
          else {
            local_278 = (undefined1 *)0x41200000;
          }
          local_274 = (undefined1 *)0x0;
          FUN_006cb2e0(in_ECX + 0xcf,&local_278,6,extraout_ECX_04);
        }
      }
      else if (ppfVar8 == (float **)0x1) {
        cVar2 = FUN_00417430(0x1000000,0);
        if (cVar2 == '\0') {
          uVar5 = FUN_0043ef30();
          iVar3 = FUN_006be840();
          local_278 = *(undefined1 **)(iVar3 + 0x33c);
          local_274 = *(undefined1 **)(iVar3 + 0x340);
          iVar3 = FUN_006ccdd0(1,&local_278,0x41200000,uVar5);
          *(uint *)(iVar3 + 0x438) = *(uint *)(iVar3 + 0x438) | 2;
          *(undefined4 *)(iVar3 + 0x43c) = *(undefined4 *)(iVar3 + 0x43c);
          *(float *)(iVar3 + 0x418) = *(float *)(iVar3 + 0x418) - 0.3;
          *(undefined4 *)(iVar3 + 0x420) = 0x3fcccccd;
          *(float *)(iVar3 + 0x360) = *(float *)(iVar3 + 0x360) * 0.55;
          *(float *)(iVar3 + 0x364) = *(float *)(iVar3 + 0x364) * 0.55;
          *(float *)(iVar3 + 0x414) = *(float *)(iVar3 + 0x414) * 0.7 - 13.0;
          FUN_00435a80();
          local_40 = 0x3ecccccd;
          uStack_3c = 0x40000000;
          uStack_38 = 0x3f000000;
          uStack_34 = 0x3f800000;
          (**(code **)(*extraout_EDX + 0x3c))(extraout_ECX_05,0xffffffff,0xff,0,1);
        }
      }
      else if (ppfVar8 == (float **)0x2) {
        cVar2 = FUN_00417430(0x1000000,0);
        if (cVar2 == '\0') {
          uVar5 = FUN_006eef60();
          pppfVar20 = in_ECX + 0xcf;
          piVar11 = (int *)FUN_00428b20(1000,0x6e,pppfVar20,&DAT_00c7b640,in_ECX,0,uVar5);
          piVar11[0xd3] = 0;
          piVar11[0xd4] = -0x3e900000;
          (**(code **)(*piVar11 + 0xc))();
          fVar16 = 0.0;
          uVar5 = FUN_004238f0(0x3f4ccccd);
          local_260 = (float ***)((float)*pppfVar20 + fVar16);
          local_25c = (float ***)((float)in_ECX[0xd0] + fVar16);
          local_278 = (undefined1 *)0x3f800000;
          local_274 = (undefined1 *)0x0;
          FUN_0060b9d0(extraout_ECX_06,uVar5,0x40800000);
          fVar16 = 0.0;
          uVar5 = FUN_004238f0(0x3f4ccccd);
          local_260 = (float ***)((float)*pppfVar20 + fVar16);
          local_25c = (float ***)((float)in_ECX[0xd0] + fVar16);
          local_278 = (undefined1 *)0x0;
          local_274 = (undefined1 *)0x3f800000;
          FUN_0060b9d0(extraout_ECX_07,uVar5,0x40800000);
          fVar16 = 0.0;
          uVar5 = FUN_004238f0(0x3f4ccccd);
          local_260 = (float ***)((float)*pppfVar20 + fVar16);
          local_25c = (float ***)((float)in_ECX[0xd0] + fVar16);
          local_278 = &DAT_bf800000;
          local_274 = (undefined1 *)0x0;
          FUN_0060b9d0(extraout_ECX_08,uVar5,0x40800000);
          fVar16 = 0.0;
          uVar5 = FUN_004238f0(0x3f4ccccd);
          local_288 = (float)*pppfVar20 + fVar16;
          local_284 = (float)in_ECX[0xd0] + fVar16;
          local_278 = (undefined1 *)0x0;
          local_274 = &DAT_bf800000;
          FUN_0060b9d0(extraout_ECX_09,uVar5,0x40800000);
        }
      }
      else if (ppfVar8 == (float **)0x3) {
        cVar2 = FUN_00417430(0x1000000,0);
        if (cVar2 == '\0') {
          FUN_0043ef30();
          FUN_004071f0(&DAT_00c34e54);
          iVar3 = FUN_006d8240();
          if (iVar3 < 1) {
            local_288 = 8.0;
          }
          else {
            local_288 = 10.0;
          }
          local_284 = 0.0;
          FUN_006cb2e0(in_ECX + 0xcf,&local_288,7,local_f8);
          uVar5 = FUN_006eef60();
          piVar11 = (int *)FUN_00428b20(1000,0x1a,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5);
          piVar11[0x39] = 0x40800000;
          piVar11[0x3a] = 0x40800000;
          piVar11[0x117] = 0x1c2;
          piVar11[0x118] = 0x1c2;
          (**(code **)(*piVar11 + 0xc))();
        }
      }
      else if ((ppfVar8 == (float **)0x7) && (cVar2 = FUN_00417430(0x1000000,0), cVar2 == '\0')) {
        FUN_0043ef30();
        local_e4 = 0x3fe66666;
        local_a0 = 0;
        local_9c = 0x40;
        local_e0 = 0;
        local_288 = 8.0;
        local_284 = 6.0;
        FUN_006cb2e0(in_ECX + 0xcf,&local_288,9,local_f8);
      }
    }
    else if (((in_ECX[10] == (float **)0x50) && (-20.0 < (float)in_ECX[0xe0])) &&
            (local_249 == '\0')) {
      iVar3 = FUN_006be840();
      local_254 = (float ***)(*(float *)(iVar3 + 0x340) - (float)in_ECX[0xd0]);
      local_250 = (float ***)(*(float *)(iVar3 + 0x33c) - (float)in_ECX[0xcf]);
      fVar16 = (float)local_254 * (float)local_254 + (float)local_250 * (float)local_250;
      FUN_00435a50();
      if (fVar16 <= 0.0) {
        pfVar10 = (float *)FUN_0067f070(&local_270);
        local_260 = (float ***)(*pfVar10 * 10.0);
        fVar19 = pfVar10[1];
      }
      else {
        fVar19 = (float)local_250 / fVar16;
        local_260 = (float ***)-(((float)local_254 / fVar16) * 10.0);
      }
      local_25c = (float ***)(fVar19 * 10.0);
      local_254 = local_260;
      local_250 = local_25c;
      uVar5 = FUN_006eef60();
      local_288 = (float)local_254 + (float)in_ECX[0xcf];
      local_284 = (float)local_250 + (float)in_ECX[0xd0];
      piVar11 = (int *)FUN_00428b20(0x12,0,&local_288,&local_260,in_ECX,0,uVar5);
      uVar5 = FUN_006eef60();
      local_278 = (undefined1 *)((float)DAT_00c7b640 - (float)local_254);
      local_274 = (undefined1 *)((float)DAT_00c7b644 - (float)local_250);
      local_260 = (float ***)((float)local_264[0xcf] - (float)local_254);
      local_25c = (float ***)((float)local_264[0xd0] - (float)local_250);
      piVar4 = (int *)FUN_00428b20(0x12,0,&local_260,&local_278,local_264,0,uVar5);
      piVar11[0x5a] = piVar11[0x5a] & 0xfffffffb;
      piVar11[0x5b] = piVar11[0x5b];
      piVar4[0x5a] = piVar4[0x5a] & 0xfffffffb;
      piVar4[0x5b] = piVar4[0x5b];
      (**(code **)(*piVar11 + 0xc))();
      (**(code **)(*piVar4 + 0xc))();
      in_ECX = local_264;
    }
  }
  if (0 < (int)in_ECX[0x2f0]) {
    local_250 = (float ***)((float)in_ECX[0xe1] / 60.0 + (float)in_ECX[0xe0]);
    ppppfVar22 = &local_250;
    if ((float)in_ECX[0xe1] <= (float)local_250) {
      ppppfVar22 = (float ****)(in_ECX + 0xe1);
    }
    in_ECX[0xe0] = (float **)*ppppfVar22;
    in_ECX[0x2f0] = (float **)((int)in_ECX[0x2f0] + -1);
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[10] == (float **)0x333)) {
    uVar5 = FUN_006eef60();
    iVar3 = FUN_00428b20(4,0xe,in_ECX + 0xcf,in_ECX + 0xd8,in_ECX,0,uVar5);
    FUN_0040a380("Appear",0);
    if (*(int *)(iVar3 + 0x7c) != 0) {
      FUN_00408e00();
    }
    local_254 = (float ***)in_ECX[0xef];
    if (*(int *)(iVar3 + 0x3bc) != 0) {
      local_250 = (float ***)(iVar3 + 0x3bc);
      FUN_004cf210(&local_250);
    }
    *(undefined4 *)(iVar3 + 0x3bc) = local_254;
    if ((float ****)local_254 != (float ****)0x0) {
      FUN_004cdcf0((undefined4 *)(iVar3 + 0x3bc));
    }
    uVar6 = FUN_006eef60();
    iVar7 = 0x3c - uVar6 % 0xf;
    *(int *)(iVar3 + 0x410) = iVar7;
    *(int *)(iVar3 + 0x414) = iVar7;
  }
  ppfVar8 = in_ECX[10];
  if ((((ppfVar8 == (float **)0xd) || (ppfVar8 == (float **)0x50)) || (ppfVar8 == (float **)0x3d))
     || (ppfVar8 == (float **)0x12)) {
    ppfVar8 = in_ECX[0x1f];
    if (ppfVar8 == (float **)0x0) {
LAB_00507880:
      cVar2 = FUN_0040a5d0(&DAT_00b1de04,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      ppfVar17 = ppfVar8;
      if ((float *)0xf < ppfVar8[5]) {
        ppfVar17 = (float **)*ppfVar8;
      }
      pbVar12 = &DAT_00b1de04;
      do {
        bVar1 = *(byte *)ppfVar17;
        bVar14 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_00507862:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_00507867;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)ppfVar17 + 1);
        bVar14 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_00507862;
        ppfVar17 = (float **)((int)ppfVar17 + 2);
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_00507867:
      if ((uVar6 != 0) || ((*(byte *)(ppfVar8 + 0xd) != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
      goto LAB_00507880;
    }
    if (in_ECX[10] == (float **)0x3d) {
      *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
    }
  }
  else if (ppfVar8 == (float **)0xe) {
    if (in_ECX[0x2d9] < (float **)0x5) {
      FUN_0040a380(&DAT_00b1de04,0);
    }
    else if ((in_ECX[0x2d9] == (float **)0x8) &&
            ((in_ECX[0x1f] == (float **)0x0 || (*(char *)(in_ECX + 0x23) == '\0')))) {
      in_ECX[0x2d9] = (float **)0x4;
    }
  }
  else if (((ppfVar8 == (float **)0xd6) || (ppfVar8 == (float **)0xf9)) ||
          ((ppfVar8 == (float **)0x333 && (in_ECX[0x2d9] == (float **)0x3)))) {
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  if ((in_ECX[10] == (float **)0xd) && (uVar6 = FUN_006eef60(), uVar6 % 1000 == 0)) {
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    iVar7 = FUN_00812c90(in_ECX + 0xcf);
    if ((-1 < iVar7) &&
       (((iVar7 < 0x1c0 &&
         (local_250 = *(float ****)(iVar3 + 0x24 + iVar7 * 4), local_250 != (float ***)0x0)) &&
        (local_250[1] == (float **)0xe)))) {
      pfVar10 = (*local_250)[4];
      FUN_00431310(in_ECX);
      (*(code *)pfVar10)(1,local_2fc);
      FUN_006c0f30(0xe,0,0,0xffffffff);
      in_ECX[0xe0] = in_ECX[0xe1];
    }
  }
  if ((in_ECX[10] == (float **)0xe) && (local_249 == '\0')) {
    if (((int)in_ECX[0x2e8] < 1) && (cVar2 = FUN_006cae60(0,7), cVar2 != '\0')) {
      ppfVar8 = (float **)0x23;
      if (in_ECX[0xb] == (float **)0x2) {
        ppfVar8 = (float **)0x3f;
      }
      in_ECX[0x2e8] = ppfVar8;
      FUN_0040a380("Attack",0);
      in_ECX[0x2d9] = (float **)0x8;
      FUN_006d9050(1);
      cVar2 = FUN_00a10600(&DAT_00c7b640);
      if (cVar2 == '\0') {
        fVar16 = *extraout_ECX_10;
      }
      else {
        iVar3 = FUN_006be840();
        fVar16 = *(float *)(iVar3 + 0x33c) - (float)in_ECX[0xcf];
      }
      *(bool *)(in_ECX + 0x52) = fVar16 < 0.0;
    }
    if (((in_ECX[0x2d9] == (float **)0x8) && (FUN_006d9050(0), in_ECX[0x1f] != (float **)0x0)) &&
       (cVar2 = FUN_0040add0("Shoot"), cVar2 != '\0')) {
      pppfVar20 = in_ECX + 0xcf;
      cVar2 = FUN_00a10600(&DAT_00c7b640);
      if (cVar2 == '\0') {
        local_280 = (float ***)*extraout_ECX_11;
        local_27c = (float ***)extraout_ECX_11[1];
      }
      else {
        iVar3 = FUN_006be840();
        local_280 = (float ***)(*(float *)(iVar3 + 0x33c) - (float)*pppfVar20);
        local_27c = (float ***)(*(float *)(iVar3 + 0x340) - (float)in_ECX[0xd0]);
      }
      local_254 = (float ***)&local_280;
      local_260 = local_280;
      local_25c = local_27c;
      local_250 = pppfVar20;
      if (in_ECX[0xb] == (float **)0x2) {
        FUN_0043ef30();
        local_18c = 0x3fb33333;
        local_194 = 0xbe19999a;
        local_198 = 0x3f800000;
        local_178 = 0x3f99999a;
        fVar16 = (float)local_25c * (float)local_25c + (float)local_260 * (float)local_260;
        local_148 = 0;
        local_144 = 0x400000;
        local_108 = 1;
        FUN_00435a50();
        if (0.0 < fVar16) {
          local_25c = (float ***)((7.0 / fVar16) * (float)local_25c);
          local_260 = (float ***)((7.0 / fVar16) * (float)local_260);
        }
        puVar9 = local_1a0;
        uVar15 = 4;
        pppfVar20 = local_250;
      }
      else {
        pppfVar18 = local_27c;
        pppfVar21 = local_280;
        iVar3 = FUN_006d8240();
        if (iVar3 < 1) {
          local_258 = (float **)0x40e00000;
        }
        else if (extraout_ECX_12 != 1) {
          local_258 = (float **)0x41200000;
        }
        fVar16 = (float)pppfVar18 * (float)pppfVar18 + (float)pppfVar21 * (float)pppfVar21;
        FUN_00435a50();
        if (0.0 < fVar16) {
          local_260 = (float ***)(((float)local_258 / fVar16) * (float)*local_254);
          local_25c = (float ***)((float)local_254[1] * ((float)local_258 / fVar16));
        }
        puVar9 = (undefined1 *)FUN_0043ef30();
        uVar15 = in_ECX[0xb] == (float **)0x1;
      }
      FUN_006cb2e0(pppfVar20,&local_260,uVar15,puVar9);
      FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
    }
    if (0 < (int)in_ECX[0x2e8]) {
      in_ECX[0xdb] = (float **)((float)in_ECX[0xdb] * 0.8);
      in_ECX[0x2e8] =
           (float **)((int)in_ECX[0x2e8] - ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]));
      in_ECX[0x2ec] = (float **)((float)in_ECX[0x2ec] * 0.7);
      in_ECX[0x2ed] = (float **)((float)in_ECX[0x2ed] * 0.7);
    }
  }
  if (in_ECX[0xd] == (float **)0x66) {
    if (in_ECX[0xc] == (float **)0x0) goto LAB_00507cdf;
    FUN_004568d0();
  }
  else {
    if (in_ECX[0xd] == (float **)0x369) {
      FUN_00561580();
      ExceptionList = local_1c;
      return;
    }
LAB_00507cdf:
    ppfVar8 = in_ECX[10];
    if (ppfVar8 == (float **)0x333) {
      if (in_ECX[0x2d9] != (float **)0x3) {
        if (in_ECX[0x2d9] == (float **)0x10) {
          if (in_ECX[0x104] == (float **)0xffffffff) {
            in_ECX[0xdb] = (float **)((float)in_ECX[0xdb] * 0.85);
            if ((in_ECX[0x1f] != (float **)0x0) && (*(char *)(in_ECX + 0x23) != '\0')) {
              ExceptionList = local_1c;
              return;
            }
            in_ECX[0x2d9] = (float **)0x3;
            ExceptionList = local_1c;
            return;
          }
          if ((float)in_ECX[0xdf] <= 50.0 && (float)in_ECX[0xdf] != 50.0) {
            local_264 = (float ***)in_ECX[0xd8];
            local_258 = in_ECX[0xd9];
            fVar16 = (float)local_264 * (float)local_264 + (float)local_258 * (float)local_258;
            FUN_00435a50();
            if (0.0 < fVar16) {
              in_ECX[0xd8] = (float **)((float)local_264 * (10.0 / fVar16));
              in_ECX[0xd9] = (float **)((float)local_258 * (10.0 / fVar16));
            }
            in_ECX[0xdf] = (float **)0x42480000;
          }
          FUN_0040a380("Cannonball",0);
          in_ECX[0x104] = (float **)((int)in_ECX[0x104] + 1);
          if ((int)in_ECX[0x104] < 0x2e) {
            fVar16 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                     (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
            FUN_00435a50();
            if (5.0 <= fVar16) goto LAB_00507e53;
          }
          FUN_0040a380("Deploy",0);
          in_ECX[0x104] = (float **)0xffffffff;
          in_ECX[0xdf] = (float **)in_ECX[0xcc][0x11];
LAB_00507e53:
          if (*(char *)(in_ECX + 100) == '\0') {
            ExceptionList = local_1c;
            return;
          }
          ppfVar8 = in_ECX[0x67];
          ppfVar17 = in_ECX[0x68];
          local_264 = (float ***)0x28;
          fVar16 = (float)in_ECX[0x66] * (float)ppfVar17 + (float)in_ECX[0x65] * (float)ppfVar8;
          in_ECX[0xd8] = (float **)
                         ((float)in_ECX[0x65] - ((float)ppfVar8 + (float)ppfVar8) * fVar16);
          in_ECX[0xd9] = (float **)
                         ((float)in_ECX[0x66] - ((float)ppfVar17 + (float)ppfVar17) * fVar16);
          FUN_00956780();
          FUN_0092dc30(local_264,0x3f800000,2,0,0x3f800000,0);
          ExceptionList = local_1c;
          return;
        }
        goto LAB_005084a6;
      }
      if (in_ECX[0xb] == (float **)0x1) {
        ppfVar8 = in_ECX[0xef];
        *(undefined1 *)(in_ECX + 0xec) = 1;
        if (ppfVar8 != (float **)0x0) {
          ppfVar17 = (float **)((float)in_ECX[0xe7] * 5.0 + (float)in_ECX[0x2ec]);
          FUN_00682740();
          in_ECX[0x2ec] = ppfVar17;
          fVar16 = (float)ppfVar17 * 0.017453292;
          local_264 = (float ***)fVar16;
          FUN_0041d540();
          local_258 = (float **)(fVar16 * 40.0 + (float)ppfVar8[0xcf]);
          FUN_0041d520();
          ppfVar8 = (float **)((float)local_264 * 40.0 + (float)ppfVar8[0xd0]);
          in_ECX[0xcd] = local_258;
          in_ECX[0xce] = ppfVar8;
          in_ECX[0xd8] = (float **)((float)local_258 - (float)in_ECX[0xcf]);
          in_ECX[0xd9] = (float **)((float)ppfVar8 - (float)in_ECX[0xd0]);
          ExceptionList = local_1c;
          return;
        }
        uVar5 = FUN_00435c70();
        (*(code *)(*in_ECX)[9])(uVar5);
        fVar16 = (float)in_ECX[0x2ec] * 0.017453292;
        local_258 = (float **)fVar16;
        FUN_0041d540();
        local_250 = (float ***)(fVar16 * 15.0);
        ppfVar8 = local_258;
        FUN_0041d520();
        in_ECX[0xd8] = (float **)local_250;
        in_ECX[0xd9] = (float **)((float)ppfVar8 * 15.0);
        uVar5 = FUN_006eef60();
        iVar3 = FUN_00428b20(4,0xe,in_ECX + 0xcf,in_ECX + 0xd8,in_ECX,0,uVar5);
        FUN_0040a380("Appear",0);
        FUN_0040a720(8);
        FUN_006a92a0(local_264[0xef]);
        uVar6 = FUN_006eef60();
        iVar7 = 0x3c - uVar6 % 0xf;
        *(int *)(iVar3 + 0x410) = iVar7;
        *(int *)(iVar3 + 0x414) = iVar7;
        ExceptionList = local_1c;
        return;
      }
    }
    cVar2 = FUN_006ac710(3,0);
    if (cVar2 != '\0') {
      if ((((ppfVar8 == (float **)0x12) || (ppfVar8 == (float **)0x50)) ||
          (ppfVar8 == (float **)0xd6)) ||
         ((ppfVar8 == (float **)0xf9 || (ppfVar8 == (float **)0x333)))) {
        ppfVar17 = in_ECX[0xef];
        if ((ppfVar17 != (float **)0x0) && (in_ECX[0x3c7] == (float **)0xffffffff)) {
          local_258 = (float **)((float)ppfVar17[0xd0] - (float)in_ECX[0xd0]);
          local_264 = (float ***)((float)ppfVar17[0xcf] - (float)in_ECX[0xcf]);
          pppfVar20 = (float ***)
                      ((float)local_258 * (float)local_258 + (float)local_264 * (float)local_264);
          FUN_00435a50();
          local_250 = pppfVar20;
          if ((float)pppfVar20 < 260.0) {
            fVar16 = (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.02;
            FUN_0041d520();
            pppfVar20 = local_250;
            local_254 = (float ***)0xc0a00000;
            local_27c = (float ***)0x40a00000;
            local_250 = (float ***)((float)local_250 - (fVar16 * 5.0 + 65.0));
            ppppfVar22 = &local_250;
            if ((float)local_250 <= -5.0) {
              ppppfVar22 = &local_254;
            }
            ppppfVar13 = &local_27c;
            if ((float)*ppppfVar22 <= 5.0 && (float)*ppppfVar22 != 5.0) {
              ppppfVar13 = ppppfVar22;
            }
            local_26c = ((float)*ppppfVar13 * (float)local_258 * 0.5) / (float)pppfVar20;
            local_270 = ((float)*ppppfVar13 * (float)local_264 * 0.5) / (float)pppfVar20;
            FUN_004314b0(&local_270,0);
            local_26c = (((float)local_264 * 0.2) / (ABS(-(float)*ppppfVar13) + 2.0)) /
                        (float)in_ECX[0xdb];
            local_270 = -(((float)local_258 * 0.2) / (ABS(-(float)*ppppfVar13) + 2.0)) /
                        (float)in_ECX[0xdb];
            FUN_004314b0(&local_270,0);
            ppfVar8 = in_ECX[10];
          }
        }
        if (ppfVar8 != (float **)0x12) goto LAB_005082c0;
      }
      else {
LAB_005082c0:
        if (((ppfVar8 != (float **)0x3d) && (ppfVar8 != (float **)0x50)) &&
           ((ppfVar8 != (float **)0xd6 &&
            (((ppfVar8 != (float **)0xf9 && (ppfVar8 != (float **)0x333)) && (local_249 == '\0')))))
           ) {
          pfVar10 = (float *)FUN_0067f070(local_268);
          iVar3 = FUN_006eef60();
          local_27c = (float ***)
                      ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                      2.3283064e-10);
          iVar3 = FUN_006eef60();
          fVar16 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * (float)local_27c * 240.0;
          iVar3 = *(int *)(DAT_00c71678 + 0x18300);
          local_26c = fVar16 * pfVar10[1] + (float)in_ECX[0xd0];
          local_270 = fVar16 * *pfVar10 + (float)in_ECX[0xcf];
          iVar7 = FUN_00812c90(&local_270);
          if (((-1 < iVar7) && (iVar7 < 0x1c0)) &&
             ((iVar3 = *(int *)(iVar3 + 0x24 + iVar7 * 4), iVar3 != 0 &&
              (*(int *)(iVar3 + 4) == 0xe)))) {
            piVar11 = (int *)FUN_00812f00(&local_290,iVar7);
            in_ECX[0xcd] = (float **)*piVar11;
            in_ECX[0xce] = (float **)piVar11[1];
          }
          uVar6 = FUN_006eef60();
          if (uVar6 % 100 == 0) {
            FUN_0041af60(local_2cc,0x21,0xffffffff,0xffffffff,0,0);
            local_14 = 0;
            if (local_2c0 != 0) {
              iVar3 = FUN_0067f010();
              iVar3 = *(int *)(local_2c8 + iVar3 * 4);
              ppfVar8 = *(float ***)(iVar3 + 0x340);
              in_ECX[0xcd] = *(float ***)(iVar3 + 0x33c);
              in_ECX[0xce] = ppfVar8;
            }
            local_14 = 0xffffffff;
            FUN_004175b0();
          }
          goto LAB_005084a6;
        }
      }
      piVar11 = (int *)FUN_006bec40(local_2d4,0);
      in_ECX[0xcd] = (float **)*piVar11;
      in_ECX[0xce] = (float **)piVar11[1];
    }
  }
LAB_005084a6:
  if (((in_ECX[10] == (float **)0xd) || (in_ECX[10] == (float **)0xe)) &&
     ((in_ECX[0xd] != (float **)0x66 || (in_ECX[0xc] == (float **)0x0)))) {
    in_ECX[0xcd] = DAT_00c7b640;
    in_ECX[0xce] = DAT_00c7b644;
  }
  if (((((uint)in_ECX[0x5a] & 0x1000800) != 0) && (cVar2 = FUN_00417430(0x720,0), cVar2 == '\0')) &&
     (in_ECX[0x3c7] == (float **)0xffffffff)) {
    iVar3 = FUN_006be840();
    fVar16 = (float)in_ECX[0xd0] - *(float *)(iVar3 + 0x340);
    fVar19 = (float)in_ECX[0xcf] - *(float *)(iVar3 + 0x33c);
    fVar16 = fVar16 * fVar16 + fVar19 * fVar19;
    FUN_00435a50();
    if (fVar16 < 400.0) {
      local_258 = (float **)0x42c80000;
      if (200.0 < fVar16) {
        local_258 = (float **)(100.0 - ((fVar16 - 200.0) / 200.0) * 100.0);
      }
      local_264 = (float ***)0x435c0000;
      if (*(char *)(in_ECX + 100) != '\0') {
        local_264 = (float ***)0x43b40000;
      }
      iVar3 = FUN_006be840();
      local_250 = (float ***)((float)in_ECX[0xcf] - *(float *)(iVar3 + 0x33c));
      local_254 = (float ***)((float)in_ECX[0xd0] - *(float *)(iVar3 + 0x340));
      iVar3 = FUN_006eef60();
      pppfVar18 = (float ***)
                  (((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                    2.3283064e-10 * (float)local_264 - (float)local_264 * 0.5) * 0.017453292);
      local_27c = pppfVar18;
      FUN_0041d540();
      pppfVar20 = local_27c;
      local_264 = pppfVar18;
      FUN_0041d520();
      local_270 = (float)local_264 * (float)local_250 - (float)local_254 * (float)pppfVar20;
      local_26c = (float)local_254 * (float)local_264 + (float)pppfVar20 * (float)local_250;
      pfVar10 = (float *)FUN_00a10100(local_2c4,local_258);
      fVar16 = *pfVar10;
      in_ECX[0xce] = (float **)(pfVar10[1] + (float)in_ECX[0xd0]);
      in_ECX[0xcd] = (float **)(fVar16 + (float)in_ECX[0xcf]);
      in_ECX[0x2ec] = (float **)((float)in_ECX[0x2ec] * 0.5);
      in_ECX[0x2ed] = (float **)((float)in_ECX[0x2ed] * 0.5);
    }
  }
  if ((in_ECX[0xd] != (float **)0x66) || (in_ECX[0xc] == (float **)0x0)) {
    if ((((float)in_ECX[0xcd] != (float)DAT_00c7b640) ||
        ((float)in_ECX[0xce] != (float)DAT_00c7b644)) && (iVar3 = FUN_006ac760(), iVar3 != 0)) {
      ppfVar8 = in_ECX[10];
      local_264 = (float ***)0x41f00000;
      if (((ppfVar8 == (float **)0x12) || (ppfVar8 == (float **)0x50)) ||
         ((ppfVar8 == (float **)0xd6 ||
          ((ppfVar8 == (float **)0xf9 || (ppfVar8 == (float **)0x333)))))) {
        local_264 = (float ***)0x41c80000;
      }
      if ((ppfVar8 == (float **)0x3d) || (1.1 < (float)in_ECX[0x39])) {
        local_264 = (float ***)0x41700000;
      }
      local_254 = (float ***)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
      fVar16 = (float)in_ECX[0xce] - (float)in_ECX[0xd0];
      if (in_ECX[0x3c7] == (float **)0xffffffff) {
        if (((ppfVar8 == (float **)0xd6) || (ppfVar8 == (float **)0x333)) && (local_249 == '\0')) {
          fVar19 = -fVar16;
          ppppfVar22 = (float ****)local_254;
LAB_005088a1:
          fVar16 = fVar16 + (float)ppppfVar22;
          local_254 = (float ***)(fVar19 + (float)local_254);
        }
        else if ((ppfVar8 == (float **)0xf9) && (local_249 == '\0')) {
          ppppfVar22 = (float ****)-(float)local_254;
          fVar19 = fVar16;
          goto LAB_005088a1;
        }
        local_250 = (float ***)(fVar16 * 0.5);
        if (in_ECX[0xef] != (float **)0x0) {
          local_254 = (float ***)((float)local_254 * 0.2);
          local_250 = (float ***)((float)local_250 * 0.2);
        }
      }
      else {
        pfVar10 = (float *)FUN_006d82d0(&local_270);
        ppfVar8 = in_ECX[10];
        local_254 = (float ***)(*pfVar10 * 100.0);
        local_250 = (float ***)(pfVar10[1] * 100.0);
      }
      fVar16 = (float)local_254 * (float)local_254 + (float)local_250 * (float)local_250;
      FUN_00435a50();
      pppfVar20 = local_250;
      ppppfVar22 = (float ****)local_254;
      if (0.0 < fVar16) {
        ppppfVar22 = (float ****)((float)local_254 / fVar16);
        pppfVar20 = (float ***)((float)local_250 / fVar16);
      }
      if (*(char *)(in_ECX + 0x5d) != '\0') {
        in_ECX[0xdb] = (float **)((float)in_ECX[0xdb] * 0.9);
      }
      if (((ppfVar8 != (float **)0x12) && (ppfVar8 != (float **)0x3d)) &&
         ((ppfVar8 != (float **)0x50 &&
          (((ppfVar8 != (float **)0xd6 && (ppfVar8 != (float **)0xf9)) &&
           (ppfVar8 != (float **)0x333)))))) {
        in_ECX[0x2ec] = (float **)((float)in_ECX[0x2ec] * 0.7);
        in_ECX[0x2ed] = (float **)((float)in_ECX[0x2ed] * 0.7);
        ppfVar8 = in_ECX[10];
      }
      if ((float)local_264 < fVar16) {
        local_26c = (fVar16 - (float)local_264) * 0.08;
        if (1.2 <= local_26c) {
          local_26c = 1.2;
        }
        if ((((ppfVar8 == (float **)0xd6) || (ppfVar8 == (float **)0xf9)) ||
            (ppfVar8 == (float **)0x333)) && (local_249 == '\0')) {
          local_26c = local_26c + local_26c;
        }
        local_270 = (float)ppppfVar22 * local_26c;
        local_26c = (float)pppfVar20 * local_26c;
        FUN_004314b0(&local_270,0);
      }
    }
    ppfVar8 = in_ECX[10];
    if (((ppfVar8 == (float **)0xd6) || (ppfVar8 == (float **)0xf9)) || (ppfVar8 == (float **)0x333)
       ) {
      if (((*(char *)(in_ECX + 100) != '\0') && (uVar6 = FUN_006eef60(), uVar6 % 3 == 0)) &&
         (cVar2 = FUN_00417430(0x1000800,0), cVar2 == '\0')) {
        iVar3 = FUN_006eef60();
        piVar11 = (int *)FUN_00a10100(local_268,
                                      -2.0 - (float)((double)iVar3 +
                                                    (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                             2.3283064e-10 * 1.5);
        in_ECX[0x2ee] = (float **)*piVar11;
        in_ECX[0x2ef] = (float **)piVar11[1];
      }
      if ((float)in_ECX[0x2ee] * (float)in_ECX[0x2ee] + (float)in_ECX[0x2ef] * (float)in_ECX[0x2ef]
          <= 1.0) {
        in_ECX[0x2ee] = DAT_00c7b640;
        in_ECX[0x2ef] = DAT_00c7b644;
      }
      else {
        FUN_004314b0(in_ECX + 0x2ee,0);
        in_ECX[0x2ee] = (float **)((float)in_ECX[0x2ee] * 0.9);
        in_ECX[0x2ef] = (float **)((float)in_ECX[0x2ef] * 0.9);
      }
    }
  }
  if (in_ECX[0x61] == (float **)0x0) {
    cVar2 = FUN_00813360(in_ECX + 0xcf,in_ECX[0xdc]);
    if (cVar2 != '\0') {
      local_280 = (float ***)in_ECX[0xcf];
      local_27c = (float ***)in_ECX[0xd0];
      iVar3 = FUN_007f0780(local_280,local_27c);
      if (iVar3 < 4) {
        in_ECX[0x61] = (float **)0x3;
      }
    }
  }
  if (((float)in_ECX[0xcd] == (float)DAT_00c7b640) && ((float)in_ECX[0xce] == (float)DAT_00c7b644))
  {
    if (in_ECX[0x3c7] == (float **)0xffffffff) {
      uVar6 = FUN_006eef60();
      if (uVar6 % 5 == 0) {
        iVar3 = FUN_006be840();
        local_270 = *(float *)(iVar3 + 0x33c) - (float)in_ECX[0xcf];
        local_26c = *(float *)(iVar3 + 0x340) - (float)in_ECX[0xd0];
        pfVar10 = (float *)FUN_00a10030(&local_280);
        fVar16 = pfVar10[1];
        in_ECX[0xd8] = (float **)(*pfVar10 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (float **)(fVar16 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      }
    }
    else {
      iVar3 = FUN_006ac760();
      if (iVar3 != 0) {
        FUN_006d82d0(&local_270);
        in_ECX[0xd8] = (float **)(local_270 * 1.1 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (float **)(local_26c * 1.1 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      }
    }
  }
  uVar6 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x80000003;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
  }
  if (uVar6 == 1) {
    pfVar10 = (float *)FUN_0067f070(&local_270);
    fVar16 = pfVar10[1];
    in_ECX[0x2ec] = (float **)((*pfVar10 * 0.6 + (float)in_ECX[0x2ec]) * 0.4);
    in_ECX[0x2ed] = (float **)((fVar16 * 0.6 + (float)in_ECX[0x2ed]) * 0.4);
  }
  if (*(int *)(DAT_00c71678 + 0x264f8) % 3 != 2) goto LAB_00508ebc;
  if (in_ECX[0xd] != (float **)0x43) {
    if (230.0 <= (float)in_ECX[0xd0]) {
      if (420.0 < (float)in_ECX[0xd0]) {
        ppfVar8 = (float **)((float)in_ECX[0x2ed] - 0.06);
        goto LAB_00508df8;
      }
    }
    else {
      ppfVar8 = (float **)((float)in_ECX[0x2ed] + 0.06);
LAB_00508df8:
      in_ECX[0x2ed] = ppfVar8;
    }
    if ((float)in_ECX[0xcf] <= 540.0) {
      if (80.0 <= (float)in_ECX[0xcf]) goto LAB_00508e40;
      ppfVar8 = (float **)((float)in_ECX[0x2ec] + 0.06);
    }
    else {
      ppfVar8 = (float **)((float)in_ECX[0x2ec] - 0.06);
    }
    in_ECX[0x2ec] = ppfVar8;
  }
LAB_00508e40:
  ppfVar8 = in_ECX[0xdb];
  if ((float)ppfVar8 != 0.0) {
    in_ECX[0xd9] = (float **)
                   (((float)in_ECX[0xe7] * ((float)in_ECX[0x2ed] + (float)in_ECX[0x2ed])) /
                    (float)ppfVar8 + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (float **)
                   (((float)in_ECX[0xe7] * ((float)in_ECX[0x2ec] + (float)in_ECX[0x2ec])) /
                    (float)ppfVar8 + (float)in_ECX[0xd8]);
    ppfVar8 = in_ECX[0xdb];
  }
  in_ECX[0xdb] = (float **)((float)ppfVar8 * 0.6);
LAB_00508ebc:
  if (((in_ECX[10] == (float **)0xf9) && (*(char *)((int)in_ECX + 0x173) != '\0')) &&
     (cVar2 = FUN_00417430(0x1000000,0), cVar2 == '\0')) {
    uVar5 = FUN_0043ef30();
    local_290 = 0x41000000;
    local_28c = 0x40c00000;
    FUN_006cb2e0(in_ECX + 0xcf,&local_290,9,uVar5);
  }
  ExceptionList = local_1c;
  return;
}

