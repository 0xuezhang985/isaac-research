/* Static decompiler output; not original source. Address 0x004f4730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_004f4730(void)

{
  int ********ppppppppiVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int ************ppppppppppppiVar8;
  bool bVar9;
  int ***********in_ECX;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  float fVar15;
  int **********ppppppppppiVar16;
  float fVar17;
  int **********ppppppppppiVar18;
  int ***********pppppppppppiVar19;
  int ***********pppppppppppiVar20;
  int **********ppppppppppiVar21;
  double dVar22;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  int ***********local_ac;
  int ***********local_a8;
  int ***********local_a4;
  int ***********local_a0;
  int **********local_9c;
  int ***********local_98;
  char local_91;
  int ***********local_90;
  int **********local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int ***********local_4c;
  int *****local_48;
  int ******local_44;
  int *****local_40;
  undefined4 local_3c;
  uint local_38;
  char local_34 [8];
  undefined4 local_2c;
  int **********local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar11 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3f4d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  ppppppppppiVar18 = in_ECX[0xc];
  local_ac = (int ***********)0x3f800000;
  local_98 = (int ***********)(((float)((uint)ppppppppppiVar18 & 0xf) + 0.0 + 1.0) * 40.0);
  local_9c = (int **********)(((float)((uint)ppppppppppiVar18 >> 4 & 0xf) + 0.0) * 0.5);
  if (((uint)ppppppppppiVar18 & 0x100) != 0) {
    local_9c = (int **********)((float)local_9c * -1.0);
  }
  local_a4 = in_ECX;
  local_24 = uVar3;
  if (in_ECX[0x2d9] == (int **********)0x0) {
    uVar10 = 0;
    in_ECX[0x2f0] = (int **********)0xffffffff;
    in_ECX[0x2f1] = (int **********)0x0;
    local_90 = *(int ************)(iVar11 + 0x18300);
    do {
      iVar6 = (int)((((float)in_ECX[0xcf] + *(float *)((int)&DAT_00c5c7b4 + uVar10)) - 40.0) / 40.0
                   + 0.5);
      iVar11 = (int)((((float)in_ECX[0xd0] + *(float *)((int)&DAT_00c5c7b8 + uVar10)) - 120.0) /
                     40.0 + 0.5);
      if ((((((-1 < iVar6) &&
             (local_a0 = *(int ************)((int)local_90 + 0xc), iVar6 < (int)local_a0)) &&
            (-1 < iVar11)) &&
           ((iVar11 < *(int *)((int)local_90 + 0x10) &&
            (uVar4 = iVar11 * (int)local_a0 + iVar6, uVar4 < 0x1c0)))) &&
          (iVar11 = *(int *)((int)local_90 + 0x24 + uVar4 * 4), iVar11 != 0)) &&
         ((*(int *)(iVar11 + 0x3c) == 3 ||
          ((*(int *)(iVar11 + 0x3c) == 4 && (*(int *)(iVar11 + 4) != 0xf)))))) {
        iVar6 = *(int *)(iVar11 + 0x24);
        in_ECX[0xcd] = (int **********)((float)(iVar6 % (int)local_a0) * 40.0 + 40.0);
        in_ECX[0xce] = (int **********)((float)(iVar6 / (int)local_a0) * 40.0 + 120.0);
        in_ECX[0x2f0] = *(int ***********)(iVar11 + 0x24);
        break;
      }
      uVar10 = uVar10 + 8;
    } while (uVar10 < 0x20);
    cVar2 = FUN_0040aaf0("Chain",1);
    if ((cVar2 != '\0') && (in_ECX[0x27] != (int **********)0x0)) {
      FUN_00408e00();
    }
    cVar2 = FUN_0040a5d0(&DAT_00b604e8,1);
    if (((cVar2 != '\0') && (in_ECX[0x1f] != (int **********)0x0)) &&
       (FUN_00408e00(), in_ECX[0x1f] != (int **********)0x0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    iVar11 = FUN_0040b220();
    *(undefined1 *)(iVar11 + 0x74) = 0;
    iVar11 = FUN_0040b220();
    *(undefined4 *)(iVar11 + 0x28) = 1;
    iVar11 = FUN_0040b220();
    *(undefined4 *)(iVar11 + 0x2c) = 0;
    iVar11 = FUN_0040b220();
    *(undefined1 *)(iVar11 + 0x74) = 0;
    in_ECX[0x5b] = (int **********)((uint)in_ECX[0x5b] | 0x2008);
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x5a] = (int **********)((uint)in_ECX[0x5a] & 0xfffffffb | 0x50011);
    in_ECX[0x2d9] = (int **********)0x3;
    local_90 = (int ***********)in_ECX[0xcd];
    if (((float)local_90 == (float)DAT_00c7b640) && ((float)in_ECX[0xce] == (float)DAT_00c7b644)) {
      in_ECX[0x2ec] = (int **********)0x0;
      ppppppppppiVar18 = (int **********)&DAT_00000005;
      in_ECX[0x2ef] = (int **********)0xc1200000;
      in_ECX[0x2ed] = (int **********)0xc0c00000;
    }
    else {
      local_8c = in_ECX[0xce];
      fVar15 = (float)in_ECX[0xd0] - (float)local_8c;
      FUN_00499d60();
      in_ECX[0x2ed] = (int **********)0x0;
      in_ECX[0x2ec] = (int **********)(fVar15 * 57.295776);
      pppppppppppiVar19 = (int ***********)(fVar15 * 57.295776 * 0.017453292);
      local_a0 = pppppppppppiVar19;
      FUN_0041d520();
      pppppppppppiVar20 = local_a0;
      local_a8 = pppppppppppiVar19;
      FUN_0041d540();
      ppppppppppiVar18 = (int **********)0x0;
      in_ECX[0xcf] = (int **********)((float)local_90 + (float)pppppppppppiVar20 * (float)local_98);
      in_ECX[0xd0] = (int **********)((float)local_a8 * (float)local_98 + (float)local_8c);
    }
    in_ECX[0x61] = ppppppppppiVar18;
    in_ECX[0xd3] = (int **********)0x0;
    in_ECX[0xd4] = (int **********)0xc1600000;
  }
  else {
    puStack_20 = &stack0xfffffffc;
    if ((in_ECX[0x2d9] == (int **********)0x3) &&
       ((local_a0 = (int ***********)in_ECX[0xcd], (float)local_a0 != (float)DAT_00c7b640 ||
        (puStack_20 = &stack0xfffffffc, (float)in_ECX[0xce] != (float)DAT_00c7b644)))) {
      ppppppppppiVar18 =
           (int **********)((float)local_9c * (float)in_ECX[0xe7] + (float)in_ECX[0x2ec]);
      puStack_20 = &stack0xfffffffc;
      if (360.0 < ABS((float)ppppppppppiVar18)) {
        puStack_20 = &stack0xfffffffc;
        FUN_00499d20(uVar3);
      }
      if ((float)ppppppppppiVar18 <= 180.0) {
        if ((float)ppppppppppiVar18 < -180.0) {
          ppppppppppiVar18 = (int **********)((float)ppppppppppiVar18 + 360.0);
        }
      }
      else {
        ppppppppppiVar18 = (int **********)((float)ppppppppppiVar18 - 360.0);
      }
      in_ECX[0x2ec] = ppppppppppiVar18;
      fVar15 = (float)local_9c * 0.0005 * (float)local_98;
      if (fVar15 <= -0.1) {
        fVar15 = -0.1;
      }
      if (0.1 <= fVar15) {
        fVar15 = 0.1;
      }
      ppppppppppiVar16 = (int **********)((float)in_ECX[0x2ed] - fVar15);
      in_ECX[0x2ed] = ppppppppppiVar16;
      while ((float)ppppppppppiVar16 < 0.0) {
        ppppppppppiVar16 = (int **********)((float)in_ECX[0x2ed] + (float)local_ac);
        in_ECX[0x2ed] = ppppppppppiVar16;
      }
      while ((float)local_ac <= (float)ppppppppppiVar16) {
        ppppppppppiVar16 = (int **********)((float)in_ECX[0x2ed] - (float)local_ac);
        in_ECX[0x2ed] = ppppppppppiVar16;
      }
      pppppppppppiVar19 = (int ***********)((float)ppppppppppiVar18 * 0.017453292);
      local_90 = pppppppppppiVar19;
      FUN_0041d520();
      pppppppppppiVar20 = local_90;
      local_a8 = pppppppppppiVar19;
      FUN_0041d540();
      in_ECX[0xd8] = (int **********)
                     (((float)pppppppppppiVar20 * (float)local_98 + (float)local_a0) -
                     (float)in_ECX[0xcf]);
      in_ECX[0xd9] = (int **********)
                     (((float)local_a8 * (float)local_98 + (float)in_ECX[0xce]) -
                     (float)in_ECX[0xd0]);
    }
  }
  if (((float)in_ECX[0xcd] == (float)DAT_00c7b640) && ((float)in_ECX[0xce] == (float)DAT_00c7b644))
  {
    ppppppppppiVar18 = in_ECX[0x2ef];
    if (in_ECX[0x61] == (int **********)&DAT_00000007) {
      in_ECX[0x62] = (int **********)0x0;
      ppppppppppiVar16 = (int **********)&DAT_00000007;
    }
    else {
      ppppppppppiVar16 = (int **********)0x0;
      if (-50.0 < (float)ppppppppppiVar18) {
        ppppppppppiVar16 = (int **********)&DAT_00000004;
      }
      in_ECX[0x62] = ppppppppppiVar16;
      if (((float)ppppppppppiVar18 <= -1.0) ||
         (ppppppppppiVar16 = (int **********)&DAT_00000005, (float)in_ECX[0x2ed] < 0.0)) {
        ppppppppppiVar16 = (int **********)&DAT_00000006;
      }
      in_ECX[0x61] = ppppppppppiVar16;
    }
    if ((((float)ppppppppppiVar18 < 0.0) || ((float)in_ECX[0x2ed] < 0.0)) ||
       (ppppppppppiVar21 = in_ECX[0x2ed], ppppppppppiVar16 == (int **********)&DAT_00000007)) {
      ppppppppppiVar18 =
           (int **********)((float)ppppppppppiVar18 + (float)in_ECX[0x2ed] * (float)in_ECX[0xe7]);
      ppppppppppiVar21 = (int **********)((float)in_ECX[0xe7] * 0.8 + (float)in_ECX[0x2ed]);
      in_ECX[0x2ef] = ppppppppppiVar18;
      in_ECX[0x2ed] = ppppppppppiVar21;
      local_9c = ppppppppppiVar21;
      local_8c = ppppppppppiVar18;
      if (ppppppppppiVar16 == (int **********)&DAT_00000007) {
        if (10.0 < (float)ppppppppppiVar18) {
          uVar5 = FUN_006eef60();
          FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5);
          (*(code *)(*in_ECX)[10])();
          ExceptionList = local_1c;
          return;
        }
      }
      else if (0.0 < (float)ppppppppppiVar18) {
        iVar11 = FUN_007f0800();
        ppppppppppiVar21 = local_9c;
        if (iVar11 == 1) {
          in_ECX[0x61] = (int **********)&DAT_00000007;
          ppppppppppiVar18 = local_8c;
        }
        else {
          in_ECX[0x2ef] = (int **********)0x0;
          ppppppppppiVar18 = (int **********)0x0;
          if (0.0 < (float)local_9c) {
            if ((float)local_9c <= 4.0) {
              in_ECX[0x2ed] = (int **********)0x0;
              ppppppppppiVar21 = (int **********)0x0;
            }
            else {
              iVar11 = FUN_006eef60();
              local_a0 = (int ***********)0x3f99999a;
              local_9c = (int **********)0x245;
              local_a8 = (int ***********)
                         ((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                          2.3283064e-10 * 0.2 + 0.9);
              local_8c = (int **********)((float)in_ECX[0x2ed] * 0.1 + 0.2);
              pppppppppppiVar20 = &local_8c;
              if (1.2 <= (float)local_8c) {
                pppppppppppiVar20 = (int ***********)&local_a0;
              }
              FUN_00956780();
              FUN_0092dc30(local_9c,*pppppppppppiVar20,2,0,local_a8,0);
              ppppppppppiVar21 = (int **********)((float)local_a4[0x2ed] * -0.35);
              ppppppppppiVar18 = local_a4[0x2ef];
              local_a4[0x2ed] = ppppppppppiVar21;
              in_ECX = local_a4;
            }
          }
        }
      }
    }
    ppppppppppiVar16 = in_ECX[0xd9];
    in_ECX[0xd4] = (int **********)((float)ppppppppppiVar18 - 14.0);
    local_a8 = (int ***********)
               ((float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
               (float)ppppppppppiVar16 * (float)ppppppppppiVar16);
    if (4.0 < (float)local_a8) {
      FUN_00499d60();
      local_2c = (int **********)0x656c6449;
      pppppppppppiVar20 = (int ***********)((float)ppppppppppiVar16 * 57.295776 + 90.0);
      local_28 = (int **********)CONCAT22(local_28._2_2_,0x30);
      local_a0 = pppppppppppiVar20;
      if (360.0 < ABS((float)pppppppppppiVar20)) {
        FUN_00499d20();
      }
      if ((float)pppppppppppiVar20 <= 180.0) {
        if ((float)pppppppppppiVar20 < -180.0) {
          pppppppppppiVar20 = (int ***********)((float)pppppppppppiVar20 + 360.0);
        }
      }
      else {
        pppppppppppiVar20 = (int ***********)((float)pppppppppppiVar20 - 360.0);
      }
      local_8c = (int **********)((float)pppppppppppiVar20 / 45.0 + 0.5);
      dVar22 = floor((double)(float)local_8c);
      iVar6 = (int)dVar22;
      iVar11 = iVar6 + 8;
      if (-1 < iVar6) {
        iVar11 = iVar6;
      }
      local_28 = (int **********)CONCAT31(local_28._1_3_,(char)iVar11 + '0');
      local_8c = (int **********)((float)iVar11 * 45.0);
      if (in_ECX[0x1f] == (int **********)0x0) {
        local_38 = 0xf;
        local_4c = (int ***********)0x0;
        local_3c = 0;
      }
      else {
        FUN_0040cf50();
      }
      pcVar13 = (char *)&local_2c;
      do {
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar2 != '\0');
      local_a4 = local_4c;
      local_91 = FUN_0040cae0(&local_2c,(int)pcVar13 - ((int)&local_2c + 1));
      if (0xf < local_38) {
        uVar3 = local_38 + 1;
        pppppppppppiVar20 = local_a4;
        if (0xfff < uVar3) {
          pppppppppppiVar20 = (int ***********)local_a4[-1];
          uVar3 = local_38 + 0x24;
          if (0x1f < (uint)((int)local_a4 + (-4 - (int)pppppppppppiVar20))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppppppppiVar20,uVar3);
      }
      if (((local_91 == '\0') && (cVar2 = FUN_0040a5d0(&local_2c,1), cVar2 != '\0')) &&
         ((in_ECX[0x1f] != (int **********)0x0 &&
          (FUN_00408e00(), in_ECX[0x1f] != (int **********)0x0)))) {
        *(undefined1 *)(in_ECX + 0x23) = 0;
      }
      in_ECX[0x3b] = (int **********)((float)local_a0 - (float)local_8c);
      ppppppppppiVar21 = in_ECX[0x2ed];
    }
    fVar15 = (float)ppppppppppiVar21 * (float)ppppppppppiVar21 + (float)local_a8;
    FUN_00435a50();
    pppppppppppiVar20 = (int ***********)((fVar15 - 0.5) / 3.5);
    local_98 = (int ***********)(fVar15 * 0.02 + (float)in_ECX[0x2ec]);
    if ((float)pppppppppppiVar20 <= 0.0) {
      pppppppppppiVar20 = (int ***********)0x0;
    }
    if ((float)local_ac <= (float)pppppppppppiVar20) {
      pppppppppppiVar20 = local_ac;
    }
    in_ECX[0x2ec] = (int **********)local_98;
    in_ECX[0xdb] = (int **********)(((float)pppppppppppiVar20 * 0.13 + 0.86) * (float)in_ECX[0xdb]);
    while ((float)local_98 < 0.0) {
      local_98 = (int ***********)((float)in_ECX[0x2ec] + (float)local_ac);
      in_ECX[0x2ec] = (int **********)local_98;
    }
    while ((float)local_ac <= (float)local_98) {
      local_98 = (int ***********)((float)in_ECX[0x2ec] - (float)local_ac);
      in_ECX[0x2ec] = (int **********)local_98;
    }
    ppppppppppiVar18 = in_ECX[0x1f];
    if (ppppppppppiVar18 == (int **********)0x0) {
      fVar15 = (float)local_98 * 0.0;
      iVar11 = -1;
    }
    else {
      local_8c = in_ECX[0x22];
      dVar22 = floor((double)(float)local_8c);
      local_8c = (int **********)(float)dVar22;
      fVar15 = (float)(int)ppppppppppiVar18[0xc] * (float)local_98;
      iVar11 = (int)dVar22;
    }
    if (((int)fVar15 != iVar11) && (ppppppppppiVar18 != (int **********)0x0)) {
      FUN_00408e00();
    }
  }
  else {
    ppppppppppiVar18 = in_ECX[0x2ec];
    builtin_strncpy(local_34,"Idle0",6);
    if (360.0 < ABS((float)ppppppppppiVar18)) {
      FUN_00499d20(uVar3);
    }
    if ((float)ppppppppppiVar18 <= 180.0) {
      if ((float)ppppppppppiVar18 < -180.0) {
        ppppppppppiVar18 = (int **********)((float)ppppppppppiVar18 + 360.0);
      }
    }
    else {
      ppppppppppiVar18 = (int **********)((float)ppppppppppiVar18 - 360.0);
    }
    local_8c = (int **********)((float)ppppppppppiVar18 / 45.0 + 0.5);
    dVar22 = floor((double)(float)local_8c);
    iVar6 = (int)dVar22;
    iVar11 = iVar6 + 8;
    if (-1 < iVar6) {
      iVar11 = iVar6;
    }
    local_34[4] = (char)iVar11 + '0';
    local_8c = (int **********)((float)iVar11 * 45.0);
    if (in_ECX[0x1f] == (int **********)0x0) {
      local_38 = 0xf;
      local_4c = (int ***********)0x0;
      local_3c = 0;
    }
    else {
      FUN_0040cf50();
    }
    pcVar13 = local_34;
    local_98 = local_4c;
    do {
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    local_91 = FUN_0040cae0(local_34,(int)pcVar13 - (int)(local_34 + 1));
    if (0xf < local_38) {
      uVar3 = local_38 + 1;
      pppppppppppiVar20 = local_98;
      if (0xfff < uVar3) {
        pppppppppppiVar20 = (int ***********)local_98[-1];
        uVar3 = local_38 + 0x24;
        if (0x1f < (uint)((int)local_98 + (-4 - (int)pppppppppppiVar20))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppppppiVar20,uVar3);
    }
    if ((((local_91 == '\0') && (cVar2 = FUN_0040a5d0(local_34,1), cVar2 != '\0')) &&
        (in_ECX[0x1f] != (int **********)0x0)) &&
       (FUN_00408e00(), in_ECX[0x1f] != (int **********)0x0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
    ppppppppppiVar18 = in_ECX[0x2ec];
    in_ECX[0x3b] = (int **********)((float)ppppppppppiVar18 - (float)local_8c);
    if (in_ECX[0x1f] != (int **********)0x0) {
      FUN_00408e00();
      ppppppppppiVar18 = in_ECX[0x2ec];
    }
    if (360.0 < ABS((float)ppppppppppiVar18)) {
      FUN_00499d20();
    }
    if ((float)ppppppppppiVar18 <= 180.0) {
      if ((float)ppppppppppiVar18 < -180.0) {
        ppppppppppiVar18 = (int **********)((float)ppppppppppiVar18 + 360.0);
      }
    }
    else {
      ppppppppppiVar18 = (int **********)((float)ppppppppppiVar18 - 360.0);
    }
    local_8c = (int **********)((float)ppppppppppiVar18 / 90.0 + 0.5);
    dVar22 = floor((double)(float)local_8c);
    local_8c = (int **********)(float)dVar22;
    if (in_ECX[0x27] != (int **********)0x0) {
      FUN_00408e00();
    }
    iVar11 = FUN_006ac760();
    if (((iVar11 != 0) && (iVar11 = FUN_007f0800(), iVar11 == 0)) &&
       (iVar11 = FUN_006eef60(),
       (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 * 10.0 <
       ABS((float)local_9c))) {
      uVar5 = FUN_006eef60();
      local_8c = (int **********)((float)in_ECX[0xd8] * 0.2);
      local_a8 = (int ***********)((float)in_ECX[0xd9] * 0.2);
      iVar11 = FUN_006eef60();
      fVar15 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      pppppppppppiVar20 = (int ***********)(fVar15 + fVar15);
      local_a0 = pppppppppppiVar20;
      FUN_0041d540();
      local_8c = (int **********)((float)pppppppppppiVar20 + (float)local_8c);
      pppppppppppiVar20 = local_a0;
      FUN_0041d520();
      local_28 = (int **********)((float)pppppppppppiVar20 + (float)local_a8);
      local_2c = local_8c;
      piVar7 = (int *)FUN_00428b20(1000,0x3b,in_ECX + 0xcf,&local_2c,in_ECX,0,uVar5);
      iVar11 = FUN_006eef60();
      piVar7[0x11d] =
           (int)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                 2.3283064e-10 * 10.0 + 2.0);
      uVar3 = FUN_006eef60();
      local_68 = 0;
      local_64 = 0;
      iVar11 = uVar3 % 0xf + 0xf;
      local_60 = 0;
      piVar7[0x117] = iVar11;
      local_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      piVar7[0x118] = iVar11;
      local_88 = 0x3ee66666;
      uStack_84 = 0x3ee66666;
      uStack_80 = 0x3ee66666;
      uStack_7c = 0x3f000000;
      (**(code **)(*piVar7 + 0x3c))(&local_88,0xffffffff,0xff,0,1);
      iVar11 = FUN_006eef60();
      fVar17 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 0.3 + 0.3;
      fVar15 = fVar17 * DAT_00c3793c;
      piVar7[0x3a] = (int)(fVar17 * DAT_00c37940);
      piVar7[0x39] = (int)fVar15;
    }
    ppppppppppiVar18 = in_ECX[0x2f0];
    if ((-1 < (int)ppppppppppiVar18) &&
       ((((int **********)0x1bf < ppppppppppiVar18 ||
         (iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + (int)ppppppppppiVar18 * 4),
         iVar11 == 0)) ||
        ((*(int *)(iVar11 + 0x3c) != 3 &&
         ((*(int *)(iVar11 + 0x3c) != 4 || (*(int *)(iVar11 + 4) == 0xf)))))))) {
      in_ECX[0x2f0] = (int **********)0xffffffff;
      local_a8 = in_ECX + 0xcf;
      local_98 = (int ***********)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
      local_9c = (int **********)((float)in_ECX[0xcd] - (float)*local_a8);
      ppppppppppiVar18 =
           (int **********)((float)local_98 * (float)local_98 + (float)local_9c * (float)local_9c);
      FUN_00435a50();
      local_28 = ppppppppppiVar18;
      if (0.0 < (float)ppppppppppiVar18) {
        local_8c = (int **********)((float)ppppppppppiVar18 / 12.0);
        local_a0 = (int ***********)0x41a00000;
        local_9c = (int **********)((float)local_9c / (float)ppppppppppiVar18);
        pppppppppppiVar20 = &local_8c;
        if ((float)local_8c <= 20.0) {
          pppppppppppiVar20 = (int ***********)&local_a0;
        }
        local_98 = (int ***********)((float)local_98 / (float)ppppppppppiVar18);
        local_90 = (int ***********)0x0;
        if (0.0 < (float)ppppppppppiVar18) {
          do {
            local_c8 = (float)local_90 * (float)local_9c + (float)*local_a8;
            local_c4 = (float)local_90 * (float)local_98 + (float)local_a8[1];
            uVar5 = FUN_006eef60();
            iVar11 = FUN_006eef60();
            fVar15 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar15 = fVar15 + fVar15;
            local_b0 = fVar15;
            FUN_0041d520();
            local_b8 = fVar15;
            iVar11 = FUN_006eef60();
            local_b4 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 6.0 + 2.0;
            fVar15 = local_b0;
            FUN_0041d540();
            local_c0 = fVar15 * local_b4;
            local_bc = local_b4 * local_b8;
            piVar7 = (int *)FUN_00428b20(1000,0xa3,&local_c8,&local_c0,0,0,uVar5);
            (**(code **)(*piVar7 + 0xc))();
            local_90 = (int ***********)((float)local_90 + (float)*pppppppppppiVar20);
            in_ECX = local_a4;
          } while ((float)local_90 < (float)local_28);
        }
      }
      in_ECX[0xcd] = (int **********)DAT_00c7b640;
      in_ECX[0xce] = (int **********)DAT_00c7b644;
      if (in_ECX[0x319] == (int **********)0x12) {
        local_ac = (int ***********)0x3fc00000;
      }
      else if (in_ECX[0x319] == (int **********)&DAT_00000013) {
        local_ac = (int ***********)0x3f000000;
      }
      local_a4 = (int ***********)0x1f8;
      FUN_00956780();
      FUN_0092dc30(local_a4,0x3f800000,2,0,local_ac,0);
      cVar2 = FUN_00813360(in_ECX + 0xcf,0);
      if (cVar2 == '\0') {
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = (int ***********)DAT_00c7b640;
        local_48 = DAT_00c7b644;
        local_44 = DAT_00c7b640;
        local_40 = DAT_00c7b644;
        local_3c = 0;
        local_38 = 0;
        (*(code *)(*in_ECX)[9])();
      }
      in_ECX[0x61] = (int **********)&DAT_00000005;
      in_ECX[0x2ec] = (int **********)0x0;
      in_ECX[0x2ef] = (int **********)0xc1200000;
      in_ECX[0x2ed] = (int **********)0xc0c00000;
      in_ECX[0x3b] = (int **********)0x0;
      in_ECX[0xd8] = (int **********)((float)in_ECX[0xd8] * 3.0);
      in_ECX[0xd9] = (int **********)((float)in_ECX[0xd9] * 3.0);
    }
  }
  if ((((float)in_ECX[0xcd] != (float)DAT_00c7b640) || ((float)in_ECX[0xce] != (float)DAT_00c7b644))
     || (16.0 < (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                (float)in_ECX[0xd9] * (float)in_ECX[0xd9])) {
    ppppppppppiVar18 = in_ECX[0x5e];
    local_a4 = (int ***********)0x0;
    if ((int)in_ECX[0x5f] - (int)ppppppppppiVar18 >> 3 != 0) {
      do {
        iVar11 = *(int *)(DAT_00c71678 + 0x18300);
        iVar14 = (int)((((float)ppppppppppiVar18[(int)local_a4 * 2] * 1.05 + (float)in_ECX[0xcf]) -
                       40.0) / 40.0 + 0.5);
        iVar6 = (int)((((float)ppppppppppiVar18[(int)local_a4 * 2 + 1] * 1.05 + (float)in_ECX[0xd0])
                      - 120.0) / 40.0 + 0.5);
        if (((((-1 < iVar14) && (iVar14 < *(int *)(iVar11 + 0xc))) &&
             ((-1 < iVar6 &&
              ((iVar6 < *(int *)(iVar11 + 0x10) &&
               (uVar3 = iVar6 * *(int *)(iVar11 + 0xc) + iVar14, uVar3 < 0x1c0)))))) &&
            (local_28 = *(int ***********)(iVar11 + 0x24 + uVar3 * 4),
            local_28 != (int **********)0x0)) &&
           (((int **********)local_28[9] != in_ECX[0x2f0] &&
            ((local_28[0xf] == (int *********)0x3 || (local_28[0xf] == (int *********)0x2)))))) {
          ppppppppiVar1 = (*local_28)[5];
          FUN_00431310();
          (*(code *)ppppppppiVar1)(0,&uStack_84);
        }
        local_a4 = (int ***********)((int)local_a4 + 1);
        ppppppppppiVar18 = in_ECX[0x5e];
      } while (local_a4 < (int ***********)((int)in_ECX[0x5f] - (int)ppppppppppiVar18 >> 3));
    }
  }
  iVar11 = FUN_009be6b0();
  if ((iVar11 == 0) || (iVar11 = FUN_007cb6e0(), iVar11 < 2)) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if ((in_ECX[0x2f1] != (int **********)0x0) != bVar9) {
    ppppppppppiVar18 = (int **********)(1 - (int)in_ECX[0x2f1]);
    in_ECX[0x2f1] = ppppppppppiVar18;
    if (ppppppppppiVar18 == (int **********)0x0) {
      ppppppppppiVar16 = (int **********)0x40000000;
    }
    else {
      ppppppppppiVar16 = (int **********)0x0;
    }
    local_ac = in_ECX + 0x12;
    in_ECX[0xe2] = ppppppppppiVar16;
    pcVar13 = "gfx/Monsters/repentance/ball_and_chain_retracted.png";
    local_3c = 0;
    if (ppppppppppiVar18 == (int **********)0x0) {
      pcVar13 = "gfx/Monsters/repentance/ball_and_chain.png";
    }
    local_38 = 0xf;
    local_4c = (int ***********)0x0;
    pcVar12 = pcVar13;
    do {
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar2 != '\0');
    FUN_0040ccd0(pcVar13,(int)pcVar12 - (int)(pcVar13 + 1));
    pppppppppppiVar20 = local_4c;
    local_14 = 0;
    if (0 < (int)in_ECX[0x32]) {
      local_28 = in_ECX[0x31];
      ppppppppppppiVar8 = (int ************)(local_28 + 2);
      pppppppppppiVar19 = (int ***********)ppppppppppppiVar8;
      if (&DAT_0000000f < local_28[7]) {
        pppppppppppiVar19 = *ppppppppppppiVar8;
      }
      cVar2 = FUN_0040cae0(pppppppppppiVar19,local_28[6]);
      if (cVar2 == '\0') {
        if (ppppppppppppiVar8 == &local_4c) {
          *(undefined1 *)(local_28 + 0xc) = 0;
        }
        else {
          ppppppppppppiVar8 = &local_4c;
          if (0xf < local_38) {
            ppppppppppppiVar8 = (int ************)pppppppppppiVar20;
          }
          FUN_0040ccd0(ppppppppppppiVar8,local_3c);
          *(undefined1 *)(local_ac[0x1f] + 0xc) = 0;
          pppppppppppiVar20 = local_4c;
        }
      }
    }
    local_14 = 0xffffffff;
    if (0xf < local_38) {
      uVar3 = local_38 + 1;
      ppppppppppppiVar8 = (int ************)pppppppppppiVar20;
      if (0xfff < uVar3) {
        ppppppppppppiVar8 = (int ************)pppppppppppiVar20[-1];
        uVar3 = local_38 + 0x24;
        if (0x1f < (uint)((int)pppppppppppiVar20 + (-4 - (int)ppppppppppppiVar8))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppppppppppiVar8,uVar3);
    }
    FUN_0040c000();
  }
  ExceptionList = local_1c;
  return;
}

