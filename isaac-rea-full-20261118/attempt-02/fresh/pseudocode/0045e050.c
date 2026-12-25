/* Static decompiler output; not original source. Address 0x0045e050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045e050(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 extraout_ECX;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined1 *puVar17;
  float fVar18;
  int *piVar19;
  float fVar20;
  char *pcVar21;
  undefined1 auStack_78 [3];
  char local_75;
  int *local_74;
  float local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  undefined1 local_5c [8];
  int *local_54;
  int *local_50;
  uint local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_78;
  iVar14 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  local_60 = in_ECX;
  iVar5 = FUN_006be840();
  local_64 = (int *)(*(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c));
  local_70 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  pfVar6 = (float *)FUN_006bec40(local_5c,0);
  local_74 = (int *)(*pfVar6 - *(float *)(in_ECX + 0x33c));
  local_6c = (int *)(pfVar6[1] - *(float *)(in_ECX + 0x340));
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x36c) = 0x3f59999a;
  if (((0.0 < *(float *)(in_ECX + 0x14)) && ((*(uint *)(in_ECX + 0x18) & 4) != 0)) &&
     (puVar7 = *(undefined4 **)(in_ECX + 8), puVar7 != *(undefined4 **)(in_ECX + 0xc))) {
    do {
      if (puVar7[4] == *(int *)(in_ECX + 0x28)) {
        *puVar7 = 0;
      }
      puVar7 = puVar7 + 0xe;
    } while (puVar7 != *(undefined4 **)(in_ECX + 0xc));
  }
  if (0 < *(int *)(in_ECX + 0xbc4)) {
    *(int *)(in_ECX + 0xbc4) = *(int *)(in_ECX + 0xbc4) - iVar14;
  }
  iVar5 = *(int *)(in_ECX + 0xb64);
  if (iVar5 == 4) {
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + iVar14;
    pbVar8 = *(byte **)(in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_0045e1cf:
      cVar3 = FUN_0040a5d0(&DAT_00b1dce4,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pbVar12 = &DAT_00b1dce4;
      do {
        bVar4 = *pbVar8;
        bVar16 = bVar4 < *pbVar12;
        if (bVar4 != *pbVar12) {
LAB_0045e1b7:
          uVar9 = -(uint)bVar16 | 1;
          goto LAB_0045e1bc;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar8[1];
        bVar16 = bVar4 < pbVar12[1];
        if (bVar4 != pbVar12[1]) goto LAB_0045e1b7;
        pbVar8 = pbVar8 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar4 != 0);
      uVar9 = 0;
LAB_0045e1bc:
      if ((uVar9 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0')))
         ) goto LAB_0045e1cf;
    }
    FUN_007e6650(0);
    if (((*(uint *)(in_ECX + 0x16c) & 0x10000000) != 0) &&
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0))
    goto LAB_0045eea5;
    local_50 = *(int **)(in_ECX + 0x340);
    local_54 = *(int **)(in_ECX + 0x33c);
    local_75 = FUN_00944a40(&local_54);
    local_74 = (int *)0x1e;
    if (*(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900) < 0.3) {
      local_74 = (int *)0xf;
    }
    if (((((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) && (cVar3 = FUN_006fd350(), cVar3 == '\0')) &&
        ((*(int *)(DAT_00c71678 + 0x264f8) + *(int *)(in_ECX + 0x20)) % ((int)local_74 * 2) == 0))
       && (bVar4 = FUN_006eef60(), (bVar4 & 3) < 3)) {
      bVar16 = true;
    }
    else {
      bVar16 = false;
    }
    if ((((*(uint *)(in_ECX + 0x168) & 0x1000800) != 0) || (bVar16)) &&
       (*(float *)(DAT_00c71678 + 0x26518) <= 0.0)) {
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      goto LAB_0045eea5;
    }
    if (((local_75 == '\0') ||
        (cVar3 = FUN_006ac710(local_74,*(undefined4 *)(in_ECX + 0x20)), cVar3 == '\0')) ||
       ((uVar9 = FUN_006eef60(), uVar9 % 3 != 0 || (0 < *(int *)(in_ECX + 0xbc4))))) {
      iVar14 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
               *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
      iVar5 = 0;
      if (0 < iVar14) {
        iVar5 = iVar14;
      }
      if (((iVar5 < 3) &&
          (cVar3 = FUN_006ac710(local_74,*(undefined4 *)(in_ECX + 0x20)), cVar3 != '\0')) &&
         (uVar9 = FUN_006eef60(), uVar9 % 3 == 0)) {
        FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0xb64) = 0xd;
        goto LAB_0045eea5;
      }
      if (((((*(uint *)(in_ECX + 0x168) & 0x4000) != 0) || (cVar3 = FUN_006fd350(), cVar3 != '\0'))
          || ((*(int *)(DAT_00c71678 + 0x264f8) + *(int *)(in_ECX + 0x20)) % (int)local_74 != 0)) ||
         (uVar9 = FUN_006eef60(), uVar9 % 3 != 0)) goto LAB_0045eea5;
      *(undefined4 *)(in_ECX + 0xb64) = 6;
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_0045e678:
        cVar3 = FUN_0040a5d0(&DAT_00b1ddc0,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pbVar12 = &DAT_00b1ddc0;
        do {
          bVar4 = *pbVar8;
          bVar16 = bVar4 < *pbVar12;
          if (bVar4 != *pbVar12) {
LAB_0045e660:
            uVar9 = -(uint)bVar16 | 1;
            goto LAB_0045e665;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar8[1];
          bVar16 = bVar4 < pbVar12[1];
          if (bVar4 != pbVar12[1]) goto LAB_0045e660;
          pbVar8 = pbVar8 + 2;
          pbVar12 = pbVar12 + 2;
        } while (bVar4 != 0);
        uVar9 = 0;
LAB_0045e665:
        if ((uVar9 != 0) ||
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0')
            ))) goto LAB_0045e678;
      }
      *(undefined4 *)(in_ECX + 0x410) = 0;
      FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
      goto LAB_0045eea5;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    FUN_006d6ba0(0x76,0x3f800000,2,0,0x3f800000);
    if (ABS(local_70) <= ABS((float)local_64)) {
      if (0.0 <= (float)local_64) {
        *(undefined4 *)(in_ECX + 0xbc0) = 2;
        fVar18 = 0.0;
        local_54 = (int *)0x41f00000;
      }
      else {
        *(undefined4 *)(in_ECX + 0xbc0) = 0;
        fVar18 = 180.0;
        local_54 = (int *)0xc1f00000;
      }
LAB_0045e444:
      local_50 = (int *)&DAT_c1c80000;
    }
    else {
      *(uint *)(in_ECX + 0xbc0) = (uint)(0.0 <= local_70) * 2 + 1;
      switch(0.0 <= local_70) {
      case false:
        fVar18 = 270.0;
        local_54 = (int *)0x0;
        goto LAB_0045e444;
      case true:
        fVar18 = 90.0;
        local_54 = (int *)0x0;
        local_50 = (int *)0xc0a00000;
      }
    }
    uVar10 = FUN_004238f0(0x3f4ccccd);
    piVar19 = (int *)(fVar18 * 0.017453292);
    local_64 = piVar19;
    FUN_0041d540();
    piVar11 = local_64;
    local_6c = piVar19;
    FUN_0041d520();
    local_68 = piVar11;
    FUN_0060b890(&local_6c,0x1c,uVar10,0x40800000);
    cVar3 = FUN_004567b0();
    if (cVar3 == '\0') {
      FUN_006d0c60(&local_54,*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c));
      uVar9 = 0;
      if (local_48 != 0) {
        do {
          iVar5 = *(int *)((int)local_50 + uVar9 * 4);
          if (((iVar5 != 0) &&
              (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar5 + 0x28) == 1)) ||
               (*(int *)(iVar5 + 0x28) - 10U < 0x3de)))) &&
             ((*(char *)(iVar5 + 0x173) == '\0' && ((*(uint *)(iVar5 + 0x168) & 0x20000000) == 0))))
          {
            *(undefined4 *)(iVar5 + 0xbc4) = 0x5a;
          }
          uVar9 = uVar9 + 1;
          in_ECX = local_60;
        } while (uVar9 < local_48);
      }
      FUN_004175b0();
    }
    goto LAB_0045eea5;
  }
  if (iVar5 != 8) {
    if (iVar5 == 0xd) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_0045e86e:
        cVar3 = FUN_0040a5d0(&DAT_00b1d2cc,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar12 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar12 = *(byte **)pbVar8;
        }
        pbVar13 = &DAT_00b1d2cc;
        do {
          bVar4 = *pbVar12;
          bVar16 = bVar4 < *pbVar13;
          if (bVar4 != *pbVar13) {
LAB_0045e850:
            uVar9 = -(uint)bVar16 | 1;
            goto LAB_0045e855;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar12[1];
          bVar16 = bVar4 < pbVar13[1];
          if (bVar4 != pbVar13[1]) goto LAB_0045e850;
          pbVar12 = pbVar12 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar4 != 0);
        uVar9 = 0;
LAB_0045e855:
        if ((uVar9 != 0) || ((pbVar8[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_0045e86e;
      }
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar3 = FUN_0040add0("Skin Pull");
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
        }
        if (*(int *)(in_ECX + 0x7c) != 0) {
          cVar3 = FUN_0040add0("Shoot");
          if (cVar3 != '\0') {
            FUN_006d6ba0(0x109,0x3f333333,2,0,0x3f800000);
            iVar14 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                     *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
            iVar5 = 0;
            if (0 < iVar14) {
              iVar5 = iVar14;
            }
            cVar3 = FUN_00417430(0,0x10000000);
            if (cVar3 != '\0') {
              iVar5 = FUN_006ac7e0(0x55,0,extraout_ECX,0);
            }
            if (-1 < -iVar5 + 3) {
              local_70 = (float)(-iVar5 + 4);
              do {
                FUN_00813520(&local_54,in_ECX + 0x33c,0x42c80000,0,0,0);
                uVar10 = FUN_006eef60();
                uVar10 = FUN_006fe410(0x55,0,&local_54,&DAT_00c7b640,in_ECX,0,uVar10,0);
                local_60 = __RTDynamicCast(uVar10,0,&IsaacRepentancePlus::Entity::
                                                     RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0)
                ;
                local_74 = (int *)(DAT_00c71678 + 0x18300);
                iVar5 = *local_74;
                iVar15 = (int)(((float)local_54 - 40.0) / 40.0 + 0.5);
                iVar14 = (int)(((float)local_50 - 120.0) / 40.0 + 0.5);
                if (((((-1 < iVar15) && (iVar15 < *(int *)(iVar5 + 0xc))) && (-1 < iVar14)) &&
                    ((iVar14 < *(int *)(iVar5 + 0x10) &&
                     (uVar9 = iVar14 * *(int *)(iVar5 + 0xc) + iVar15, uVar9 < 0x1c0)))) &&
                   (*(int *)(iVar5 + 0x76c + uVar9 * 4) < 0x3b7)) {
                  *(undefined4 *)(iVar5 + 0x76c + uVar9 * 4) = 900;
                }
                local_70 = (float)((int)local_70 + -1);
                fVar18 = *(float *)(local_60 + 0x33c);
                *(float *)(local_60 + 0x334) = fVar18;
                fVar1 = *(float *)(local_60 + 0x340);
                *(float *)(local_60 + 0x338) = fVar1;
                fVar20 = *(float *)(in_ECX + 0x33c);
                *(float *)(local_60 + 0x33c) = fVar20;
                fVar2 = *(float *)(in_ECX + 0x340);
                *(float *)(local_60 + 0x340) = fVar2;
                *(float *)(local_60 + 0x350) = *(float *)(local_60 + 0x350) - 10.0;
                *(undefined4 *)(local_60 + 0xb64) = 6;
                fVar20 = (fVar18 - fVar20) * 0.04;
                *(undefined4 *)(local_60 + 0xbbc) = 0xc1000000;
                fVar18 = (fVar1 - fVar2) * 0.04;
                *(float *)(local_60 + 0x360) = fVar20;
                *(float *)(local_60 + 0xbb0) = fVar20;
                *(float *)(local_60 + 0x364) = fVar18;
                *(float *)(local_60 + 0xbb4) = fVar18;
              } while (local_70 != 0.0);
            }
          }
          goto LAB_0045edef;
        }
      }
      goto LAB_0045ee02;
    }
    if (iVar5 != 6) {
      if (iVar5 == 0x10) {
        FUN_0040a380("Scream",0);
        *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + iVar14;
        cVar3 = FUN_0040b030("Scream");
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x7a,0x3f800000,2,0,0x3f800000);
        }
        iVar5 = DAT_00c71678;
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)(in_ECX + 0xb64) = 4;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          *(undefined4 *)(iVar5 + 0x2651c) = 0x3f800000;
          *(undefined4 *)(iVar5 + 0x26514) = 0xb4;
        }
      }
      goto LAB_0045eea5;
    }
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + iVar14;
    FUN_00452bf0(&local_54);
    local_75 = FUN_0040cae0(&DAT_00b1ddc0,5);
    if (0xf < local_40) {
      uVar9 = local_40 + 1;
      piVar11 = local_54;
      if (0xfff < uVar9) {
        piVar11 = (int *)local_54[-1];
        uVar9 = local_40 + 0x24;
        if (0x1f < (uint)((int)local_54 + (-4 - (int)piVar11))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar11,uVar9);
    }
    if (local_75 != '\0') {
      cVar3 = FUN_0040b090(&DAT_00b1de04);
      if (cVar3 != '\0') {
        local_54 = local_74;
        local_50 = local_6c;
        FUN_00a0ffc0();
        *(float *)(in_ECX + 0x360) =
             (float)local_54 * 1.3 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             (float)local_50 * 1.3 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      }
      *(undefined4 *)(in_ECX + 0x188) = 0;
      if (((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) &&
         (FUN_006d6ba0(0x74,0x3f4ccccd,0x3c,0,0x3f800000), 0x4b < *(int *)(in_ECX + 0x410))) {
        FUN_0040a380("FlyDown",0);
      }
      goto LAB_0045eea5;
    }
    cVar3 = FUN_0040b030(&DAT_00b1d574);
    if (cVar3 != '\0') {
      *(undefined4 *)(in_ECX + 0x188) = 4;
      uVar10 = FUN_006eef60();
      iVar5 = FUN_006fe410(1000,0x3d,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar10,0);
      *(undefined4 *)(iVar5 + 0x45c) = 0x14;
      piVar11 = (int *)(iVar5 + 0x3bc);
      *(undefined4 *)(iVar5 + 0x460) = 0x14;
      fVar18 = *(float *)(in_ECX + 0x370);
      *(float *)(iVar5 + 0x454) = fVar18;
      *(float *)(iVar5 + 0x458) = fVar18 + 75.0;
      if (*(int *)(iVar5 + 0x3bc) != 0) {
        local_6c = piVar11;
        FUN_004cf210(&local_6c);
      }
      *piVar11 = in_ECX;
      FUN_004cdcf0(piVar11);
      FUN_00703670(0xf);
      FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
      FUN_006ff2a0((undefined4 *)(in_ECX + 0x33c),0x42480000,*(undefined4 *)(in_ECX + 0x370),0,
                   in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,DAT_00c7910c,0x1000000,0,0);
      FUN_00456570();
      local_54 = *(int **)(in_ECX + 0x33c);
      local_50 = *(int **)(in_ECX + 0x340);
      iVar5 = *(int *)(DAT_00c71678 + 0x18300);
      local_3c = 0xd;
      local_44 = 0x3ccccccd;
      local_48 = 0x3d23d70a;
      piVar11 = (int *)(iVar5 + 0x70fc);
      *piVar11 = *piVar11 + 1;
      uVar9 = *(uint *)(iVar5 + 0x70fc) & 0x80000001;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
      }
      FUN_0081df10(uVar9,&local_54);
    }
    goto LAB_0045edef;
  }
  *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + iVar14;
  switch(*(undefined4 *)(in_ECX + 0xbc0)) {
  case 0:
    pcVar21 = "Attack2Left";
    break;
  case 1:
    pcVar21 = "Attack2Up";
    break;
  case 2:
    pcVar21 = "Attack2Right";
    break;
  case 3:
    pcVar21 = "Attack2Down";
    break;
  default:
    goto LAB_0045e70d;
  }
  FUN_0040a380(pcVar21,0);
LAB_0045e70d:
  if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_0045ee02;
  cVar3 = FUN_0040add0("Shoot");
  if (cVar3 == '\0') goto LAB_0045edef;
  uVar10 = 0;
  fVar18 = DAT_00c7b640;
  puVar17 = DAT_00c7b644;
  switch(*(undefined4 *)(in_ECX + 0xbc0)) {
  case 0:
    uVar10 = 0x43340000;
    fVar18 = -30.0;
    break;
  case 1:
    uVar10 = 0x43870000;
    fVar18 = 0.0;
    break;
  case 2:
    fVar18 = 30.0;
    break;
  case 3:
    uVar10 = 0x42b40000;
    fVar18 = 0.0;
    puVar17 = (undefined1 *)0xc0a00000;
  default:
    goto LAB_0045e798;
  }
  puVar17 = &DAT_c1c80000;
LAB_0045e798:
  local_6c = (int *)(fVar18 + *(float *)(in_ECX + 0x33c));
  local_68 = (int *)((float)puVar17 + *(float *)(in_ECX + 0x340));
  local_54 = (int *)0x0;
  local_50 = (int *)&DAT_c1c80000;
  piVar11 = (int *)FUN_0096f310(1,&local_6c,uVar10,10,&local_54);
  piVar11[0x135] = 2;
  if (*(int *)(in_ECX + 0xbc0) == 3) {
    piVar11[0xd6] = 0x41200000;
  }
  (**(code **)(*piVar11 + 0xc))();
LAB_0045edef:
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
LAB_0045ee02:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
  }
LAB_0045eea5:
  if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) &&
     (*(float *)(in_ECX + 0x340) <= 320.0 && *(float *)(in_ECX + 0x340) != 320.0)) {
    *(undefined4 *)(in_ECX + 0x340) = 0x43a00000;
  }
  return;
}

