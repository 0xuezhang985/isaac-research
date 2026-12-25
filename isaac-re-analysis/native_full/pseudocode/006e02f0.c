/* Static decompiler output; not original source. Address 0x006e02f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006e02f0(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *in_ECX;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  int iVar14;
  int local_80 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  byte *local_48;
  int *local_44;
  undefined4 local_40;
  byte *local_3c;
  byte *local_38;
  int *local_34;
  int *local_30;
  char *local_2c [2];
  undefined4 local_24;
  undefined8 local_20;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afaefd;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = param_4;
  *(undefined1 *)((int)in_ECX + 0x176) = 1;
  in_ECX[0x162] = -1;
  in_ECX[0x14d] = 0;
  in_ECX[0x14f] = 0;
  in_ECX[0x150] = -1;
  in_ECX[0x151] = 0;
  in_ECX[0x152] = 0;
  in_ECX[0x14b] = 0;
  in_ECX[0x153] = 0;
  in_ECX[0x154] = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  if (in_ECX + 0x156 != local_80) {
    in_ECX[0x15e] = 0;
    in_ECX[0x15f] = 0;
    in_ECX[0x156] = 0;
    in_ECX[0x157] = 0;
    in_ECX[0x158] = 0;
    in_ECX[0x159] = 0;
    in_ECX[0x160] = 0;
    in_ECX[0x15a] = 0;
    in_ECX[0x15b] = 0;
    in_ECX[0x15c] = 0;
    in_ECX[0x15d] = 0;
  }
  piVar8 = in_ECX + 0x163;
  in_ECX[0x161] = 0;
  *(undefined1 *)(in_ECX + 0x14e) = 1;
  local_44 = in_ECX;
  local_14 = uVar5;
  if (*piVar8 != 0) {
    local_30 = piVar8;
    FUN_004cf210(&local_30);
    *piVar8 = 0;
  }
  piVar8 = in_ECX + 0x164;
  if (((int *)in_ECX[0x164] != (int *)0x0) &&
     ((**(code **)(*(int *)in_ECX[0x164] + 0x28))(uVar5), *piVar8 != 0)) {
    local_30 = piVar8;
    FUN_004cf210(&local_30);
    *piVar8 = 0;
  }
  if (in_ECX[0x166] != 0) {
    local_30 = in_ECX + 0x166;
    FUN_004cf210(&local_30);
    in_ECX[0x166] = 0;
  }
  if (in_ECX[0x165] != 0) {
    local_30 = in_ECX + 0x165;
    FUN_004cf210(&local_30);
    in_ECX[0x165] = 0;
  }
  in_ECX[0x1b9] = 0;
  in_ECX[0x1ba] = 0;
  FUN_006eee10(0);
  local_48 = &DAT_00000007;
  in_ECX[0x155] = 0;
  in_ECX[0x170] = 0;
  in_ECX[0x171] = 0;
  in_ECX[0x149] = 0;
  in_ECX[0x167] = 0;
  local_54 = local_40;
  local_50 = 0x900000005;
  cVar3 = FUN_006ddcd0(&param_3,1,0);
  if (cVar3 == '\0') {
    if (param_2 != (int *)0xffffffff) {
      ExceptionList = local_10;
      return;
    }
    uVar6 = FUN_007e90f0();
    iVar7 = FUN_00428b20(0xd,0,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
    *(undefined4 *)(iVar7 + 0x404) = 0;
    ExceptionList = local_10;
    return;
  }
  FUN_009be080(0xfb,DAT_00c71678 + 0x6eaa,1);
  FUN_009be080(0xfc,DAT_00c71678 + 0x6eaa,1);
  if (param_2 == (int *)0x96) {
    uVar6 = FUN_007e90f0();
    iVar7 = FUN_00814980(&param_2,&param_3,in_ECX + 0x14d,uVar6);
    in_ECX[0x14f] = iVar7;
    local_30 = param_2;
    local_34 = param_3;
    cVar3 = FUN_006ddcd0(&param_3,1,1);
    if ((cVar3 != '\0') && ((local_30 != param_2 || (local_34 != param_3)))) {
      iVar7 = FUN_008151e0(param_2,param_3,in_ECX[0x14f],0);
      in_ECX[0x14d] = iVar7;
      iVar7 = FUN_00816250(in_ECX[0x14f],iVar7,0);
      in_ECX[0x14d] = iVar7;
    }
    iVar7 = *(int *)(DAT_00c71678[0x60c0] + 4);
    if ((((iVar7 != 0) && ((*(uint *)(iVar7 + 0x44) >> 0xb & 1) != 0)) &&
        (*(int *)(*(int *)(iVar7 + 0x10) + 8) == 4)) &&
       (*(int *)(*(int *)(iVar7 + 0x10) + 0xc) == 0x1b)) {
      in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - 80.0);
    }
  }
  iVar7 = DAT_00c7169c;
  if (param_2 == (int *)&DAT_00000064) {
    local_34 = (int *)FUN_0072fd10(param_3);
    if (local_34 == (int *)0x0) {
      iVar7 = DAT_00c71678[0x60c0];
      FUN_007e90f0();
      param_3 = (int *)FUN_007ec0a0(*(undefined4 *)(iVar7 + 4));
      iVar7 = DAT_00c7169c;
      local_34 = (int *)FUN_0072fd10(param_3);
    }
    bVar13 = DAT_00c71674 == 0;
    in_ECX[0x149] = local_34[0x1d];
    piVar8 = local_34;
    if (((bVar13) && (param_3 == (int *)0x126)) && (*(char *)(iVar7 + 0xc22) != '\0')) {
      local_24 = FUN_00436140();
      local_20 = 0x10000000f;
      local_18 = 0x1d;
      iVar7 = FUN_007e9020(0x14);
      piVar8 = local_34;
      if (iVar7 == 0) {
        param_3 = (int *)0x1e4;
        piVar8 = (int *)FUN_0072fd10(0x1e4);
        in_ECX[0x149] = piVar8[0x1d];
      }
    }
    if (-1 < piVar8[0x32]) {
      in_ECX[0x149] = piVar8[0x32];
    }
    in_ECX[0x151] = 0x14;
  }
  if (param_2 == (int *)0x6e) {
    param_3 = (int *)0x226;
    iVar7 = FUN_0072fd10(0x226);
    in_ECX[0x149] = *(int *)(iVar7 + 0x74);
  }
  FUN_00863340(in_ECX,&param_2,&param_3);
  piVar8 = param_2;
  if (((param_2 == (int *)0x28) && (cVar3 = FUN_009be670(DAT_00c71678 + 0x6eaa), cVar3 != '\0')) &&
     ((param_3 != (int *)0x3 &&
      ((param_3 != (int *)&DAT_00000005 && (param_3 != (int *)&DAT_00000006)))))) {
    piVar8 = (int *)&DAT_0000002a;
    param_2 = (int *)&DAT_0000002a;
    param_3 = (int *)0x1;
  }
  if (DAT_00c71678[0x9961] == 0x2b) {
    if (piVar8 == (int *)0x12c) {
      param_2 = piVar8;
      if (((uint)param_3 >> 0xf & 1) == 0 || ((uint)param_3 & 0x7fff) == 0) {
        uVar6 = FUN_007e90f0();
        uVar5 = FUN_007376c0(uVar6);
        param_3 = (int *)(uVar5 | 0x8000);
      }
      FUN_006a93a0(param_1,param_2,0x10,local_40);
      in_ECX[0xb] = 300;
      in_ECX[0xc] = (int)param_3;
    }
    else {
LAB_006e08b6:
      FUN_006a93a0(param_1,piVar8,param_3,local_40);
    }
  }
  else {
    if (piVar8 != (int *)0x12c) goto LAB_006e08b6;
    if ((((int)param_3 < 0) ||
        (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <= (int)param_3))
       || (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + (int)param_3 * 4), iVar7 == 0)) {
      uVar6 = 2;
    }
    else {
      uVar6 = *(undefined4 *)(iVar7 + 0x54);
    }
    FUN_006a93a0(param_1,300,uVar6,local_40);
    in_ECX[0xb] = 300;
    in_ECX[0xc] = (int)param_3;
  }
  iVar7 = FUN_009be080(0x17c,DAT_00c71678 + 0x6eaa,1);
  if (iVar7 != 0) {
    switch(in_ECX[0xb]) {
    case 0x35:
    case 0x37:
    case 0x39:
    case 0x3c:
      *(undefined1 *)((int)in_ECX + 0x52f) = 1;
    }
  }
  if (in_ECX[0xcc] != 0) {
    FUN_0040bd50(in_ECX[0xcc] + 0x74,0);
    FUN_006e21f0(0);
  }
  iVar7 = in_ECX[0xb];
  if (((iVar7 == 0x172) || (iVar7 == 0x154)) ||
     (((iVar7 == 0x17c || ((iVar7 == 100 || (iVar7 == 0x96)))) || (iVar7 == 0x186)))) {
    in_ECX[0x5a] = in_ECX[0x5a] | 0x4000000;
    iVar14 = in_ECX[0x5b];
    in_ECX[0x5b] = iVar14;
    if (((iVar7 == 0x172) || (iVar7 == 0x154)) || ((iVar7 == 0x17c && (in_ECX[0xc] == 10)))) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x200000;
      in_ECX[0x153] = 10;
      in_ECX[0x5b] = iVar14;
    }
    if (iVar7 != 0x172) goto LAB_006e0a97;
    cVar3 = FUN_00456750(0x4f);
    if (cVar3 != '\0') {
      local_20 = local_20 & 0xffffffff;
      local_18 = 0xf;
      local_2c[0] = (char *)0x0;
      local_2c[0] = (char *)FUN_0040cf00();
      local_20 = CONCAT44(0x1b,(undefined4)local_20);
      local_18 = 0x1f;
      builtin_strncpy(local_2c[0],"gfx/promo/gfuel/trophy.anm2",0x1c);
      local_8 = 0;
      FUN_0040bd50(local_2c,1);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar5 = local_18 + 1;
        pcVar9 = local_2c[0];
        if (0xfff < uVar5) {
          pcVar9 = *(char **)(local_2c[0] + -4);
          uVar5 = local_18 + 0x24;
          if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar9,uVar5);
      }
      iVar7 = in_ECX[0xb];
      local_20 = local_20 & 0xffffffff;
      local_18 = 0xf;
      local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
      goto LAB_006e0a97;
    }
LAB_006e10ff:
    if (*(char *)((int)in_ECX + 0x151) == '\0') {
      FUN_00a112c0(1,"[warn] No sprite for Pickup variant %d\n",iVar7);
      piVar8 = DAT_00c71678;
    }
    else {
      pcVar9 = (char *)DAT_00c71678[0x60c0];
      if (pcVar9[1] == '\0') {
        if ((*pcVar9 == '\0') ||
           (DAT_00c71678[0x993e] == *(int *)(pcVar9 + 0x11f0) ||
            DAT_00c71678[0x993e] - *(int *)(pcVar9 + 0x11f0) < 0)) {
LAB_006e1197:
          FUN_0040a380(&DAT_00b1bc54,0);
          in_ECX[0x62] = 4;
          piVar8 = DAT_00c71678;
          goto LAB_006e13e9;
        }
      }
      else if ((*pcVar9 == '\0') && (iVar7 = FUN_00738470(pcVar9), iVar7 == 0x23))
      goto LAB_006e1197;
      FUN_0040a380("Appear",0);
      in_ECX[0x62] = 0;
      cVar3 = FUN_008279a0();
      if (cVar3 == '\0') {
        iVar7 = FUN_00708250();
        piVar8 = DAT_00c71678;
        if (1 < iVar7) {
          FUN_00703670(10);
          uVar6 = FUN_006eef60();
          piVar8 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
          local_20 = local_20 & 0xffffffff;
          local_34 = piVar8 + 0x12;
          local_18 = 0xf;
          local_2c[0] = (char *)0x0;
          local_30 = piVar8;
          local_2c[0] = (char *)FUN_0040cf00();
          local_20 = CONCAT44(0x27,(undefined4)local_20);
          local_18 = 0x2f;
          builtin_strncpy(local_2c[0],"gfx/promo/gfuel/effects/explosion4.anm2",0x28);
          local_8 = 2;
          FUN_0040bd50(local_2c,1);
          local_8 = 0xffffffff;
          if (0xf < local_18) {
            uVar5 = local_18 + 1;
            pcVar9 = local_2c[0];
            if (0xfff < uVar5) {
              pcVar9 = *(char **)(local_2c[0] + -4);
              uVar5 = local_18 + 0x24;
              if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pcVar9,uVar5);
          }
          piVar2 = local_34;
          local_38 = (byte *)(local_30 + 0x18);
          if (0xf < (uint)local_30[0x1d]) {
            local_38 = *(byte **)local_38;
          }
          pbVar11 = (byte *)piVar8[0x1f];
          if (pbVar11 == (byte *)0x0) {
LAB_006e1322:
            cVar3 = FUN_0040a5d0(local_38,1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(piVar2 + 0x11) = 1;
            }
          }
          else {
            pbVar10 = pbVar11;
            pbVar12 = local_38;
            if (0xf < *(uint *)(pbVar11 + 0x14)) {
              pbVar10 = *(byte **)pbVar11;
            }
            do {
              bVar4 = *pbVar10;
              bVar13 = bVar4 < *pbVar12;
              if (bVar4 != *pbVar12) {
LAB_006e1301:
                uVar5 = -(uint)bVar13 | 1;
                goto LAB_006e1306;
              }
              if (bVar4 == 0) break;
              bVar4 = pbVar10[1];
              bVar13 = bVar4 < pbVar12[1];
              if (bVar4 != pbVar12[1]) goto LAB_006e1301;
              pbVar10 = pbVar10 + 2;
              pbVar12 = pbVar12 + 2;
            } while (bVar4 != 0);
            uVar5 = 0;
LAB_006e1306:
            if ((uVar5 != 0) || ((pbVar11[0x34] != 0 && ((char)local_34[0x11] == '\0'))))
            goto LAB_006e1322;
          }
          bVar4 = FUN_006eef60();
          *(byte *)(local_30 + 0x52) = ~bVar4 & 1;
          (**(code **)(*local_30 + 0xc))();
          iVar7 = FUN_006eef60();
          local_30 = (int *)0x33d;
          local_44 = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                             2.3283064e-10 * 0.2 + 0.9);
          FUN_00956780();
          FUN_0092dc30(local_30,0x3f800000,2,0,local_44,0);
          piVar8 = DAT_00c71678;
        }
      }
      else {
        FUN_0040a760();
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - 15.0);
        piVar8 = DAT_00c71678;
      }
    }
  }
  else {
LAB_006e0a97:
    if (iVar7 != 100) {
      if (iVar7 != 0x17c) goto LAB_006e10ff;
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x5a] = in_ECX[0x5a] | 0x40000000;
      in_ECX[0x5b] = in_ECX[0x5b];
      piVar8 = DAT_00c71678;
      goto LAB_006e13e9;
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_006e1a80(0);
    piVar8 = DAT_00c71678;
    if (((in_ECX[0x14d] == 0) && (DAT_00c71674 == 0)) &&
       (iVar7 = FUN_009be080(0x290,DAT_00c71678 + 0x6eaa,1), piVar8 = DAT_00c71678, iVar7 != 0)) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x80000;
      in_ECX[0x5b] = in_ECX[0x5b];
      *(undefined1 *)(piVar8[0x60c0] + 0x7769) = 1;
    }
    in_ECX[0x62] = 4;
    if (*(int *)(piVar8[0x60c0] + 8) == 0x10) {
      in_ECX[0x61] = 0;
    }
    if ((DAT_00c71674 == 0) && (cVar3 = FUN_006ee200(), cVar3 != '\0')) {
      iVar7 = FUN_009be080(0x2b1,piVar8 + 0x6eaa,1);
      if (iVar7 == 0) {
        iVar7 = FUN_009be630(0x15);
        if ((((((iVar7 != 0) || (iVar7 = FUN_009bf930(0), iVar7 != 0)) &&
              ((in_ECX[0xb] == 100 &&
               (((((in_ECX[0x170] == 0 && (*(char *)((int)in_ECX + 0x173) == '\0')) &&
                  (iVar7 = in_ECX[0xc], iVar7 != 0x29c)) &&
                 ((cVar3 = FUN_00456750(0x4f), cVar3 == '\0' || (iVar7 != -1)))) && (iVar7 != 0x272)
                ))))) && ((iVar7 != 0x273 && (iVar7 != 0x147)))) && (iVar7 != 0x148)) &&
           ((((iVar7 != 0xee && (iVar7 != 0xef)) && (iVar7 != 0x147)) && (iVar7 != 0x148)))) {
          uVar5 = in_ECX[0xf7];
          local_3c = &DAT_00000006;
          local_38 = (byte *)(in_ECX + 0x168);
          local_20 = 0xd00000005;
          in_ECX[0x170] = 1;
          local_34 = (int *)0x0;
          do {
            local_30 = (int *)DAT_00c71678[0x60c0];
            if (uVar5 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar5 = uVar5 >> ((byte)local_20 & 0x1f) ^ uVar5;
            uVar5 = uVar5 << ((byte)(local_20 >> 0x20) & 0x1f) ^ uVar5;
            uVar5 = uVar5 >> ((byte)local_3c & 0x1f) ^ uVar5;
            uVar6 = FUN_007ec0a0(local_30[1]);
            local_34 = (int *)((int)local_34 + 1);
            *(undefined4 *)local_38 = uVar6;
            local_38 = local_38 + 4;
          } while (local_34 < (int *)in_ECX[0x170]);
        }
      }
      else if (((((in_ECX[0xb] == 100) && (in_ECX[0x170] == 0)) &&
                ((*(char *)((int)in_ECX + 0x173) == '\0' && (iVar7 = in_ECX[0xc], iVar7 != 0x29c))))
               && (((cVar3 = FUN_00456750(0x4f), cVar3 == '\0' || (iVar7 != -1)) &&
                   ((iVar7 != 0x272 && (((iVar7 != 0x273 && (iVar7 != 0x147)) && (iVar7 != 0x148))))
                   )))) &&
              (((iVar7 != 0xee && (iVar7 != 0xef)) && ((iVar7 != 0x147 && (iVar7 != 0x148)))))) {
        uVar5 = in_ECX[0xf7];
        local_30 = (int *)&DAT_00000006;
        local_38 = (byte *)(in_ECX + 0x168);
        local_20 = 0xd00000005;
        in_ECX[0x170] = 4;
        local_34 = (int *)0x0;
        do {
          local_3c = (byte *)DAT_00c71678[0x60c0];
          if (uVar5 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar5 = uVar5 >> ((byte)local_20 & 0x1f) ^ uVar5;
          uVar5 = uVar5 << ((byte)(local_20 >> 0x20) & 0x1f) ^ uVar5;
          uVar5 = uVar5 >> ((byte)local_30 & 0x1f) ^ uVar5;
          uVar6 = FUN_007ec0a0(*(undefined4 *)(local_3c + 4));
          local_34 = (int *)((int)local_34 + 1);
          *(undefined4 *)local_38 = uVar6;
          local_38 = local_38 + 4;
        } while (local_34 < (int *)in_ECX[0x170]);
      }
      iVar7 = FUN_009be080(0x298,DAT_00c71678 + 0x6eaa,1);
      if (iVar7 != 0) {
        pbVar11 = (byte *)0x0;
        local_38 = (byte *)0x0;
        local_50 = 0;
        local_48 = (byte *)0x0;
        local_8 = 1;
        local_30 = (int *)FUN_00730b80(0x40000,0);
        local_34 = (int *)0x0;
        local_3c = (byte *)*local_30;
        if (local_30[1] - (int)local_3c >> 2 == 0) {
          pbVar10 = (byte *)0x0;
LAB_006e0f56:
          iVar7 = 0x19;
        }
        else {
          pbVar12 = (byte *)0x0;
          do {
            iVar7 = **(int **)(local_3c + (int)local_34 * 4);
            if (((iVar7 == 1) || (iVar7 == 3)) || (iVar7 == 4)) {
              local_3c = (byte *)(*(int **)(local_3c + (int)local_34 * 4))[1];
              if (pbVar11 == pbVar12) {
                FUN_0042c920(pbVar11,&local_3c);
                pbVar11 = local_50._4_4_;
                pbVar12 = local_48;
              }
              else {
                *(byte **)pbVar11 = local_3c;
                local_50 = CONCAT44(pbVar11 + 4,(byte *)local_50);
                pbVar11 = pbVar11 + 4;
              }
            }
            in_ECX = local_44;
            local_34 = (int *)((int)local_34 + 1);
            local_3c = (byte *)*local_30;
          } while (local_34 < (int *)(local_30[1] - (int)local_3c >> 2));
          local_3c = (byte *)local_50;
          pbVar10 = (byte *)local_50;
          local_38 = pbVar12;
          if ((byte *)local_50 == pbVar11) goto LAB_006e0f56;
          local_24 = local_40;
          local_20 = 0x500000002;
          local_18 = 0xf;
          iVar7 = FUN_007e9020((int)pbVar11 - (int)(byte *)local_50 >> 2);
          iVar7 = *(int *)(local_3c + iVar7 * 4);
          pbVar10 = local_3c;
        }
        if ((uint)in_ECX[0x170] < 8) {
          in_ECX[in_ECX[0x170] + 0x168] = iVar7;
          in_ECX[0x170] = in_ECX[0x170] + 1;
        }
        local_8 = 0xffffffff;
        if (pbVar10 != (byte *)0x0) {
          uVar5 = (int)local_38 - (int)pbVar10 & 0xfffffffc;
          pbVar11 = pbVar10;
          if (0xfff < uVar5) {
            pbVar11 = *(byte **)(pbVar10 + -4);
            uVar5 = uVar5 + 0x23;
            if ((byte *)0x1f < pbVar10 + (-4 - (int)pbVar11)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pbVar11,uVar5);
        }
      }
      pcVar9 = (char *)DAT_00c71678[0x60c0];
      piVar8 = DAT_00c71678;
      if (((*pcVar9 == '\0') || (DAT_00c71678[0x993e] - *(int *)(pcVar9 + 0x11f0) < 2)) &&
         ((*(char *)(DAT_00c7169c + 0x29d) != '\0' ||
          ((*(int *)(DAT_00c7169c + 8) == 2 &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        if (*(int *)(pcVar9 + 8) == 3) {
          local_24 = local_40;
          local_20 = 0x700000002;
          local_18 = 7;
          iVar7 = FUN_007e9020(0x10);
          if (iVar7 != 0) goto LAB_006e1039;
LAB_006e106e:
          in_ECX[0x5b] = in_ECX[0x5b] | 0x100;
          in_ECX[0x5a] = in_ECX[0x5a];
          piVar8 = DAT_00c71678;
        }
        else {
LAB_006e1039:
          piVar8 = DAT_00c71678;
          if (*(int *)(DAT_00c71678[0x60c0] + 8) == 7) {
            local_24 = local_40;
            local_20 = 0x700000002;
            local_18 = 7;
            iVar7 = FUN_007e9020(0x3c);
            piVar8 = DAT_00c71678;
            if (iVar7 == 0) goto LAB_006e106e;
          }
        }
      }
    }
    if ((*(char *)piVar8[0x60c0] != '\0') &&
       (1 < piVar8[0x993e] - *(int *)((char *)piVar8[0x60c0] + 0x11f0))) {
      in_ECX[0x5a] = in_ECX[0x5a] | 4;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
  }
LAB_006e13e9:
  in_ECX[0x14a] = 0;
  iVar7 = FUN_009be630(0x21);
  if (((((iVar7 == 0) || (DAT_00c71674 != 0)) || (in_ECX[0xb] != 100)) ||
      ((in_ECX[0x14d] != 0 || (*(char *)piVar8[0x60c0] != '\0')))) ||
     (cVar3 = FUN_006dac60(), cVar3 != '\0')) {
    local_44 = (int *)0x21;
    FUN_004288a0(&local_50,&local_44);
    if ((((((local_48[0xd] == 0) && (*(int *)(local_48 + 0x10) < 0x22)) &&
          ((local_48 != (byte *)piVar8[0x6ef6] &&
           (((in_ECX[0xb] != 0x14 && (cVar3 = FUN_006ee200(), cVar3 != '\0')) &&
            (iVar7 = in_ECX[0xb], iVar7 != 0x32)))))) && ((iVar7 != 0x3c && (iVar7 != 0x168)))) &&
        ((iVar7 != 0x33 &&
         (((iVar7 != 0x35 && (iVar7 != 0x34)) &&
          ((iVar7 != 0x36 && (((iVar7 != 0x186 && (iVar7 != 0x37)) && (iVar7 != 0x38)))))))))) &&
       ((iVar7 != 0x39 && (iVar7 != 0x3a)))) {
      iVar14 = in_ECX[0xc];
      goto LAB_006e14ea;
    }
  }
  else {
    iVar14 = in_ECX[0xc];
    iVar7 = 100;
LAB_006e14ea:
    in_ECX[0x14f] = -1;
    iVar7 = FUN_008151e0(iVar7,iVar14,0xffffffff,0);
    in_ECX[0x14d] = iVar7;
    iVar7 = FUN_00816250(in_ECX[0x14f],iVar7,0);
    in_ECX[0x14d] = iVar7;
  }
  FUN_006e2570(in_ECX[0x14d]);
  iVar7 = in_ECX[0xb];
  if ((iVar7 == 10) && (DAT_00c71678[0x9961] == 0x22)) {
    (**(code **)(*in_ECX + 0x28))();
    iVar7 = in_ECX[0xb];
  }
  if (iVar7 == 0x172) {
    if ((DAT_00c71678[0x9961] != 0x1f) ||
       ((*DAT_00c71678 == 1 && (DAT_00c71678[0x60c1] == DAT_00c71678[0x60b4])))) goto LAB_006e15aa;
    (**(code **)(*in_ECX + 0x28))();
    iVar7 = in_ECX[0xb];
  }
  if (iVar7 == 0x29) {
    in_ECX[0x61] = 5;
  }
  else if (iVar7 == 0x2a) {
    *(byte *)(in_ECX + 0x52) = *(byte *)(in_ECX + 0xfb) & 1;
  }
LAB_006e15aa:
  FUN_006e17c0();
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    FUN_00a112c0(1,"[Frame %d] ",*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
  }
  FUN_00a112c0(1,"Entity Pickup Initialized as: %d.%d.%d  Seed: %08x \n",param_1,param_2,param_3,
               local_40);
  in_ECX[0x14c] = DAT_00c71678[0x6b64];
  FUN_00862f00(in_ECX);
  ExceptionList = local_10;
  return;
}

