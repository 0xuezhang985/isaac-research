/* Static decompiler output; not original source. Address 0x004a3040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a3040(void)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  float in_ECX;
  byte *pbVar13;
  char *pcVar14;
  undefined4 extraout_ECX;
  undefined4 *puVar15;
  bool bVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  undefined4 local_1b0 [8];
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  int local_184;
  float local_180;
  char local_17c [4];
  int local_178;
  undefined4 *local_174;
  undefined4 *local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float *local_150;
  float local_14c;
  float *local_148;
  uint local_144;
  undefined8 uStack_140;
  float fStack_138;
  undefined1 local_134 [4];
  float *local_130;
  char local_129;
  undefined1 local_128 [8];
  float local_120;
  undefined4 local_11c;
  undefined4 local_104;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_94;
  undefined4 local_70;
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
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af301b;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_168 = 0.0;
  local_180 = 0.65;
  local_184 = (int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0);
  if (0.0 < *(float *)((int)in_ECX + 0x14)) {
    *(undefined4 *)((int)in_ECX + 0x14) = 0;
    pfVar20 = *(float **)((int)in_ECX + 8);
    if (pfVar20 != *(float **)((int)in_ECX + 0xc)) {
      do {
        if (((((uint)pfVar20[2] & 4) != 0) && (((uint)pfVar20[0xc] >> 1 & 1) == 0)) &&
           (((pfVar20[4] == 1.4013e-42 && (pfVar20[5] == 1.97583e-43)) ||
            (pfVar20[6] == 1.28499e-42)))) {
          *pfVar20 = 0.0;
        }
        fVar17 = *pfVar20;
        pfVar20 = pfVar20 + 0xe;
        *(float *)((int)in_ECX + 0x14) = fVar17 + *(float *)((int)in_ECX + 0x14);
      } while (pfVar20 != *(float **)((int)in_ECX + 0xc));
    }
  }
  fVar17 = *(float *)((int)in_ECX + 900) * 0.4;
  local_160 = in_ECX;
  puVar2 = &stack0xfffffffc;
  if ((((*(float *)((int)in_ECX + 0x380) <= fVar17 && fVar17 != *(float *)((int)in_ECX + 0x380)) &&
       (iVar10 = *(int *)((int)in_ECX + 0xb64), puVar2 = &stack0xfffffffc, iVar10 != 0x10)) &&
      (puVar2 = &stack0xfffffffc, iVar10 != 4)) &&
     (((puVar2 = &stack0xfffffffc, iVar10 != 6 && (puVar2 = &stack0xfffffffc, iVar10 != 10)) &&
      (puVar2 = &stack0xfffffffc, iVar10 != 0xb)))) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
    FUN_006ae630(local_24);
    *(undefined4 *)((int)in_ECX + 0x188) = 0;
    pbVar8 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_004a31e2:
      cVar3 = FUN_0040a5d0(&DAT_00b1e848,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar5 = pbVar8;
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar5 = *(byte **)pbVar8;
      }
      pbVar13 = &DAT_00b1e848;
      do {
        bVar4 = *pbVar5;
        bVar16 = bVar4 < *pbVar13;
        if (bVar4 != *pbVar13) {
LAB_004a31c4:
          uVar6 = -(uint)bVar16 | 1;
          goto LAB_004a31c9;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar5[1];
        bVar16 = bVar4 < pbVar13[1];
        if (bVar4 != pbVar13[1]) goto LAB_004a31c4;
        pbVar5 = pbVar5 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar4 != 0);
      uVar6 = 0;
LAB_004a31c9:
      if ((uVar6 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_004a31e2;
    }
    *(float *)((int)in_ECX + 0x334) = DAT_00c7b640;
    *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  switch(*(undefined4 *)((int)in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    local_190 = 0;
    uStack_18c = 0;
    local_188 = 0;
    if ((undefined4 *)((int)in_ECX + 0x1e4) != local_1b0) {
      *(undefined4 *)((int)in_ECX + 0x1e4) = 0x3f800000;
      *(undefined4 *)((int)in_ECX + 0x1e8) = 0x3f800000;
      *(undefined4 *)((int)in_ECX + 0x1ec) = 0x3f800000;
      *(undefined4 *)((int)in_ECX + 0x1f0) = 0x3f800000;
      *(undefined8 *)((int)in_ECX + 0x204) = 0;
      *(undefined4 *)((int)in_ECX + 500) = 0x406ccccd;
      *(undefined4 *)((int)in_ECX + 0x1f8) = 0x402ccccd;
      *(undefined4 *)((int)in_ECX + 0x1fc) = 0x3fc00000;
      *(undefined4 *)((int)in_ECX + 0x200) = 0x3f800000;
      *(undefined4 *)((int)in_ECX + 0x20c) = 0;
    }
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0xffffffff;
    *(undefined4 *)((int)in_ECX + 0xbc4) = 1;
    *(undefined4 *)((int)in_ECX + 0x188) = 0;
    break;
  case 3:
    *(undefined4 *)((int)in_ECX + 0x188) = 4;
    pbVar8 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_004a331e:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pbVar5 = &DAT_00b1bc54;
      do {
        bVar4 = *pbVar8;
        bVar16 = bVar4 < *pbVar5;
        if (bVar4 != *pbVar5) {
LAB_004a3306:
          uVar6 = -(uint)bVar16 | 1;
          goto LAB_004a330b;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar8[1];
        bVar16 = bVar4 < pbVar5[1];
        if (bVar4 != pbVar5[1]) goto LAB_004a3306;
        pbVar8 = pbVar8 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar4 != 0);
      uVar6 = 0;
LAB_004a330b:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)((int)in_ECX + 0x7c) + 0x34) != '\0' &&
          (*(char *)((int)in_ECX + 0x8c) == '\0')))) goto LAB_004a331e;
    }
    if (*(int *)((int)in_ECX + 0xba0) < 1) {
      if (*(int *)((int)in_ECX + 0xbc4) == 0) {
        local_129 = '\0';
        pfVar20 = (float *)FUN_004a2940((int)&uStack_140 + 4,&local_129);
        fVar17 = *pfVar20;
        *(float *)((int)in_ECX + 0x334) = fVar17;
        fStack_138 = pfVar20[1];
        *(float *)((int)in_ECX + 0x338) = fStack_138;
        fVar17 = fVar17 - *(float *)((int)in_ECX + 0x33c);
        fStack_138 = fStack_138 - *(float *)((int)in_ECX + 0x340);
        uStack_140 = CONCAT44(fVar17 + fVar17,(undefined4)uStack_140);
        iVar10 = FUN_0067f260();
        *(int *)((int)in_ECX + 0xbc0) = iVar10;
        if (local_129 != '\0') {
          *(float *)((int)in_ECX + 0x334) = DAT_00c7b640;
          *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
          iVar10 = *(int *)((int)in_ECX + 0xbc0);
        }
        if (iVar10 == 1) {
          FUN_0040a380("ChargeStartUp",0);
          uVar11 = 8;
        }
        else {
          pcVar14 = "ChargeStartDown";
          if (iVar10 != 3) {
            pcVar14 = "ChargeStartHori";
          }
          FUN_0040a380(pcVar14,0);
          uVar11 = 8;
        }
      }
      else {
        FUN_0040a380("Attack",0);
        iVar10 = FUN_006be840();
        fVar17 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar10 + 0x340);
        fVar21 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar10 + 0x33c);
        fVar17 = fVar17 * fVar17 + fVar21 * fVar21;
        FUN_00435a50();
        fVar17 = fVar17 * 0.1 * *(float *)(iVar10 + 0x360) + *(float *)(iVar10 + 0x33c);
        *(bool *)((int)in_ECX + 0x148) =
             *(float *)((int)in_ECX + 0x33c) <= fVar17 && fVar17 != *(float *)((int)in_ECX + 0x33c);
        uVar11 = 9;
      }
      *(undefined4 *)((int)in_ECX + 0xb64) = uVar11;
      *(undefined4 *)((int)in_ECX + 0xbc4) = 0;
    }
    break;
  case 4:
    if (*(int *)((int)in_ECX + 0x7c) == 0) {
LAB_004a4a0f:
      FUN_0040a380(&DAT_00b1d428,0);
    }
    else {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        *(undefined4 *)((int)in_ECX + 0x188) = 4;
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0'))
      goto LAB_004a4a0f;
    }
    if (*(int *)((int)in_ECX + 0xba0) < 1) {
      *(undefined4 *)((int)in_ECX + 0x188) = 4;
      local_178 = 0;
      local_174 = (undefined4 *)0x0;
      local_170 = (undefined4 *)0x0;
      local_14 = 2;
      iVar10 = FUN_006d0c60(&local_144,1000,0x8d);
      local_150 = *(float **)(iVar10 + 0xc);
      FUN_004175b0();
      iVar10 = 0;
      if ((*(int *)((int)in_ECX + 0xbc0) == 0) && ((int)local_150 < 0xe)) {
        FUN_0049cb60(0,((int)local_150 < 4) * '\x02' + '\x01',0);
        iVar10 = local_178;
      }
      uVar6 = 0;
      uVar9 = (int)local_174 - iVar10 >> 3;
      if (uVar9 != 0) {
        do {
          if (*(int *)(iVar10 + uVar6 * 8) == 1) {
            piVar12 = (int *)(iVar10 + 4 + uVar6 * 8);
            *piVar12 = *piVar12 + 2;
            if (*piVar12 < 0) {
              *(undefined4 *)(iVar10 + 4 + uVar6 * 8) = 0;
            }
            goto LAB_004a4b34;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar9);
      }
      uStack_140 = CONCAT44(1,(undefined4)uStack_140);
      fStack_138 = 2.8026e-45;
      if (local_174 == local_170) {
        FUN_004a11c0(local_174,(int)&uStack_140 + 4);
        iVar10 = local_178;
      }
      else {
        *local_174 = 1;
        local_174[1] = 2;
        local_174 = local_174 + 2;
      }
LAB_004a4b34:
      uVar6 = 0;
      uVar9 = (int)local_174 - iVar10 >> 3;
      if (uVar9 != 0) {
        do {
          if (*(int *)(iVar10 + uVar6 * 8) == 2) {
            piVar12 = (int *)(iVar10 + 4 + uVar6 * 8);
            *piVar12 = *piVar12 + 1;
            if (*piVar12 < 0) {
              *(undefined4 *)(iVar10 + 4 + uVar6 * 8) = 0;
            }
            goto LAB_004a4ba4;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar9);
      }
      uStack_140 = CONCAT44(2,(undefined4)uStack_140);
      fStack_138 = 1.4013e-45;
      if (local_174 == local_170) {
        FUN_004a11c0(local_174,(int)&uStack_140 + 4);
      }
      else {
        *local_174 = 2;
        local_174[1] = 1;
        local_174 = local_174 + 2;
      }
LAB_004a4ba4:
      local_144 = FUN_006eef60();
      local_144 = local_144 | 1;
      uStack_140 = 0x900000005;
      fStack_138 = 9.80909e-45;
      iVar10 = FUN_0049cbf0(local_144,5,9,7);
      if (iVar10 == 0) {
        FUN_0040a380("GoUnder",0);
        *(undefined4 *)((int)in_ECX + 0xb64) = 0xb;
        *(undefined4 *)((int)in_ECX + 0xbc0) = 1;
      }
      else if (iVar10 == 1) {
        FUN_0040a380(&DAT_00b1d2ec,0);
        iVar10 = FUN_006be840();
        fVar17 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar10 + 0x340);
        fVar21 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar10 + 0x33c);
        fVar17 = fVar17 * fVar17 + fVar21 * fVar21;
        FUN_00435a50();
        *(bool *)((int)in_ECX + 0x148) =
             *(float *)(iVar10 + 0x33c) + *(float *)(iVar10 + 0x360) * fVar17 * 0.1 <
             *(float *)((int)in_ECX + 0x33c);
        *(undefined4 *)((int)in_ECX + 0xb64) = 10;
      }
      else if (iVar10 == 2) {
        FUN_004a2ce0();
        FUN_0040a380("GoUnder",0);
      }
      local_14 = 0xffffffff;
      if (local_178 != 0) {
        deallocate(local_178,(int)local_170 - local_178 >> 3);
      }
    }
    break;
  case 6:
    FUN_00452bf0(&uStack_3c);
    local_129 = FUN_0040cae0("GoUnder",7);
    FUN_0040d040();
    if (local_129 != '\0') {
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        FUN_0040a380(&DAT_00b1d33c,0);
      }
      break;
    }
    cVar3 = FUN_0040b030(&DAT_00b1d560);
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
      *(float *)((int)in_ECX + 0x334) = DAT_00c7b640;
      *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
      *(undefined4 *)((int)in_ECX + 0x184) = 3;
      *(undefined4 *)((int)in_ECX + 0x188) = 0;
      *(undefined4 *)((int)in_ECX + 3000) = 0;
    }
    cVar3 = FUN_0040b090(&DAT_00b1d560);
    if ((cVar3 != '\0') && (cVar3 = FUN_0040b090(&DAT_00b1d574), cVar3 == '\0')) {
      fVar17 = *(float *)((int)in_ECX + 0x36c) * 0.5;
      fVar21 = *(float *)((int)in_ECX + 0x39c) * 0.011 + *(float *)((int)in_ECX + 3000);
      *(float *)((int)in_ECX + 0x36c) = fVar17;
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
      if (1.0 <= fVar21) {
        fVar21 = 1.0;
      }
      *(float *)((int)in_ECX + 3000) = fVar21;
      *(float *)((int)in_ECX + 0x360) =
           (fVar21 * (*(float *)((int)in_ECX + 0xbb0) - *(float *)((int)in_ECX + 0x33c))) / fVar17;
      *(float *)((int)in_ECX + 0x364) =
           (fVar21 * (*(float *)((int)in_ECX + 0xbb4) - *(float *)((int)in_ECX + 0x340))) / fVar17;
    }
    cVar3 = FUN_0040b030(&DAT_00b1d574);
    if (cVar3 != '\0') {
      FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
      FUN_006b6810((int)in_ECX + 0x1e4);
      FUN_0043ef30();
      local_94 = 3;
      uStack_140 = CONCAT44(0x41200000,(undefined4)uStack_140);
      fStack_138 = 0.0;
      FUN_006cb2e0((int)in_ECX + 0x33c,(int)&uStack_140 + 4,8,local_128);
      *(undefined4 *)((int)in_ECX + 0x334) = *(undefined4 *)((int)in_ECX + 0x33c);
      *(undefined4 *)((int)in_ECX + 0x338) = *(undefined4 *)((int)in_ECX + 0x340);
      *(undefined4 *)((int)in_ECX + 0x184) = 5;
      *(undefined4 *)((int)in_ECX + 0x188) = 4;
      if (*(int *)((int)in_ECX + 0x3c0) == 0) {
        uVar11 = FUN_006eef60();
        piVar12 = (int *)FUN_00428b20(1000,0xa8,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar11);
        FUN_006a92a0(in_ECX);
        (**(code **)(*piVar12 + 0xc))();
        FUN_006a92e0(piVar12);
      }
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) break;
    FUN_0040a380("Surface",0);
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    uVar6 = FUN_006eef60();
    iVar10 = uVar6 % 0x1e + 0x14;
    goto LAB_004a571c;
  case 8:
    uVar6 = *(uint *)((int)in_ECX + 0xbc0);
    if ((int)uVar6 < 0) {
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar3 = FUN_0040add0("Shoot");
        if (cVar3 != '\0') {
          *(undefined1 *)((int)in_ECX + 0x148) = 0;
        }
        if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) break;
      }
      *(undefined4 *)((int)in_ECX + 0xb64) = 3;
      uVar9 = FUN_006eef60();
      iVar10 = FUN_0041af60(local_17c,1000,0x8d,1,0,0);
      uVar6 = *(uint *)(iVar10 + 0xc);
      FUN_004175b0();
      *(undefined4 *)((int)local_160 + 0xba0) = 1;
      in_ECX = local_160;
      if (uVar9 % 5 + 8 <= uVar6) {
        *(undefined4 *)((int)local_160 + 0xbc4) = 1;
      }
      break;
    }
    if (uVar6 < 4) {
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80020) &&
         (FUN_00aef29d(&DAT_00c80020), DAT_00c80020 == -1)) {
        _DAT_00c80024 = &DAT_bf800000;
        _DAT_00c80028 = 0;
        uRam00c8002c = 0;
        puRam00c80030 = &DAT_bf800000;
        _DAT_00c80034 = 0x3f800000;
        uRam00c80038 = 0;
        uRam00c8003c = 0;
        uRam00c80040 = 0x3f800000;
        FUN_00aef253(&DAT_00c80020);
      }
      local_160 = *(float *)(&DAT_00c80024 + uVar6 * 8);
      local_168 = *(float *)(&DAT_00c80028 + uVar6 * 8);
    }
    else {
      local_160 = DAT_00c7b640;
      local_168 = DAT_00c7b644;
    }
    if (*(int *)((int)in_ECX + 0x7c) == 0) {
LAB_004a35f3:
      if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
         (*(char *)(*(int *)((int)in_ECX + 0x7c) + 0x34) != '\0')) goto LAB_004a3608;
    }
    else {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        *(bool *)((int)in_ECX + 0x148) = *(int *)((int)in_ECX + 0xbc0) == 0;
        FUN_006d6ba0(0x12d,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0x1da,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)((int)in_ECX + 3000) = *(undefined4 *)((int)in_ECX + 0x33c);
        *(undefined4 *)((int)in_ECX + 0xbbc) = *(undefined4 *)((int)in_ECX + 0x340);
        *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
        *(undefined4 *)((int)in_ECX + 0xbb4) = 0;
        *(float *)((int)in_ECX + 0x37c) = *(float *)(*(int *)((int)in_ECX + 0x330) + 0x44) * 5.0;
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (cVar3 = FUN_0040ae70("Shoot"), cVar3 == '\0'))
      goto LAB_004a35f3;
LAB_004a3608:
      local_180 = 0.95;
      fVar17 = 1.5707964;
      FUN_0041d540();
      fVar21 = 1.5707964;
      local_158 = fVar17;
      FUN_0041d520();
      fVar22 = local_158 * local_160;
      local_158 = local_158 * local_168 + fVar21 * local_160;
      fVar17 = *(float *)((int)in_ECX + 0x334);
      local_148 = (float *)(fVar22 - fVar21 * local_168);
      fVar21 = *(float *)((int)in_ECX + 0x338);
      if ((fVar17 == DAT_00c7b640) && (fVar21 == DAT_00c7b644)) {
        iVar10 = FUN_006be840();
        fVar17 = *(float *)(iVar10 + 0x33c);
        fVar21 = *(float *)(iVar10 + 0x340);
      }
      fVar17 = ((fVar21 - *(float *)((int)in_ECX + 0x340)) * local_158 +
               (fVar17 - *(float *)((int)in_ECX + 0x33c)) * (float)local_148) * 0.002;
      if (fVar17 <= -0.2) {
        fVar17 = -0.2;
      }
      if (0.2 <= fVar17) {
        fVar17 = 0.2;
      }
      fVar21 = fVar17 * local_158 + local_168;
      fVar17 = fVar17 * (float)local_148 + local_160;
      local_130 = (float *)((fVar21 + fVar21) * *(float *)((int)in_ECX + 0x39c) +
                           *(float *)((int)in_ECX + 0x364));
      local_158 = (fVar17 + fVar17) * *(float *)((int)in_ECX + 0x39c) +
                  *(float *)((int)in_ECX + 0x360);
      *(float **)((int)in_ECX + 0x364) = local_130;
      *(float *)((int)in_ECX + 0x360) = local_158;
      iVar10 = FUN_006ac760();
      if (iVar10 != 0) {
        local_158 = local_158 * 0.1;
        local_130 = (float *)((float)local_130 * 0.1);
        pfVar20 = (float *)FUN_0067f070(&local_154);
        iVar10 = FUN_006eef60();
        fVar17 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10;
        fVar21 = fVar17 * pfVar20[1];
        fVar17 = fVar17 * *pfVar20;
        fStack_138 = fVar21 + fVar21 + (float)local_130;
        uStack_140 = CONCAT44(fVar17 + fVar17 + local_158,(undefined4)uStack_140);
        iVar10 = FUN_006d7cf0(&DAT_00c7b640,(int)in_ECX + 0x1e4,(int)&uStack_140 + 4);
        iVar7 = FUN_006eef60();
        fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 0.8;
        *(float *)(iVar10 + 0xe4) = fVar17;
        *(float *)(iVar10 + 0xe8) = fVar17 * 0.8;
        uVar6 = FUN_006eef60();
        for (local_148 = (float *)(uVar6 % 6 + 8); local_148 != (float *)0x0;
            local_148 = (float *)((int)local_148 + -1)) {
          iVar10 = FUN_006eef60();
          fVar17 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar17 = fVar17 + fVar17;
          local_130 = (float *)fVar17;
          FUN_0041d520();
          local_158 = fVar17;
          FUN_0041d540();
          local_130 = (float *)((float)local_130 * 60.0);
          local_158 = local_158 * 40.0;
          iVar10 = FUN_006eef60();
          fVar17 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 5.0 + 3.0;
          fStack_138 = (local_158 * fVar17) / 60.0;
          uStack_140 = CONCAT44(((float)local_130 * fVar17) / 60.0,(undefined4)uStack_140);
          uVar11 = FUN_006eef60();
          local_154 = (float)local_130 + *(float *)((int)in_ECX + 0x33c);
          local_150 = (float *)(local_158 + *(float *)((int)in_ECX + 0x340));
          piVar12 = (int *)FUN_00428b20(1000,99,&local_154,(int)&uStack_140 + 4,0,1,uVar11);
          piVar12[0x39] = (int)((float)piVar12[0x39] + (float)piVar12[0x39]);
          piVar12[0x3a] = (int)((float)piVar12[0x3a] + (float)piVar12[0x3a]);
          iVar10 = FUN_006eef60();
          piVar12[0x106] = 0x3fc00000;
          piVar12[0x105] =
               (int)(-4.0 - (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                            2.3283064e-10 * 8.0);
          (**(code **)(*piVar12 + 0xc))();
        }
      }
      local_148 = *(float **)((int)in_ECX + 0x33c);
      fVar17 = *(float *)((int)in_ECX + 0x340) - *(float *)((int)in_ECX + 0xbbc);
      fVar21 = (float)local_148 - *(float *)((int)in_ECX + 3000);
      fVar22 = fVar17 * fVar17 + fVar21 * fVar21;
      FUN_00435a50();
      *(float *)((int)in_ECX + 0xbb0) = fVar22 + *(float *)((int)in_ECX + 0xbb0);
      *(float **)((int)in_ECX + 3000) = local_148;
      *(undefined4 *)((int)in_ECX + 0xbbc) = *(undefined4 *)((int)in_ECX + 0x340);
      fVar21 = *(float *)((int)in_ECX + 0x39c);
      fVar17 = *(float *)((int)in_ECX + 0xbb4);
      if (fVar22 < fVar21 * 6.0) {
        fVar17 = fVar21 + fVar17;
        *(float *)((int)in_ECX + 0xbb4) = fVar17;
      }
      if (10.0 < fVar17) {
        *(undefined1 *)((int)in_ECX + 400) = 1;
        *(undefined4 *)((int)in_ECX + 0x194) = *(undefined4 *)((int)in_ECX + 0x360);
        *(undefined4 *)((int)in_ECX + 0x198) = *(undefined4 *)((int)in_ECX + 0x364);
        *(undefined4 *)((int)in_ECX + 0x19c) = *(undefined4 *)((int)in_ECX + 0x360);
        *(undefined4 *)((int)in_ECX + 0x1a0) = *(undefined4 *)((int)in_ECX + 0x364);
        fVar17 = *(float *)((int)in_ECX + 0xbb4);
        fVar21 = *(float *)((int)in_ECX + 0x39c);
      }
      *(float *)((int)in_ECX + 0xbb4) = fVar17 - fVar21 * 0.2;
      if (60.0 < *(float *)((int)in_ECX + 0xbb0)) {
        *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
        FUN_006d6ba0(0x25,0x3f000000,2,0,0x3f800000);
        pfVar20 = (float *)FUN_0067f070((int)&uStack_140 + 4);
        iVar10 = FUN_006eef60();
        fVar17 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 10.0;
        local_130 = (float *)(fVar17 * pfVar20[1] + *(float *)((int)in_ECX + 0x364));
        local_148 = (float *)(fVar17 * *pfVar20 + *(float *)((int)in_ECX + 0x360));
        uVar11 = FUN_006eef60();
        iVar10 = (int)in_ECX + 0x33c;
        fStack_138 = (float)local_130 * 0.2;
        uStack_140 = CONCAT44((float)local_148 * 0.2,(undefined4)uStack_140);
        piVar12 = (int *)FUN_00428b20(1000,0x8d,iVar10,(int)&uStack_140 + 4,in_ECX,1,uVar11);
        piVar12[0x117] = -1;
        piVar12[0x118] = -1;
        (**(code **)(*piVar12 + 0xc))();
        FUN_0043ef30();
        local_11c = 0xbdbe76c9;
        iVar7 = FUN_006eef60();
        local_d0 = 0;
        local_cc = 0x20;
        local_104 = 0x3f75c28f;
        local_94 = 3;
        local_120 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                    2.3283064e-10 * -2.0;
        fVar17 = 1.9198622;
        FUN_0041d540();
        fVar21 = 1.9198622;
        local_158 = fVar17;
        FUN_0041d520();
        local_130 = (float *)(local_158 * *(float *)((int)in_ECX + 0x360) -
                             fVar21 * *(float *)((int)in_ECX + 0x364));
        local_158 = local_158 * *(float *)((int)in_ECX + 0x364) +
                    fVar21 * *(float *)((int)in_ECX + 0x360);
        fVar17 = (float)local_130 * (float)local_130 + local_158 * local_158;
        FUN_00435a50();
        if (0.0 < fVar17) {
          local_130 = (float *)((1.0 / fVar17) * (float)local_130);
          local_158 = local_158 * (1.0 / fVar17);
        }
        iVar7 = FUN_006eef60();
        fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
        fVar17 = fVar17 + fVar17 + 6.0;
        fStack_138 = fVar17 * local_158;
        uStack_140 = CONCAT44(fVar17 * (float)local_130,(undefined4)uStack_140);
        FUN_006cb2e0(iVar10,(int)&uStack_140 + 4,0,local_128);
        piVar12 = (int *)0xbff5be0b;
        FUN_0041d540();
        fVar17 = -1.9198622;
        local_148 = (float *)piVar12;
        FUN_0041d520();
        local_130 = (float *)(*(float *)((int)in_ECX + 0x360) * (float)local_148 -
                             *(float *)((int)in_ECX + 0x364) * fVar17);
        local_158 = *(float *)((int)in_ECX + 0x364) * (float)local_148 +
                    *(float *)((int)in_ECX + 0x360) * fVar17;
        fVar17 = local_158 * local_158 + (float)local_130 * (float)local_130;
        FUN_00435a50();
        if (0.0 < fVar17) {
          local_130 = (float *)((float)local_130 * (1.0 / fVar17));
          local_158 = local_158 * (1.0 / fVar17);
        }
        iVar7 = FUN_006eef60();
        fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
        fVar17 = fVar17 + fVar17 + 6.0;
        fStack_138 = fVar17 * local_158;
        uStack_140 = CONCAT44(fVar17 * (float)local_130,(undefined4)uStack_140);
        FUN_006cb2e0(iVar10,(int)&uStack_140 + 4,0,local_128);
      }
    }
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      if (*(int *)((int)in_ECX + 0xbc0) == 1) {
        pbVar8 = *(byte **)((int)in_ECX + 0x7c);
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar14 = "ChargeLoopUp";
          do {
            bVar4 = *pbVar8;
            bVar16 = bVar4 < (byte)*pcVar14;
            if (bVar4 != *pcVar14) {
LAB_004a3fc3:
              uVar6 = -(uint)bVar16 | 1;
              goto LAB_004a3fc8;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar8[1];
            bVar16 = bVar4 < (byte)pcVar14[1];
            if (bVar4 != pcVar14[1]) goto LAB_004a3fc3;
            pbVar8 = pbVar8 + 2;
            pcVar14 = pcVar14 + 2;
          } while (bVar4 != 0);
          uVar6 = 0;
LAB_004a3fc8:
          if ((uVar6 == 0) &&
             ((*(char *)(*(int *)((int)in_ECX + 0x7c) + 0x34) == '\0' ||
              (*(char *)((int)in_ECX + 0x8c) != '\0')))) goto LAB_004a4020;
        }
        cVar3 = FUN_0040a5d0("ChargeLoopUp",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
      else {
        if (*(int *)((int)in_ECX + 0xbc0) == 3) {
          pcVar14 = "ChargeLoopDown";
        }
        else {
          pcVar14 = "ChargeLoopHori";
        }
        FUN_0040a380(pcVar14,0);
      }
    }
LAB_004a4020:
    if ((*(char *)((int)in_ECX + 400) != '\0') &&
       (0.5 < local_168 * *(float *)((int)in_ECX + 0x1a0) +
              local_160 * *(float *)((int)in_ECX + 0x19c))) {
      *(undefined4 *)((int)in_ECX + 0x37c) = *(undefined4 *)(*(int *)((int)in_ECX + 0x330) + 0x44);
      FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
      FUN_00703670(6);
      if (*(int *)((int)in_ECX + 0xbc0) == 1) {
        pcVar14 = "ChargeEndUp";
      }
      else {
        pcVar14 = "ChargeEndDown";
        if (*(int *)((int)in_ECX + 0xbc0) != 3) {
          pcVar14 = "ChargeEndHori";
        }
      }
      FUN_0040a380(pcVar14,0);
      *(bool *)((int)in_ECX + 0x148) = *(int *)((int)in_ECX + 0xbc0) == 0;
      *(undefined4 *)((int)in_ECX + 0xbc0) = 0xffffffff;
    }
    break;
  case 9:
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
        uVar11 = FUN_006eef60();
        local_130 = (float *)((int)in_ECX + 0x33c);
        piVar12 = (int *)FUN_00428b20(1000,0x10,local_130,&DAT_00c7b640,in_ECX,3,uVar11);
        (**(code **)(*piVar12 + 0x3c))((int)in_ECX + 0x1e4,0xffffffff,0xff,0,1);
        bVar4 = FUN_006eef60();
        *(byte *)(piVar12 + 0x52) = (bVar4 ^ 0xff) & 1;
        (**(code **)(*piVar12 + 0xc))();
        if (*(char *)((int)in_ECX + 0x148) == '\0') {
          fVar17 = *(float *)((int)in_ECX + 0x33c) - 15.0;
          fStack_138 = *(float *)((int)in_ECX + 0x340);
          local_148 = (float *)0x43340000;
        }
        else {
          fVar17 = *(float *)((int)in_ECX + 0x33c) + 15.0;
          local_148 = (float *)0x0;
          fStack_138 = *(float *)((int)in_ECX + 0x340);
        }
        fStack_138 = fStack_138 + 0.0;
        uStack_140 = CONCAT44(fVar17,(undefined4)uStack_140);
        iVar10 = FUN_006be840();
        pfVar20 = local_130;
        fVar17 = local_130[1] - *(float *)(iVar10 + 0x340);
        fVar21 = *local_130 - *(float *)(iVar10 + 0x33c);
        fVar17 = fVar17 * fVar17 + fVar21 * fVar21;
        FUN_00435a50();
        local_168 = fVar17 * 0.1 * *(float *)(iVar10 + 0x364) + *(float *)(iVar10 + 0x340);
        local_130 = (float *)(fVar17 * 0.1 * *(float *)(iVar10 + 0x360) + *(float *)(iVar10 + 0x33c)
                             );
        fVar17 = local_168 - fStack_138;
        FUN_00499d60();
        local_150 = (float *)(fVar17 * 57.295776);
        fVar21 = *pfVar20 - (float)local_130;
        fVar17 = pfVar20[1] - local_168;
        fVar17 = fVar17 * fVar17 + fVar21 * fVar21;
        FUN_00435a50();
        local_168 = fVar17 * 0.08;
        local_158 = 18.0;
        pfVar20 = &local_168;
        if (18.0 <= local_168) {
          pfVar20 = &local_158;
        }
        pfVar18 = local_148;
        FUN_00682a50();
        local_130 = pfVar18;
        uVar11 = FUN_006eef60();
        pfVar19 = (float *)((float)local_130 * 0.017453292);
        local_130 = pfVar19;
        FUN_0041d520();
        pfVar18 = local_130;
        local_150 = pfVar19;
        FUN_0041d540();
        in_ECX = local_160;
        local_154 = (float)pfVar18 * *pfVar20;
        local_150 = (float *)(*pfVar20 * (float)local_150);
        iVar10 = FUN_00428b20(4,9,(int)&uStack_140 + 4,&local_154,local_160,0,uVar11);
        *(undefined4 *)(iVar10 + 0x41c) = 0xc0c00000;
        *(undefined4 *)(iVar10 + 0x34c) = 0;
        *(undefined4 *)(iVar10 + 0x350) = 0xc2480000;
        *(undefined4 *)(iVar10 + 0x410) = 0x24;
        *(undefined4 *)(iVar10 + 0x414) = 0x24;
        *(undefined4 *)(iVar10 + 0x188) = 0;
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar3 = FUN_0040add0(&DAT_00b1d574);
        if (cVar3 != '\0') {
          *(undefined1 *)((int)in_ECX + 0x148) = 0;
        }
        if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) break;
      }
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    uVar6 = FUN_006eef60();
    iVar10 = uVar6 % 0x14 + 0x28;
    goto LAB_004a5726;
  case 10:
    FUN_00452bf0(&uStack_3c);
    local_129 = FUN_0040cae0("Surface",7);
    FUN_0040d040();
    if (local_129 == '\0') {
      cVar3 = FUN_0040b030("Shoot");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0xc,0x3f800000,2,0,0x3f800000);
        FUN_004071c0((int)in_ECX + 0x1e4);
        local_70 = 0x3f000000;
        iVar10 = FUN_006b6830((int)in_ECX + 0x33c,extraout_ECX);
        if (*(char *)((int)in_ECX + 0x148) == '\0') {
          uVar11 = 0x41200000;
        }
        else {
          uVar11 = 0xc1200000;
        }
        *(undefined4 *)(iVar10 + 0x34c) = uVar11;
        *(undefined4 *)(iVar10 + 0x350) = 0xc1a00000;
        iVar10 = FUN_006be840();
        fVar17 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar10 + 0x340);
        fVar21 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar10 + 0x33c);
        fVar17 = fVar17 * fVar17 + fVar21 * fVar21;
        FUN_00435a50();
        local_168 = ((fVar17 * 0.1 * *(float *)(iVar10 + 0x364) + *(float *)(iVar10 + 0x340)) -
                    *(float *)((int)in_ECX + 0x340)) * 0.05;
        local_160 = ((fVar17 * 0.1 * *(float *)(iVar10 + 0x360) + *(float *)(iVar10 + 0x33c)) -
                    *(float *)((int)in_ECX + 0x33c)) * 0.05;
        fVar17 = local_168 * local_168 + local_160 * local_160;
        FUN_00435a50();
        if ((20.0 < fVar17) && (0.0 < fVar17)) {
          local_160 = (20.0 / fVar17) * local_160;
          local_168 = local_168 * (20.0 / fVar17);
        }
        uVar11 = FUN_006eef60();
        pfVar20 = (float *)0xbeb2b8c2;
        FUN_0041d540();
        fVar17 = -0.34906584;
        local_150 = pfVar20;
        FUN_0041d520();
        uStack_140 = CONCAT44(local_160 * (float)local_150 - local_168 * fVar17,
                              (undefined4)uStack_140);
        fStack_138 = local_160 * fVar17 + local_168 * (float)local_150;
        pfVar20 = (float *)FUN_0067f070(local_134);
        local_14c = *pfVar20 * 5.0 + *(float *)((int)in_ECX + 0x33c);
        local_148 = (float *)(pfVar20[1] * 5.0 + *(float *)((int)in_ECX + 0x340));
        iVar10 = FUN_00428b20(4,9,&local_14c,(int)&uStack_140 + 4,in_ECX,0,uVar11);
        *(undefined4 *)(iVar10 + 0x41c) = 0xc0c00000;
        *(undefined4 *)(iVar10 + 0x34c) = 0;
        *(undefined4 *)(iVar10 + 0x350) = 0xc2480000;
        *(undefined4 *)(iVar10 + 0x410) = 0x1e;
        *(undefined4 *)(iVar10 + 0x414) = 0x1e;
        *(undefined4 *)(iVar10 + 0x188) = 0;
        uVar11 = FUN_006eef60();
        pfVar20 = (float *)0x3eb2b8c2;
        FUN_0041d540();
        fVar17 = 0.34906584;
        local_150 = pfVar20;
        FUN_0041d520();
        fStack_138 = fVar17 * local_160 + (float)local_150 * local_168;
        uStack_140 = CONCAT44((float)local_150 * local_160 - fVar17 * local_168,
                              (undefined4)uStack_140);
        pfVar20 = (float *)FUN_0067f070(&local_174);
        local_15c = *pfVar20 * 5.0 + *(float *)((int)in_ECX + 0x33c);
        local_158 = pfVar20[1] * 5.0 + *(float *)((int)in_ECX + 0x340);
        iVar10 = FUN_00428b20(4,9,&local_15c,(int)&uStack_140 + 4,in_ECX,0,uVar11);
        *(undefined4 *)(iVar10 + 0x41c) = 0xc0c00000;
        *(undefined4 *)(iVar10 + 0x34c) = 0;
        *(undefined4 *)(iVar10 + 0x350) = 0xc2480000;
        *(undefined4 *)(iVar10 + 0x410) = 0x24;
        *(undefined4 *)(iVar10 + 0x414) = 0x24;
        *(undefined4 *)(iVar10 + 0x188) = 0;
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        FUN_004a2ce0();
      }
    }
    else if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      FUN_0040a380(&DAT_00b1d2ec,0);
      iVar10 = FUN_006be840();
      fVar17 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar10 + 0x340);
      fVar21 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar10 + 0x33c);
      fVar17 = fVar17 * fVar17 + fVar21 * fVar21;
      FUN_00435a50();
      *(bool *)((int)in_ECX + 0x148) =
           fVar17 * 0.1 * *(float *)(iVar10 + 0x360) + *(float *)(iVar10 + 0x33c) <
           *(float *)((int)in_ECX + 0x33c);
    }
    break;
  case 0xb:
    FUN_00452bf0(&uStack_3c);
    local_129 = FUN_0040cae0("GoUnder",7);
    FUN_0040d040();
    if (local_129 != '\0') {
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        FUN_0040a380(&DAT_00b1d2e4,0);
      }
      break;
    }
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x25,0x3f800000,2,0,0x3f800000);
      uVar11 = FUN_004238f0(0x3f19999a);
      FUN_006b66a0(uVar11);
      uVar6 = 0;
      do {
        iVar10 = FUN_006eef60();
        pfVar20 = (float *)((((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                              2.3283064e-10 * 20.0 - 10.0) +
                            (float)((double)(int)uVar6 +
                                   (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) * 45.0) *
                           0.017453292);
        local_150 = pfVar20;
        FUN_0041d520();
        local_130 = pfVar20;
        iVar10 = FUN_006eef60();
        local_148 = (float *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                              2.3283064e-10 * 8.0 + 14.0);
        pfVar20 = local_150;
        FUN_0041d540();
        fStack_138 = (float)local_148 * (float)local_130;
        uStack_140 = CONCAT44((float)pfVar20 * (float)local_148,(undefined4)uStack_140);
        uVar11 = FUN_006eef60();
        piVar12 = (int *)FUN_00428b20(1000,0x8d,(int)in_ECX + 0x33c,(int)&uStack_140 + 4,in_ECX,1,
                                      uVar11);
        piVar12[0x117] = -1;
        piVar12[0x118] = -1;
        (**(code **)(*piVar12 + 0xc))();
        uVar6 = uVar6 + 1;
      } while (uVar6 < 8);
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) break;
    uVar6 = FUN_006eef60();
    fVar17 = local_168;
    if (uVar6 % 3 == 0) {
      iVar10 = FUN_006d0c60(local_17c,1000,0x8d);
      fVar17 = 1.4013e-45;
      if (0xb < *(uint *)(iVar10 + 0xc)) goto LAB_004a53f5;
      local_129 = '\0';
    }
    else {
LAB_004a53f5:
      local_129 = '\x01';
    }
    if (((uint)fVar17 & 1) != 0) {
      FUN_004175b0();
    }
    FUN_0040a380("Surface",0);
    if (local_129 != '\0') {
      *(undefined4 *)((int)in_ECX + 0xb64) = 10;
      break;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    uVar6 = FUN_006eef60();
    iVar10 = uVar6 % 10 + 6;
    goto LAB_004a5726;
  case 0x10:
    if ((*(float *)((int)in_ECX + 0x334) == DAT_00c7b640) &&
       (*(float *)((int)in_ECX + 0x338) == DAT_00c7b644)) {
      FUN_00812f50((int)&uStack_140 + 4,(float *)((int)in_ECX + 0x33c),0x42200000,0x42a00000,
                   0x42200000);
      *(float *)((int)in_ECX + 0x360) = (uStack_140._4_4_ - *(float *)((int)in_ECX + 0x33c)) * 0.6;
      *(float *)((int)in_ECX + 0x364) = (fStack_138 - *(float *)((int)in_ECX + 0x340)) * 0.6;
      *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.4;
    }
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        *(undefined4 *)((int)in_ECX + 0x334) = *(undefined4 *)((int)in_ECX + 0x33c);
        *(undefined4 *)((int)in_ECX + 0x338) = *(undefined4 *)((int)in_ECX + 0x340);
        FUN_006d6ba0(0xed,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0x1c,0x3f800000,2,0,0x3f800000);
        local_30 = 0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_2c = 0;
        local_28 = 0;
        local_50 = 0x3f1eb852;
        uStack_4c = 0x3f19999a;
        uStack_48 = 0x3ed70a3d;
        uStack_44 = 0x3f19999a;
        FUN_006b6550((int)in_ECX + 0x33c,&local_50);
        FUN_006d0c60(local_17c,1000,0x8d);
        local_14 = 0;
        puVar15 = (undefined4 *)0x0;
        if (local_170 != (undefined4 *)0x0) {
          do {
            iVar10 = *(int *)(local_178 + (int)puVar15 * 4);
            if (((iVar10 != 0) && (*(int *)(iVar10 + 0x28) == 1000)) &&
               (*(float *)(iVar10 + 0x3c8) == in_ECX)) {
              *(undefined4 *)(iVar10 + 0x45c) = 0x1e;
              *(undefined4 *)(iVar10 + 0x460) = 0x1e;
            }
            puVar15 = (undefined4 *)((int)puVar15 + 1);
          } while (puVar15 < local_170);
        }
        uVar6 = 0;
        do {
          iVar10 = FUN_006eef60();
          pfVar20 = (float *)((((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                                * 2.3283064e-10 * 20.0 - 10.0) +
                              (float)((double)(int)uVar6 +
                                     (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) * 60.0) *
                             0.017453292);
          local_150 = pfVar20;
          FUN_0041d520();
          local_130 = pfVar20;
          iVar10 = FUN_006eef60();
          local_148 = (float *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                                * 2.3283064e-10 * 6.0 + 13.0);
          pfVar20 = local_150;
          FUN_0041d540();
          fStack_138 = (float)local_148 * (float)local_130;
          uStack_140 = CONCAT44((float)pfVar20 * (float)local_148,(undefined4)uStack_140);
          uVar11 = FUN_006eef60();
          piVar12 = (int *)FUN_00428b20(1000,0x8d,(int)in_ECX + 0x33c,(int)&uStack_140 + 4,in_ECX,1,
                                        uVar11);
          piVar12[0x117] = -1;
          piVar12[0x118] = -1;
          (**(code **)(*piVar12 + 0xc))();
          uVar6 = uVar6 + 1;
        } while (uVar6 < 6);
        local_14 = 0xffffffff;
        if (local_17c[0] == '\0') {
          local_14 = 1;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
      }
      if (((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar3 = FUN_0040ae70("Shoot"), cVar3 != '\0')) &&
         (pfVar20 = (float *)((int)in_ECX + 0x3c0), *(int *)((int)in_ECX + 0x3c0) == 0)) {
        uVar11 = FUN_006eef60();
        local_148 = (float *)FUN_00428b20(1000,0xa8,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,
                                          uVar11);
        local_130 = local_148 + 0xef;
        if (local_148[0xef] != 0.0) {
          local_150 = local_130;
          FUN_004cf210(&local_150);
        }
        *local_130 = in_ECX;
        FUN_004cdcf0(local_130);
        (**(code **)((int)*local_148 + 0xc))();
        if (*pfVar20 != 0.0) {
          local_150 = pfVar20;
          FUN_004cf210(&local_150);
        }
        *pfVar20 = (float)local_148;
        FUN_004cdcf0(pfVar20);
      }
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar3 = FUN_0040add0(&DAT_00b1d574), cVar3 != '\0'))
    {
      FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
      FUN_006b66c0((int)in_ECX + 0x33c,(int)in_ECX + 0x1e4);
      FUN_0043ef30();
      local_94 = 3;
      uStack_140 = CONCAT44(0x41200000,(undefined4)uStack_140);
      fStack_138 = 0.0;
      FUN_006cb2e0((int)in_ECX + 0x33c,(int)&uStack_140 + 4,8,local_128);
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) break;
    FUN_0040a380("Surface",0);
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    uVar6 = FUN_006eef60();
    iVar10 = uVar6 % 10 + 6;
LAB_004a571c:
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
LAB_004a5726:
    *(int *)((int)in_ECX + 0xba0) = iVar10;
  }
  if ((((*(int *)((int)in_ECX + 0xb64) == 0x10) || (*(int *)((int)in_ECX + 0xb64) == 6)) &&
      (iVar10 = FUN_006ac760(), iVar10 != 0)) &&
     ((FUN_006b6af0(&local_164,"EffectGuide"), local_164 != DAT_00c7b640 ||
      (local_160 != DAT_00c7b644)))) {
    iVar10 = FUN_006eef60();
    fVar17 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    pfVar20 = (float *)(fVar17 + fVar17);
    local_150 = pfVar20;
    FUN_0041d520();
    local_148 = pfVar20;
    iVar10 = FUN_006eef60();
    local_130 = (float *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                         2.3283064e-10);
    FUN_0041d540();
    local_14c = (float)local_150 * (float)local_130;
    local_148 = (float *)((float)local_130 * (float)local_148);
    local_150 = (float *)(local_14c * 6.0);
    local_130 = (float *)((float)local_148 * 6.0);
    uVar11 = FUN_006eef60();
    local_168 = *(float *)((int)in_ECX + 0x340) + 0.0;
    local_16c = local_164 + (float)local_150 + *(float *)((int)in_ECX + 0x33c);
    piVar12 = (int *)FUN_00428b20(1000,0x6f,&local_16c,&local_14c,0,0,uVar11);
    piVar12[0xd3] = 0;
    piVar12[0xd6] = -0x3ee00000;
    piVar12[0xd4] = (int)(local_160 + (float)local_130);
    if (piVar12 + 0x3c != (int *)((int)in_ECX + 0x1e4)) {
      iVar10 = *(int *)((int)in_ECX + 0x1e8);
      iVar7 = *(int *)((int)in_ECX + 0x1ec);
      iVar1 = *(int *)((int)in_ECX + 0x1f0);
      piVar12[0x3c] = *(int *)((int)in_ECX + 0x1e4);
      piVar12[0x3d] = iVar10;
      piVar12[0x3e] = iVar7;
      piVar12[0x3f] = iVar1;
      iVar10 = *(int *)((int)in_ECX + 0x1f8);
      iVar7 = *(int *)((int)in_ECX + 0x1fc);
      iVar1 = *(int *)((int)in_ECX + 0x200);
      piVar12[0x40] = *(int *)((int)in_ECX + 500);
      piVar12[0x41] = iVar10;
      piVar12[0x42] = iVar7;
      piVar12[0x43] = iVar1;
      *(undefined8 *)(piVar12 + 0x44) = *(undefined8 *)((int)in_ECX + 0x204);
      piVar12[0x46] = *(int *)((int)in_ECX + 0x20c);
    }
    (**(code **)(*piVar12 + 0xc))();
  }
  iVar10 = *(int *)((int)in_ECX + 0xb64);
  if ((((iVar10 == 0x10) || (iVar10 == 4)) || ((iVar10 == 6 || ((iVar10 == 10 || (iVar10 == 0xb)))))
      ) && ((*(float *)((int)in_ECX + 0x334) != DAT_00c7b640 ||
            (*(float *)((int)in_ECX + 0x338) != DAT_00c7b644)))) {
    *(float *)((int)in_ECX + 0x360) =
         *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
    *(float *)((int)in_ECX + 0x364) =
         *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
  }
  *(float *)((int)in_ECX + 0x36c) = local_180 * *(float *)((int)in_ECX + 0x36c);
  if (0 < *(int *)((int)in_ECX + 0xba0)) {
    *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) - local_184;
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    iVar10 = *(int *)(DAT_00c71678 + 0x18300);
    iVar7 = *(int *)(iVar10 + 0x7294);
    if (iVar7 < 0) {
      *(undefined4 *)(iVar10 + 0x7244) = *(undefined4 *)(iVar10 + 0x1b30);
      *(undefined4 *)(iVar10 + 0x7248) = *(undefined4 *)(iVar10 + 0x1b34);
      *(undefined4 *)(iVar10 + 0x724c) = *(undefined4 *)(iVar10 + 0x1b38);
      *(undefined4 *)(iVar10 + 0x7250) = *(undefined4 *)(iVar10 + 0x1b3c);
      *(undefined4 *)(iVar10 + 0x7254) = *(undefined4 *)(iVar10 + 0x1b40);
      *(undefined4 *)(iVar10 + 0x7258) = *(undefined4 *)(iVar10 + 0x1b44);
      *(undefined4 *)(iVar10 + 0x725c) = *(undefined4 *)(iVar10 + 0x1b48);
      *(undefined4 *)(iVar10 + 0x7260) = *(undefined4 *)(iVar10 + 0x1b4c);
      *(undefined4 *)(iVar10 + 0x7264) = *(undefined4 *)(iVar10 + 0x1b50);
      *(undefined4 *)(iVar10 + 0x7268) = *(undefined4 *)(iVar10 + 0x1b54);
    }
    else {
      fVar17 = 1.0;
      if (iVar7 != 0) {
        fVar17 = 1.0 - (float)*(int *)(iVar10 + 0x7298) / (float)iVar7;
        if (fVar17 <= 0.0) {
          fVar17 = 0.0;
        }
        if (1.0 <= fVar17) {
          fVar17 = 1.0;
        }
      }
      *(float *)(iVar10 + 0x7244) =
           (*(float *)(iVar10 + 0x726c) - *(float *)(iVar10 + 0x7244)) * fVar17 +
           *(float *)(iVar10 + 0x7244);
      *(float *)(iVar10 + 0x7248) =
           (*(float *)(iVar10 + 0x7270) - *(float *)(iVar10 + 0x7248)) * fVar17 +
           *(float *)(iVar10 + 0x7248);
      *(float *)(iVar10 + 0x724c) =
           (*(float *)(iVar10 + 0x7274) - *(float *)(iVar10 + 0x724c)) * fVar17 +
           *(float *)(iVar10 + 0x724c);
      *(float *)(iVar10 + 0x7250) =
           (*(float *)(iVar10 + 0x7278) - *(float *)(iVar10 + 0x7250)) * fVar17 +
           *(float *)(iVar10 + 0x7250);
      *(float *)(iVar10 + 0x7258) =
           (*(float *)(iVar10 + 0x7280) - *(float *)(iVar10 + 0x7258)) * fVar17 +
           *(float *)(iVar10 + 0x7258);
      *(float *)(iVar10 + 0x725c) =
           (*(float *)(iVar10 + 0x7284) - *(float *)(iVar10 + 0x725c)) * fVar17 +
           *(float *)(iVar10 + 0x725c);
      *(float *)(iVar10 + 0x7260) =
           (*(float *)(iVar10 + 0x7288) - *(float *)(iVar10 + 0x7260)) * fVar17 +
           *(float *)(iVar10 + 0x7260);
      *(float *)(iVar10 + 0x7264) =
           (*(float *)(iVar10 + 0x728c) - *(float *)(iVar10 + 0x7264)) * fVar17 +
           *(float *)(iVar10 + 0x7264);
    }
    *(undefined4 *)(iVar10 + 0x726c) = 0x3ee8f5c3;
    *(undefined4 *)(iVar10 + 0x7270) = 0x3e978d50;
    *(undefined4 *)(iVar10 + 0x7274) = 0x3e020c4a;
    *(undefined4 *)(iVar10 + 0x7278) = 0x3f333333;
    *(undefined4 *)(iVar10 + 0x7280) = 0x3f800000;
    *(undefined4 *)(iVar10 + 0x7284) = 0x3f4ccccd;
    *(undefined4 *)(iVar10 + 0x7288) = 0x3f333333;
    *(undefined4 *)(iVar10 + 0x728c) = 0x3f800000;
    *(undefined4 *)(iVar10 + 0x727c) = 0;
    *(undefined4 *)(iVar10 + 0x7290) = 0;
    *(undefined4 *)(iVar10 + 0x7294) = 0x5a;
    *(undefined4 *)(iVar10 + 0x7298) = 0x5a;
    FUN_0041af60(local_17c,1000,0x8d,0xffffffff,0,0);
    puVar15 = (undefined4 *)0x0;
    if (local_170 != (undefined4 *)0x0) {
      do {
        iVar10 = *(int *)(local_178 + (int)puVar15 * 4);
        if (((iVar10 != 0) && (*(int *)(iVar10 + 0x28) == 1000)) &&
           (*(float *)(iVar10 + 0x3c8) == in_ECX)) {
          *(undefined4 *)(iVar10 + 0x45c) = 0x1e;
          *(undefined4 *)(iVar10 + 0x460) = 0x1e;
        }
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      } while (puVar15 < local_170);
    }
    if (local_17c[0] == '\0') {
      local_14 = 3;
      FUN_00a648b0(0,0);
    }
  }
  ExceptionList = local_1c;
  return;
}

