/* Static decompiler output; not original source. Address 0x00578a70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00578a70(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  float *pfVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *pbVar11;
  int **ppiVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 local_fc [4];
  float local_f8;
  undefined1 local_f4 [4];
  int *local_f0;
  char local_ec [4];
  uint local_e8;
  int *local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
  undefined1 local_d0 [4];
  undefined4 local_cc;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af5230;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_d4 = *(int *)(DAT_00c71678 + 0x18300);
  uVar13 = *(uint *)(in_ECX + 0xb64);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  uVar6 = uVar13;
  if (10 < uVar13) goto switchD_00578af2_caseD_1;
  uVar6 = (uint)(&switchD_00578af2::switchdataD_005796f4)[uVar13];
  local_24 = uVar5;
  switch(uVar13) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    break;
  case 3:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(&DAT_00b1dce4,0);
    FUN_005784e0();
    uVar13 = FUN_006eef60();
    uVar6 = uVar13 / 0x14;
    if (uVar13 % 0x14 == 0) {
      *(undefined4 *)(in_ECX + 0xba0) = 0;
      *(undefined4 *)(in_ECX + 0xbc0) = 0;
      uVar13 = FUN_006eef60();
      if (uVar13 % 3 == 0) {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        iVar14 = FUN_006be840();
        local_e4 = (int *)(*(float *)(iVar14 + 0x33c) - *(float *)(in_ECX + 0x33c));
        local_e0 = *(float *)(iVar14 + 0x340) - *(float *)(in_ECX + 0x340);
        uVar6 = FUN_00a10030(local_f4);
        if ((ABS(*(float *)(uVar6 + 4)) < 0.25) || (uVar6 = FUN_006eef60(), (uVar6 & 1) == 0)) {
          *(undefined4 *)(in_ECX + 0xbc4) = 0;
        }
        else {
          *(undefined4 *)(in_ECX + 0xbc4) = 1;
        }
      }
      else {
        uVar6 = (uVar13 % 3 != 1) + 9;
        *(uint *)(in_ECX + 0xb64) = uVar6;
      }
    }
    break;
  case 8:
    if (-1 < *(int *)(in_ECX + 0xba0)) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b1d2cc,0);
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_0040a380("Attack1End",0);
        uVar6 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xba0) = 0xffffffff;
      }
      else {
        iVar14 = *(int *)(in_ECX + 0xba0);
        if (((iVar14 < 0xc) || (0x11 < iVar14 + -0xc)) ||
           (local_d8 = (float)((iVar14 + -0xc) / 3), iVar14 + -0xc != (int)local_d8 * 3)) {
          uVar6 = iVar14 + 1;
          *(uint *)(in_ECX + 0xba0) = uVar6;
        }
        else {
          iVar14 = -1;
          do {
            local_dc = *(float *)(in_ECX + 0x340);
            if (*(int *)(in_ECX + 0xbc4) == 1) {
              fVar17 = (((float)(int)local_d8 * 180.0) / 6.0 + (float)iVar14 * 90.0 + 90.0) *
                       0.017453292;
              local_f8 = fVar17;
              FUN_0041d540();
              local_f0 = (int *)(fVar17 * 70.0 + *(float *)(in_ECX + 0x33c));
              fVar17 = local_f8;
              FUN_0041d520();
              local_e4 = local_f0;
              local_e0 = fVar17 * 70.0 + local_dc;
            }
            else {
              local_e0 = local_dc + 0.0;
              local_e4 = (int *)((float)((int)local_d8 + 1) * (float)iVar14 * 30.0 +
                                *(float *)(in_ECX + 0x33c));
            }
            cVar4 = FUN_00813360(&local_e4,0x3f800000);
            if (cVar4 != '\0') {
              FUN_006be840();
              FUN_00578820(&local_e4,extraout_ECX,(9 - (int)local_d8) * 8,0,0x3d4ccccd);
            }
            iVar14 = iVar14 + 2;
          } while (iVar14 < 2);
          uVar6 = *(int *)(in_ECX + 0xba0) + 1;
          *(uint *)(in_ECX + 0xba0) = uVar6;
        }
      }
      break;
    }
    puStack_20 = &stack0xfffffffc;
    uVar6 = FUN_0040b030("Shoot");
    if ((char)uVar6 != '\0') {
      uVar9 = 0x19;
LAB_00578e40:
      uVar6 = FUN_006d6ba0(uVar9,0x3f800000,2,0,0x3f800000);
    }
    goto LAB_00578e47;
  case 9:
    iVar14 = *(int *)(in_ECX + 0xba0);
    if (iVar14 == 0) {
      puStack_20 = &stack0xfffffffc;
      uVar6 = FUN_0040a380("Attack2Begin",0);
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        uVar6 = FUN_0040a380("Attack2Loop",0);
        *(undefined4 *)(in_ECX + 0xba0) = 1;
      }
      break;
    }
    if (0 < iVar14) {
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        if (iVar14 < 0x96) {
          puStack_20 = &stack0xfffffffc;
          uVar6 = FUN_0040a5d0("Attack2Loop",1);
          if ((char)uVar6 != '\0') {
            uVar6 = FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          puStack_20 = &stack0xfffffffc;
          uVar6 = FUN_0040a380("Attack2End",0);
          *(undefined4 *)(in_ECX + 0xba0) = 0xffffffff;
        }
      }
      else {
        puStack_20 = &stack0xfffffffc;
        if (iVar14 % 10 == 0) {
          puStack_20 = &stack0xfffffffc;
          FUN_006be840();
          pfVar8 = (float *)FUN_0067f070(local_f4);
          local_e4 = (int *)(*pfVar8 * 60.0 + *(float *)(in_ECX + 0x33c));
          local_e0 = pfVar8[1] * 60.0 + *(float *)(in_ECX + 0x340);
          FUN_00578820(&local_e4,extraout_ECX_00,0x2d,0x40a00000,0x3cf5c28f);
          iVar14 = *(int *)(in_ECX + 0xba0);
        }
        *(int *)(in_ECX + 0xba0) = iVar14 + 1;
        uVar6 = FUN_005784e0();
      }
      break;
    }
    puStack_20 = &stack0xfffffffc;
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x19,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      local_3c = 4;
      local_e4 = (int *)0x41200000;
      local_e0 = 0.0;
      FUN_006cb2e0(in_ECX + 0x33c,&local_e4,8,local_d0);
    }
    uVar6 = FUN_0040b030(&DAT_00b61e90);
    if ((char)uVar6 != '\0') {
      uVar9 = 0xc9;
      goto LAB_00578e40;
    }
LAB_00578e47:
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
    }
    break;
  case 10:
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_005790b3:
      cVar4 = FUN_0040a5d0(&DAT_00b1d2e4,1);
      puVar3 = puStack_20;
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
        puVar3 = puStack_20;
      }
    }
    else {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pbVar11 = &DAT_00b1d2e4;
      do {
        bVar1 = *pbVar7;
        bVar15 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_00579095:
          uVar13 = -(uint)bVar15 | 1;
          goto LAB_0057909a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar15 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_00579095;
        pbVar7 = pbVar7 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0057909a:
      if ((uVar13 != 0) ||
         ((puVar3 = &stack0xfffffffc, pbVar2[0x34] != 0 &&
          (puVar3 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')))) goto LAB_005790b3;
    }
    puStack_20 = puVar3;
    if (((2 < *(int *)(in_ECX + 0xba0)) &&
        (uVar13 = *(int *)(in_ECX + 0xba0) - 2, (int)uVar13 < 0x12)) && ((uVar13 & 1) == 0)) {
      pfVar8 = (float *)FUN_0067f070(local_fc,uVar5);
      local_e4 = (int *)(*pfVar8 * 60.0 + *(float *)(in_ECX + 0x33c));
      local_e0 = pfVar8[1] * 60.0 + *(float *)(in_ECX + 0x340);
      uVar9 = FUN_006eef60();
      piVar10 = (int *)FUN_00428b20(9,4,&local_e4,&DAT_00c7b640,in_ECX,1,uVar9);
      piVar10[0x104] = -0x3f400000;
      piVar10[0x105] = 0;
      piVar10[0x108] = 0x3f800000;
      if (piVar10[0xef] != 0) {
        local_f0 = piVar10 + 0xef;
        FUN_004cf210(&local_f0);
      }
      piVar10[0xef] = in_ECX;
      FUN_004cdcf0(piVar10 + 0xef);
      (**(code **)(*piVar10 + 0xc))();
      uVar9 = FUN_006eef60();
      FUN_00428b20(1000,0x85,&local_e4,&DAT_00c7b640,0,0,uVar9);
      uVar9 = FUN_006eef60();
      FUN_00428b20(1000,0x85,&local_e4,&DAT_00c7b640,0,1,uVar9);
      local_d8 = 2.14399e-43;
      FUN_00956780();
      FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
    }
    fVar17 = (float)(in_ECX + 0x78);
    local_dc = fVar17;
    if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_005793de:
      uVar6 = FUN_0041af60(local_ec,9,0xffffffff,0xffffffff,0,0);
      local_14 = 0;
      local_f8 = 0.0;
      uVar13 = local_e8;
      if (local_e0 != 0.0) {
        do {
          piVar10 = *(int **)(uVar13 + (int)local_f8 * 4);
          uVar6 = uVar13;
          local_f0 = piVar10;
          if (((piVar10 != (int *)0x0) && (piVar10[10] == 9)) &&
             ((piVar10[0xc] == 1 && (piVar10[0xef] == in_ECX)))) {
            piVar10[0x61] = 0;
            local_d8 = *(float *)(in_ECX + 0x340) - (float)piVar10[0xd0];
            local_dc = *(float *)(in_ECX + 0x33c) - (float)piVar10[0xcf];
            fVar16 = local_d8 * local_d8 + local_dc * local_dc;
            FUN_00435a50();
            fVar17 = local_dc;
            fVar18 = local_d8;
            if (4.0 < fVar16) {
              if (fVar16 <= 0.0) {
                fVar17 = local_dc * 4.0;
                fVar18 = local_d8 * 4.0;
              }
              else {
                fVar17 = local_dc * (1.0 / fVar16) * 4.0;
                fVar18 = (1.0 / fVar16) * local_d8 * 4.0;
              }
            }
            piVar10[0xd9] = (int)(fVar18 / (float)piVar10[0xdb]);
            piVar10[0xd8] = (int)(fVar17 / (float)piVar10[0xdb]);
            piVar10[0x105] = (int)((-95.0 - (float)piVar10[0x104]) * 0.28);
            uVar6 = local_e8;
            if (ABS((float)piVar10[0x104] - -95.0) < 4.0) {
              fVar17 = *(float *)(in_ECX + 0x340) - (float)piVar10[0xd0];
              fVar18 = *(float *)(in_ECX + 0x33c) - (float)piVar10[0xcf];
              fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
              FUN_00435a50();
              uVar6 = local_e8;
              if (fVar17 < 9.0) {
                local_d8 = 2.5924e-43;
                FUN_00956780();
                FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
                *(undefined1 *)((int)local_f0 + 0x173) = 1;
                uVar13 = FUN_006eef60();
                *(uint *)(in_ECX + 0xbc0) = (uVar13 & 1) + *(int *)(in_ECX + 0xbc0) + 2;
                uVar6 = local_e8;
              }
            }
          }
          local_f8 = (float)((int)local_f8 + 1);
          uVar13 = uVar6;
        } while ((uint)local_f8 < (uint)local_e0);
      }
      if (local_ec[0] == '\0') {
        local_14 = 1;
        uVar6 = FUN_00a648b0(0,0);
      }
    }
    else {
      cVar4 = FUN_0040add0(&DAT_00b61e90);
      if (cVar4 != '\0') {
        FUN_006d6ba0(0x1e5,0x3f800000,2,0,0x3f800000);
        local_dc = fVar17;
      }
      if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_005793de;
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        local_d8 = 6.81031e-43;
        FUN_00956780();
        FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
        FUN_0043ef30();
        local_f0 = (int *)&DAT_00000004;
        ppiVar12 = &local_f0;
        if (4 < *(int *)(in_ECX + 0xbc0)) {
          ppiVar12 = (int **)(in_ECX + 0xbc0);
        }
        local_cc = 0xc2900000;
        local_3c = 4;
        FUN_006ccdd0(*ppiVar12,&DAT_00c7b640,0x40000000,local_d0);
        uVar9 = FUN_006eef60();
        piVar10 = (int *)FUN_00428b20(1000,0xd,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar9);
        piVar10[0xd3] = 0;
        piVar10[0xd4] = -0x3d420000;
        piVar10[0x39] = 0x40000000;
        piVar10[0x3a] = 0x40000000;
        (**(code **)(*piVar10 + 0xc))();
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (uVar6 = FUN_0040ae70("Shoot"), (char)uVar6 == '\0'))
      goto LAB_005793de;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
    }
    *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + 1;
  }
switchD_00578af2_caseD_1:
  if (*(char *)(in_ECX + 0x173) != '\0') {
    uVar13 = 0;
    if (*(int *)(local_d4 + 0x1264) != 0) {
      do {
        uVar6 = *(uint *)(*(int *)(local_d4 + 0x125c) + uVar13 * 4);
        if ((*(int *)(uVar6 + 0x28) == 9) && (*(int *)(uVar6 + 0x3bc) == in_ECX)) {
          *(undefined1 *)(uVar6 + 0x173) = 1;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)(local_d4 + 0x1264));
    }
    *(undefined1 *)(local_d4 + 0x745c) = 1;
  }
  ExceptionList = local_1c;
  return uVar6;
}

