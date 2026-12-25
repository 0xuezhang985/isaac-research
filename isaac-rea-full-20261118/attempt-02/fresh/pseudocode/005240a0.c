/* Static decompiler output; not original source. Address 0x005240a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005240a0(void)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  float fVar8;
  double dVar9;
  undefined8 uVar10;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  undefined1 local_c0 [4];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_c4 = *(float *)(in_ECX + 0xb64);
  if (local_c4 == 0.0) {
    FUN_006c04b0();
    uVar4 = *(uint *)(in_ECX + 0x3dc);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(in_ECX + 0x3dc);
      if (uVar4 == 0) {
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar4;
    *(uint *)(in_ECX + 0x3dc) = uVar4;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(uint *)(in_ECX + 0xba0) = uVar4 % 0x14 + 5;
    return (uVar4 / 0x14) * 0x14;
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
  }
  FUN_006d8b20();
  if ((*(int *)(in_ECX + 0xb64) == 6) && (FUN_0040a380("DigIn",0), *(int *)(in_ECX + 0xf1c) == -1))
  {
    FUN_0081e9d0(&local_d0,0x41a00000);
    iVar5 = FUN_00703950();
    fVar8 = local_cc - *(float *)(iVar5 + 0x340);
    local_d0 = local_d0 - *(float *)(iVar5 + 0x33c);
    fVar8 = fVar8 * fVar8 + local_d0 * local_d0;
    if ((16900.0 < fVar8) && (fVar8 < 1e+06)) {
      iVar5 = *(int *)(DAT_00c71678 + 0x18300);
      uVar4 = FUN_00812c90();
      if ((0x1bf < uVar4) || (*(int *)(iVar5 + 0x76c + uVar4 * 4) < 500)) {
        iVar5 = *(int *)(iVar5 + 0xc);
        *(float *)(in_ECX + 0x334) = (float)((int)uVar4 % iVar5) * 40.0 + 40.0;
        *(float *)(in_ECX + 0x338) = (float)((int)uVar4 / iVar5) * 40.0 + 120.0;
      }
    }
  }
  fVar8 = *(float *)(in_ECX + 0xb64);
  if (((local_c4 != fVar8) && (local_c4 == 8.40779e-45)) &&
     ((*(float *)(in_ECX + 0x334) != DAT_00c7b640 || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))))
  {
    FUN_006c04b0();
    *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0x334);
    *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    FUN_0040a380("DigOut",0);
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    FUN_006d8cf0();
    fVar8 = *(float *)(in_ECX + 0xb64);
  }
  if (fVar8 == 2.24208e-44) {
    if (*(int *)(in_ECX + 0x7c) != 0) {
      dVar9 = floor((double)*(float *)(in_ECX + 0x88));
      local_c4 = (float)dVar9;
      if (2 < (int)dVar9) goto LAB_0052439d;
    }
LAB_00524463:
    uVar4 = 0;
  }
  else {
    if ((fVar8 == 8.40779e-45) && (*(int *)(in_ECX + 0x7c) != 0)) {
      dVar9 = floor((double)*(float *)(in_ECX + 0x88));
      local_c4 = (float)dVar9;
      if (7 < (int)dVar9) goto LAB_00524463;
    }
LAB_0052439d:
    uVar4 = 4;
  }
  *(uint *)(in_ECX + 0x188) = uVar4;
  if (fVar8 == 2.24208e-44) {
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_005243ee;
    dVar9 = floor((double)*(float *)(in_ECX + 0x88));
    uVar4 = (uint)dVar9;
    if (uVar4 != 3) goto LAB_005243ee;
LAB_005244b4:
    local_cc = 1.0;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_cc = 1.5;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_cc = 0.5;
    }
    local_c4 = 1.00893e-43;
    FUN_00956780();
    uVar4 = FUN_0092dc30(local_c4,0x3f800000,2,0,local_cc,0);
    fVar8 = *(float *)(in_ECX + 0xb64);
  }
  else if (fVar8 == 8.40779e-45) {
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_005243ee;
    dVar9 = floor((double)*(float *)(in_ECX + 0x88));
    uVar4 = (uint)dVar9;
    if (uVar4 != 7) goto LAB_005243ee;
    goto LAB_005244b4;
  }
  if (fVar8 == 5.60519e-45) {
    FUN_006c04b0();
    uVar4 = FUN_006eef60();
    if (uVar4 % 10 == 0) {
      FUN_006eef60();
      FUN_006b64d0();
    }
    local_c4 = *(float *)(in_ECX + 0x16c);
    if (((*(uint *)(in_ECX + 0x168) & 0x200) != 0) && (*(int *)(in_ECX + 0xf1c) == -1)) {
      FUN_007e6300();
      puVar6 = &DAT_00b1bc54;
      if (1.0 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364)) {
        puVar6 = &DAT_00b1dce4;
      }
      FUN_0040a380(puVar6,0);
      bVar2 = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
      *(bool *)(in_ECX + 0x148) = bVar2;
      return (uint)bVar2;
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
      iVar5 = FUN_006be840();
      local_e8 = *(undefined4 *)(iVar5 + 0x33c);
      local_e4 = *(undefined4 *)(iVar5 + 0x340);
      FUN_007e33c0(&local_e8,0x3f4ccccd,0,1);
      if (*(int *)(in_ECX + 0x2c) == 1) {
        if (*(int *)(in_ECX + 0xba0) < 1) {
          fVar8 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                  *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
          FUN_00435a50();
          local_cc = DAT_00c7b644;
          local_c4 = DAT_00c7b640;
          if (0.0 < fVar8) {
            local_c4 = *(float *)(in_ECX + 0x360) / fVar8;
            local_cc = *(float *)(in_ECX + 0x364) / fVar8;
          }
          if ((local_c4 != DAT_00c7b640) || (local_cc != DAT_00c7b644)) {
            uVar4 = FUN_006eef60();
            *(uint *)(in_ECX + 0xba0) = uVar4 % 0x14 + 0x28;
            FUN_0043ef30();
            local_f8 = *(float *)(in_ECX + 0x33c) + *(float *)(in_ECX + 0x360);
            local_f0 = local_c4 * 7.0;
            local_f4 = *(float *)(in_ECX + 0x364) + *(float *)(in_ECX + 0x340);
            local_ec = local_cc * 7.0;
            local_b4 = 0x3e99999a;
            local_b8 = 0xc0a00000;
            local_bc = 0x40a00000;
            FUN_006cb2e0(&local_f8,&local_f0,0,local_c0);
            FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          }
        }
        else {
          *(int *)(in_ECX + 0xba0) =
               ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
               *(int *)(in_ECX + 0xba0);
        }
      }
    }
    else {
      iVar5 = FUN_006be840();
      local_e0 = *(undefined4 *)(iVar5 + 0x33c);
      local_dc = *(undefined4 *)(iVar5 + 0x340);
      FUN_007e4940(&local_e0,0);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    puVar6 = &DAT_00b1bc54;
    if (1.0 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
              *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364)) {
      puVar6 = &DAT_00b1dce4;
    }
    FUN_0040a380(puVar6,0);
    *(bool *)(in_ECX + 0x148) =
         *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar4 = FUN_006eef60();
      uVar7 = uVar4 / 0x1e;
      if ((int)((ulonglong)uVar4 % 0x1e) != 0) {
        return uVar7;
      }
      if (*(char *)(in_ECX + 0xb40) != (char)((ulonglong)uVar4 % 0x1e)) {
        return uVar7;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 6;
      return uVar7;
    }
    uVar4 = FUN_00956110(9,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX);
    if ((char)uVar4 == '\0') {
      return uVar4;
    }
    bVar3 = FUN_006d8d30();
    if ((local_d8 == DAT_00c7b640) && (local_d4 == DAT_00c7b644)) {
      return (uint)bVar3;
    }
    uVar10 = CONCAT44(local_d4,local_d8);
    uVar4 = FUN_007f0780(local_d8,local_d4);
    if (uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_006b9740(&local_d8,uVar10);
    if ((char)uVar4 != '\0') {
      return uVar4;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 6;
    *(float *)(in_ECX + 0x334) = local_d8;
    *(float *)(in_ECX + 0x338) = local_d4;
    return uVar4;
  }
LAB_005243ee:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  return uVar4;
}

