/* Static decompiler output; not original source. Address 0x0057bec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057bec0(void)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  float *pfVar10;
  undefined *puVar11;
  undefined4 uVar12;
  int *piVar13;
  int *in_ECX;
  int iVar14;
  char *pcVar15;
  undefined4 *puVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 local_4e4 [40];
  uint local_4bc;
  undefined8 uStack_4b8;
  undefined4 uStack_4b0;
  uint local_4ac;
  undefined8 uStack_4a8;
  undefined4 uStack_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  undefined4 *local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  int *local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  undefined4 *local_43c;
  undefined4 *local_438;
  undefined4 *local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  int local_420;
  byte local_419;
  undefined1 local_418 [12];
  undefined4 local_40c;
  undefined4 local_404;
  undefined1 local_370 [12];
  float local_364;
  undefined4 local_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 local_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined8 local_324;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined1 local_2c8 [12];
  float local_2bc;
  undefined4 local_2a8;
  undefined4 local_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 local_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined8 local_27c;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined1 local_220 [12];
  float local_214;
  undefined4 local_200;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 local_1d4;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 local_178 [4];
  float local_174;
  float local_170;
  undefined4 local_16c;
  float local_164;
  undefined4 local_e4;
  undefined1 local_d0 [12];
  float local_c4;
  undefined4 local_bc;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_68;
  int *local_64;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = (undefined4 *)0xffffffff;
  puStack_18 = &LAB_00af527b;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_428 = *(float *)(DAT_00c71678 + 0x18300);
  local_419 = *(byte *)(*(int *)((int)local_428 + 4) + 0x46) & 1;
  in_ECX[0xdb] = 0x3f19999a;
  local_420 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  local_24 = uVar7;
  switch(in_ECX[0x2d9]) {
  case 0:
    puStack_20 = &stack0xfffffffc;
    FUN_0074beb0();
    in_ECX[0x2d9] = 3;
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    FUN_004071f0(&DAT_00c34e80);
    if (local_419 != 0) {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = in_ECX[0x5b];
      uVar12 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar12);
      ExceptionList = local_1c;
      return;
    }
    break;
  default:
    puStack_20 = &stack0xfffffffc;
    break;
  case 3:
    if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    iVar8 = in_ECX[0x104];
    in_ECX[0x104] = iVar8 + 1;
    if (0x2d < iVar8 + 1) {
      uVar7 = FUN_006eef60(uVar7);
      puVar16 = (undefined4 *)(uVar7 % 0x14);
      if (puVar16 == (undefined4 *)0x0) {
        in_ECX[0x104] = 0;
        in_ECX[0x2e9] = -1;
        local_468 = 1.4013e-45;
        local_46c = puVar16;
        local_43c = puVar16;
        local_438 = puVar16;
        local_434 = puVar16;
        local_14 = puVar16;
        FUN_004a11c0(0,&local_46c);
        if (in_ECX[0x2e8] < 1) {
          uVar7 = 0;
          uVar17 = (int)local_438 - (int)local_43c >> 3;
          if (uVar17 != 0) {
            do {
              if (local_43c[uVar7 * 2] == 1) {
                piVar13 = local_43c + uVar7 * 2 + 1;
                *piVar13 = *piVar13 + 1;
                if (*piVar13 < 0) {
                  local_43c[uVar7 * 2 + 1] = 0;
                }
                goto LAB_0057c104;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar17);
          }
          local_46c = (undefined4 *)0x1;
          local_468 = 1.4013e-45;
          if (local_438 == local_434) {
            FUN_004a11c0(local_438,&local_46c);
          }
          else {
            *local_438 = 1;
            local_438[1] = 1;
            local_438 = local_438 + 2;
          }
        }
LAB_0057c104:
        uVar7 = 0;
        uVar17 = (int)local_438 - (int)local_43c >> 3;
        if (uVar17 != 0) {
          do {
            if (local_43c[uVar7 * 2] == 2) {
              piVar13 = local_43c + uVar7 * 2 + 1;
              *piVar13 = *piVar13 + 1;
              if (*piVar13 < 0) {
                local_43c[uVar7 * 2 + 1] = 0;
              }
              goto LAB_0057c174;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar17);
        }
        local_46c = (undefined4 *)0x2;
        local_468 = 1.4013e-45;
        if (local_438 == local_434) {
          FUN_004a11c0(local_438,&local_46c);
        }
        else {
          *local_438 = 2;
          local_438[1] = 1;
          local_438 = local_438 + 2;
        }
LAB_0057c174:
        local_4ac = FUN_006eef60();
        local_4ac = local_4ac | 1;
        uStack_4a8 = 0x900000005;
        uStack_4a0 = 7;
        iVar8 = FUN_0049cbf0(local_4ac,5,9,7);
        if (iVar8 == 0) {
          FUN_0040a380("Attack1Begin",0);
          in_ECX[0x2d9] = 8;
          uVar7 = FUN_006eef60();
          in_ECX[0x2f0] = uVar7 % 3;
        }
        else if (iVar8 == 1) {
          FUN_0040a380("Attack2Begin",0);
          in_ECX[0x2d9] = 9;
          in_ECX[0x2f0] = 0;
        }
        else if (iVar8 == 2) {
          FUN_0040a380("Munch",0);
          in_ECX[0x2d9] = 10;
          uVar7 = FUN_006eef60();
          in_ECX[0x2f0] = uVar7 & 1;
        }
        local_14 = (undefined4 *)0xffffffff;
        if (local_43c != (undefined4 *)0x0) {
          uVar7 = (int)local_434 - (int)local_43c & 0xfffffff8;
          puVar16 = local_43c;
          if (0xfff < uVar7) {
            puVar16 = (undefined4 *)local_43c[-1];
            uVar7 = uVar7 + 0x23;
            if (0x1f < (uint)((int)local_43c + (-4 - (int)puVar16))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(puVar16,uVar7);
        }
      }
    }
    break;
  case 8:
    if ((((in_ECX[0x1f] != 0) && (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] != '\0')) ||
        (puStack_20 = &stack0xfffffffc, FUN_0040a380("Attack1Loop",0), in_ECX[0x1f] != 0)) &&
       (cVar6 = FUN_0040add0("Sound1"), cVar6 != '\0')) {
      FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
    }
    if ((in_ECX[0x1f] != 0) && (cVar6 = FUN_0040add0("Shoot"), cVar6 != '\0')) {
      in_ECX[0x2e9] = 0;
      FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
    }
    iVar8 = in_ECX[0x2e9];
    if (-1 < iVar8) {
      local_42c = 0.0;
      local_454 = (float)in_ECX[0xcf] + 0.0;
      local_450 = (int *)((float)in_ECX[0xd0] + 10.0);
      if (0 < local_420) {
        local_448 = 4.2039e-45;
        local_430 = 1.96182e-44;
        local_424 = 3.92364e-44;
        iVar14 = local_420;
LAB_0057c520:
        if (in_ECX[0x2d9] == 8) {
          iVar3 = in_ECX[0x2f0];
          if (iVar3 == 0) {
            if (iVar8 % (int)local_430 == 0) {
              iVar14 = 8;
              if (iVar8 % (int)local_424 == 0) {
                local_428 = (float)iVar8;
                do {
                  local_428 = local_428 + 45.0;
                  FUN_0043ef30();
                  local_214 = local_214 - 0.12;
                  local_1cc = DAT_00c34f00;
                  local_1c8 = 0x40080;
                  local_1c4 = 0;
                  local_200 = 0x3bc49ba6;
                  local_1f4 = _DAT_00c34ed8;
                  uStack_1f0 = uRam00c34edc;
                  uStack_1ec = uRam00c34ee0;
                  uStack_1e8 = uRam00c34ee4;
                  local_1e4 = _DAT_00c34ee8;
                  uStack_1e0 = uRam00c34eec;
                  uStack_1dc = uRam00c34ef0;
                  uStack_1d8 = uRam00c34ef4;
                  local_1d4 = DAT_00c34ef8;
                  fVar22 = local_428 * 0.017453292;
                  local_44c = fVar22;
                  FUN_0041d540();
                  local_48c = fVar22 * 6.0;
                  fVar22 = local_44c;
                  FUN_0041d520();
                  local_488 = fVar22 * 6.0;
                  FUN_006cb2e0(&local_454,&local_48c,0,local_220);
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
              else {
                local_428 = (float)-iVar8;
                do {
                  local_428 = local_428 - 45.0;
                  FUN_0043ef30();
                  local_2bc = local_2bc - 0.12;
                  local_274 = DAT_00c34d48;
                  local_270 = 0x80080;
                  local_26c = 0;
                  local_2a8 = 0x3bc49ba6;
                  local_29c = _DAT_00c34d20;
                  uStack_298 = uRam00c34d24;
                  uStack_294 = uRam00c34d28;
                  uStack_290 = uRam00c34d2c;
                  local_28c = _DAT_00c34d30;
                  uStack_288 = uRam00c34d34;
                  uStack_284 = uRam00c34d38;
                  uStack_280 = uRam00c34d3c;
                  local_27c = DAT_00c34d40;
                  fVar22 = local_428 * 0.017453292;
                  local_44c = fVar22;
                  FUN_0041d540();
                  local_494 = fVar22 * 6.0;
                  fVar22 = local_44c;
                  FUN_0041d520();
                  local_490 = fVar22 * 6.0;
                  FUN_006cb2e0(&local_454,&local_494,0,local_2c8);
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
            }
            iVar14 = local_420;
            if (in_ECX[0x2e9] < 0xb4) goto LAB_0057cc89;
            pbVar9 = (byte *)in_ECX[0x1f];
            if (pbVar9 == (byte *)0x0) goto LAB_0057cc58;
            if (0xf < *(uint *)(pbVar9 + 0x14)) {
              pbVar9 = *(byte **)pbVar9;
            }
            pcVar15 = "Attack1End";
            do {
              bVar2 = *pbVar9;
              bVar18 = bVar2 < (byte)*pcVar15;
              if (bVar2 != *pcVar15) goto LAB_0057cc40;
              if (bVar2 == 0) break;
              bVar2 = pbVar9[1];
              bVar18 = bVar2 < (byte)pcVar15[1];
              if (bVar2 != pcVar15[1]) goto LAB_0057cc40;
              pbVar9 = pbVar9 + 2;
              pcVar15 = pcVar15 + 2;
            } while (bVar2 != 0);
LAB_0057cc3c:
            uVar7 = 0;
            goto LAB_0057cc45;
          }
          if (iVar3 == 1) {
            if (iVar8 % (int)local_448 == 0) {
              fVar22 = (float)iVar8 * 6.0;
              FUN_0041d520();
              local_428 = fVar22 * 45.0;
              iVar8 = 4;
              do {
                local_428 = local_428 + 90.0;
                FUN_0043ef30();
                local_364 = local_364 - 0.12;
                local_318 = 0x200080;
                local_314 = 0;
                local_31c = DAT_00c34f00;
                local_344 = _DAT_00c34ed8;
                uStack_340 = uRam00c34edc;
                uStack_33c = uRam00c34ee0;
                uStack_338 = uRam00c34ee4;
                local_334 = _DAT_00c34ee8;
                uStack_330 = uRam00c34eec;
                uStack_32c = uRam00c34ef0;
                uStack_328 = uRam00c34ef4;
                local_324 = DAT_00c34ef8;
                fVar22 = local_428 * 0.017453292;
                local_44c = fVar22;
                FUN_0041d540();
                local_484 = fVar22 * 6.0;
                fVar22 = local_44c;
                FUN_0041d520();
                local_480 = fVar22 * 6.0;
                FUN_006cb2e0(&local_454,&local_484,0,local_370);
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              iVar8 = in_ECX[0x2e9];
            }
            iVar14 = local_420;
            if (iVar8 < 0xb4) goto LAB_0057cc89;
            pbVar9 = (byte *)in_ECX[0x1f];
            if (pbVar9 != (byte *)0x0) {
              if (0xf < *(uint *)(pbVar9 + 0x14)) {
                pbVar9 = *(byte **)pbVar9;
              }
              pcVar15 = "Attack1End";
              do {
                bVar2 = *pbVar9;
                bVar18 = bVar2 < (byte)*pcVar15;
                if (bVar2 != *pcVar15) goto LAB_0057cc40;
                if (bVar2 == 0) goto LAB_0057cc3c;
                bVar2 = pbVar9[1];
                bVar18 = bVar2 < (byte)pcVar15[1];
                if (bVar2 != pcVar15[1]) goto LAB_0057cc40;
                pbVar9 = pbVar9 + 2;
                pcVar15 = pcVar15 + 2;
              } while (bVar2 != 0);
              uVar7 = 0;
              goto LAB_0057cc45;
            }
            goto LAB_0057cc58;
          }
          if (iVar3 == 2) {
            if (iVar8 % (int)local_448 == 0) {
              local_440 = (float)iVar8 * 8.0;
              local_444 = 180.0 - local_440;
              FUN_0043ef30();
              local_c4 = local_c4 - 0.12;
              local_78 = 0x80;
              local_74 = 0;
              local_7c = DAT_00c34f00;
              local_68 = local_454;
              local_64 = local_450;
              local_a4 = _DAT_00c34ed8;
              uStack_a0 = uRam00c34edc;
              uStack_9c = uRam00c34ee0;
              uStack_98 = uRam00c34ee4;
              local_94 = _DAT_00c34ee8;
              uStack_90 = uRam00c34eec;
              uStack_8c = uRam00c34ef0;
              uStack_88 = uRam00c34ef4;
              local_84 = DAT_00c34ef8;
              fVar22 = local_440 * 0.017453292;
              local_440 = fVar22;
              FUN_0041d540();
              local_46c = (undefined4 *)(fVar22 * 6.0);
              fVar22 = local_440;
              FUN_0041d520();
              local_468 = fVar22 * 6.0;
              FUN_006cb2e0(&local_454,&local_46c,0,local_d0);
              fVar22 = local_444 * 0.017453292;
              local_444 = fVar22;
              FUN_0041d540();
              local_464 = fVar22 * 6.0;
              fVar22 = local_444;
              FUN_0041d520();
              local_460 = fVar22 * 6.0;
              FUN_006cb2e0(&local_454,&local_464,0,local_d0);
              local_bc = 0x3fc00000;
              local_a4 = _DAT_00c34d20;
              uStack_a0 = uRam00c34d24;
              uStack_9c = uRam00c34d28;
              uStack_98 = uRam00c34d2c;
              local_7c = DAT_00c34d48;
              local_94 = _DAT_00c34d30;
              uStack_90 = uRam00c34d34;
              uStack_8c = uRam00c34d38;
              uStack_88 = uRam00c34d3c;
              local_84 = DAT_00c34d40;
              fVar22 = local_440;
              FUN_0041d540();
              local_474 = fVar22 * 8.0;
              fVar22 = local_440;
              FUN_0041d520();
              local_470 = fVar22 * 8.0;
              FUN_006cb2e0(&local_454,&local_474,0,local_d0);
              fVar22 = local_444;
              FUN_0041d540();
              local_47c = fVar22 * 8.0;
              fVar22 = local_444;
              FUN_0041d520();
              local_478 = fVar22 * 8.0;
              FUN_006cb2e0(&local_454,&local_47c,0,local_d0);
              iVar8 = in_ECX[0x2e9];
            }
            iVar14 = local_420;
            if (0xb3 < iVar8) {
              pbVar9 = (byte *)in_ECX[0x1f];
              if (pbVar9 != (byte *)0x0) {
                if (0xf < *(uint *)(pbVar9 + 0x14)) {
                  pbVar9 = *(byte **)pbVar9;
                }
                pcVar15 = "Attack1End";
                do {
                  bVar2 = *pbVar9;
                  bVar18 = bVar2 < (byte)*pcVar15;
                  if (bVar2 != *pcVar15) goto LAB_0057cc40;
                  if (bVar2 == 0) goto LAB_0057cc3c;
                  bVar2 = pbVar9[1];
                  bVar18 = bVar2 < (byte)pcVar15[1];
                  if (bVar2 != pcVar15[1]) goto LAB_0057cc40;
                  pbVar9 = pbVar9 + 2;
                  pcVar15 = pcVar15 + 2;
                } while (bVar2 != 0);
                uVar7 = 0;
                goto LAB_0057cc45;
              }
              goto LAB_0057cc58;
            }
          }
          goto LAB_0057cc89;
        }
        break;
      }
    }
    break;
  case 9:
    if ((((in_ECX[0x1f] != 0) && (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] != '\0')) ||
        (puStack_20 = &stack0xfffffffc, FUN_0040a380("Attack2Loop",0), in_ECX[0x1f] != 0)) &&
       (cVar6 = FUN_0040add0("Shoot"), cVar6 != '\0')) {
      FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x137,0x3f800000,10,0,0x3f666666);
      in_ECX[0x2e9] = 0;
    }
    if (in_ECX[0x1f] != 0) {
      cVar6 = FUN_0040add0("Sound1");
      if (cVar6 != '\0') {
        FUN_006d6ba0(0xa7,0x3f800000,10,0,0x3f19999a);
      }
      if ((in_ECX[0x1f] != 0) && (cVar6 = FUN_0040add0("Sound2"), cVar6 != '\0')) {
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
      }
    }
    uVar7 = in_ECX[0x2e9];
    if ((-1 < (int)uVar7) && (local_440 = 0.0, iVar8 = local_420, 0 < local_420)) {
      do {
        if ((uVar7 & 1) != 0) goto LAB_0057d676;
        local_424 = (float)in_ECX[0xcf] + 0.0;
        local_430 = (float)in_ECX[0xd0] - 4.0;
        pfVar10 = (float *)FUN_0081e9d0((int)&uStack_4a8 + 4,0x41200000);
        local_43c = (undefined4 *)0x0;
        local_438 = (undefined4 *)0x0;
        local_434 = (undefined4 *)0x0;
        local_464 = (*pfVar10 - local_424) * 0.024;
        local_460 = (pfVar10[1] - local_430) * 0.024;
        local_14 = (undefined4 *)0x1;
        local_494 = 0.0;
        local_490 = 9.10844e-44;
        FUN_004a11c0(0,&local_494);
        uVar7 = 0;
        uVar17 = (int)local_438 - (int)local_43c >> 3;
        if (uVar17 != 0) {
          do {
            if (local_43c[uVar7 * 2] == 1) {
              piVar13 = local_43c + uVar7 * 2 + 1;
              *piVar13 = *piVar13 + 0x14;
              if (*piVar13 < 0) {
                local_43c[uVar7 * 2 + 1] = 0;
              }
              goto LAB_0057cf30;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar17);
        }
        local_48c = 1.4013e-45;
        local_488 = 2.8026e-44;
        if (local_438 == local_434) {
          FUN_004a11c0(local_438,&local_48c);
        }
        else {
          *local_438 = 1;
          local_438[1] = 0x14;
          local_438 = local_438 + 2;
        }
LAB_0057cf30:
        uVar7 = 0;
        uVar17 = (int)local_438 - (int)local_43c >> 3;
        if (uVar17 != 0) {
          do {
            if (local_43c[uVar7 * 2] == 2) {
              piVar13 = local_43c + uVar7 * 2 + 1;
              *piVar13 = *piVar13 + 10;
              if (*piVar13 < 0) {
                local_43c[uVar7 * 2 + 1] = 0;
              }
              goto LAB_0057cfaf;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar17);
        }
        local_484 = 2.8026e-45;
        local_480 = 1.4013e-44;
        if (local_438 == local_434) {
          FUN_004a11c0(local_438,&local_484);
        }
        else {
          *local_438 = 2;
          local_438[1] = 10;
          local_438 = local_438 + 2;
        }
LAB_0057cfaf:
        uVar7 = 0;
        uVar17 = (int)local_438 - (int)local_43c >> 3;
        if (uVar17 != 0) {
          do {
            if (local_43c[uVar7 * 2] == 3) {
              piVar13 = local_43c + uVar7 * 2 + 1;
              *piVar13 = *piVar13 + 5;
              if (*piVar13 < 0) {
                local_43c[uVar7 * 2 + 1] = 0;
              }
              goto LAB_0057d023;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar17);
        }
        local_47c = 4.2039e-45;
        local_478 = 7.00649e-45;
        if (local_438 == local_434) {
          FUN_004a11c0(local_438,&local_47c);
        }
        else {
          *local_438 = 3;
          local_438[1] = 5;
          local_438 = local_438 + 2;
        }
LAB_0057d023:
        FUN_0043ef30();
        iVar8 = FUN_006eef60();
        local_170 = -60.0;
        local_16c = 0x40000000;
        local_174 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                    2.3283064e-10 * -8.0;
        local_4bc = FUN_006eef60();
        local_4bc = local_4bc | 1;
        uStack_4b8 = 0x900000005;
        uStack_4b0 = 7;
        uVar12 = FUN_0049cbf0(local_4bc,5,9,7);
        switch(uVar12) {
        case 0:
          local_164 = 2.0;
          local_e4 = 3;
          break;
        case 1:
          local_e4 = 1;
          break;
        case 2:
          FUN_004d8b50(&local_464,0xc1a00000);
          goto switchD_0057d0bf_default;
        case 3:
          local_e4 = 0xb;
          break;
        default:
          goto switchD_0057d0bf_default;
        }
        FUN_006cb2e0(in_ECX + 0xcf,&local_464,0,local_178);
switchD_0057d0bf_default:
        iVar8 = FUN_006eef60();
        fVar22 = ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 - 0.5) * 30.0 * 0.017453292;
        local_424 = fVar22;
        FUN_0041d540();
        local_430 = fVar22;
        FUN_0041d520();
        fVar22 = local_424 * 0.0;
        local_424 = local_430 * 0.0 - local_424 * -1.0;
        local_430 = fVar22 - local_430 * 1.0;
        iVar8 = FUN_006eef60();
        local_470 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 + 8.0;
        local_474 = local_424 * local_470;
        local_470 = local_430 * local_470;
        local_44c = ((float)in_ECX[0x2e9] - 0.0) / 90.0;
        if (local_44c <= 0.0) {
          local_44c = 0.0;
        }
        if (1.0 <= local_44c) {
          local_44c = 1.0;
        }
        iVar8 = FUN_006eef60();
        local_42c = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                    2.3283064e-10;
        iVar8 = FUN_006eef60();
        fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar22 = fVar22 + fVar22;
        local_424 = fVar22;
        FUN_0041d520();
        local_430 = fVar22;
        FUN_0041d540();
        local_424 = local_424 * 4.0 + 0.0;
        local_430 = ((-14.0 - local_44c * 26.0) - local_42c * 16.0) + local_430 * 4.0;
        uVar12 = FUN_006eef60();
        piVar13 = (int *)FUN_00428b20(1000,2,in_ECX + 0xcf,&local_474,0,4,uVar12);
        (**(code **)(*piVar13 + 0x3c))(&DAT_00c34c9c,0xffffffff,0xff,0,1);
        piVar13[0x37] = (int)local_424;
        piVar13[0x38] = (int)local_430;
        piVar13[0xd6] = 0x41200000;
        piVar13[0xd5] = 500;
        iVar8 = FUN_006eef60();
        fVar24 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 0.4 + 0.8;
        fVar22 = fVar24 * DAT_00c3793c;
        piVar13[0x3a] = (int)(fVar24 * DAT_00c37940);
        piVar13[0x39] = (int)fVar22;
        uVar7 = FUN_006eef60();
        if ((uVar7 & 7) == 0) {
          iVar8 = FUN_006eef60();
          fVar24 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar24 = fVar24 + fVar24;
          local_424 = fVar24;
          FUN_0041d520();
          fVar22 = local_424;
          local_444 = fVar24;
          FUN_0041d540();
          local_448 = fVar22;
          iVar8 = FUN_006eef60();
          fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10;
          local_468 = fVar22 * local_444 * 12.0 + (float)in_ECX[0xd0];
          local_46c = (undefined4 *)(fVar22 * local_448 * 12.0 + (float)in_ECX[0xcf]);
          uVar7 = FUN_006eef60();
          if (uVar7 % 5 == 0) {
            uVar12 = FUN_006eef60();
            uVar7 = FUN_006eef60();
            local_49c = local_448 * 5.0;
            local_498 = local_444 * 5.0;
            piVar13 = (int *)FUN_00428b20(1000,5,&local_46c,&local_49c,0,(uVar7 & 1) + 1,uVar12);
          }
          else {
            uVar12 = FUN_006eef60();
            local_45c = local_448 * 5.0;
            local_458 = local_444 * 5.0;
            piVar13 = (int *)FUN_00428b20(1000,5,&local_46c,&local_45c,0,0,uVar12);
            iVar3 = iRam00c34ca8;
            iVar14 = iRam00c34ca4;
            iVar8 = iRam00c34ca0;
            if (piVar13 + 0x3c != (int *)&DAT_00c34c9c) {
              piVar13[0x3c] = _DAT_00c34c9c;
              piVar13[0x3d] = iVar8;
              piVar13[0x3e] = iVar14;
              piVar13[0x3f] = iVar3;
              iVar3 = iRam00c34cb8;
              iVar14 = iRam00c34cb4;
              iVar8 = iRam00c34cb0;
              piVar13[0x40] = _DAT_00c34cac;
              piVar13[0x41] = iVar8;
              piVar13[0x42] = iVar14;
              piVar13[0x43] = iVar3;
              iVar8 = DAT_00c34cbc._4_4_;
              piVar13[0x44] = (int)DAT_00c34cbc;
              piVar13[0x45] = iVar8;
              piVar13[0x46] = DAT_00c34cc4;
            }
          }
          piVar13[0xd3] = 0;
          piVar13[0xd4] = -0x3d900000;
          (**(code **)(*piVar13 + 0xc))();
        }
        FUN_00703670(4);
        local_14 = (undefined4 *)0xffffffff;
        iVar8 = local_420;
        if (local_43c != (undefined4 *)0x0) {
          deallocate(local_43c,(int)local_434 - (int)local_43c >> 3);
          local_43c = (undefined4 *)0x0;
          local_438 = (undefined4 *)0x0;
          local_434 = (undefined4 *)0x0;
          iVar8 = local_420;
        }
LAB_0057d676:
        if (0x59 < in_ECX[0x2e9]) {
          in_ECX[0x2e8] = 0xf0;
          FUN_0040a380("Attack2End",0);
          in_ECX[0x2d9] = 3;
          break;
        }
        local_440 = (float)((int)local_440 + 1);
        uVar7 = in_ECX[0x2e9] + 1;
        in_ECX[0x2e9] = uVar7;
      } while ((int)local_440 < iVar8);
    }
    break;
  case 10:
    puStack_20 = &stack0xfffffffc;
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      FUN_00703670(8);
      local_464 = (float)in_ECX[0xcf] + 0.0;
      local_460 = (float)in_ECX[0xd0] + 10.0;
      FUN_006d6ba0(0x8e,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
      in_ECX[0x2e9] = 0;
      FUN_0043ef30();
      local_40c = 0xbdf5c28f;
      if (in_ECX[0x2f0] == 0) {
        iVar8 = in_ECX[0x104];
        if (iVar8 == 0) {
          FUN_004071f0(&DAT_00c34ed8);
          local_404 = 0x3fc00000;
          local_45c = 5.0;
          local_458 = 18.0;
        }
        else {
          if (iVar8 != 1) {
            if (iVar8 == 2) {
              local_42c = 3.08286e-44;
              do {
                iVar8 = FUN_006eef60();
                fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                fVar22 = fVar22 + fVar22;
                local_424 = fVar22;
                FUN_0041d540();
                local_430 = fVar22;
                FUN_0041d520();
                iVar8 = FUN_006eef60();
                local_49c = local_430 * 5.0 + (float)in_ECX[0xcf];
                local_458 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                            2.3283064e-10;
                local_45c = local_430 * 15.0 * local_458;
                local_498 = local_424 * 5.0 + (float)in_ECX[0xd0];
                local_458 = local_424 * 15.0 * local_458;
                uVar12 = FUN_006eef60();
                piVar13 = (int *)FUN_00428b20(9,0,&local_49c,&local_45c,in_ECX,0,uVar12);
                iVar8 = FUN_006eef60();
                piVar13[0x105] = 0;
                piVar13[0x104] =
                     (int)(-22.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]
                                          ) * 2.3283064e-10 * 8.0);
                iVar8 = FUN_006eef60();
                piVar13[0x106] =
                     (int)(-0.06 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]
                                          ) * 2.3283064e-10 * 0.030000005);
                iVar8 = FUN_006eef60();
                puVar11 = &DAT_00c34d20;
                fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 1.1999999 + 0.6;
                piVar13[0x10e] = 0;
                piVar13[0x10f] = 0x20;
                piVar13[0x10b] = 0x3f666666;
                piVar13[0x108] = (int)fVar22;
                if (fVar22 <= 1.2) {
                  puVar11 = &DAT_00c34ed8;
                }
                (**(code **)(*piVar13 + 0x3c))(puVar11,0xffffffff,0xff,0,1);
                if ((in_ECX[0x5a] & 0x80U) != 0) {
                  piVar13[0x10e] = piVar13[0x10e] | 0x1000000;
                  piVar13[0x10f] = piVar13[0x10f];
                }
                local_42c = (float)((int)local_42c + -1);
              } while (local_42c != 0.0);
              local_42c = 0.0;
            }
            goto LAB_0057dd48;
          }
          local_45c = 10.0;
          local_458 = 9.0;
        }
        FUN_006cb2e0(&local_464,&local_45c,9,local_418);
      }
      else {
        FUN_0043ef30();
        local_16c = 0x3e4ccccd;
        iVar8 = 0x14;
        do {
          iVar14 = FUN_006eef60();
          local_42c = ((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                       2.3283064e-10 * 30.0 - 15.0) * 0.017453292;
          iVar14 = FUN_006eef60();
          local_428 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                      2.3283064e-10;
          fVar22 = local_42c;
          FUN_0041d540();
          local_454 = fVar22 * local_428 * 20.0;
          fVar22 = local_42c;
          FUN_0041d520();
          local_450 = (int *)(fVar22 * local_428 * 20.0);
          iVar14 = FUN_006eef60();
          local_170 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                      -2.3283064e-10 * 4.0;
          iVar14 = FUN_006eef60();
          local_164 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                      2.3283064e-10 * 0.7 + 0.8;
          FUN_006cb2e0(&local_464,&local_454,0,local_178);
          iVar14 = FUN_006eef60();
          local_42c = (((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                        2.3283064e-10 * 30.0 + 180.0) - 15.0) * 0.017453292;
          iVar14 = FUN_006eef60();
          local_428 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                      2.3283064e-10;
          fVar22 = local_42c;
          FUN_0041d540();
          local_424 = fVar22 * local_428 * 20.0;
          fVar22 = local_42c;
          FUN_0041d520();
          local_454 = local_424;
          local_450 = (int *)(fVar22 * local_428 * 20.0);
          iVar14 = FUN_006eef60();
          local_170 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                      -2.3283064e-10 * 4.0;
          iVar14 = FUN_006eef60();
          local_164 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                      2.3283064e-10 * 0.7 + 0.8;
          FUN_006cb2e0(&local_464,&local_454,0,local_178);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
LAB_0057dd48:
      local_45c = 0.0;
      iVar8 = FUN_006eef60();
      local_458 = -54.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 * 16.0;
      iVar8 = FUN_006d7cf0(&local_45c,&DAT_00c34e80,&DAT_00c7b640);
      *(undefined4 *)(iVar8 + 0x354) = 500;
    }
    iVar8 = FUN_0040a780();
    if (((iVar8 == 0xf) && (in_ECX[0x2f0] == 0)) && (in_ECX[0x104] < 2)) {
      in_ECX[0x104] = in_ECX[0x104] + 1;
      FUN_0040a720(4);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0xf;
    }
    break;
  case 0x10:
    if ((in_ECX[0x1f] == 0) || (puVar5 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("TransitionLoop",0);
      puVar5 = puStack_20;
    }
    puStack_20 = puVar5;
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      FUN_006d6ba0(0x133,0x3f800000,2,0,0x3f800000);
      in_ECX[0x2e9] = 0;
    }
    if ((-1 < in_ECX[0x104]) &&
       (iVar14 = in_ECX[0x104] + local_420, in_ECX[0x104] = iVar14, iVar8 = DAT_00c71678,
       0x13 < iVar14)) {
      *(undefined4 *)(DAT_00c71678 + 0x1831c) = 0xffffffff;
      iVar14 = in_ECX[0xd0];
      *(int *)(iVar8 + 0x18320) = in_ECX[0xcf];
      *(int *)(iVar8 + 0x18324) = iVar14;
      FUN_0057be90(*(undefined4 *)(iVar8 + 0x18304));
      FUN_006fd7c0(0xfffffff2,0xffffffff,2,0,0xffffffff);
    }
    iVar8 = in_ECX[0x2e9];
    if (-1 < iVar8) {
      if (0 < local_420) {
        local_448 = 4.2039e-45;
        local_424 = 8.40779e-45;
        iVar14 = local_420;
        do {
          if (iVar8 % (int)local_424 == 0) {
            uVar12 = FUN_006eef60();
            piVar13 = (int *)FUN_00428b20(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar12);
            (**(code **)(*piVar13 + 0xc))();
            iVar8 = in_ECX[0x2e9];
          }
          if (iVar8 % (int)local_448 == 0) {
            uVar12 = FUN_006eef60();
            piVar13 = (int *)FUN_00428b20(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar12);
            (**(code **)(*piVar13 + 0xc))();
            iVar8 = in_ECX[0x2e9];
          }
          iVar8 = iVar8 + 1;
          in_ECX[0x2e9] = iVar8;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      local_440 = 1.0;
      if ((0x5a < iVar8) && (local_440 = (float)(iVar8 + -0x5a) / 30.0 + 1.0, 8.0 <= local_440)) {
        local_440 = 8.0;
      }
      local_44c = 0.0;
      if (*(int *)((int)local_428 + 0x1264) != 0) {
        do {
          piVar13 = *(int **)(*(int *)((int)local_428 + 0x125c) + (int)local_44c * 4);
          local_450 = piVar13;
          if ((piVar13 != in_ECX) &&
             ((((cVar6 = FUN_006b5b90(0), cVar6 != '\0' || (iVar8 = piVar13[10], iVar8 == 1)) ||
               (iVar8 == 2)) || (iVar8 == 9)))) {
            if ((piVar13[10] == 1) && (piVar13[0xff] != 0)) {
              fVar22 = (float)in_ECX[0xd0];
              piVar13[0xd8] = (int)(((float)in_ECX[0xcf] - (float)piVar13[0xcf]) * 0.5);
              piVar13[0xd9] = (int)((fVar22 - (float)piVar13[0xd0]) * 0.5);
            }
            else {
              local_430 = (float)piVar13[0xcf];
              local_460 = (float)piVar13[0xd0];
              local_42c = (float)in_ECX[0xcf] - local_430;
              local_424 = (float)in_ECX[0xd0];
              local_444 = local_424 - local_460;
              fVar19 = local_444 * local_444 + local_42c * local_42c;
              local_448 = 2.0 / (fVar19 * 0.0001 + 1.0);
              FUN_00435a50();
              fVar22 = local_42c;
              fVar24 = local_444;
              if (0.0 < fVar19) {
                fVar24 = local_444 * (1.0 / fVar19);
                fVar22 = local_42c * (1.0 / fVar19);
              }
              if (piVar13[10] == 1) {
                fVar19 = 0.8;
                if (local_448 * 1.4 <= 0.8) {
                  fVar19 = local_448 * 1.4;
                }
                fVar20 = (float)piVar13[0xdf];
                if (1.0 <= fVar20) {
                  fVar20 = 1.0;
                }
                fVar19 = fVar19 / fVar20;
              }
              else {
                fVar19 = local_448;
                if (piVar13[10] == 2) {
                  fVar19 = local_448 * 0.7;
                }
              }
              fVar20 = (float)piVar13[0xdb];
              fVar21 = local_430;
              fVar23 = local_460;
              fVar1 = local_424;
              if (fVar20 != 0.0) {
                piVar13[0xd9] =
                     (int)(((float)piVar13[0xe7] * fVar19 * local_440 * fVar24) / fVar20 +
                          (float)piVar13[0xd9]);
                piVar13[0xd8] =
                     (int)(((float)piVar13[0xe7] * fVar19 * local_440 * fVar22) / fVar20 +
                          (float)piVar13[0xd8]);
                fVar21 = (float)piVar13[0xcf];
                fVar23 = (float)piVar13[0xd0];
                fVar1 = (float)in_ECX[0xd0];
              }
              if ((fVar1 - fVar23) * (fVar1 - fVar23) +
                  ((float)in_ECX[0xcf] - fVar21) * ((float)in_ECX[0xcf] - fVar21) < 400.0) {
                if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar13[10] != 1)) &&
                    (0x3dd < piVar13[10] - 10U)) ||
                   (cVar6 = (**(code **)(*piVar13 + 0x4c))(), cVar6 != '\0')) {
                  iVar8 = piVar13[10];
                  if ((iVar8 == 2) || (iVar8 == 9)) {
                    (**(code **)(*piVar13 + 0x28))();
                  }
                  else if ((((iVar8 == 1) && (piVar13[0xb] == 0)) &&
                           (*(char *)((int)piVar13 + 0x173) == '\0')) && (piVar13[0xff] == 0)) {
                    FUN_007abe20("FallIn");
                    *(undefined1 *)(piVar13 + 0x104) = 0;
                    piVar13[0x62] = 0;
                    piVar13[0xff] = 4;
                    piVar13[0x100] = 0;
                    if (in_ECX[0x104] < 0) {
                      in_ECX[0x104] = 0;
                    }
                  }
                }
                else {
                  pcVar4 = *(code **)(*piVar13 + 0x24);
                  FUN_00431310(in_ECX);
                  (*pcVar4)(local_4e4);
                }
              }
            }
          }
          local_44c = (float)((int)local_44c + 1);
        } while ((uint)local_44c < (uint)*(float *)((int)local_428 + 0x1264));
      }
    }
  }
LAB_0057c295:
  in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  if (0 < in_ECX[0x2e8]) {
    iVar14 = in_ECX[0x2e8] - local_420;
    iVar8 = 0;
    if (0 < iVar14) {
      iVar8 = iVar14;
    }
    in_ECX[0x2e8] = iVar8;
  }
  if ((local_419 == 0) && ((*(char *)((int)in_ECX + 0x173) != '\0' || ((float)in_ECX[0xe0] <= 0.0)))
     ) {
    in_ECX[0x5a] = in_ECX[0x5a] | 0x11;
    in_ECX[0x2d9] = 0x10;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0xe0] = 0x3a83126f;
    in_ECX[0x62] = 0;
    in_ECX[0x5b] = in_ECX[0x5b];
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x2e9] = -1;
    in_ECX[0x104] = -1;
    in_ECX[0xd5] = -500;
    FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
    FUN_0040a380("Transition",0);
    FUN_006d6ba0(0x1c,0x3f800000,2,0,0x3f800000);
    local_45c = 0.0;
    local_458 = -4.0;
    iVar8 = FUN_006d7cf0(&local_45c,&DAT_00c34e80,&DAT_00c7b640);
    *(undefined4 *)(iVar8 + 0x354) = 500;
    FUN_006b45c0();
  }
  ExceptionList = local_1c;
  return;
LAB_0057cc40:
  uVar7 = -(uint)bVar18 | 1;
LAB_0057cc45:
  if ((uVar7 != 0) || ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0')))) {
LAB_0057cc58:
    cVar6 = FUN_0040a5d0("Attack1End",1);
    if (cVar6 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  in_ECX[0x2d9] = 3;
  iVar14 = local_420;
LAB_0057cc89:
  in_ECX[0x2e9] = in_ECX[0x2e9] + 1;
  local_42c = (float)((int)local_42c + 1);
  iVar8 = in_ECX[0x2e9];
  if (iVar14 <= (int)local_42c) goto LAB_0057c295;
  goto LAB_0057c520;
}

