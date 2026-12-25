/* Static decompiler output; not original source. Address 0x00467670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00467670(void)

{
  void *pvVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  int in_ECX;
  int iVar10;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float local_1c4 [3];
  char local_1b8 [4];
  int local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar1 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af27b0;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    uVar12 = *(uint *)(in_ECX + 0x16c);
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    fVar14 = DAT_00c7b644;
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x80000;
    *(float *)(in_ECX + 0x338) = fVar14;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(uint *)(in_ECX + 0x16c) = uVar12;
    if (*(int *)(in_ECX + 0x2c) != 1) {
      ExceptionList = pvVar1;
      return uVar12;
    }
    if (*(int *)(in_ECX + 0xbc0) != 0) {
      ExceptionList = pvVar1;
      return uVar12;
    }
    uVar12 = 0;
    *(undefined4 *)(in_ECX + 0xbc0) = 1;
    puStack_20 = &stack0xfffffffc;
    uVar5 = FUN_0041af60(local_1b8,*(undefined4 *)(in_ECX + 0x28),1,0xffffffff,0,0);
    fVar14 = 0.0;
    local_14 = 0;
    if (local_1ac != 0.0) {
      do {
        uVar5 = __RTDynamicCast(*(undefined4 *)(local_1b4 + (int)fVar14 * 4),0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0,uVar4);
        if (*(int *)(uVar5 + 0xbc0) == 0) {
          uVar12 = uVar5;
        }
        fVar14 = (float)((int)fVar14 + 1);
      } while ((uint)fVar14 < (uint)local_1ac);
      if (uVar12 != 0) {
        *(undefined4 *)(uVar12 + 0xbc0) = 2;
        *(undefined1 *)(uVar12 + 0x171) = 0;
        *(undefined1 *)(uVar12 + 0x148) = 1;
      }
    }
    if (local_1b8[0] != '\0') {
      ExceptionList = local_1c;
      return uVar5;
    }
    local_14 = 1;
    uVar4 = FUN_00a648b0(0,0);
    ExceptionList = local_1c;
    return uVar4;
  }
  fVar14 = (float)(in_ECX + 0x78);
  local_1a8 = fVar14;
  puVar6 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0x7c) != 0) {
    local_1a4 = fVar14;
    cVar2 = FUN_0040add0("Giggle");
    local_1a8 = fVar14;
    if (cVar2 != '\0') {
      local_1a8 = 1.32983e-42;
      FUN_00956780();
      FUN_0092dc30(local_1a8,0x3f800000,2,0,0x3f800000,0);
      local_1a8 = local_1a4;
    }
    puVar6 = puStack_20;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar2 = FUN_0040add0(&DAT_00b1d560);
      if (cVar2 != '\0') {
        local_1a4 = 1.33123e-42;
        FUN_00956780();
        FUN_0092dc30(local_1a4,0x3f800000,2,0,0x3f800000,0);
      }
      puVar6 = puStack_20;
      if ((*(int *)(in_ECX + 0x7c) != 0) &&
         (cVar2 = FUN_0040add0("JumpIn"), puVar6 = puStack_20, cVar2 != '\0')) {
        local_1a4 = 1.33263e-42;
        FUN_00956780();
        FUN_0092dc30(local_1a4,0x3f800000,2,0,0x3f800000,0);
        puVar6 = puStack_20;
      }
    }
  }
  puStack_20 = puVar6;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    iVar7 = *(int *)(in_ECX + 0xb64);
    if (iVar7 != 6) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      goto switchD_00467969_caseD_0;
    }
  }
  else {
    iVar7 = *(int *)(in_ECX + 0xb64);
  }
  switch(iVar7 - 3U) {
  case 0:
switchD_00467969_caseD_0:
    FUN_007e6300(0);
    puVar6 = &DAT_00b1bc54;
    if (1.0 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
              *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364)) {
      puVar6 = &DAT_00b1dce4;
    }
    FUN_0040a380(puVar6,0);
    cVar2 = FUN_00417430(0,0x10000000);
    if ((cVar2 == '\0') ||
       (uVar4 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 4), (*(byte *)(uVar4 + 0x44) & 1) == 0)
       ) {
      iVar7 = FUN_006be840();
      local_1a4 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar7 + 0x33c);
      local_1a8 = *(float *)(in_ECX + 0x340) - *(float *)(iVar7 + 0x340);
      uVar4 = FUN_006eef60();
      if ((uVar4 % 0x28 == 0) && (local_1a4 * local_1a4 + local_1a8 * local_1a8 < 90000.0)) {
        uVar4 = FUN_0040a380("TeleportUp",0);
        *(float *)(in_ECX + 0x334) = DAT_00c7b640;
        *(float *)(in_ECX + 0x338) = DAT_00c7b644;
        *(undefined4 *)(in_ECX + 0xb64) = 6;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        ExceptionList = local_1c;
        return uVar4;
      }
      uVar4 = FUN_006eef60();
      if (uVar4 % 0x8c == 0) {
        uVar4 = FUN_0040a380(&DAT_00b1d548,0);
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        ExceptionList = local_1c;
        return uVar4;
      }
      uVar4 = FUN_006eef60();
      if (uVar4 % 100 == 0) {
        uVar4 = FUN_0040a380(&DAT_00b1d53c,0);
        *(undefined4 *)(in_ECX + 0xb64) = 10;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        ExceptionList = local_1c;
        return uVar4;
      }
      uVar12 = FUN_006eef60();
      uVar4 = uVar12 / 0x46;
      if (uVar12 % 0x46 == 0) {
        uVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
        uVar12 = FUN_006eef60();
        uVar4 = 0;
        if (0 < (int)uVar5) {
          uVar4 = uVar5;
        }
        if ((int)uVar4 < (int)(uVar12 % 3 + 3)) {
          uVar12 = FUN_006eef60();
          uVar4 = uVar12 / 3;
          if ((uVar12 % 3 == 0) || (*(int *)(in_ECX + 0x2c) == 0)) {
            uVar4 = FUN_0040a380(&DAT_00b1d554,0);
            *(undefined4 *)(in_ECX + 0xb64) = 8;
          }
        }
      }
    }
    *(undefined4 *)(in_ECX + 0x410) = 0;
    ExceptionList = local_1c;
    return uVar4;
  default:
    ExceptionList = local_1c;
    return iVar7 - 3U;
  case 3:
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("TeleportDown",0);
      *(undefined4 *)(in_ECX + 0xb64) = 7;
      uVar4 = FUN_00a10630(&DAT_00c7b640);
      if ((char)uVar4 == '\0') {
        ExceptionList = local_1c;
        return uVar4;
      }
      *(undefined4 *)(in_ECX + 0x33c) = *extraout_ECX;
      uVar4 = extraout_ECX[1];
      *(uint *)(in_ECX + 0x340) = uVar4;
      ExceptionList = local_1c;
      return uVar4;
    }
    local_1a4 = 7.00649e-45;
    do {
      FUN_0081e9d0(&local_1b0,0x41a00000);
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      iVar11 = (int)((local_1b0 - 40.0) / 40.0 + 0.5);
      iVar13 = (int)((local_1ac - 120.0) / 40.0 + 0.5);
      if ((((iVar11 < 0) || (iVar10 = *(int *)(iVar7 + 0xc), iVar10 <= iVar11)) || (iVar13 < 0)) ||
         (*(int *)(iVar7 + 0x10) <= iVar13)) {
        iVar10 = *(int *)(iVar7 + 0xc);
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = iVar13 * iVar10 + iVar11;
      }
      local_1b0 = (float)((int)uVar4 % iVar10) * 40.0 + 40.0;
      local_1c4[2] = (float)((int)uVar4 / iVar10) * 40.0 + 120.0;
      local_1ac = local_1c4[2];
      local_1a8 = local_1b0;
      iVar7 = FUN_00703950(&local_1b0);
      fVar14 = local_1a8 - *(float *)(iVar7 + 0x33c);
      fVar15 = local_1c4[2] - *(float *)(iVar7 + 0x340);
      fVar16 = fVar15 * fVar15 + fVar14 * fVar14;
      if ((((20.0 <= ABS(fVar14)) && (20.0 <= ABS(fVar15))) || (160000.0 <= fVar16)) &&
         ((40000.0 <= fVar16 &&
          ((0x1bf < uVar4 || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + uVar4 * 4) < 500))
          )))) {
        *(float *)(in_ECX + 0x334) = local_1a8;
        *(float *)(in_ECX + 0x338) = local_1c4[2];
      }
      if ((int)local_1a4 < 1) {
        ExceptionList = local_1c;
        return (uint)local_1a4;
      }
      fVar14 = *(float *)(in_ECX + 0x334);
      uVar3 = SUB41(local_1a4,0);
      if (fVar14 != DAT_00c7b640) {
        ExceptionList = local_1c;
        return (uint)CONCAT11((fVar14 == DAT_00c7b640) << 6 |
                              (NAN(fVar14) || NAN(DAT_00c7b640)) << 2 | 2U | fVar14 < DAT_00c7b640,
                              uVar3);
      }
      fVar14 = *(float *)(in_ECX + 0x338);
      local_1a4 = (float)((int)local_1a4 - 1);
    } while (fVar14 == DAT_00c7b644);
    ExceptionList = local_1c;
    return (uint)CONCAT11((fVar14 == DAT_00c7b644) << 6 | (NAN(fVar14) || NAN(DAT_00c7b644)) << 2 |
                          2U | fVar14 < DAT_00c7b644,uVar3);
  case 5:
    uVar4 = FUN_0040b030("Shoot");
    if ((char)uVar4 == '\0') {
      ExceptionList = local_1c;
      return uVar4;
    }
    cVar2 = FUN_00417430(0,0x10000000);
    if ((cVar2 != '\0') &&
       (uVar4 = FUN_006ac7e0(0x19,*(undefined4 *)(in_ECX + 0x2c),extraout_ECX_00,0), 2 < uVar4)) {
      ExceptionList = local_1c;
      return uVar4;
    }
    FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
    uVar8 = FUN_006eef60();
    iVar7 = FUN_00428b20(0x19,*(undefined4 *)(in_ECX + 0x2c),in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,
                         uVar8);
    uVar4 = FUN_00417430(0,0x10000000);
    if ((char)uVar4 == '\0') {
      ExceptionList = local_1c;
      return uVar4;
    }
    *(undefined4 *)(iVar7 + 0x380) = 0x41200000;
    *(undefined4 *)(iVar7 + 900) = 0x41200000;
    ExceptionList = local_1c;
    return uVar4;
  case 6:
    uVar4 = FUN_0040b030("Shoot");
    if ((char)uVar4 == '\0') {
      ExceptionList = local_1c;
      return uVar4;
    }
    FUN_006d6ba0(0x19,0x3f800000,2,0,0x3f800000);
    FUN_006d6ba0(0x3b9,0x3f800000,2,0,0x3f800000);
    uVar8 = FUN_00407170(&DAT_00c7b640);
    FUN_006d7cf0(&DAT_00c7b640,uVar8);
    uVar8 = FUN_0043ef30();
    local_1b0 = 12.0;
    local_1ac = 0.0;
    uVar4 = FUN_006cb2e0(in_ECX + 0x33c,&local_1b0,8,uVar8);
    ExceptionList = local_1c;
    return uVar4;
  case 7:
    break;
  }
  uVar4 = FUN_0040b030("Shoot");
  if ((char)uVar4 == '\0') {
    ExceptionList = local_1c;
    return uVar4;
  }
  uVar4 = *(uint *)(in_ECX + 0x410);
  if (uVar4 == 0) {
    FUN_006d6ba0(0x19,0x3f800000,2,0,0x3f800000);
    FUN_006d6ba0(0x3b8,0x3f800000,2,0,0x3f800000);
    uVar8 = FUN_00407170(&DAT_00c7b640);
    FUN_006d7cf0(&DAT_00c7b640,uVar8);
    uVar8 = FUN_0043ef30();
    local_1b0 = 12.0;
    pfVar9 = &local_1b0;
    local_1ac = 0.0;
LAB_00468130:
    uVar17 = 6;
  }
  else {
    if (uVar4 != 1) {
      if (uVar4 != 2) goto LAB_0046813b;
      FUN_006d6ba0(0x19,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x3b8,0x3f800000,2,0,0x3f800000);
      uVar8 = FUN_00407170(&DAT_00c7b640);
      FUN_006d7cf0(&DAT_00c7b640,uVar8);
      uVar8 = FUN_0043ef30();
      local_1c4[0] = 12.0;
      pfVar9 = local_1c4;
      local_1c4[1] = 0.0;
      goto LAB_00468130;
    }
    FUN_006d6ba0(0x19,0x3f800000,2,0,0x3f800000);
    FUN_006d6ba0(0x3b8,0x3f800000,2,0,0x3f800000);
    uVar8 = FUN_00407170(&DAT_00c7b640);
    FUN_006d7cf0(&DAT_00c7b640,uVar8);
    uVar8 = FUN_0043ef30();
    local_1b0 = 12.0;
    pfVar9 = &local_1b0;
    local_1ac = 0.0;
    uVar17 = 7;
  }
  uVar4 = FUN_006cb2e0(in_ECX + 0x33c,pfVar9,uVar17,uVar8);
LAB_0046813b:
  *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
  ExceptionList = local_1c;
  return uVar4;
}

