/* Static decompiler output; not original source. Address 0x005321d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_005321d0(void)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_44;
  char local_40 [12];
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  char local_28 [12];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af4785;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(in_ECX + 0x28) == 0xcc) && (*(int *)(in_ECX + 0x30) != 99)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if (!bVar2) {
      return &local_10;
    }
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    return &local_10;
  }
  ExceptionList = &local_10;
  *(undefined1 *)(in_ECX + 0x3b0) = 0;
  local_14 = uVar4;
  if (*(int *)(in_ECX + 0x9c) == 0) {
    FUN_0040a940(&DAT_00b1bc54,0);
  }
  local_30 = 0xf;
  local_34 = 8;
  local_44._0_1_ = 'W';
  local_44._1_1_ = 'a';
  local_44._2_1_ = 'l';
  local_44._3_1_ = 'k';
  builtin_strncpy(local_40,"Vert",5);
  local_18 = 0xf;
  local_1c = 8;
  local_2c._0_1_ = 'W';
  local_2c._1_1_ = 'a';
  local_2c._2_1_ = 'l';
  local_2c._3_1_ = 'k';
  builtin_strncpy(local_28,"Hori",5);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_006c1330(&local_2c,&local_44,0x3dcccccd);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_18) {
    uVar13 = local_18 + 1;
    uVar14 = local_2c;
    if (0xfff < uVar13) {
      uVar14 = *(uint *)(local_2c - 4);
      uVar13 = local_18 + 0x24;
      if (0x1f < (local_2c - uVar14) - 4) goto LAB_00532340;
    }
    FUN_00aef15c(uVar14,uVar13,uVar4);
  }
  local_8 = -1;
  local_1c = 0;
  local_18 = 0xf;
  local_2c = local_2c & 0xffffff00;
  if (0xf < local_30) {
    uVar14 = local_30 + 1;
    iVar11 = local_44;
    if (0xfff < uVar14) {
      iVar11 = *(int *)(local_44 + -4);
      uVar14 = local_30 + 0x24;
      if (0x1f < (local_44 - iVar11) - 4U) {
LAB_00532340:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar14,uVar4);
  }
  if ((bVar2) && (0.0 < *(float *)(in_ECX + 0x14))) {
    local_108 = 0.0;
    if (((*(int *)(in_ECX + 0xb64) == 4) ||
        ((*(int *)(in_ECX + 0xb64) == 8 &&
         ((cVar3 = FUN_0040ae70("Invincible"), cVar3 != '\0' ||
          (cVar3 = FUN_0040ae70("Destructible"), cVar3 == '\0')))))) &&
       (pfVar10 = *(float **)(in_ECX + 8), pfVar10 != *(float **)(in_ECX + 0xc))) {
      do {
        local_110 = pfVar10[3];
        if (((uint)pfVar10[2] & 0x8000) == 0) {
          if (((uint)pfVar10[2] & 0x408000) == 0) {
            local_108 = local_108 + *pfVar10;
          }
          *pfVar10 = 0.0;
        }
        pfVar10 = pfVar10 + 0xe;
      } while (pfVar10 != *(float **)(in_ECX + 0xc));
    }
    if ((*(int *)(in_ECX + 0xb64) == 4) && (0.0 < local_108)) {
      fVar16 = *(float *)(in_ECX + 3000) - *(float *)(in_ECX + 0x14) * 0.05;
      iVar11 = *(int *)(in_ECX + 0x410) + (int)(*(float *)(in_ECX + 0x14) + 0.5) / 2;
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      iVar5 = 10;
      if (iVar11 < 10) {
        iVar5 = iVar11;
      }
      *(int *)(in_ECX + 0x410) = iVar5;
      *(float *)(in_ECX + 3000) = fVar16;
      if (20.0 < local_108) {
        FUN_0040a940("Bombed",0);
        *(undefined4 *)(in_ECX + 3000) = 0;
      }
    }
  }
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    if ((*(uint *)(in_ECX + 0x168) & 0x10) == 0) {
LAB_00532567:
      fVar16 = *(float *)(in_ECX + 0xbbc) -
               (*(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x39c)) / 90.0;
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      *(float *)(in_ECX + 0xbbc) = fVar16;
      if (!bVar2) {
        *(undefined4 *)(in_ECX + 0xbbc) = 0;
      }
    }
    else {
      if ((*(int *)(in_ECX + 0x9c) != 0) && (*(char *)(in_ECX + 0xac) != '\0')) {
        pbVar6 = *(byte **)(in_ECX + 0x9c);
        if (0xf < *(uint *)(pbVar6 + 0x14)) {
          pbVar6 = *(byte **)pbVar6;
        }
        pcVar12 = "Bombed";
        do {
          bVar1 = *pbVar6;
          bVar15 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_00532500:
            uVar4 = -(uint)bVar15 | 1;
            goto LAB_00532505;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar15 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_00532500;
          pbVar6 = pbVar6 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00532505:
        if (uVar4 == 0) goto LAB_00532567;
      }
      if (!bVar2) goto LAB_00532567;
      local_108 = 1.0;
      cVar3 = FUN_00417430(0x1000a00,0);
      fVar16 = local_108;
      if (cVar3 != '\0') {
        fVar16 = 2.0;
      }
      fVar16 = (fVar16 * *(float *)(in_ECX + 0x39c)) / 90.0 + *(float *)(in_ECX + 0xbbc);
      if (1.0 <= fVar16) {
        fVar16 = 1.0;
      }
      *(float *)(in_ECX + 0xbbc) = fVar16;
    }
    FUN_006d8e40(1);
  }
  ppvVar7 = *(void ***)(in_ECX + 0xb64);
  if (ppvVar7 != (void **)&DAT_00000004) {
    if (ppvVar7 == (void **)&DAT_00000009) {
      cVar3 = FUN_0040add0("Destructible");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0xa6,0x3f800000,2,0,0x3f800000);
      }
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      if (bVar2) {
        *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xffffffef;
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      }
      FUN_0040a940("Shoot",0);
      iVar11 = FUN_006be840();
      bVar2 = *(float *)(iVar11 + 0x33c) - *(float *)(in_ECX + 0x33c) < 0.0;
      ppvVar7 = (void **)(uint)bVar2;
      *(bool *)(in_ECX + 0x148) = bVar2;
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        ppvVar7 = (void **)FUN_0040a940(&DAT_00b1bc54,0);
      }
    }
    else {
      if (ppvVar7 != (void **)&DAT_00000008) {
        ExceptionList = local_10;
        return ppvVar7;
      }
      cVar3 = FUN_0040add0("Destructible");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0xa6,0x3f800000,2,0,0x3f800000);
      }
      if ((*(int *)(in_ECX + 0xf1c) != -1) && (cVar3 = FUN_0040ae70("Shoot"), cVar3 == '\0')) {
        cVar3 = FUN_00417430(0x1000a00,0);
        if (cVar3 == '\0') {
          FUN_006d8b20(0);
          pfVar10 = (float *)FUN_006d8d30(&local_114);
          fVar16 = pfVar10[1] - *(float *)(in_ECX + 0x340);
          *(float *)(in_ECX + 0xf20) = *pfVar10 - *(float *)(in_ECX + 0x33c);
        }
        else {
          *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
          fVar16 = DAT_00c7b644;
        }
        *(float *)(in_ECX + 0xf24) = fVar16;
      }
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      if (bVar2) {
        *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xffffffef;
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      }
      FUN_0040a940("Shoot",0);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        iVar11 = FUN_006be840();
        fVar16 = *(float *)(iVar11 + 0x33c) - *(float *)(in_ECX + 0x33c);
      }
      else {
        fVar16 = *(float *)(in_ECX + 0xf20);
      }
      *(bool *)(in_ECX + 0x148) = fVar16 < 0.0;
      if (0 < *(int *)(in_ECX + 0xba0)) {
        *(int *)(in_ECX + 0xba0) =
             ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
             *(int *)(in_ECX + 0xba0);
      }
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        iVar11 = FUN_006be840();
        local_10c = *(float *)(iVar11 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_108 = *(float *)(iVar11 + 0x340) - *(float *)(in_ECX + 0x340);
        if (*(int *)(in_ECX + 0xf1c) != -1) {
          local_10c = *(float *)(in_ECX + 0xf20);
          local_108 = *(float *)(in_ECX + 0xf24);
        }
        if ((local_10c != DAT_00c7b640) || (local_108 != DAT_00c7b644)) {
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          fVar16 = local_108 * local_108 + local_10c * local_10c;
          FUN_00435a50();
          if (0.0 < fVar16) {
            local_10c = local_10c * (7.0 / fVar16);
            local_108 = local_108 * (7.0 / fVar16);
          }
          uVar8 = FUN_0043ef30();
          uVar9 = 5;
          if (*(int *)(in_ECX + 0x28) == 0xcc) {
            uVar9 = 2;
          }
          FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_10c,uVar9,uVar8);
        }
      }
      ppvVar7 = (void **)FUN_0040add0(&DAT_00b1d534);
      if (((char)ppvVar7 != '\0') &&
         ((*(int *)(in_ECX + 0xf1c) == -1 ||
          (ppvVar7 = (void **)FUN_00a10630(&DAT_00c7b640), (char)ppvVar7 != '\0')))) {
        pfVar10 = (float *)FUN_0040ace0("PoofPos");
        fVar16 = DAT_00c7b640;
        fVar17 = DAT_00c7b644;
        if (pfVar10 != (float *)0x0) {
          fVar16 = *pfVar10;
          fVar17 = pfVar10[1];
        }
        uVar8 = FUN_00407170();
        local_10c = 0.0;
        local_108 = -6.0;
        local_114 = fVar16 / 0.65 + *(float *)(in_ECX + 0x33c);
        local_110 = fVar17 / 0.65 + *(float *)(in_ECX + 0x340);
        ppvVar7 = (void **)FUN_006d7cf0(&local_10c,uVar8,&DAT_00c7b640);
        ppvVar7[0x39] = (void *)0x3f400000;
        ppvVar7[0x3a] = (void *)0x3f400000;
        ppvVar7[0xd6] = (void *)0x42c80000;
      }
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        ppvVar7 = (void **)FUN_0040a940(&DAT_00b1bc54,0);
        *(undefined4 *)(in_ECX + 0xbbc) = 0;
      }
    }
    fVar16 = *(float *)(in_ECX + 0x36c) * 0.5;
    goto LAB_00532cc9;
  }
  local_110 = *(float *)(in_ECX + 0x16c);
  if (bVar2) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x10;
    *(float *)(in_ECX + 0x16c) = local_110;
  }
  if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
    iVar11 = FUN_006be840();
    local_10c = *(float *)(iVar11 + 0x33c);
    local_108 = *(float *)(iVar11 + 0x340);
    ppvVar7 = (void **)FUN_007e33c0(&local_10c,0x3f000000,300,1);
  }
  else {
    iVar11 = FUN_006be840();
    local_10c = *(float *)(iVar11 + 0x33c);
    local_108 = *(float *)(iVar11 + 0x340);
    ppvVar7 = (void **)FUN_007e4940(&local_10c,0);
    if (0 < *(int *)(in_ECX + 0xb50)) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
  }
  if (*(int *)(in_ECX + 0x410) < 1) {
    ppvVar7 = (void **)FUN_0040a940(&DAT_00b1bc54,0);
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    if (*(int *)(in_ECX + 0x410) < 1) {
      if (((*(uint *)(in_ECX + 0x168) & 0x200) != 0) ||
         (ppvVar7 = (void **)FUN_00417430(0x1000800,0), (char)ppvVar7 != '\0')) {
        uVar4 = FUN_006eef60();
        ppvVar7 = (void **)(uVar4 / 0x32);
        if (uVar4 % 0x32 == 0) {
          *(undefined4 *)(in_ECX + 0xb64) = 9;
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
      }
      if (*(int *)(in_ECX + 0x410) < 1) {
        uVar4 = FUN_006eef60();
        ppvVar7 = (void **)(uVar4 / 3);
        if (uVar4 % 3 == 0) {
          if (0 < *(int *)(in_ECX + 0xba0)) {
            ppvVar7 = (void **)(int)*(float *)(in_ECX + 0x3a4);
            iVar11 = *(int *)(in_ECX + 0xba0) + ((int)*(float *)(in_ECX + 0x3a0) - (int)ppvVar7);
            *(int *)(in_ECX + 0xba0) = iVar11;
            if (0 < iVar11) goto LAB_005327d4;
          }
          ppvVar7 = (void **)FUN_006cae60(0,7);
          if ((char)ppvVar7 != '\0') goto LAB_005327b6;
        }
      }
    }
  }
  else if ((1.0 <= *(float *)(in_ECX + 0xbbc)) ||
          (ppvVar7 = (void **)FUN_006cae60(0,7), (char)ppvVar7 != '\0')) {
    *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
    *(float *)(in_ECX + 0xf24) = DAT_00c7b644;
LAB_005327b6:
    *(undefined4 *)(in_ECX + 0xba0) = 0x46;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    *(undefined4 *)(in_ECX + 0xb64) = 8;
  }
LAB_005327d4:
  if (*(int *)(in_ECX + 0xb64) != 8) {
    iVar11 = FUN_006ac760();
    ppvVar7 = (void **)0x0;
    if ((iVar11 != 0) && (ppvVar7 = *(void ***)(in_ECX + 0x410), 0 < (int)ppvVar7)) {
      ppvVar7 = (void **)((int)ppvVar7 - 1);
      *(void ***)(in_ECX + 0x410) = ppvVar7;
    }
  }
  fVar16 = *(float *)(in_ECX + 0x36c) * 0.8;
LAB_00532cc9:
  *(float *)(in_ECX + 0x36c) = fVar16;
  ExceptionList = local_10;
  return ppvVar7;
}

