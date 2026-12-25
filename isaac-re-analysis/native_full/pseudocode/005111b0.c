/* Static decompiler output; not original source. Address 0x005111b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005111b0(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  int in_ECX;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  code *pcVar18;
  code *pcVar19;
  float fVar20;
  undefined1 auStack_13c [7];
  char local_135;
  code *local_134;
  code *local_130;
  code *local_12c;
  code *local_128;
  code *local_124;
  float local_120;
  float local_11c;
  code *local_118;
  code *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  uint local_ec;
  undefined1 local_e4 [44];
  undefined1 local_b8 [12];
  float local_ac;
  undefined4 local_a8;
  undefined1 local_20;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_13c;
  if ((*(int *)(in_ECX + 0x28) == 0x35b) ||
     ((*(int *)(in_ECX + 0x2c) != 1 && (*(int *)(in_ECX + 0x30) != 99)))) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  local_135 = cVar3;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    uVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (((char)uVar4 != '\0') && (uVar4 = 0, *(int *)(in_ECX + 0x7c) != 0)) {
      FUN_00408e00();
      uVar4 = *(uint *)(in_ECX + 0x7c);
      if (uVar4 != 0) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
    }
    if (cVar3 == '\0') {
      return uVar4;
    }
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    return uVar4;
  }
  *(undefined1 *)(in_ECX + 0x3b0) = 0;
  if ((cVar3 != '\0') && (0.0 < *(float *)(in_ECX + 0x14))) {
    local_12c = (code *)0x0;
    if (((*(int *)(in_ECX + 0xb64) == 3) ||
        (((*(int *)(in_ECX + 0x7c) == 0 || (cVar2 = FUN_0040ae70(&DAT_00b1d644), cVar2 == '\0')) ||
         (cVar2 = FUN_0040b090("Close"), cVar2 != '\0')))) &&
       (pfVar6 = *(float **)(in_ECX + 8), pfVar6 != *(float **)(in_ECX + 0xc))) {
      do {
        local_11c = pfVar6[3];
        if (((uint)pfVar6[2] & 0x8000) == 0) {
          if (((uint)pfVar6[2] & 0x408080) == 0) {
            local_12c = (code *)((float)local_12c + *pfVar6);
          }
          *pfVar6 = 0.0;
        }
        pfVar6 = pfVar6 + 0xe;
      } while (pfVar6 != *(float **)(in_ECX + 0xc));
    }
    if ((*(int *)(in_ECX + 0xb64) == 3) && (0.0 < (float)local_12c)) {
      fVar16 = *(float *)(in_ECX + 3000) - *(float *)(in_ECX + 0x14) * 0.05;
      iVar11 = *(int *)(in_ECX + 0x410) + (int)(*(float *)(in_ECX + 0x14) + 0.5) / 2;
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      iVar7 = 10;
      if (iVar11 < 10) {
        iVar7 = iVar11;
      }
      *(int *)(in_ECX + 0x410) = iVar7;
      *(float *)(in_ECX + 3000) = fVar16;
      if (20.0 < (float)local_12c) {
        FUN_0040a380("Bombed",0);
        *(undefined4 *)(in_ECX + 3000) = 0;
      }
    }
  }
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    if ((*(uint *)(in_ECX + 0x168) & 0x10) == 0) {
LAB_00511463:
      fVar16 = *(float *)(in_ECX + 0xbbc) - (*(float *)(in_ECX + 0x39c) * 3.0) / 150.0;
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      *(float *)(in_ECX + 0xbbc) = fVar16;
      if (cVar3 == '\0') {
        *(undefined4 *)(in_ECX + 0xbbc) = 0;
      }
    }
    else {
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        pbVar5 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar5 + 0x14)) {
          pbVar5 = *(byte **)pbVar5;
        }
        pcVar12 = "Bombed";
        do {
          bVar1 = *pbVar5;
          bVar15 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_00511400:
            uVar4 = -(uint)bVar15 | 1;
            goto LAB_00511405;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar15 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_00511400;
          pbVar5 = pbVar5 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00511405:
        if (uVar4 == 0) goto LAB_00511463;
      }
      if (cVar3 == '\0') goto LAB_00511463;
      local_118 = (code *)0x3f800000;
      cVar3 = FUN_00417430(0x1000a00,0);
      pcVar18 = local_118;
      if (cVar3 != '\0') {
        pcVar18 = (code *)0x40000000;
      }
      fVar16 = ((float)pcVar18 * *(float *)(in_ECX + 0x39c)) / 150.0 + *(float *)(in_ECX + 0xbbc);
      if (1.0 <= fVar16) {
        fVar16 = 1.0;
      }
      *(float *)(in_ECX + 0xbbc) = fVar16;
    }
    FUN_006d8e40(1);
  }
  if (*(int *)(in_ECX + 0x28) == 0x35b) {
    fVar16 = *(float *)(in_ECX + 0x36c) * 0.9;
    *(float *)(in_ECX + 0x36c) = fVar16;
    if (((*(uint *)(in_ECX + 0x168) & 0x200) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
      local_12c = (code *)0x3f0ccccd;
      local_134 = (code *)0x3f0ccccd;
      fVar17 = 0.55;
      if (*(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0) {
        local_12c = (code *)0xbf0ccccd;
        fVar17 = -0.55;
      }
      fVar20 = 0.55;
      if (*(float *)(in_ECX + 0x364) <= 0.0 && *(float *)(in_ECX + 0x364) != 0.0) {
        local_134 = (code *)0xbf0ccccd;
        fVar20 = -0.55;
      }
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        pfVar6 = (float *)FUN_006d82d0(&local_120);
        fVar17 = (float)local_12c * (float)local_12c + (float)local_134 * (float)local_134;
        FUN_00435a50();
        fVar16 = *(float *)(in_ECX + 0x36c);
        fVar20 = (float)local_134 + fVar17 * 0.5 * pfVar6[1];
        fVar17 = fVar17 * 0.5 * *pfVar6 + (float)local_12c;
      }
      if (fVar16 != 0.0) {
        *(float *)(in_ECX + 0x364) =
             (*(float *)(in_ECX + 0x39c) * fVar20) / fVar16 + *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) =
             (*(float *)(in_ECX + 0x39c) * fVar17) / fVar16 + *(float *)(in_ECX + 0x360);
      }
    }
    else {
      FUN_007e6300(0);
    }
  }
  else {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  }
  iVar7 = FUN_006be840();
  iVar11 = *(int *)(in_ECX + 0x2c);
  pfVar6 = (float *)(in_ECX + 0x33c);
  local_110 = 5;
  local_134 = (code *)(*(float *)(iVar7 + 0x33c) - *pfVar6);
  if (iVar11 != 1) {
    local_110 = 2;
  }
  uVar14 = 0;
  local_128 = (code *)CONCAT31(local_128._1_3_,iVar11 == 3);
  if (iVar11 != 3) {
    uVar14 = 3;
  }
  FUN_0043ef30();
  local_ac = local_ac - 0.05;
  local_a8 = 0x3f88f5c3;
  if (*(int *)(in_ECX + 0x28) == 0x35b) {
    local_a8 = 0x3f99999a;
    local_20 = 1;
  }
  iVar11 = *(int *)(in_ECX + 0xb64);
  if (iVar11 == 3) {
    if (local_135 != '\0') {
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x10;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    }
    if (*(int *)(in_ECX + 0x410) < 1) {
      FUN_0040a380(&DAT_00b1bc54,0);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        cVar3 = FUN_00417430(0x200,0);
        if ((cVar3 != '\0') || (cVar3 = FUN_00417430(0x1000800,0), cVar3 != '\0')) {
          uVar4 = FUN_006eef60();
          if (uVar4 % 0x32 != 0) {
            return uVar4 / 0x32;
          }
          *(undefined4 *)(in_ECX + 0xb64) = 9;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          return uVar4 / 0x32;
        }
        cVar3 = FUN_006ac710(7,*(undefined4 *)(in_ECX + 0x20));
        if (cVar3 != '\0') {
          if (*(int *)(in_ECX + 0xba0) < 1) {
            uVar4 = FUN_006be840();
            local_11c = *(float *)(uVar4 + 0x340);
            local_120 = *(float *)(uVar4 + 0x33c);
            fVar16 = local_11c - *(float *)(in_ECX + 0x340);
            if (((local_120 - *pfVar6) * (local_120 - *pfVar6) + fVar16 * fVar16 < 57600.0) &&
               ((*(int *)(in_ECX + 0xc64) == 8 ||
                (uVar4 = FUN_007f0df0(pfVar6,&local_120,uVar14,999,0,local_128,0),
                (char)uVar4 != '\0')))) {
              *(undefined4 *)(in_ECX + 0xba0) = 7;
              *(undefined4 *)(in_ECX + 0xb64) = 8;
              *(undefined4 *)(in_ECX + 0x410) = 0;
              return uVar4;
            }
          }
          else {
            *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + -1;
          }
        }
      }
      else if ((1.0 <= *(float *)(in_ECX + 0xbbc)) || (cVar3 = FUN_006cae60(0,7), cVar3 != '\0')) {
        *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
        *(float *)(in_ECX + 0xf24) = DAT_00c7b644;
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        *(undefined4 *)(in_ECX + 0xba0) = 0x46;
      }
    }
    iVar11 = DAT_00c71678;
    uVar4 = *(uint *)(in_ECX + 0x168) & 0x4000;
    if ((((uVar4 == 0) && (uVar4 = FUN_006fd350(), (char)uVar4 == '\0')) &&
        (iVar11 = *(int *)(iVar11 + 0x264f8) + *(int *)(in_ECX + 0x20), uVar4 = iVar11 / 7,
        iVar11 % 7 == 0)) && (uVar4 = *(uint *)(in_ECX + 0x410), 0 < (int)uVar4)) {
      uVar4 = uVar4 - 1;
      *(uint *)(in_ECX + 0x410) = uVar4;
    }
    return uVar4;
  }
  if (iVar11 != 8) {
    if (iVar11 - 9U != 0) {
      return iVar11 - 9U;
    }
    if (local_135 != '\0') {
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xffffffef;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) &&
       ((cVar3 = FUN_0040add0(&DAT_00b1d644), cVar3 != '\0' ||
        ((*(int *)(in_ECX + 0x7c) != 0 && (cVar3 = FUN_0040add0("Close"), cVar3 != '\0')))))) {
      FUN_006d6ba0(0xa6,0x3f800000,2,0,0x3f800000);
    }
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    FUN_0040a380("Shoot",0);
    uVar4 = (uint)((float)local_134 < 0.0);
    *(bool *)(in_ECX + 0x148) = (float)local_134 < 0.0;
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      return uVar4;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    return uVar4;
  }
  if (local_135 != '\0') {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xffffffef;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  }
  pcVar18 = (code *)(in_ECX + 0x78);
  local_12c = pcVar18;
  if ((*(int *)(in_ECX + 0x7c) != 0) &&
     ((cVar3 = FUN_0040add0(&DAT_00b1d644), local_130 = pcVar18, cVar3 != '\0' ||
      ((*(int *)(in_ECX + 0x7c) != 0 &&
       (cVar3 = FUN_0040add0("Close"), local_130 = pcVar18, local_12c = pcVar18, cVar3 != '\0'))))))
  {
    local_130 = pcVar18;
    FUN_006d6ba0(0xa6,0x3f800000,2,0,0x3f800000);
    local_12c = local_130;
  }
  if ((*(int *)(in_ECX + 0xf1c) != -1) &&
     ((*(int *)(in_ECX + 0x7c) == 0 ||
      ((cVar3 = FUN_0040ae70("Shoot"), cVar3 == '\0' &&
       ((*(int *)(in_ECX + 0x7c) == 0 || (cVar3 = FUN_0040ae70("Close"), cVar3 == '\0')))))))) {
    cVar3 = FUN_00417430(0x1000a00,0);
    if (cVar3 == '\0') {
      FUN_006d8b20(0);
      pfVar8 = (float *)FUN_006d8d30(&local_120);
      fVar16 = pfVar8[1] - *(float *)(in_ECX + 0x340);
      *(float *)(in_ECX + 0xf20) = *pfVar8 - *pfVar6;
    }
    else {
      *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
      fVar16 = DAT_00c7b644;
    }
    *(float *)(in_ECX + 0xf24) = fVar16;
  }
  *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
  FUN_0040a380("Shoot",0);
  pcVar18 = local_134;
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    pcVar18 = *(code **)(in_ECX + 0xf20);
  }
  *(bool *)(in_ECX + 0x148) = (float)pcVar18 < 0.0;
  if (*(int *)(in_ECX + 0x2c) == 3) {
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_00511e87;
    cVar3 = FUN_0040add0("Close");
    if (cVar3 != '\0') {
      local_130 = (code *)0x34;
      FUN_00956780();
      FUN_0092dc30(local_130,0x3f800000,10,0,0x3f800000,0);
      iVar11 = FUN_006be840();
      local_128 = (code *)(*(float *)(iVar11 + 0x33c) - *pfVar6);
      local_124 = (code *)(*(float *)(iVar11 + 0x340) - *(float *)(in_ECX + 0x340));
      FUN_00a10030(&local_118);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        local_130 = local_114;
        local_134 = local_118;
      }
      else {
        cVar3 = FUN_00a10600(&DAT_00c7b640);
        if (cVar3 == '\0') {
          piVar9 = (int *)FUN_00a10030(&local_128);
        }
        else {
          piVar9 = (int *)FUN_0067f070(&local_120);
        }
        local_134 = (code *)*piVar9;
        local_130 = (code *)piVar9[1];
      }
      uVar14 = FUN_006eef60();
      local_120 = (float)local_134 * 20.0 + *pfVar6;
      local_11c = (float)local_130 * 20.0 + *(float *)(in_ECX + 0x340);
      local_128 = (code *)FUN_006fe410(1000,0x48,&local_120,&DAT_00c7b640,in_ECX,2,uVar14,0);
      pcVar18 = local_128 + 0x3bc;
      if (*(int *)(local_128 + 0x3bc) != 0) {
        local_118 = pcVar18;
        FUN_004cf210(&local_118);
      }
      *(int *)pcVar18 = in_ECX;
      FUN_004cdcf0(pcVar18);
      pcVar18 = local_130;
      FUN_00499d60();
      *(float *)(local_128 + 0x474) = (float)pcVar18 * 57.295776;
      FUN_004238f0(0x3f800000);
      iVar11 = FUN_006eef60();
      local_128 = (code *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                           2.3283064e-10 * 3.0 + 4.0);
      uVar4 = FUN_006eef60();
      FUN_00703330(pfVar6,0x23,(uVar4 & 3) + 5,local_128,local_e4,0x47c35000,0);
      FUN_00703670(0xc);
      cVar3 = FUN_004567b0();
      if ((cVar3 == '\0') &&
         (uVar4 = 0, *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0))
      {
        do {
          local_118 = (code *)FUN_00417870(uVar4);
          local_134 = (code *)(*(float *)(local_118 + 0x340) - *(float *)(in_ECX + 0x340));
          local_130 = (code *)(*(float *)(local_118 + 0x33c) - *(float *)(in_ECX + 0x33c));
          fVar16 = (float)local_134 * (float)local_134 + (float)local_130 * (float)local_130;
          FUN_00435a50();
          pcVar19 = local_130;
          pcVar18 = local_134;
          if (0.0 < fVar16) {
            pcVar19 = (code *)((float)local_130 * (1.0 / fVar16));
            pcVar18 = (code *)((float)local_134 * (1.0 / fVar16));
          }
          if (fVar16 < 120.0) {
            local_11c = (float)pcVar18 * 3.0;
            local_f8 = *(undefined4 *)(in_ECX + 0x340);
            local_120 = (float)pcVar19 * 3.0;
            local_128 = *(code **)(*(int *)local_118 + 0x54);
            local_fc = *(float *)(in_ECX + 0x33c);
            local_10c = *(undefined4 *)(in_ECX + 0x28);
            local_108 = *(undefined4 *)(in_ECX + 0x2c);
            local_104 = *(undefined4 *)(in_ECX + 0x34);
            local_100 = *(undefined4 *)(in_ECX + 0x38);
            local_f4 = *(undefined4 *)(in_ECX + 0x360);
            local_f0 = *(undefined4 *)(in_ECX + 0x364);
            if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = 2;
            }
            if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = 4;
            }
            local_ec = uVar10 | uVar13 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
            (*local_128)(&local_10c,&local_120,0x41100000);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                               >> 2));
      }
    }
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    uVar4 = FUN_0040add0("Shoot");
    if ((char)uVar4 != '\0') {
      uVar4 = FUN_006be840();
      local_130 = (code *)(*(float *)(uVar4 + 0x33c) - *(float *)(in_ECX + 0x33c));
      local_134 = (code *)(*(float *)(uVar4 + 0x340) - *(float *)(in_ECX + 0x340));
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        local_130 = *(code **)(in_ECX + 0xf20);
        local_134 = *(code **)(in_ECX + 0xf24);
      }
      if (((float)local_130 != DAT_00c7b640) ||
         (uVar4 = uVar4 & 0xff, (float)local_134 != DAT_00c7b644)) {
        fVar16 = (float)local_134 * (float)local_134 + (float)local_130 * (float)local_130;
        FUN_00435a50();
        if (fVar16 <= 0.0) {
          local_128 = local_130;
          local_124 = local_134;
        }
        else {
          local_124 = (code *)((7.0 / fVar16) * (float)local_134);
          local_128 = (code *)((7.0 / fVar16) * (float)local_130);
        }
        FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_128,local_110,local_b8);
        uVar14 = FUN_00407170();
        local_120 = 0.0;
        local_11c = -6.0;
        uVar4 = FUN_006d7cf0(&local_120,uVar14,&DAT_00c7b640);
        *(undefined4 *)(uVar4 + 0xe4) = 0x3f400000;
        *(undefined4 *)(uVar4 + 0xe8) = 0x3f400000;
        *(undefined4 *)(uVar4 + 0x358) = 0x3f800000;
      }
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      return uVar4;
    }
  }
LAB_00511e87:
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  uVar4 = FUN_0040a380(&DAT_00b1bc54,0);
  return uVar4;
}

