/* Static decompiler output; not original source. Address 0x006bf120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_006bf120(void)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  float fVar12;
  byte bVar13;
  float in_ECX;
  float fVar14;
  int iVar15;
  char cVar16;
  float fVar17;
  undefined8 uVar18;
  float local_138;
  uint local_134;
  float local_130;
  int *local_12c;
  char local_125;
  int *local_124;
  float local_120;
  uint *local_11c;
  float local_118;
  float local_114;
  float local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  uint *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  uint local_d0;
  float local_c8;
  undefined8 local_c4;
  undefined4 local_bc;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_138;
  local_134 = 0;
  local_130 = 0.0;
  local_124 = (int *)0x1;
  local_125 = (*(uint *)((int)in_ECX + 0xb9c) & 2) != 0;
  local_138 = 1.4013e-43;
  if ((DAT_00c71678[0x9a72] == 1) && (local_138 = 1.4013e-43, !(bool)local_125)) {
    local_138 = 4.62428e-44;
  }
  fVar12 = local_138;
  local_120 = in_ECX;
  cVar4 = FUN_0044bfb0(5);
  if (cVar4 != '\0') {
    iVar6 = FUN_009bea80(5);
    if (iVar6 < 3) {
      fVar14 = 9.24857e-44;
      if (iVar6 != 2) {
        fVar14 = 7.00649e-44;
      }
    }
    else {
      fVar14 = 1.05097e-43;
    }
    local_138 = fVar12;
    if ((uint)fVar12 < (uint)fVar14) {
      local_138 = fVar14;
    }
  }
  uVar7 = *(uint *)((int)in_ECX + 0x3dc);
  puVar1 = (uint *)((int)in_ECX + 0x3dc);
  local_11c = puVar1;
  if (uVar7 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar7 = *puVar1;
    if (uVar7 == 0) {
      pcVar3 = (code *)swi(3);
      uVar7 = (*pcVar3)();
      return uVar7;
    }
  }
  uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
  *(uint *)((int)in_ECX + 0x3dc) = uVar7;
  if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  bVar13 = 0;
  if (*(int *)((int)in_ECX + 0x34) != 0x132) {
    bVar13 = bVar5;
  }
  local_138 = (float)(uint)(bVar13 & (DAT_00c71678[0x9961] != 0x22 &&
                                     (uVar7 % 100 < (uint)local_138 && DAT_00c71678[0x99dd] < 1)) &
                                     *(byte *)(DAT_00c71678[0x60c0] + 1));
  cVar4 = FUN_0044bfb0(5);
  if ((cVar4 == '\0') && (*DAT_00c71678 == 0xc)) {
    uVar8 = 0x14;
    if (local_125 != '\0') {
      uVar8 = 7;
    }
    uVar18 = FUN_007e9020(uVar8);
    if ((int)uVar18 != 0) {
      local_138 = (float)((uint)((ulonglong)uVar18 >> 0x20) & 0xffffff00);
    }
  }
  uVar7 = *(uint *)((int)in_ECX + 0x16c) & 0x20000;
  if (uVar7 == 0) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (float)CONCAT31((int3)(uVar7 >> 8),1);
  }
  cVar4 = SUB41(fVar12,0);
  local_12c = (int *)CONCAT31(local_12c._1_3_,cVar4);
  cVar16 = SUB41(local_138,0);
  switch(*(undefined4 *)((int)in_ECX + 0xc64)) {
  case 0:
  case 0x14:
    local_134 = 10;
  case 0x10:
    local_130 = 1.4013e-45;
    break;
  case 1:
    local_134 = 0x5a;
    break;
  case 2:
    local_134 = 0x46;
    break;
  case 3:
    uVar7 = FUN_006eef60();
    local_134 = 0x14;
    fVar12 = (float)(uVar7 / 3);
    local_124 = (int *)(uVar7 % 3 + 1);
    break;
  case 4:
    if (cVar16 == '\0') {
      return (uint)fVar12;
    }
    FUN_00703950((int)in_ECX + 0x33c);
    uVar7 = FUN_007599d0(3,(int)in_ECX + 0x33c,0);
    return uVar7;
  case 5:
    local_134 = 0x28;
    if (((cVar4 == '\0') && (fVar12 = (float)FUN_00417430(0x1000000,0), SUB41(fVar12,0) == '\0')) &&
       ((pfVar10 = (float *)((int)in_ECX + 0x33c),
        0x1e < DAT_00c71678[0x993e] - *(int *)((int)in_ECX + 0x328) ||
        (fVar12 = (float)FUN_00703950(pfVar10),
        fVar14 = *(float *)((int)in_ECX + 0x340) - *(float *)((int)fVar12 + 0x340),
        fVar17 = *pfVar10 - *(float *)((int)fVar12 + 0x33c),
        6400.0 < fVar14 * fVar14 + fVar17 * fVar17)))) {
      FUN_006ff2a0(pfVar10,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                   DAT_00c7910c,4,0,0);
      FUN_00703190(pfVar10,0);
      uVar8 = FUN_006eef60();
      fVar12 = (float)FUN_006fe410(1000,1,pfVar10,&DAT_00c7b640,0,0,uVar8,0);
    }
    break;
  case 6:
    local_134 = 10;
    local_130 = 5.60519e-45;
    break;
  case 7:
    local_134 = 0x1e;
    break;
  case 8:
    local_134 = 0x3c;
    break;
  case 9:
    local_134 = 0x168;
    break;
  default:
    goto switchD_006bf331_caseD_a;
  case 0xb:
    local_134 = 0x15e;
    break;
  case 0xc:
    local_134 = 10;
    local_130 = 7.00649e-45;
    break;
  case 0xd:
    local_134 = 10;
    local_130 = 2.8026e-45;
    if (((cVar4 == '\0') && (fVar12 = (float)FUN_00417430(0x1000000,0), SUB41(fVar12,0) == '\0')) &&
       ((pfVar10 = (float *)((int)in_ECX + 0x33c),
        0x1e < DAT_00c71678[0x993e] - *(int *)((int)in_ECX + 0x328) ||
        (fVar12 = (float)FUN_00703950(pfVar10),
        fVar14 = *(float *)((int)in_ECX + 0x340) - *(float *)((int)fVar12 + 0x340),
        fVar17 = *pfVar10 - *(float *)((int)fVar12 + 0x33c),
        6400.0 < fVar14 * fVar14 + fVar17 * fVar17)))) {
      uVar8 = FUN_0043ef30();
      local_11c = (uint *)0x40e00000;
      local_118 = 0.0;
      fVar12 = (float)FUN_006cb2e0(pfVar10,&local_11c,8,uVar8);
    }
    break;
  case 0xe:
    local_134 = 300;
    fVar12 = (float)FUN_007e90f0();
    uVar8 = FUN_00734180(fVar12,0,1,0,1);
    local_bc = 7;
    local_c4 = 0x900000005;
    local_c8 = fVar12;
    fVar12 = (float)FUN_00865340(&local_c8,uVar8,0,1,1);
    local_130 = fVar12;
    break;
  case 0xf:
    if (cVar4 == '\0') {
      local_120 = 2.8026e-45;
      do {
        uVar7 = *(uint *)((int)in_ECX + 0x3dc);
        if (uVar7 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar7 = *(uint *)((int)in_ECX + 0x3dc);
          if (uVar7 == 0) {
            pcVar3 = (code *)swi(3);
            uVar7 = (*pcVar3)();
            return uVar7;
          }
        }
        uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
        *(uint *)((int)in_ECX + 0x3dc) = uVar7;
        iVar6 = FUN_006eef60();
        fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        piVar11 = (int *)(fVar12 + fVar12);
        local_12c = piVar11;
        FUN_0041d540();
        local_11c = (uint *)((float)piVar11 * 14.0 + *(float *)((int)in_ECX + 0x33c));
        piVar11 = local_12c;
        FUN_0041d520();
        local_118 = (float)piVar11 * 14.0 + *(float *)((int)in_ECX + 0x340);
        fVar12 = (float)FUN_006fe410(*(undefined4 *)((int)in_ECX + 0x28),
                                     *(undefined4 *)((int)in_ECX + 0x2c),&local_11c,&DAT_00c7b640,
                                     in_ECX,0,uVar7,0);
        local_120 = (float)((int)local_120 + -1);
      } while (local_120 != 0.0);
    }
    break;
  case 0x11:
    if (cVar4 == '\0') {
      uVar8 = FUN_006eef60();
      iVar6 = FUN_006fe410(0x12,0,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar8,0);
      fVar12 = (float)FUN_00417430(0x1000000,0);
      if (SUB41(fVar12,0) != '\0') {
        *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfeffffff;
        *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
        local_f0 = *(undefined4 *)((int)in_ECX + 0x28);
        local_e0 = *(undefined4 *)((int)in_ECX + 0x33c);
        local_dc = *(undefined4 *)((int)in_ECX + 0x340);
        local_ec = *(undefined4 *)((int)in_ECX + 0x2c);
        local_e8 = *(undefined4 *)((int)in_ECX + 0x34);
        local_e4 = *(undefined4 *)((int)in_ECX + 0x38);
        local_d8 = *(undefined4 *)((int)in_ECX + 0x360);
        local_d4 = *(undefined4 *)((int)in_ECX + 0x364);
        local_120 = (float)(uint)((*(uint *)((int)in_ECX + 0x168) & 0x100) != 0);
        if ((*(uint *)((int)in_ECX + 0x168) & 0x20000000) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 2;
        }
        if ((*(uint *)((int)in_ECX + 0x16c) & 0x400000) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 4;
        }
        local_d0 = uVar9 | uVar7 | (uint)local_120;
        fVar12 = (float)FUN_006b5c10(&local_f0,0x96,0,0);
        if (0 < *(int *)(iVar6 + 0x23c)) {
          *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) | 0x1000000;
          *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
          fVar12 = *(float *)(iVar6 + 0x3b8);
          *(float *)(iVar6 + 0x3b4) = fVar12;
        }
      }
    }
    break;
  case 0x12:
    uVar7 = FUN_007e9020(5);
    if (uVar7 != 0) {
      return uVar7;
    }
    if (local_138._0_1_ == '\0') {
      return 0;
    }
    cVar4 = FUN_0044bfb0(5);
    local_138 = 0.0;
    local_124 = (int *)0x1;
    if (cVar4 != '\0') {
      local_124 = (int *)0x2;
    }
    local_130 = (float)((int)in_ECX + 0x33c);
    do {
      uVar7 = *(uint *)((int)in_ECX + 0x3dc);
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *(uint *)((int)in_ECX + 0x3dc);
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          uVar7 = (*pcVar3)();
          return uVar7;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)local_120 + 1000) & 0x1f) ^ uVar7;
      *(uint *)((int)in_ECX + 0x3dc) = uVar7;
      uVar8 = FUN_00736ba0(0x21);
      pfVar10 = (float *)FUN_00813520(&local_c8,local_130,0,0,0,0);
      in_ECX = local_120;
      local_118 = (float)((double)(int)local_138 +
                         (double)(&DAT_00bacb00)[-((int)local_138 >> 0x1f)]) + pfVar10[1];
      local_11c = (uint *)((float)((double)(int)local_138 +
                                  (double)(&DAT_00bacb00)[-((int)local_138 >> 0x1f)]) + *pfVar10);
      FUN_006fe410(5,0x46,&local_11c,&DAT_00c7b640,local_120,uVar8,uVar7,0);
      local_138 = (float)((int)local_138 + 1);
    } while ((uint)local_138 < local_124);
    return (uint)local_138;
  case 0x13:
    uVar7 = FUN_007e9020(5);
    if (uVar7 != 0) {
      return uVar7;
    }
    if (local_138._0_1_ == '\0') {
      return 0;
    }
    cVar4 = FUN_0044bfb0(5);
    local_138 = 0.0;
    local_124 = (int *)0x1;
    if (cVar4 != '\0') {
      local_124 = (int *)0x2;
    }
    local_130 = (float)((int)in_ECX + 0x33c);
    do {
      uVar7 = *(uint *)((int)in_ECX + 0x3dc);
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *(uint *)((int)in_ECX + 0x3dc);
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          uVar7 = (*pcVar3)();
          return uVar7;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)local_120 + 1000) & 0x1f) ^ uVar7;
      *(uint *)((int)in_ECX + 0x3dc) = uVar7;
      uVar8 = FUN_00736ba0(0x20);
      pfVar10 = (float *)FUN_00813520(&local_c8,local_130,0,0,0,0);
      in_ECX = local_120;
      local_118 = (float)((double)(int)local_138 +
                         (double)(&DAT_00bacb00)[-((int)local_138 >> 0x1f)]) + pfVar10[1];
      local_11c = (uint *)((float)((double)(int)local_138 +
                                  (double)(&DAT_00bacb00)[-((int)local_138 >> 0x1f)]) + *pfVar10);
      FUN_006fe410(5,0x46,&local_11c,&DAT_00c7b640,local_120,uVar8,uVar7,0);
      local_138 = (float)((int)local_138 + 1);
    } while ((uint)local_138 < local_124);
    return (uint)local_138;
  case 0x15:
    if (cVar16 == '\0') {
      return (uint)fVar12;
    }
    FUN_00703950((int)in_ECX + 0x33c);
    iVar6 = FUN_007e9020(3);
    uVar7 = FUN_007599d0(iVar6 + 4,(int)in_ECX + 0x33c,0);
    return uVar7;
  case 0x16:
    if (cVar16 == '\0') {
      return (uint)fVar12;
    }
    iVar6 = FUN_007e9020(2);
    local_138 = (float)(iVar6 + 2);
    cVar4 = FUN_0044bfb0(5);
    if (cVar4 != '\0') {
      local_138 = (float)((int)local_138 * 2);
    }
    if ((int)local_138 < 1) {
      return (uint)local_138;
    }
    do {
      uVar7 = *(uint *)((int)in_ECX + 0x3dc);
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *(uint *)((int)in_ECX + 0x3dc);
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          uVar7 = (*pcVar3)();
          return uVar7;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
      *(uint *)((int)in_ECX + 0x3dc) = uVar7;
      uVar8 = FUN_00813520(&local_c8,(int)in_ECX + 0x33c,0,0,0,0);
      uVar7 = FUN_006fe410(5,0,uVar8,&DAT_00c7b640,in_ECX,4,uVar7,0);
      local_138 = (float)((int)local_138 - 1);
    } while (local_138 != 0.0);
    return uVar7;
  case 0x17:
    iVar6 = FUN_00703ab0((int)in_ECX + 0x33c,1,0,1);
    if (iVar6 == 0) {
      FUN_00417870(0);
    }
    FUN_005b39d0(&local_12c,0x23,1,0xffffffff,0);
    uVar7 = FUN_009ad210(0xc,3,0);
    return uVar7;
  case 0x19:
    local_130 = 0.0;
    puVar1 = (uint *)((int)in_ECX + 0x3dc);
    do {
      if (SUB41(local_138,0) == '\0') {
        uVar7 = *puVar1;
        if (uVar7 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar7 = *(uint *)((int)in_ECX + 0x3dc);
          if (uVar7 == 0) {
            pcVar3 = (code *)swi(3);
            uVar7 = (*pcVar3)();
            return uVar7;
          }
        }
        uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
        *puVar1 = uVar7;
        if ((uVar7 & 1) == 0) goto LAB_006c0128;
      }
      else {
LAB_006c0128:
        FUN_00813520(&local_11c,(int)in_ECX + 0x33c,0x42200000,0,0,0);
        uVar7 = *puVar1;
        if (uVar7 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar7 = *(uint *)((int)in_ECX + 0x3dc);
          if (uVar7 == 0) {
            pcVar3 = (code *)swi(3);
            uVar7 = (*pcVar3)();
            return uVar7;
          }
        }
        uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
        *puVar1 = uVar7;
        iVar6 = FUN_006fe410(5,*(undefined4 *)(&DAT_00b67400 + (int)local_130 * 4),&local_11c,
                             &DAT_00c7b640,in_ECX,0,uVar7,0);
        *(float *)(iVar6 + 0x554) = local_130;
        cVar4 = FUN_0044bfb0(5);
        if (cVar4 != '\0') {
          piVar11 = (int *)FUN_00813520(&local_c8,(int)in_ECX + 0x33c,0x42200000,0,0,0);
          uVar7 = *puVar1;
          local_11c = (uint *)*piVar11;
          local_118 = (float)piVar11[1];
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *(uint *)((int)in_ECX + 0x3dc);
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              uVar7 = (*pcVar3)();
              return uVar7;
            }
          }
          uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
          *puVar1 = uVar7;
          iVar6 = FUN_006fe410(5,*(undefined4 *)(&DAT_00b67400 + (int)local_130 * 4),&local_11c,
                               &DAT_00c7b640,in_ECX,0,uVar7,0);
          *(float *)(iVar6 + 0x554) = local_130;
        }
      }
      fVar12 = (float)((int)local_130 + 1);
      local_130 = fVar12;
    } while ((uint)fVar12 < 7);
    if ((char)local_12c == '\0') {
      cVar4 = FUN_00417430(0x1000000,0);
      if ((cVar4 == '\0') &&
         ((pfVar10 = (float *)((int)in_ECX + 0x33c),
          0x1e < DAT_00c71678[0x993e] - *(int *)((int)in_ECX + 0x328) ||
          (iVar6 = FUN_00703950(pfVar10),
          fVar12 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar6 + 0x340),
          fVar14 = *pfVar10 - *(float *)(iVar6 + 0x33c), 6400.0 < fVar12 * fVar12 + fVar14 * fVar14)
          ))) {
        FUN_006ff2a0(pfVar10,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                     DAT_00c7910c,4,0,0);
        FUN_00703190(pfVar10,0);
        uVar8 = FUN_006eef60();
        FUN_006fe410(1000,1,pfVar10,&DAT_00c7b640,0,0,uVar8,0);
      }
      fVar12 = (float)FUN_00417430(0x1000000,0);
      if ((SUB41(fVar12,0) == '\0') &&
         ((pfVar10 = (float *)((int)in_ECX + 0x33c),
          0x1e < DAT_00c71678[0x993e] - *(int *)((int)in_ECX + 0x328) ||
          (fVar12 = (float)FUN_00703950(pfVar10),
          fVar14 = *(float *)((int)in_ECX + 0x340) - *(float *)((int)fVar12 + 0x340),
          fVar17 = *pfVar10 - *(float *)((int)fVar12 + 0x33c),
          6400.0 < fVar14 * fVar14 + fVar17 * fVar17)))) {
        uVar8 = FUN_0043ef30();
        local_c8 = 7.0;
        local_c4 = (ulonglong)local_c4._4_4_ << 0x20;
        fVar12 = (float)FUN_006cb2e0(pfVar10,&local_c8,8,uVar8);
      }
    }
    goto switchD_006bf331_caseD_a;
  }
  if (local_138._0_1_ != '\0') {
    local_120 = *(float *)((int)in_ECX + 0x33c);
    local_138 = *(float *)((int)in_ECX + 0x340);
    iVar6 = (int)((*(float *)((int)in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
    iVar15 = (int)((local_138 - 120.0) / 40.0 + 0.5);
    if ((((iVar6 < 0) || (iVar2 = *(int *)(DAT_00c71678[0x60c0] + 0xc), iVar2 <= iVar6)) ||
        (iVar15 < 0)) || (*(int *)(DAT_00c71678[0x60c0] + 0x10) <= iVar15)) {
      iVar6 = -1;
    }
    else {
      iVar6 = iVar2 * iVar15 + iVar6;
    }
    local_114 = local_120;
    local_110 = local_138;
    iVar6 = FUN_007f0800(iVar6);
    if (0 < iVar6) {
      pfVar10 = (float *)FUN_0081e520(&local_c8,&local_114,0x42200000);
      local_120 = *pfVar10;
      local_138 = pfVar10[1];
    }
    puVar1 = (uint *)((int)in_ECX + 0x3dc);
    uVar7 = *puVar1;
    local_12c = DAT_00c71678 + 0x6eaa;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = *puVar1;
      if (uVar7 == 0) {
        pcVar3 = (code *)swi(3);
        uVar7 = (*pcVar3)();
        return uVar7;
      }
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
    *puVar1 = uVar7;
    local_10c = FUN_009be140(0x1d0,uVar7,0);
    if ((local_124 != (int *)0x0) && (local_125 != '\0')) {
      uVar7 = *puVar1;
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *puVar1;
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          uVar7 = (*pcVar3)();
          return uVar7;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
      *puVar1 = uVar7;
      if ((uVar7 & 1) == 0) {
        local_124 = (int *)((int)local_124 + 1);
      }
    }
    cVar4 = FUN_0044bfb0(5);
    if ((cVar4 != '\0') && (*(char *)((int)in_ECX + 0xc63) != '\0')) {
      local_124 = (int *)((int)local_124 * 2);
    }
    fVar12 = 0.0;
    uVar7 = local_134;
    local_12c = local_124;
    if (local_124 != (int *)0x0) {
      do {
        if (local_10c != 0) {
          FUN_007d12c0(&local_134,&local_130);
          uVar7 = local_134;
        }
        if (uVar7 != 0) {
          if (local_124 < (int *)0x2) {
            local_100 = DAT_00c7b640;
            pfVar10 = &local_100;
            local_fc = DAT_00c7b644;
          }
          else {
            iVar6 = FUN_006eef60();
            fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar12 = fVar12 + fVar12;
            local_114 = fVar12;
            FUN_0041d540();
            local_108 = fVar12;
            FUN_0041d520();
            local_104 = local_114;
            pfVar10 = &local_108;
          }
          local_114 = *pfVar10;
          local_11c = (uint *)pfVar10[1];
          uVar7 = *puVar1;
          local_f8 = local_114;
          local_f4 = local_11c;
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *(uint *)((int)in_ECX + 0x3dc);
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              uVar7 = (*pcVar3)();
              return uVar7;
            }
          }
          uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar7;
          local_c8 = local_114 * 3.0 + local_120;
          uVar7 = uVar7 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar7;
          *puVar1 = uVar7;
          local_c4 = CONCAT44(local_c4._4_4_,(float)local_11c * 3.0 + local_138);
          iVar6 = FUN_006fe410(5,local_134,&local_c8,&local_f8,in_ECX,local_130,uVar7,0);
          uVar7 = local_134;
          if ((*(int *)(iVar6 + 0x2c) == 0x15e) &&
             (((*(char *)(DAT_00c7169c + 0x2b5) != '\0' ||
               (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))
              && (((*(uint *)((int)in_ECX + 0x168) & 0x400) != 0 &&
                  ((*(uint *)(iVar6 + 0x30) & 0x8000) == 0)))))) {
            FUN_006e30a0(*(undefined4 *)(iVar6 + 0x28),0x15e,*(uint *)(iVar6 + 0x30) | 0x8000,1,1,1)
            ;
            uVar7 = local_134;
          }
        }
        local_12c = (int *)((int)local_12c - 1);
      } while (local_12c != (int *)0x0);
      return uVar7;
    }
  }
switchD_006bf331_caseD_a:
  return (uint)fVar12;
}

