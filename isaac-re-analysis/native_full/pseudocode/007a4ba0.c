/* Static decompiler output; not original source. Address 0x007a4ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007a4ba0(char param_1)

{
  float fVar1;
  code *pcVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int in_ECX;
  int extraout_ECX;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 local_100 [3];
  undefined1 local_f4 [8];
  undefined1 local_ec [8];
  undefined1 local_e4 [8];
  undefined1 local_dc [8];
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  char local_c4 [4];
  int local_c0;
  uint local_b8;
  int local_b4 [3];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94 [3];
  undefined4 local_88;
  int local_84 [3];
  undefined4 local_78;
  char local_74 [4];
  int local_70;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_48;
  float local_3c;
  uint *local_38;
  undefined4 local_34;
  int *local_30;
  char local_29;
  undefined8 local_24;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff978;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x1b24) = 0;
  *(undefined4 *)(in_ECX + 0x1b2c) = 0;
  *(float *)(in_ECX + 0x1b1c) = DAT_00c7b640;
  *(float *)(in_ECX + 0x1b20) = DAT_00c7b644;
  piVar18 = DAT_00c71678;
  local_34 = in_ECX;
  if ((*(int *)(in_ECX + 0x2c) == 0) && (param_1 == '\0')) {
    if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
      local_64 = 0x43a00000;
      puVar7 = &local_64;
      local_60 = 0x438c0000;
      puVar6 = local_dc;
    }
    else {
      iVar5 = FUN_004360f0(local_18);
      if ((iVar5 != 1) || (cVar4 = FUN_0074f090(), cVar4 != '\0')) {
        pfVar8 = (float *)FUN_009bc690(local_d4,in_ECX,&DAT_00c7b640,piVar18 + 0x6eaa);
        fVar1 = *pfVar8;
        *(float *)(in_ECX + 0x33c) = fVar1;
        *(float *)(in_ECX + 0x340) = pfVar8[1];
        if ((piVar18[0x9961] == 0x1f) && (*piVar18 == 0xb)) {
          *(float *)(in_ECX + 0x33c) = fVar1 + 0.0;
          *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) + 100.0;
        }
        uVar12 = piVar18[0x9954];
        iVar5 = *piVar18;
        uVar16 = piVar18[3];
        uVar9 = FUN_006f9400();
        uVar10 = FUN_006f95a0();
        piVar18 = DAT_00c71678;
        iVar13 = iVar5 + 1;
        if ((~uVar10 & (uVar9 | uVar12 | uVar16) & 2) == 0) {
          iVar13 = iVar5;
        }
        cVar4 = FUN_0074f090();
        in_ECX = local_34;
        if ((cVar4 != '\0') &&
           ((iVar13 != 6 || (cVar4 = FUN_0074bac0(), in_ECX = local_34, cVar4 == '\0')))) {
          piVar17 = (int *)piVar18[0x60c0];
          local_3c = DAT_00c7b640;
          local_38 = (uint *)DAT_00c7b644;
          piVar11 = piVar17 + 0x1c9;
          uVar12 = 0;
          do {
            uVar16 = uVar12 + 1;
            if (8 < uVar16) break;
            if (*piVar11 != 0) {
              if (uVar12 != 0xffffffff) goto LAB_007a4df2;
              break;
            }
            piVar11 = piVar11 + 1;
            uVar12 = uVar16;
          } while (uVar16 < 8);
          uVar12 = FUN_006eef60();
          uVar12 = uVar12 & 7;
          uVar16 = 0;
          piVar17 = (int *)DAT_00c71678[0x60c0];
          do {
            piVar18 = DAT_00c71678;
            local_30 = piVar17;
            if ((uVar12 < 8) &&
               ((*(uint *)(*(int *)(piVar17[1] + 0x10) + 0x38 + (uVar12 >> 5) * 4) &
                1 << ((byte)uVar12 & 0x1f)) != 0)) break;
            uVar12 = uVar12 + 1 & 0x80000007;
            if ((int)uVar12 < 0) {
              uVar12 = (uVar12 - 1 | 0xfffffff8) + 1;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < 8);
LAB_007a4df2:
          in_ECX = local_34;
          local_3c = DAT_00c7b640;
          local_38 = (uint *)DAT_00c7b644;
          if (uVar12 < 8) {
            local_3c = (float)(piVar17[uVar12 + 0x1d1] % piVar17[3]) * 40.0 + 40.0;
            local_38 = (uint *)((float)(piVar17[uVar12 + 0x1d1] / piVar17[3]) * 40.0 + 120.0);
          }
          uVar12 = uVar12 & 0x80000003;
          if ((int)uVar12 < 0) {
            uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
          }
          switch(uVar12) {
          case 0:
            local_3c = local_3c + 40.0;
            local_38 = (uint *)((float)local_38 + 0.0);
            break;
          case 1:
            local_38 = (uint *)((float)local_38 + 40.0);
            local_3c = local_3c + 0.0;
            break;
          case 2:
            local_3c = local_3c - 40.0;
            local_38 = (uint *)((float)local_38 - 0.0);
            break;
          case 3:
            local_38 = (uint *)((float)local_38 - 40.0);
            local_3c = local_3c - 0.0;
          }
          uVar12 = 0;
          *(float *)(local_34 + 0x33c) = local_3c;
          *(uint **)(local_34 + 0x340) = local_38;
          iVar5 = piVar18[0x60c0];
          if (0 < *(int *)(iVar5 + 0x10) * *(int *)(iVar5 + 0xc)) {
            local_30 = (int *)0x24;
            do {
              if (((uVar12 < 0x1c0) && (local_34 = *(int *)(iVar5 + (int)local_30), local_34 != 0))
                 && (*(int *)(local_34 + 4) == 0x11)) {
                local_5c = (float)(*(int *)(local_34 + 0x24) % *(int *)(iVar5 + 0xc)) * 40.0 + 40.0;
                local_58 = (float)(*(int *)(local_34 + 0x24) / *(int *)(iVar5 + 0xc)) * 40.0 + 120.0
                ;
                cVar4 = FUN_007e7820(iVar5);
                piVar18 = DAT_00c71678;
                if (cVar4 != '\0') {
                  iVar5 = *(int *)(local_34 + 0x24);
                  iVar13 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
                  *(float *)(in_ECX + 0x33c) = (float)(iVar5 % iVar13) * 40.0 + 40.0;
                  *(float *)(in_ECX + 0x340) = (float)(iVar5 / iVar13) * 40.0 + 120.0;
                  break;
                }
              }
              iVar5 = piVar18[0x60c0];
              uVar12 = uVar12 + 1;
              local_30 = local_30 + 1;
            } while ((int)uVar12 < *(int *)(iVar5 + 0x10) * *(int *)(iVar5 + 0xc));
          }
        }
        goto LAB_007a4fdc;
      }
      local_54 = 0x43a00000;
      puVar7 = &local_54;
      local_50 = 0x43be0000;
      puVar6 = local_cc;
    }
    puVar7 = (undefined4 *)FUN_009bc690(puVar6,in_ECX,puVar7,piVar18 + 0x6eaa);
    *(undefined4 *)(in_ECX + 0x33c) = *puVar7;
    *(undefined4 *)(in_ECX + 0x340) = puVar7[1];
  }
LAB_007a4fdc:
  if (*(char *)(in_ECX + 0x1824) == '\0') {
    ExceptionList = local_10;
    return;
  }
  FUN_007a49e0();
  *(undefined4 *)(in_ECX + 0x1ae0) = 0;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    if (*(char *)(in_ECX + 0x1b18) != '\0') {
      *(undefined4 *)(in_ECX + 0x1aec) = 0x19;
      FUN_007bf040();
      piVar18 = DAT_00c71678;
      uVar12 = DAT_00c71678[0x6ed4];
      if (uVar12 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar12 = piVar18[0x6ed4];
        if (uVar12 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar12 = uVar12 >> ((byte)piVar18[0x6ed5] & 0x1f) ^ uVar12;
      uVar12 = uVar12 << ((byte)piVar18[0x6ed6] & 0x1f) ^ uVar12;
      piVar18[0x6ed4] = uVar12 >> ((byte)piVar18[0x6ed7] & 0x1f) ^ uVar12;
      uVar12 = FUN_007c2e90();
      *(uint *)(in_ECX + 0x30) = uVar12;
      if (0x46 < uVar12) {
        uVar12 = 0x47;
      }
      *(uint *)(in_ECX + 0x1aec) = uVar12;
      FUN_007abe20("Glitch");
      if (*(int *)(in_ECX + 0x2c) != 1) goto LAB_007a50ce;
    }
    iVar5 = *(int *)(in_ECX + 0x3bc);
    if (iVar5 != 0) {
      uVar21 = *(undefined4 *)(iVar5 + 0x340);
      *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(iVar5 + 0x33c);
      *(undefined4 *)(in_ECX + 0x340) = uVar21;
    }
  }
LAB_007a50ce:
  *(undefined1 *)(in_ECX + 0x1fc4) = 0;
  FUN_007daff0();
  FUN_00930550(0x42,0xffffffff);
  FUN_00930550(0x4a,0xffffffff);
  if ((0x2b8 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) &&
     (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xae0), iVar5 != 0)) {
    local_84[2] = *(undefined4 *)(iVar5 + 0x78);
    local_84[1] = 0;
    local_78 = 0;
    local_84[0] = iVar5;
    FUN_009303f0(local_84,0xffffffff);
  }
  if ((0xb4 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
     (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x2d0), iVar5 != 0)) {
    local_94[2] = *(undefined4 *)(iVar5 + 0x78);
    local_94[1] = 0;
    local_88 = 0;
    local_94[0] = iVar5;
    FUN_009303f0(local_94,0xffffffff);
  }
  FUN_00930550(0x6d,0xffffffff);
  FUN_0041af60(local_74,0x362,0xffffffff,0xffffffff,0,0);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  uVar12 = 0;
  iVar5 = local_70;
  if (local_68 != 0) {
    do {
      piVar18 = *(int **)(iVar5 + uVar12 * 4);
      if (piVar18[0xf2] == in_ECX) {
        (**(code **)(*piVar18 + 0x28))();
        iVar5 = local_70;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < local_68);
  }
  FUN_00930550(0x81,1);
  if (*(int *)(in_ECX + 0x13c0) == 0x27) {
    uVar21 = 0x25;
LAB_007a5236:
    FUN_007ce6e0(uVar21,0);
  }
  else if (*(int *)(in_ECX + 0x13c0) == 0xb) {
    uVar21 = 8;
    goto LAB_007a5236;
  }
  if ((*(int *)(in_ECX + 0x13c0) == 0x25) && (DAT_00c71678[0x9961] != 0x2c)) {
    if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x6e) {
      local_a4 = 0;
    }
    else {
      local_a4 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1b4);
    }
    uVar12 = DAT_00c71678[0x60b9];
    local_a0 = 0;
    local_98 = 0;
    local_24 = 0x70000000b;
    local_30 = (int *)0xc;
    if (uVar12 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar12 = uVar12 >> 0xb ^ uVar12;
    uVar12 = uVar12 << 7 ^ uVar12;
    local_9c = ((uVar12 >> 0xc ^ uVar12) % 0x14) * 0x1e + 0x262;
    FUN_00930220(&local_a4,1,1);
  }
  cVar4 = FUN_007706e0(0x2a4,0);
  if (cVar4 != '\0') {
    iVar5 = FUN_007cafe0();
    if (((iVar5 == 0) && (iVar5 = FUN_007cae60(0), *(int *)(in_ECX + 0x1340) < iVar5)) &&
       (*(int *)(in_ECX + 0x1344) < 3)) {
      FUN_007588a0(2,0);
      FUN_009ad210(0x29,0,0);
    }
    iVar5 = *(int *)(in_ECX + 0x1d98);
    if (((iVar5 != 0) && (iVar13 = FUN_007cafe0(), iVar13 == 0)) &&
       ((iVar13 = FUN_007cae60(0), *(int *)(iVar5 + 0x1340) < iVar13 &&
        (*(int *)(iVar5 + 0x1344) < 3)))) {
      FUN_007588a0(2,0);
      FUN_009ad210(0x29,0,0);
    }
  }
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar18 = *(int **)(in_ECX + 0x150c); piVar18 != *(int **)(in_ECX + 0x1510);
        piVar18 = piVar18 + 4) {
      iVar5 = *(int *)*piVar18;
      if ((((iVar5 == 1) || (iVar5 == 3)) || (iVar5 == 4)) && (((int *)*piVar18)[1] == 0x2a1)) {
        if (0 < piVar18[1]) {
          iVar5 = *(int *)(in_ECX + 0x1f04);
          if (((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 1000)) && (piVar18[1] == 1)) {
            *(undefined4 *)(iVar5 + 0x450) = 2;
          }
          if ((0x2a1 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) &&
             (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xa84), iVar5 != 0)) {
            local_b4[2] = *(undefined4 *)(iVar5 + 0x78);
            local_b4[1] = 0;
            local_a8 = 0;
            local_b4[0] = iVar5;
            FUN_009303f0(local_b4,0xffffffff);
          }
        }
        break;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x1f08) = 0xfffe7961;
  cVar4 = FUN_00771550(0xa0,0);
  if ((cVar4 != '\0') && (local_30 = (int *)FUN_007cb6e0(0xa0), 0 < (int)local_30)) {
    do {
      iVar5 = *(int *)(in_ECX + 0x177c);
      puVar19 = (uint *)(iVar5 + 0xa00);
      uVar12 = *puVar19;
      if (uVar12 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar12 = *puVar19;
        if (uVar12 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar12 = uVar12 >> ((byte)*(undefined4 *)(iVar5 + 0xa04) & 0x1f) ^ uVar12;
      uVar12 = uVar12 << ((byte)*(undefined4 *)(iVar5 + 0xa08) & 0x1f) ^ uVar12;
      uVar12 = uVar12 >> ((byte)*(undefined4 *)(iVar5 + 0xa0c) & 0x1f) ^ uVar12;
      *puVar19 = uVar12;
      uVar21 = FUN_00813520(local_e4,in_ECX + 0x33c,0x42200000,0,0,0);
      FUN_00428b20(5,0x45,uVar21,&DAT_00c7b640,in_ECX,0,uVar12);
      local_30 = (int *)((int)local_30 + -1);
    } while (local_30 != (int *)0x0);
  }
  if ((param_1 == '\0') && (*(int *)(in_ECX + 0x1e6c) != 0)) {
    *(undefined1 *)(*(int *)(in_ECX + 0x1e6c) + 0x1fc4) = 1;
    if (*(char *)(*(int *)(in_ECX + 0x1e6c) + 0x20e8) != '\0') {
      *(undefined1 *)(*(int *)(in_ECX + 0x1e6c) + 0x2620) = 1;
    }
  }
  if (0 < *(int *)(in_ECX + 0x1348)) {
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    uVar20 = FUN_007cafe0();
    uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
    if (((int)uVar20 == 1) &&
       ((*(int *)(in_ECX + 0x13c0) == 0xc || (uVar21 = 6, *(int *)(in_ECX + 0x13c0) == 0x18)))) {
      uVar21 = 0x2e;
    }
    FUN_009ad210(uVar21,1,0);
    FUN_007588a0(2,0);
    FUN_00758a70(2,0,0);
  }
  iVar5 = *(int *)(in_ECX + 0x1d98);
  if ((iVar5 != 0) && (0 < *(int *)(iVar5 + 0x1348))) {
    *(undefined4 *)(iVar5 + 0x1348) = 0;
    uVar20 = FUN_007cafe0();
    uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
    if (((int)uVar20 == 1) &&
       ((*(int *)(extraout_ECX + 0x13c0) == 0xc ||
        (uVar21 = 6, *(int *)(extraout_ECX + 0x13c0) == 0x18)))) {
      uVar21 = 0x2e;
    }
    FUN_009ad210(uVar21,1,0);
    FUN_007588a0(2,0);
    FUN_00758a70(2,0,0);
  }
  uVar3 = (undefined1)local_8;
  if (*(char *)(in_ECX + 0x20a9) == '\0') {
    FUN_0041af60(local_c4,3,0xe8,1,0,0);
    local_8._0_1_ = 1;
    uVar12 = 0;
    if (local_b8 != 0) {
      do {
        iVar5 = __RTDynamicCast(*(undefined4 *)(local_c0 + uVar12 * 4),0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x410) == in_ECX)) {
          *(undefined4 *)(iVar5 + 0x30) = 0;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < local_b8);
    }
    local_8._0_1_ = 0;
    uVar3 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if (local_c4[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar19 = &DAT_00c7f618;
      }
      else {
        puVar19 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_c0 != 0) {
        uVar16 = *(uint *)(local_c0 + -4);
        uVar12 = *puVar19;
        *puVar19 = *puVar19 - uVar16;
        puVar19[1] = puVar19[1] - (uint)(uVar12 < uVar16);
        free((void *)(local_c0 + -4));
      }
      local_8._0_1_ = 0;
      uVar3 = (undefined1)local_8;
    }
  }
  local_8._0_1_ = uVar3;
  cVar4 = FUN_007706e0(0x36,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_007706e0(0x14d,0), cVar4 != '\0')) {
    FUN_00748860();
  }
  cVar4 = FUN_007706e0(0xf6,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_007706e0(0x14d,0), cVar4 != '\0')) {
    FUN_007488d0();
  }
  local_29 = '\0';
  cVar4 = FUN_00771550(0x3b,0);
  if (cVar4 != '\0') {
    FUN_007cb6e0(0x3b);
    iVar5 = FUN_00aefca0();
    uVar12 = FUN_006eef60();
    local_29 = uVar12 % 100 < (uint)(iVar5 * 0x19);
  }
  cVar4 = FUN_007706e0(0x15,0);
  if (((cVar4 != '\0') || (cVar4 = FUN_007706e0(0x14d,0), cVar4 != '\0')) || (local_29 != '\0')) {
    FUN_00748940(1);
  }
  cVar4 = FUN_00771550(0x37,0);
  if (cVar4 != '\0') {
    uVar21 = FUN_007cb6e0(0x37);
    FUN_00758c20(uVar21);
  }
  cVar4 = FUN_007706e0(0x24c,0);
  piVar18 = DAT_00c71678;
  if (cVar4 != '\0') {
    if (-1 < DAT_00c71678[0x60c5]) {
      DAT_00c71678[DAT_00c71678[0x60c5] * 0x2e + 0x14] =
           DAT_00c71678[DAT_00c71678[0x60c5] * 0x2e + 0x14] | 4;
    }
    FUN_0098db50();
    piVar18[0x60e7] = piVar18[0x60e7] | 0x40000;
  }
  cVar4 = FUN_007706e0(0x24d,0);
  if (cVar4 != '\0') {
    FUN_00748a70();
  }
  cVar4 = FUN_00771550(0x17,0);
  if (cVar4 != '\0') {
    iVar5 = FUN_007cb6e0(0x17);
    local_30 = (int *)0x21;
    if (iVar5 == 2) {
      local_30 = (int *)0x42;
    }
    else if (2 < iVar5) {
      local_30 = (int *)&DAT_00000064;
    }
    iVar5 = *(int *)(in_ECX + 0x177c);
    puVar19 = (uint *)(iVar5 + 0x170);
    uVar12 = *puVar19;
    if (uVar12 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar12 = *puVar19;
      if (uVar12 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar12 = uVar12 >> ((byte)*(undefined4 *)(iVar5 + 0x174) & 0x1f) ^ uVar12;
    uVar12 = uVar12 << ((byte)*(undefined4 *)(iVar5 + 0x178) & 0x1f) ^ uVar12;
    uVar12 = uVar12 >> ((byte)*(undefined4 *)(iVar5 + 0x17c) & 0x1f) ^ uVar12;
    *puVar19 = uVar12;
    if ((int *)(uVar12 % 100) < local_30) {
      iVar5 = 0;
      local_30 = DAT_00c71678;
      if (0 < DAT_00c71678[0x60b3]) {
        piVar18 = DAT_00c71678 + 9;
        piVar11 = DAT_00c71678;
        do {
          iVar13 = *piVar18;
          if (iVar13 == 0) {
            FUN_00a112c0(0x10,"[error] Room %d is not initialized\n",iVar5);
            iVar13 = *piVar18;
            piVar11 = local_30;
          }
          if (*(int *)(iVar13 + 8) == 8) {
            piVar11[iVar5 * 0x2e + 0x14] = piVar11[iVar5 * 0x2e + 0x14] | 4;
            break;
          }
          iVar5 = iVar5 + 1;
          piVar18 = piVar18 + 0x2e;
        } while (iVar5 < piVar11[0x60b3]);
      }
      FUN_0098db50();
    }
  }
  cVar4 = FUN_007706e0(0x236,0);
  if (cVar4 != '\0') {
    FUN_00758d00(1,0);
  }
  uVar12 = 0;
  do {
    iVar5 = *(int *)((uVar12 + 0xac) * 0x20 + in_ECX);
    if (iVar5 == 0x93) {
      if (uVar12 == 3) {
        uVar21 = 0;
      }
      else if (((uVar12 == 2) && (*(int *)(in_ECX + 0x15c0) == 0x244)) &&
              (DAT_00c71678[0x9961] == 0x2c)) {
        uVar21 = 0;
      }
      else {
        uVar21 = FUN_007911f0(0x93,*(undefined4 *)(uVar12 * 0x20 + 0x159c + in_ECX),0x93);
      }
LAB_007a5a54:
      FUN_007915a0(uVar21,uVar12,0,0,1);
    }
    else if (iVar5 == 0x1a6) {
      *(undefined4 *)(uVar12 * 0x20 + 0x159c + in_ECX) = 0;
      FUN_00791420(0,uVar12);
    }
    else if (iVar5 == 0x27e) {
      uVar21 = 1;
      goto LAB_007a5a54;
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 4);
  if (((*(char *)(in_ECX + 0x202c) == '\0') && (*(char *)(in_ECX + 0x20a9) == '\0')) &&
     (2 < *(int *)(in_ECX + 0x1818))) {
    cVar4 = '\0';
    uVar12 = 0;
    local_29 = '\0';
    do {
      if (*(int *)((uVar12 + 0xac) * 0x20 + in_ECX) == 0x23) {
        if (cVar4 == '\0') {
          if (*(int *)(uVar12 * 0x20 + 0x159c + in_ECX) == 1) {
            if (uVar12 == 3) {
              uVar21 = 0;
            }
            else {
              uVar21 = FUN_007911f0(0x23,1,0);
            }
            FUN_007915a0(uVar21,uVar12,0,0,1);
            FUN_009ad210(0x2f,3,0);
            local_30 = (int *)0x419;
            FUN_00956780();
            FUN_0092dc30(local_30,0x3f800000,2,0,0x3f800000,0);
            local_29 = '\x01';
          }
        }
        else {
          *(undefined4 *)(uVar12 * 0x20 + 0x159c + in_ECX) = 0;
        }
        FUN_009a2c00(in_ECX,uVar12);
        cVar4 = local_29;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 4);
    if (cVar4 == '\0') {
      *(undefined4 *)(in_ECX + 0x159c) = 1;
      uVar21 = FUN_007911f0(*(undefined4 *)(in_ECX + 0x1580),1,0);
      FUN_007915a0(uVar21,0,0,0,1);
      FUN_009ad210(0x2f,3,0);
    }
  }
  cVar4 = FUN_00771550(0x8e,0);
  if (cVar4 != '\0') {
    iVar5 = FUN_007cb6e0(0x8e);
    iVar5 = iVar5 << 2;
    if (iVar5 != 0) {
      do {
        FUN_005c93b0(0x248,in_ECX + 0x33c,0,0);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  cVar4 = FUN_00771550(0xa8,0);
  if (cVar4 != '\0') {
    uVar21 = FUN_007cb6e0(0xa8);
    FUN_007ca840(uVar21);
  }
  cVar4 = FUN_007706e0(0x102,0);
  if (cVar4 != '\0') {
    FUN_005b39d0((int)&local_34 + 2,0x11c,1,0xffffffff,0);
    *(undefined1 *)(in_ECX + 0x139a) = 0;
    FUN_00407f10();
    *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
    FUN_00408830(0);
    cVar4 = FUN_0040a5d0("Glitch",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    *(undefined1 *)(in_ECX + 0x1398) = 1;
    *(undefined1 *)(in_ECX + 0x139a) = 0;
  }
  cVar4 = FUN_007706e0(0x188,0);
  if (cVar4 != '\0') {
    cVar4 = FUN_007706e0(299,0);
    if (cVar4 == '\0') {
      if (*(char *)(in_ECX + 0x1519) == '\0') {
        for (piVar18 = *(int **)(in_ECX + 0x150c); piVar18 != *(int **)(in_ECX + 0x1510);
            piVar18 = piVar18 + 4) {
          iVar5 = *(int *)*piVar18;
          if ((((iVar5 == 1) || (iVar5 == 3)) || (iVar5 == 4)) && (((int *)*piVar18)[1] == 299))
          goto LAB_007a5d32;
        }
      }
      if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 300) {
        uVar21 = 0;
      }
      else {
        uVar21 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4ac);
      }
      FUN_0075d850(uVar21);
    }
LAB_007a5d32:
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
  }
  cVar4 = FUN_00771550(0x77,0);
  if (cVar4 != '\0') {
    iVar5 = FUN_007cb6e0(0x77);
    if (iVar5 == 1) {
      iVar5 = FUN_007cafe0();
      if ((iVar5 == 1) || (iVar5 == 2)) {
        iVar5 = *(int *)(in_ECX + 0x1340);
      }
      else {
        iVar5 = *(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2;
      }
      iVar5 = (iVar5 - *(int *)(in_ECX + 0x1344)) / 2;
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 == 3) {
          iVar5 = FUN_007cafe0();
          if ((iVar5 == 1) || (iVar5 == 2)) {
            iVar5 = *(int *)(in_ECX + 0x1340);
          }
          else {
            iVar5 = *(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2;
          }
          iVar5 = iVar5 - *(int *)(in_ECX + 0x1344);
          iVar13 = 1;
          if (1 < iVar5) {
            iVar13 = iVar5;
          }
          FUN_00758a70(iVar13,0,0);
          uVar21 = FUN_006eef60();
          uVar14 = FUN_00813460(local_ec,0,0);
          FUN_00428b20(5,10,uVar14,&DAT_00c7b640,0,1,uVar21);
          uVar21 = FUN_006eef60();
          uVar14 = FUN_00813460(local_f4,0,0);
          FUN_00428b20(5,10,uVar14,&DAT_00c7b640,0,1,uVar21);
        }
        goto LAB_007a5eb3;
      }
      iVar5 = FUN_007cafe0();
      if ((iVar5 == 1) || (iVar5 == 2)) {
        iVar5 = *(int *)(in_ECX + 0x1340) - *(int *)(in_ECX + 0x1344);
      }
      else {
        iVar5 = (*(int *)(in_ECX + 0x1340) + *(int *)(in_ECX + 0x1d88) * 2) -
                *(int *)(in_ECX + 0x1344);
      }
    }
    iVar13 = 1;
    if (1 < iVar5) {
      iVar13 = iVar5;
    }
    FUN_00758a70(iVar13,0,0);
  }
LAB_007a5eb3:
  if (DAT_00c71678[0x9961] == 0x1f) {
    iVar5 = *(int *)(in_ECX + 0x1dec);
    local_34 = 0;
    iVar15 = *(int *)(in_ECX + 0x1df0) - iVar5;
    iVar13 = iVar15 >> 0x1f;
    if (iVar15 / 0x1c + iVar13 != iVar13) {
      iVar13 = 0;
      do {
        if ((*(char *)(iVar5 + 4 + iVar13) == '\0') &&
           (cVar4 = FUN_007706e0(*(undefined4 *)(iVar5 + 8 + iVar13),0), cVar4 != '\0')) {
          FUN_0078f840(*(undefined4 *)(*(int *)(in_ECX + 0x1dec) + 8 + local_34 * 0x1c),0,0,1);
          break;
        }
        iVar5 = *(int *)(in_ECX + 0x1dec);
        iVar13 = iVar13 + 0x1c;
        local_34 = local_34 + 1;
      } while (local_34 < (uint)((*(int *)(in_ECX + 0x1df0) - iVar5) / 0x1c));
    }
    FUN_007588a0(0xfffffffe,0);
    if (((*(int *)(in_ECX + 0x1344) < 1) && (*(int *)(in_ECX + 0x134c) < 1)) &&
       (*(int *)(in_ECX + 0x1d88) < 1)) {
      FUN_00758d00(1,0);
    }
  }
  iVar5 = *(int *)(in_ECX + 6000);
  local_48 = 0x500000001;
  uVar12 = DAT_00c71678[0x60cb];
  local_34 = 0x13;
  if (uVar12 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar12 = uVar12 >> 1 ^ uVar12;
  uVar12 = uVar12 << 5 ^ uVar12;
  *(undefined8 *)(iVar5 + 0x2c4) = 0x700000002;
  local_30 = (int *)(uVar12 >> 0x13 ^ uVar12);
  *(undefined4 *)(iVar5 + 0x2cc) = 9;
  *(int **)(iVar5 + 0x2c0) = local_30;
  iVar5 = *(int *)(in_ECX + 6000);
  local_38 = (uint *)(iVar5 + 0x1440);
  if (local_30 == (int *)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar12 = (uint)local_30 >> 1 ^ (uint)local_30;
  uVar12 = uVar12 << 5 ^ uVar12;
  uVar12 = uVar12 >> 0x13 ^ uVar12;
  *(undefined8 *)(iVar5 + 0x1444) = 0x700000002;
  *local_38 = uVar12;
  *(undefined4 *)(iVar5 + 0x144c) = 9;
  iVar5 = *(int *)(in_ECX + 6000);
  local_38 = (uint *)(iVar5 + 0x13c0);
  if (uVar12 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar12 = uVar12 >> 1 ^ uVar12;
  uVar12 = uVar12 << 5 ^ uVar12;
  uVar12 = uVar12 >> 0x13 ^ uVar12;
  *(undefined8 *)(iVar5 + 0x13c4) = 0x700000002;
  *local_38 = uVar12;
  *(undefined4 *)(iVar5 + 0x13cc) = 9;
  iVar5 = *(int *)(in_ECX + 0x177c);
  local_38 = (uint *)(iVar5 + 0x2b0);
  if (uVar12 != 0) {
    uVar12 = uVar12 >> 1 ^ uVar12;
    uVar12 = uVar12 << 5 ^ uVar12;
    uVar12 = uVar12 >> 0x13 ^ uVar12;
    *(undefined8 *)(iVar5 + 0x2b4) = 0x700000002;
    *local_38 = uVar12;
    *(undefined4 *)(iVar5 + 700) = 9;
    iVar5 = *(int *)(in_ECX + 0x1788);
    local_38 = (uint *)(iVar5 + 0x130);
    if (uVar12 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar12 = uVar12 >> 1 ^ uVar12;
    uVar12 = uVar12 << 5 ^ uVar12;
    *(undefined8 *)(iVar5 + 0x134) = 0x700000002;
    *local_38 = uVar12 >> 0x13 ^ uVar12;
    *(undefined4 *)(iVar5 + 0x13c) = 9;
    if (param_1 == '\0') {
      *(undefined2 *)(in_ECX + 0x1360) = 0;
    }
    iVar5 = *(int *)(in_ECX + 0x173c);
    if ((iVar5 != *(int *)(in_ECX + 0x1740)) && (local_100 != (undefined4 *)(in_ECX + 0x173c))) {
      iVar13 = *(int *)(in_ECX + 0x1744);
      *(undefined4 *)(in_ECX + 0x173c) = 0;
      *(undefined4 *)(in_ECX + 0x1740) = 0;
      *(undefined4 *)(in_ECX + 0x1744) = 0;
      if (iVar5 != 0) {
        uVar12 = iVar13 - iVar5 & 0xfffffffc;
        iVar13 = iVar5;
        if (0xfff < uVar12) {
          iVar13 = *(int *)(iVar5 + -4);
          uVar12 = uVar12 + 0x23;
          if (0x1f < (iVar5 - iVar13) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar13,uVar12);
      }
    }
    iVar5 = DAT_00c7169c;
    *(undefined2 *)(in_ECX + 0x137c) = 0;
    if (*(int *)(iVar5 + 0x2a408) - *(int *)(iVar5 + 0x2a404) >> 2 < 0x9e) {
      iVar13 = 0;
    }
    else {
      iVar13 = *(int *)(*(int *)(iVar5 + 0x2a404) + 0x274);
    }
    uVar12 = *(uint *)(iVar13 + 0x54) | *(uint *)(in_ECX + 0x1574);
    *(uint *)(in_ECX + 0x1574) = uVar12;
    if (*(int *)(iVar5 + 0x2a408) - *(int *)(iVar5 + 0x2a404) >> 2 < 0x2b8) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar5 + 0x2a404) + 0xadc);
    }
    *(uint *)(in_ECX + 0x1574) = uVar12 | *(uint *)(iVar5 + 0x54);
    FUN_00763570();
    if (param_1 != '\0') {
      uVar12 = 0;
      iVar5 = DAT_00c71678[0x60c0];
      if (*(int *)(iVar5 + 0x1264) != 0) {
        do {
          iVar13 = *(int *)(*(int *)(iVar5 + 0x125c) + uVar12 * 4);
          if (((iVar13 != 0) && (*(int *)(iVar13 + 0x28) == 3)) &&
             (*(int *)(iVar13 + 0x410) == in_ECX)) {
            FUN_0062b360();
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(iVar5 + 0x1264));
      }
    }
    if (local_74[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar19 = &DAT_00c7f618;
      }
      else {
        puVar19 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_70 != 0) {
        uVar16 = *(uint *)(local_70 + -4);
        uVar12 = *puVar19;
        *puVar19 = *puVar19 - uVar16;
        puVar19[1] = puVar19[1] - (uint)(uVar12 < uVar16);
        free((uint *)(local_70 + -4));
      }
    }
    ExceptionList = local_10;
    return;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

