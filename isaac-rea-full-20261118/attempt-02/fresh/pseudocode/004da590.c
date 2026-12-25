/* Static decompiler output; not original source. Address 0x004da590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004da590(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  undefined1 local_14c [4];
  uint local_148;
  int *local_144;
  float local_140;
  int *local_13c;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  int *local_124;
  undefined1 local_11d;
  float local_11c;
  undefined1 local_118 [12];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_84;
  int local_6c;
  char local_68 [12];
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  char local_50 [8];
  undefined8 local_48;
  uint local_40;
  float local_3c [6];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af39ad;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar14 = *(uint *)(in_ECX + 0xb64);
  local_3c[4] = 0.9;
  local_3c[5] = 1.9;
  local_3c[0] = 1.0;
  local_3c[1] = 1.2;
  local_3c[2] = 1.5;
  local_3c[3] = 0.8;
  if (uVar14 == 0) {
    puVar4 = &stack0xfffffffc;
    if ((*(int *)(in_ECX + 0x30) == 0) && (puVar4 = &stack0xfffffffc, *(int *)(in_ECX + 0x28) == 10)
       ) {
      uVar14 = *(uint *)(in_ECX + 0x3ec);
      local_48 = 0x500000001;
      local_124 = (int *)0x10;
      if (uVar14 == 0) {
        puStack_20 = &stack0xfffffffc;
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
        pcVar1 = (code *)swi(3);
        uVar14 = (*pcVar1)();
        return uVar14;
      }
      uVar14 = uVar14 >> 1 ^ uVar14;
      uVar14 = uVar14 << 5 ^ uVar14;
      FUN_006c0f30(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
                   (uVar14 >> 0x10 ^ uVar14) % 5 + 1,0xffffffff);
      puVar4 = puStack_20;
    }
    puStack_20 = puVar4;
    cVar5 = FUN_0040aaf0(&DAT_00b5fed4,1);
    if ((cVar5 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
    }
    uVar14 = FUN_0040a5d0("WalkVert",1);
    if (((char)uVar14 != '\0') && (uVar14 = 0, *(int *)(in_ECX + 0x7c) != 0)) {
      FUN_00408e00();
      uVar14 = *(uint *)(in_ECX + 0x7c);
      if (uVar14 != 0) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    uVar3 = uRam00c34e8c;
    uVar2 = uRam00c34e88;
    uVar6 = uRam00c34e84;
    if ((undefined4 *)(in_ECX + 0x1e4) != (undefined4 *)&DAT_00c34e80) {
      *(undefined4 *)(in_ECX + 0x1e4) = _DAT_00c34e80;
      *(undefined4 *)(in_ECX + 0x1e8) = uVar6;
      *(undefined4 *)(in_ECX + 0x1ec) = uVar2;
      *(undefined4 *)(in_ECX + 0x1f0) = uVar3;
      uVar3 = uRam00c34e9c;
      uVar2 = uRam00c34e98;
      uVar6 = uRam00c34e94;
      *(undefined4 *)(in_ECX + 500) = _DAT_00c34e90;
      *(undefined4 *)(in_ECX + 0x1f8) = uVar6;
      *(undefined4 *)(in_ECX + 0x1fc) = uVar2;
      *(undefined4 *)(in_ECX + 0x200) = uVar3;
      uVar6 = DAT_00c34ea0._4_4_;
      *(undefined4 *)(in_ECX + 0x204) = (undefined4)DAT_00c34ea0;
      *(undefined4 *)(in_ECX + 0x208) = uVar6;
      uVar14 = DAT_00c34ea8;
      *(uint *)(in_ECX + 0x20c) = DAT_00c34ea8;
    }
    goto LAB_004db039;
  }
  if ((uVar14 != 4) && (puStack_20 = &stack0xfffffffc, uVar14 != 8)) goto LAB_004db039;
  local_58 = 0xf;
  local_5c = 8;
  local_6c._0_1_ = 'W';
  local_6c._1_1_ = 'a';
  local_6c._2_1_ = 'l';
  local_6c._3_1_ = 'k';
  builtin_strncpy(local_68,"Vert",5);
  local_40 = 0xf;
  local_48 = CONCAT44(8,(int)local_48);
  local_54._0_1_ = 'W';
  local_54._1_1_ = 'a';
  local_54._2_1_ = 'l';
  local_54._3_1_ = 'k';
  builtin_strncpy(local_50,"Hori",5);
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  puStack_20 = &stack0xfffffffc;
  FUN_006c1330(&local_54,&local_6c,0x3dcccccd);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_40) {
    uVar13 = local_40 + 1;
    uVar14 = local_54;
    if (0xfff < uVar13) {
      uVar14 = *(uint *)(local_54 - 4);
      uVar13 = local_40 + 0x24;
      if (0x1f < (local_54 - uVar14) - 4) goto LAB_004da6e3;
    }
    FUN_00aef15c(uVar14,uVar13);
  }
  local_14 = -1;
  local_48 = local_48 & 0xffffffff;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_58) {
    uVar14 = local_58 + 1;
    iVar10 = local_6c;
    if (0xfff < uVar14) {
      iVar10 = *(int *)(local_6c + -4);
      uVar14 = local_58 + 0x24;
      if (0x1f < (local_6c - iVar10) - 4U) {
LAB_004da6e3:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar14);
  }
  if ((((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) &&
      (cVar5 = FUN_0040aaf0(&DAT_00b5fed4,1), cVar5 != '\0')) && (*(int *)(in_ECX + 0x9c) != 0)) {
    FUN_00408e00();
  }
  if (((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) &&
     (*(int *)(in_ECX + 0x9c) != 0)) {
    FUN_00408e00();
  }
  *(undefined4 *)(in_ECX + 0xc34) = 0x3f19999a;
  if (*(int *)(in_ECX + 0x28) == 0x390) {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.75;
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x39c) * 0.0 + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) - *(float *)(in_ECX + 0x39c) * 1.0;
    uVar13 = FUN_006eef60();
    uVar14 = uVar13 / 10;
    if (uVar13 % 10 == 0) {
      uVar14 = FUN_006d6ba0(0xa5,0x3f800000,0x28,0,0x3f800000);
    }
    goto LAB_004db039;
  }
  FUN_006bec40(&local_134,0);
  uVar14 = *(uint *)(in_ECX + 0x30);
  if (uVar14 < 6) {
    uVar11 = -(uint)(uVar14 != 0) & uVar14;
    uVar13 = 5;
    if (uVar11 < 5) {
      uVar13 = uVar11;
    }
    *(float *)(in_ECX + 0xc34) = local_3c[uVar13] * *(float *)(in_ECX + 0xc34);
  }
  if (uVar14 == 3) {
    piVar7 = (int *)(in_ECX + 0xbec);
    if ((*(int *)(in_ECX + 0xbc0) < 1) ||
       (iVar10 = *(int *)(in_ECX + 0xbc0) -
                 ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)),
       *(int *)(in_ECX + 0xbc0) = iVar10, iVar10 < 1)) {
      if (*piVar7 != 0) {
        local_124 = piVar7;
        FUN_004cf210(&local_124);
      }
      *piVar7 = 0;
LAB_004da8b4:
      fVar16 = local_130 - *(float *)(in_ECX + 0x340);
      fVar17 = local_134 - *(float *)(in_ECX + 0x33c);
      if (6400.0 < fVar16 * fVar16 + fVar17 * fVar17) {
        FUN_0041a790(local_50 + 4,(float *)(in_ECX + 0x33c),8);
        uVar14 = 0;
        local_14 = 2;
        if (local_40 != 0) {
          do {
            iVar10 = *(int *)((int)local_48 + uVar14 * 4);
            if ((((iVar10 != 0) &&
                 (((1 < *(int *)(DAT_00c71678 + 0x26614) &&
                   (iVar12 = 1, *(int *)(iVar10 + 0x28) == 1)) ||
                  (iVar12 = *(int *)(iVar10 + 0x28), iVar12 - 10U < 0x3de)))) &&
                ((iVar10 != in_ECX && (iVar12 == *(int *)(in_ECX + 0x28))))) &&
               ((*(int *)(iVar10 + 0x2c) == *(int *)(in_ECX + 0x2c) &&
                (*(int *)(iVar10 + 0x30) != *(int *)(in_ECX + 0x30))))) {
              local_13c = *(int **)(iVar10 + 0x16c);
              local_11d = (*(uint *)(iVar10 + 0x168) & 0x20000000) != 0;
              if (((bool)local_11d == ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0)) &&
                 ((*(uint *)(iVar10 + 0x168) & 0x10) == 0)) {
                if (*(int *)(in_ECX + 0xbec) != 0) {
                  local_124 = (int *)(in_ECX + 0xbec);
                  FUN_004cf210(&local_124);
                }
                *(int *)(in_ECX + 0xbec) = iVar10;
                FUN_004cdcf0((int *)(in_ECX + 0xbec));
                uVar14 = FUN_006eef60();
                *(uint *)(in_ECX + 0xbc0) = uVar14 % 0xf + 0x1e;
                break;
              }
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < local_40);
        }
        local_14 = -1;
        if (local_50[4] == '\0') {
          local_14 = 3;
          FUN_00a648b0(0,0);
          local_14 = -1;
        }
      }
    }
    else if (*piVar7 == 0) goto LAB_004da8b4;
    *(int *)(in_ECX + 0xbc4) =
         *(int *)(in_ECX + 0xbc4) +
         ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
    if ((0x3c < *(int *)(in_ECX + 0xbc4)) && (uVar14 = FUN_006eef60(), (uVar14 & 7) == 0)) {
      *(undefined4 *)(in_ECX + 0xbc4) = 0;
      iVar10 = FUN_006d0dd0(local_50 + 4,*(undefined4 *)(in_ECX + 0x20));
      uVar14 = *(uint *)(iVar10 + 0xc);
      FUN_004175b0();
      if (uVar14 < 6) {
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(0x355,0,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
        piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
        piVar7[0x5b] = piVar7[0x5b];
        (**(code **)(*piVar7 + 0xc))();
        piVar7[799] = *(int *)(in_ECX + 0x20);
      }
    }
    uVar14 = FUN_006eef60();
    if ((uVar14 % 0x14 == 0) && (iVar10 = FUN_006ac760(), iVar10 != 0)) {
      uVar6 = FUN_006eef60();
      piVar7 = (int *)FUN_00428b20(1000,0x3f,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
      (**(code **)(*piVar7 + 0xc))();
    }
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) {
    iVar10 = *(int *)(in_ECX + 0xbec);
    if (iVar10 != 0) {
      local_128 = *(undefined4 *)(iVar10 + 0x33c);
      local_124 = *(int **)(iVar10 + 0x340);
      goto LAB_004dab8e;
    }
    if (*(int *)(in_ECX + 0x30) == 5) {
      pfVar9 = (float *)(in_ECX + 0x33c);
      fVar16 = *(float *)(in_ECX + 0x340) - local_130;
      fVar17 = *(float *)(in_ECX + 0x33c) - local_134;
      fVar16 = fVar16 * fVar16 + fVar17 * fVar17;
      FUN_00435a50();
      fVar16 = (fVar16 - 80.0) / 100.0;
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      if (1.0 <= fVar16) {
        fVar16 = 1.0;
      }
      *(float *)(in_ECX + 0xc34) = (fVar16 * 0.25 + 0.75) * *(float *)(in_ECX + 0xc34);
      cVar5 = FUN_007f0df0(pfVar9,&local_134,0,0,0,0,0);
      if (cVar5 == '\0') {
        uVar6 = 0xffffffff;
        goto LAB_004dae72;
      }
      iVar10 = FUN_006eef60();
      piVar15 = (int *)(((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                         2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
      local_124 = piVar15;
      FUN_0041d540();
      piVar7 = local_124;
      local_144 = piVar15;
      FUN_0041d520();
      local_140 = (float)local_144 * *(float *)(in_ECX + 0x360) -
                  (float)piVar7 * *(float *)(in_ECX + 0x364);
      local_12c = local_130;
      local_130 = local_130 - *(float *)(in_ECX + 0x340);
      local_13c = (int *)((float)local_144 * *(float *)(in_ECX + 0x364) +
                         (float)piVar7 * *(float *)(in_ECX + 0x360));
      local_11c = local_134;
      fVar16 = (local_134 - *pfVar9) * (local_134 - *pfVar9) + local_130 * local_130;
      FUN_00435a50();
      pfVar8 = (float *)FUN_00a10100(local_14c,fVar16);
      local_140 = (*pfVar9 + *pfVar8) - local_11c;
      local_13c = (int *)((*(float *)(in_ECX + 0x340) + pfVar8[1]) - local_12c);
      pfVar8 = (float *)FUN_00a10100((int)&local_48 + 4,0x42700000);
      local_134 = local_11c + *pfVar8;
      local_130 = local_12c + pfVar8[1];
      local_140 = local_134 - *pfVar9;
      local_13c = (int *)(local_130 - *(float *)(in_ECX + 0x340));
      pfVar9 = (float *)FUN_00a10030((int)&local_48 + 4);
      fVar16 = pfVar9[1];
      *(float *)(in_ECX + 0x360) =
           *(float *)(in_ECX + 0xc34) * *pfVar9 * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0xc34) * fVar16 * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    }
    else {
      uVar6 = 900;
      if (*(int *)(in_ECX + 0x30) == 2) {
        uVar6 = 0xffffffff;
      }
LAB_004dae72:
      FUN_007e33c0(&local_134,*(undefined4 *)(in_ECX + 0xc34),uVar6,1);
    }
  }
  else {
    iVar10 = FUN_006be840();
    local_128 = *(undefined4 *)(iVar10 + 0x33c);
    local_124 = *(int **)(iVar10 + 0x340);
LAB_004dab8e:
    FUN_007e4940(&local_128,0);
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    uVar6 = FUN_006be840();
    uVar14 = FUN_006d7d60(uVar6);
    if (((char)uVar14 == '\0') || (*(char *)(in_ECX + 0xb40) == '\0')) goto LAB_004db039;
    uVar13 = FUN_006eef60();
    uVar14 = uVar13 / 3;
    if (uVar13 % 3 != 0) goto LAB_004db039;
  }
  else {
    uVar14 = FUN_009561e0(10,*(int *)(in_ECX + 0xf1c),in_ECX,0);
    if ((char)uVar14 == '\0') goto LAB_004db039;
  }
  uVar14 = FUN_006d6ba0(0xa5,0x3f800000,0x28,0,0x3f800000);
LAB_004db039:
  if ((*(int *)(in_ECX + 0x28) == 0x390) && (*(char *)(in_ECX + 0x173) != '\0')) {
    iVar10 = *(int *)(in_ECX + 0xb88);
    local_148 = 0;
    uVar14 = 0;
    if ((*(int *)(in_ECX + 0xb8c) - iVar10) / 0x38 != 0) {
      local_12c = 0.0;
      do {
        if ((*(int *)(iVar10 + 0x10 + (int)local_12c) == 0x390) &&
           (*(int *)(iVar10 + 0x14 + (int)local_12c) == 0)) {
          FUN_0043ef30();
          local_108 = 0x3ecccccd;
          FUN_006ccdd0(4,&DAT_00c7b640,0x41200000,local_118);
          iVar10 = FUN_006be840();
          local_11c = *(float *)(iVar10 + 0x33c);
          local_130 = *(float *)(iVar10 + 0x340);
          iVar10 = FUN_006eef60();
          fVar16 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_144 = (int *)(fVar16 + fVar16);
          iVar10 = FUN_006eef60();
          local_124 = (int *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                             2.3283064e-10);
          piVar7 = local_144;
          FUN_0041d540();
          local_11c = ((float)piVar7 * 40.0 * (float)local_124 + local_11c) -
                      *(float *)(in_ECX + 0x33c);
          piVar7 = local_144;
          FUN_0041d520();
          local_108 = 0x3f800000;
          local_10c = 0xbd75c28f;
          local_84 = 0xf;
          local_124 = (int *)(((float)piVar7 * 40.0 * (float)local_124 + local_130) -
                             *(float *)(in_ECX + 0x340));
          fVar16 = (float)local_124 * (float)local_124 + local_11c * local_11c;
          local_130 = fVar16;
          FUN_00435a50();
          if (fVar16 <= 0.0) {
            local_140 = local_11c;
            local_13c = local_124;
          }
          else {
            fVar17 = 25.0;
            if (fVar16 * 0.05 <= 25.0) {
              fVar17 = fVar16 * 0.05;
            }
            local_13c = (int *)((fVar17 / fVar16) * (float)local_124);
            local_140 = (fVar17 / fVar16) * local_11c;
          }
          iVar10 = FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_140,0,local_118);
          if (iVar10 != 0) {
            *(undefined4 *)(iVar10 + 0x418) = 0x3fa8f5c3;
            fVar16 = local_130;
            FUN_00435a50();
            fVar17 = *(float *)(iVar10 + 0x364) * *(float *)(iVar10 + 0x364) +
                     *(float *)(iVar10 + 0x360) * *(float *)(iVar10 + 0x360);
            local_11c = fVar16;
            FUN_00435a50();
            local_11c = local_11c / fVar17;
            fVar16 = 0.9;
            FUN_004e4690();
            fVar16 = (fVar16 - 1.0) * -9.491221;
            if (fVar16 <= 0.01) {
              fVar16 = 0.01;
            }
            *(float *)(iVar10 + 0x414) =
                 ((-5.0 - *(float *)(iVar10 + 0x410)) - (local_11c - fVar16) * 14.200001) / fVar16;
          }
        }
        iVar10 = *(int *)(in_ECX + 0xb88);
        uVar14 = (int)local_12c + 0x38;
        local_148 = local_148 + 1;
        local_12c = (float)uVar14;
      } while (local_148 < (uint)((*(int *)(in_ECX + 0xb8c) - iVar10) / 0x38));
    }
  }
  ExceptionList = local_1c;
  return uVar14;
}

