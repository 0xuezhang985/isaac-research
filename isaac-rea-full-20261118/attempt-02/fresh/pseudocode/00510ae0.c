/* Static decompiler output; not original source. Address 0x00510ae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00510ae0(void)

{
  float *pfVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  int in_ECX;
  float *extraout_ECX;
  byte *pbVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  int *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [20];
  undefined4 local_cc;
  uint local_88;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_124;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if (*(int *)(in_ECX + 0x2c) != 2) {
      return;
    }
    uVar5 = FUN_006eef60();
    uVar5 = FUN_006fe410(0x60,0,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5,0);
    iVar6 = __RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    piVar9 = (int *)(iVar6 + 0x3bc);
    if (*(int *)(iVar6 + 0x3bc) != 0) {
      local_114 = piVar9;
      FUN_004cf210(&local_114);
    }
    *piVar9 = in_ECX;
    FUN_004cdcf0(piVar9);
    return;
  }
  pfVar1 = (float *)(in_ECX + 0x33c);
  local_114 = (int *)0x41200000;
  pfVar7 = (float *)FUN_00812f50(&local_11c,pfVar1,0x41f00000,0,0x41200000);
  *pfVar1 = *pfVar7;
  *(float *)(in_ECX + 0x340) = pfVar7[1];
  uVar8 = FUN_006eef60();
  if (uVar8 % 10 == 0) {
    iVar6 = FUN_006eef60();
    FUN_006b64d0((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.4);
  }
  pfVar7 = (float *)FUN_006bec40(&local_11c,0);
  local_124 = *pfVar7 - *pfVar1;
  local_120 = pfVar7[1] - *(float *)(in_ECX + 0x340);
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    pfVar7 = (float *)FUN_006d82d0(&local_11c);
    local_124 = *pfVar7;
    local_120 = pfVar7[1];
  }
  if (*(int *)(in_ECX + 0xb64) == 4) {
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')) {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    if (((*(int *)(in_ECX + 0x2c) != 1) && (*(int *)(in_ECX + 0xba0) < 1)) &&
       (cVar4 = FUN_006cae60(0,7), cVar4 != '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      cVar4 = FUN_0040a5d0("Shoot",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)(in_ECX + 0xba0) = 0x1c;
      FUN_006d9050(1);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        *(bool *)(in_ECX + 0x148) = local_124 < 0.0;
      }
      else {
        *(bool *)(in_ECX + 0x148) =
             *(float *)(in_ECX + 0xf20) <= 0.0 && *(float *)(in_ECX + 0xf20) != 0.0;
      }
    }
    fVar13 = local_124 * local_124 + local_120 * local_120;
    FUN_00435a50();
    if (0.0 < fVar13) {
      fVar13 = 0.13 / fVar13;
      if (*(int *)(in_ECX + 0x2c) == 1) {
        fVar13 = fVar13 * 3.0;
      }
      fVar14 = *(float *)(in_ECX + 0x36c);
      if (fVar14 != 0.0) {
        *(float *)(in_ECX + 0x364) =
             (*(float *)(in_ECX + 0x39c) * local_120 * fVar13) / fVar14 + *(float *)(in_ECX + 0x364)
        ;
        *(float *)(in_ECX + 0x360) =
             (*(float *)(in_ECX + 0x39c) * local_124 * fVar13) / fVar14 + *(float *)(in_ECX + 0x360)
        ;
      }
    }
  }
  else if (*(int *)(in_ECX + 0xb64) == 8) {
    FUN_006d9050(0);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        uVar5 = 0xb2;
        if (*(int *)(in_ECX + 0x2c) != 2) {
          uVar5 = 0x92;
        }
        FUN_006d6ba0(uVar5,0x3f800000,2,0,0x3f800000);
        iVar6 = FUN_006be840();
        fVar13 = *(float *)(iVar6 + 0x33c) - *pfVar1;
        fVar14 = *(float *)(iVar6 + 0x340) - *(float *)(in_ECX + 0x340);
        local_124 = fVar14;
        local_120 = fVar13;
        local_11c = fVar13;
        local_118 = fVar14;
        if ((*(int *)(in_ECX + 0xf1c) != -1) && (cVar4 = FUN_00a10630(&DAT_00c7b640), cVar4 != '\0')
           ) {
          fVar13 = *extraout_ECX;
          fVar14 = extraout_ECX[1];
          local_124 = fVar14;
          local_120 = fVar13;
          local_11c = fVar13;
          local_118 = fVar14;
        }
        iVar6 = FUN_006d8240();
        if (iVar6 < 1) {
          local_114 = (int *)0x40e00000;
        }
        fVar13 = fVar14 * fVar14 + fVar13 * fVar13;
        FUN_00435a50();
        if (0.0 < fVar13) {
          local_11c = local_120 * ((float)local_114 / fVar13);
          local_118 = local_124 * ((float)local_114 / fVar13);
        }
        uVar5 = FUN_00407170();
        local_114 = (int *)0x0;
        local_110 = 0xc1c00000;
        piVar9 = (int *)FUN_006d7cf0(&local_114,uVar5,&DAT_00c7b640);
        piVar9[0xd6] = 0x3f800000;
        FUN_004564b0(in_ECX);
        *(undefined1 *)(piVar9 + 0x52) = 1;
        FUN_0043ef30();
        if (*(int *)(in_ECX + 0x2c) == 2) {
          local_88 = local_88 | 1;
          uStack_100 = 0x3f19999a;
          local_cc = 0x3fc00000;
          local_fc = 0x3f4ccccd;
          uStack_f8 = 0x3e19999a;
          uStack_f4 = 0x3f800000;
          uStack_f0 = 0x3f800000;
          local_ec = 0x3e851eb8;
          local_e8 = 0x3d4ccccd;
          local_e4 = 0x3ecccccd;
        }
        else {
          uStack_100 = 0x3ecccccd;
          local_ec = 0x3f19999a;
          local_fc = 0;
          uStack_f8 = 0;
          uStack_f4 = 0;
          uStack_f0 = 0;
          local_e8 = 0x3dcccccd;
          local_e4 = 0x3dcccccd;
        }
        uStack_104 = 0x3f800000;
        uStack_108 = 0x3f800000;
        local_10c = 0x3f800000;
        (**(code **)(*piVar9 + 0x3c))(&local_10c,0xffffffff,0xff,0,1);
        FUN_006cb2e0(pfVar1,&local_11c,0,local_e0);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_005110ee;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pbVar11 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar10;
        bVar12 = bVar2 < *pbVar11;
        if (bVar2 != *pbVar11) {
LAB_005110b0:
          uVar8 = -(uint)bVar12 | 1;
          goto LAB_005110b5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar12 = bVar2 < pbVar11[1];
        if (bVar2 != pbVar11[1]) goto LAB_005110b0;
        pbVar10 = pbVar10 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
LAB_005110b5:
      if ((uVar8 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_005110ee;
    }
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_005110ee:
  if (0 < *(int *)(in_ECX + 0xba0)) {
    *(int *)(in_ECX + 0xba0) =
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
         *(int *)(in_ECX + 0xba0);
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.93;
  if (((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0x2c) == 1)) &&
     ((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0)) {
    uVar5 = FUN_0043ef30();
    local_11c = 8.0;
    local_118 = 0.0;
    FUN_006cb2e0(in_ECX + 0x33c,&local_11c,6,uVar5);
    FUN_006d6ba0(0x92,0x3f800000,2,0,0x3f800000);
  }
  return;
}

