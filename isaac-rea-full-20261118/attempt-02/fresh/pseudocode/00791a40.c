/* Static decompiler output; not original source. Address 0x00791a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00791a40(float *param_1)

{
  uint *puVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int **ppiVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int *in_ECX;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int iVar9;
  undefined4 extraout_ECX_04;
  float *pfVar10;
  int *piVar11;
  undefined4 uVar12;
  float *pfVar13;
  int *piVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  longlong lVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  undefined1 local_c8 [40];
  int local_a0;
  float *local_9c;
  float *local_98;
  float *local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  char local_78;
  char cStack_77;
  undefined2 uStack_76;
  code *pcStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68;
  int local_64;
  int local_60;
  float *local_5c;
  undefined1 local_56;
  char local_55;
  int *local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  char local_44;
  char local_43;
  char local_42;
  char local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff6b3;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_5c = param_1;
  if (in_ECX[0xb] == 1) {
    return;
  }
  if (*(char *)((int)in_ECX + 0x20a9) != '\0') {
    return;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_007db700(local_14);
  if (cVar3 != '\0') {
    ExceptionList = local_10;
    return;
  }
  iVar4 = in_ECX[0x4f0];
  if (iVar4 == 0x28) {
    ExceptionList = local_10;
    return;
  }
  uVar12 = 9;
  if ((iVar4 == 0x13) || (iVar4 == 0x14)) {
    local_44 = '\x01';
    cVar3 = FUN_006f0040();
    local_41 = '\x01';
    if (cVar3 == '\0') goto LAB_00791acf;
  }
  else {
    local_44 = '\0';
LAB_00791acf:
    local_41 = '\0';
  }
  piVar14 = DAT_00c7169c + 0x12cf6;
  local_43 = DAT_00c7169c[0xa8f5] == 0;
  if ((*piVar14 != DAT_00c7169c[0x12cf7]) &&
     (iVar4 = FUN_0090ac70(in_ECX), piVar14 = extraout_ECX, iVar4 != 0)) {
    local_43 = *(int *)(iVar4 + 0x3d0) == 0;
  }
  if (((local_41 != '\0') && (local_43 != '\0')) || (param_1 != (float *)0x0)) {
    uVar12 = 10;
  }
  cVar3 = FUN_00956110(uVar12,in_ECX[0x586],in_ECX,piVar14);
  if (cVar3 == '\0') {
LAB_00791b40:
    local_42 = '\0';
  }
  else {
    cVar3 = FUN_00708350();
    local_42 = '\x01';
    if (cVar3 != '\0') goto LAB_00791b40;
  }
  cVar3 = FUN_009561e0(uVar12,in_ECX[0x586],in_ECX,0);
  uVar12 = extraout_ECX_00;
  if (cVar3 == '\0') {
LAB_00791b6a:
    local_41 = '\0';
  }
  else {
    cVar3 = FUN_00708350();
    local_41 = '\x01';
    uVar12 = extraout_ECX_01;
    if (cVar3 != '\0') goto LAB_00791b6a;
  }
  if (local_44 != '\0') {
    if (local_43 == '\0') {
      cVar3 = FUN_00753bf0();
      if (((cVar3 != '\0') &&
          (cVar3 = FUN_00956110(0xb,in_ECX[0x586],in_ECX,extraout_ECX_02), cVar3 != '\0')) ||
         ((cVar3 = FUN_006f0040(), cVar3 != '\0' &&
          (cVar3 = FUN_00956110(0xb,in_ECX[0x586],in_ECX,extraout_ECX_03), cVar3 == '\0'))))
      goto LAB_00791bd4;
    }
    else {
      cVar3 = FUN_00956110(0xb,in_ECX[0x586],in_ECX,uVar12);
      if ((cVar3 != '\0') && (in_ECX[0x79a] != 0)) {
LAB_00791bd4:
        local_41 = '\0';
        local_42 = '\0';
      }
    }
  }
  cVar3 = FUN_00417430(0x800,0);
  if (((cVar3 != '\0') || ((char)in_ECX[0x80b] != '\0')) ||
     (*(char *)((int)in_ECX + 0x20a9) != '\0')) {
    local_41 = '\0';
    local_42 = '\0';
  }
  if ((in_ECX[0x581] != 0) && (in_ECX[0x580] != 0)) {
    ExceptionList = local_10;
    return;
  }
  local_55 = (char)in_ECX[0x9b3];
  *(undefined1 *)(in_ECX + 0x9b3) = 0;
  if (local_55 != '\0') {
    local_41 = '\x01';
    local_42 = '\x01';
  }
  local_a0 = FUN_007910f0(param_1);
  if ((in_ECX[0x580] == 0x2c5) || (in_ECX[0x7cb] != 0)) {
    if (in_ECX[0x7cb] != 2) {
      ExceptionList = local_10;
      return;
    }
    if (local_41 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (in_ECX[0x7cc] < 2) {
      ExceptionList = local_10;
      return;
    }
    in_ECX[0x7cc] = 1;
    ExceptionList = local_10;
    return;
  }
  local_70 = local_70 & 0xffffff;
  if ((((((param_1 == (float *)0x0) && (local_42 == '\0')) &&
        (cVar3 = FUN_00417430(0x4000,0), cVar3 == '\0')) &&
       ((cVar3 = FUN_00771550(0x95,0), cVar3 != '\0' && (in_ECX[0x560] != 0)))) &&
      (cVar3 = FUN_005ca5a0(in_ECX[0x560],0), cVar3 != '\0')) &&
     (((in_ECX[0x62] != 0 && (in_ECX[0x580] == 0)) &&
      ((in_ECX[0x4ef] < 2 && (cVar3 = FUN_007c3100(0,0,0), cVar3 == '\0')))))) {
    local_8c = (float)in_ECX[0xe7] * (float)in_ECX[0xdb] * (float)in_ECX[0xd9] + (float)in_ECX[0xd0]
    ;
    local_90 = (float)in_ECX[0xe7] * (float)in_ECX[0xdb] * (float)in_ECX[0xd8] + (float)in_ECX[0xcf]
    ;
    FUN_0041a790(&local_88,&local_90,(1 < *(int *)(DAT_00c71678 + 0x26614)) * '\x04' + '\n');
    piVar14 = (int *)0x0;
    piVar11 = local_7c;
    if (local_7c != (int *)0x0) {
      do {
        iVar4 = local_84[(int)piVar14];
        if ((*(char *)(iVar4 + 0x173) == '\0') && (*(int *)(iVar4 + 0x188) != 0)) {
          if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar4 + 0x28) != 1)) {
            iVar9 = *(int *)(iVar4 + 0x28);
            if ((((0x3dd < iVar9 - 10U) && (iVar9 != 9)) && (iVar9 != 2)) ||
               ((iVar9 == 0x21 && (*(int *)(iVar4 + 0x2c) == 4)))) goto LAB_00791f0d;
          }
          else {
            iVar9 = 1;
          }
          if ((*(uint *)(iVar4 + 0x168) & 0x20000000) == 0) {
            if (iVar9 == 9) {
              if ((*(uint *)(iVar4 + 0x438) & 0x80000000) == 0) goto LAB_00791e44;
            }
            else if (0.0 < *(float *)(iVar4 + 0x388)) {
LAB_00791e44:
              local_90 = (float)in_ECX[0xe7] * (float)in_ECX[0xdb] * (float)in_ECX[0xd8];
              local_8c = (float)in_ECX[0xe7] * (float)in_ECX[0xdb] * (float)in_ECX[0xd9];
              FUN_006a9ba0(local_c8,&local_90);
              pcStack_74 = (code *)(*(float *)(iVar4 + 0x39c) *
                                   *(float *)(iVar4 + 0x364) * *(float *)(iVar4 + 0x36c));
              fVar16 = *(float *)(iVar4 + 0x39c) *
                       *(float *)(iVar4 + 0x360) * *(float *)(iVar4 + 0x36c);
              local_78 = SUB41(fVar16,0);
              cStack_77 = (char)((uint)fVar16 >> 8);
              uStack_76 = (undefined2)((uint)fVar16 >> 0x10);
              FUN_006a9ba0(&uStack_3c,&local_78);
              local_68 = (int *)0x0;
              local_6c = 0;
              cVar3 = FUN_00945470(&local_6c);
              piVar11 = local_7c;
              if (cVar3 != '\0') {
                local_70 = CONCAT13(1,(undefined3)local_70);
                local_41 = '\x01';
                local_42 = '\x01';
                break;
              }
            }
          }
        }
LAB_00791f0d:
        piVar14 = (int *)((int)piVar14 + 1);
      } while (piVar14 < piVar11);
    }
    FUN_004175b0();
    param_1 = local_5c;
  }
  local_50 = (int *)((uint)local_50 & 0xffffff00);
  local_64 = (int)(param_1 + 0x2b) * 0x20;
  local_43 = '\0';
  local_8c = (float)in_ECX[(int)(param_1 + 0x2b) * 8];
  if (local_8c == 4.56823e-43) {
    local_4c = (int)param_1 * 0x20;
    cVar3 = FUN_00505cc0();
    if (cVar3 == '\0') {
      iVar4 = in_ECX[(int)param_1 * 8 + 0x565];
LAB_007922ae:
      if (((9 < iVar4) && (*(int *)(DAT_00c71678 + 0x1b83c) == 0)) &&
         ((cVar3 = FUN_00505cc0(), cVar3 == '\0' || (local_42 == '\0')))) {
        local_43 = '\x01';
        cVar3 = FUN_009305f0(0x146);
        if (cVar3 == '\0') {
          local_48 = (int *)0x10b;
          FUN_00956780();
          FUN_0092dc30(local_48,0x3f800000,2,0,0x3f800000,0);
          FUN_007ac7e0(param_1,0);
          iVar4 = local_4c;
        }
        else {
          FUN_009304a0(0x146,0xffffffff);
          iVar4 = (int)param_1 * 0x20;
          if (in_ECX[(int)param_1 * 8 + 0x562] == 0) {
            FUN_007ac7e0(param_1,0);
            in_ECX[(int)param_1 * 8 + 0x565] = 9;
            local_41 = '\0';
            goto LAB_007926d7;
          }
        }
        *(undefined4 *)(iVar4 + 0x1594 + (int)in_ECX) = 9;
      }
    }
    else {
      iVar4 = in_ECX[(int)param_1 * 8 + 0x565];
      if (*(int *)(DAT_00c71678 + 0x1b83c) != 0) goto LAB_007922ae;
      if ((9 < iVar4) && (local_42 != '\0')) {
LAB_00791ff1:
        cVar3 = FUN_00417430(0x4000,0);
        if (cVar3 == '\0') {
          iVar4 = FUN_00791320(param_1);
          local_54 = (int *)((int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2);
          cVar3 = FUN_009305f0(0x146);
          if (cVar3 == '\0') {
            local_48 = (int *)in_ECX[(int)param_1 * 8 + 0x563];
            local_68 = (int *)&DAT_00000004;
            if ((int)local_48 < 1) {
              local_48 = (int *)in_ECX[(int)param_1 * 8 + 0x562];
              ppiVar5 = &local_68;
              if ((int)local_48 < 5) {
                ppiVar5 = (int **)(in_ECX + (int)param_1 * 8 + 0x562);
              }
              FUN_007915a0(-(int)*ppiVar5,param_1,0,0,0);
              iVar4 = in_ECX[(int)param_1 * 8 + 0x562];
            }
            else {
              ppiVar5 = &local_68;
              if ((int)local_48 < 5) {
                ppiVar5 = (int **)(in_ECX + (int)param_1 * 8 + 0x563);
              }
              FUN_007915a0(-(int)*ppiVar5,param_1,0,0,0);
              iVar4 = in_ECX[(int)param_1 * 8 + 0x563];
            }
            if (iVar4 < 1) {
              cVar3 = FUN_009305f0(0x146);
              if (cVar3 == '\0') {
                FUN_009302e0(0x146,0,2);
                local_48 = (int *)0x1fa;
                FUN_00956780();
                FUN_0092dc30(local_48,0x3f800000,2,0,0x3f800000,0);
                piVar14 = in_ECX + 0x511;
                if ((int *)in_ECX[0x511] != (int *)0x0) {
                  (**(code **)(*(int *)in_ECX[0x511] + 0x28))();
                  if (*piVar14 != 0) {
                    local_68 = piVar14;
                    FUN_004cf210(&local_68);
                  }
                  *piVar14 = 0;
                }
                uVar12 = FUN_006eef60();
                iVar4 = FUN_00428b20(1000,0x7b,in_ECX + 0xcf,in_ECX + 0xd8,in_ECX,9,uVar12);
                *piVar14 = iVar4;
                *(undefined4 *)(iVar4 + 0x34c) = 0;
                *(undefined4 *)(iVar4 + 0x350) = 0xc1700000;
                local_54 = (int *)(*piVar14 + 0x3bc);
                if (*local_54 != 0) {
                  local_68 = local_54;
                  FUN_004cf210(&local_68);
                }
                *local_54 = (int)in_ECX;
                FUN_004cdcf0(local_54);
                FUN_0040a380("Appear",0);
                cVar3 = FUN_007706e0(0x3b,0);
                if (cVar3 != '\0') {
                  local_40 = 0x3f800000;
                  uStack_3c = 0x3f800000;
                  uStack_38 = 0x3f800000;
                  uStack_34 = 0x3f800000;
                  local_30 = 0x3f800000;
                  uStack_2c = 0x3d4ccccd;
                  uStack_28 = 0x3d75c28f;
                  uStack_24 = 0x3f800000;
                  local_20 = 0;
                  local_1c = 0xbe4ccccd;
                  local_18 = 0xbe4ccccd;
                  (**(code **)(*(int *)*piVar14 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
                }
                (**(code **)(*(int *)*piVar14 + 0xc))();
                local_41 = '\0';
                *(undefined4 *)(local_4c + 0x1594 + (int)in_ECX) = 0xb;
                goto LAB_007926d7;
              }
            }
            else {
              local_68 = (int *)(iVar4 / (int)local_54);
              if ((int)local_68 < (int)local_48 / (int)local_54) {
                fVar16 = 1.6 - (float)(int)local_68 * 0.2;
                if (fVar16 <= 1.0) {
                  fVar16 = 1.0;
                }
                if (1.6 <= fVar16) {
                  fVar16 = 1.6;
                }
                FUN_006b6470(0x1fb,1,0,fVar16);
              }
            }
          }
        }
LAB_00792293:
        in_ECX[(int)param_1 * 8 + 0x565] = 0xb;
        local_41 = '\0';
        goto LAB_007926d7;
      }
      if (local_41 == '\0') goto LAB_007922ae;
      if (9 < iVar4) goto LAB_00791ff1;
      iVar4 = FUN_00791320(param_1);
      if (iVar4 <= in_ECX[(int)param_1 * 8 + 0x562]) {
        local_50 = (int *)CONCAT31(local_50._1_3_,1);
        iVar4 = FUN_00791320(param_1);
        if (in_ECX[(int)param_1 * 8 + 0x563] < iVar4) {
          in_ECX[(int)param_1 * 8 + 0x563] = 0;
          in_ECX[(int)param_1 * 8 + 0x565] = 0xb;
          local_41 = '\0';
          goto LAB_007926d7;
        }
        goto LAB_00792293;
      }
    }
    local_41 = '\0';
  }
  else if (local_8c == 9.94922e-43) {
    if ((param_1 == (float *)0x2) && (cVar3 = FUN_00417430(0x4000,0), cVar3 == '\0')) {
      if ((in_ECX[0x580] == 0x2c6) &&
         (((cVar3 = FUN_00505cc0(), cVar3 != '\0' && (local_42 != '\0')) && (in_ECX[0x7d3] != 0))))
      {
        in_ECX[0x7de] = in_ECX[0x7de] + 1;
        if (0x1d < in_ECX[0x7de]) {
          FUN_007c36b0();
          iVar4 = in_ECX[0x7d3];
          local_48 = (int *)FUN_0072fd10(iVar4);
          if (local_48 != (int *)0x0) {
            FUN_007ab380(iVar4,"Pickup","PlayerPickupSparkle");
            if (*local_48 == 3) {
              FUN_0075e1d0();
              piVar14 = (int *)in_ECX[0x560];
              local_68 = piVar14;
              cVar3 = FUN_0072fe30(piVar14);
              if (((cVar3 != '\0') && (piVar14 != (int *)0x248)) &&
                 ((cVar3 = FUN_007706e0(0x216,0), cVar3 == '\0' ||
                  ((cVar3 = FUN_0072fe30(in_ECX[0x568]), cVar3 != '\0' && (in_ECX[0x568] != 0x248)))
                  ))) {
                FUN_0078f840(piVar14,0,0,0);
                uVar15 = FUN_006f8120();
                uVar12 = FUN_007e90f0();
                FUN_007d58f0(in_ECX + 0xcf,extraout_ECX_04,uVar12,(uVar15 & 0xff) << 4);
              }
            }
            FUN_009a2d20(in_ECX,local_48);
            uVar12 = FUN_00732ef0(in_ECX[0x7d3]);
            FUN_0075e050(local_48,local_48[0x32],0,0,uVar12);
            cVar3 = FUN_007706e0(0x248,0);
            if (cVar3 != '\0') {
              piVar14 = in_ECX + 0xcf;
              uVar23 = 0;
              uVar20 = 0;
              uVar12 = FUN_0043eb10(piVar14,0,0);
              FUN_005c93b0(uVar12,piVar14,uVar20,uVar23);
            }
          }
          in_ECX[0x7de] = 0;
          in_ECX[0x7d3] = 0;
          in_ECX[0x7d4] = -1;
          in_ECX[0x7d1] = 0;
          in_ECX[0x7d2] = 0;
          FUN_009a2c70(in_ECX);
          local_48 = (int *)0x84;
          FUN_00956780();
          FUN_0092dc30(local_48,0x3f800000,2,0,0x3f800000,0);
        }
      }
      else {
        in_ECX[0x7de] = 0;
      }
    }
  }
  else if (local_8c == 9.1785e-43) {
    local_44 = FUN_00930680(0x32);
    iVar4 = DAT_00c71678;
    if (local_44 == '\0') {
      cVar3 = FUN_00505cc0();
      if ((cVar3 != '\0') && (local_50 = (int *)((uint)local_50 & 0xff), local_42 != '\0')) {
        local_50 = (int *)0x1;
      }
    }
    else {
      in_ECX[(int)param_1 * 8 + 0x565] = 0xf;
      if (((*(int *)(iVar4 + 0x1b83c) == 0) &&
          ((cVar3 = FUN_00505cc0(), cVar3 == '\0' || (local_42 == '\0')))) ||
         (in_ECX[(int)param_1 * 8 + 0x562] < 1)) {
        local_43 = '\x01';
      }
    }
    cVar3 = FUN_007706e0(0x248,0);
    if ((((cVar3 != '\0') && (local_44 != '\0')) && (local_43 == '\0')) &&
       ((cVar3 = FUN_006ac710(6,0), cVar3 != '\0' &&
        (piVar14 = (int *)FUN_005c93b0(0x28f,in_ECX + 0xcf,0,1), piVar14 != (int *)0x0)))) {
      piVar14[0x5a] = piVar14[0x5a] & 0xfffffffb;
      piVar14[0x5b] = piVar14[0x5b];
      *(undefined1 *)((int)piVar14 + 0xd76) = 1;
      (**(code **)(*piVar14 + 0xc))();
    }
  }
LAB_007926d7:
  cVar3 = FUN_00417430(0x4000,0);
  if ((cVar3 == '\0') && (param_1 == (float *)0x0)) {
    local_4c = 0;
    uVar15 = 0;
    do {
      iVar4 = *(int *)((int)in_ECX + uVar15 + 0x1594);
      if (0 < iVar4) {
        *(int *)((int)in_ECX + uVar15 + 0x1594) = iVar4 + -1;
      }
      if (*(int *)((int)in_ECX + uVar15 + 0x1580) != 0) {
        piVar14 = (int *)FUN_00791320(local_4c);
        local_48 = piVar14;
        pcStack_74 = (code *)FUN_00791380(local_4c);
        local_54 = (int *)FUN_00791530(local_4c);
        if (*(int *)((int)in_ECX + uVar15 + 0x1594) < 1) {
          local_68 = DAT_00c7169c;
          iVar4 = FUN_0072fd10(*(undefined4 *)((int)in_ECX + uVar15 + 0x1580));
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0xac) == 1)) {
            iVar4 = 1;
            if (*(int *)((int)in_ECX + uVar15 + 0x1580) == 0x246) {
              if (*(char *)((int)in_ECX + 0x1519) == '\0') {
                for (piVar14 = (int *)in_ECX[0x543]; piVar14 != (int *)in_ECX[0x544];
                    piVar14 = piVar14 + 4) {
                  if ((*(int *)*piVar14 == 0) && (((int *)*piVar14)[1] == 0x47)) {
                    iVar9 = piVar14[1];
                    goto LAB_00792a66;
                  }
                }
                iVar9 = 0;
LAB_00792a66:
                iVar4 = FUN_00930980(0x246);
                if (iVar4 == 0) goto LAB_007927a6;
                iVar4 = *(int *)(iVar4 + 4);
              }
              else {
                iVar9 = 0;
LAB_007927a6:
                iVar4 = 0;
              }
              iVar9 = (10 - iVar4) - iVar9;
              iVar4 = 0;
              if (0 < iVar9) {
                iVar4 = iVar9;
              }
              iVar4 = (iVar4 + 1) * iVar4;
            }
            iVar9 = *(int *)((int)in_ECX + uVar15 + 0x1588);
            if (iVar9 < (int)local_48) {
              iVar9 = (int)local_48 - iVar9;
              iVar6 = iVar4;
              if (iVar9 < iVar4) {
                iVar6 = iVar9;
              }
              iVar9 = *(int *)((int)in_ECX + uVar15 + 0x1588) + iVar6;
              iVar4 = iVar4 - iVar6;
              *(int *)((int)in_ECX + uVar15 + 0x1588) = iVar9;
              if ((int)local_48 <= iVar9) {
                FUN_009a2bc0(in_ECX,local_4c);
                local_60 = 0xab;
                FUN_00956780();
                FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
              }
            }
            cVar3 = FUN_007706e0(0x3f,0);
            piVar14 = local_48;
            if (((cVar3 != '\0') &&
                (iVar9 = *(int *)((int)in_ECX + uVar15 + 0x158c), iVar9 < (int)local_48)) &&
               (0 < iVar4)) {
              if ((int)local_48 - iVar9 < iVar4) {
                iVar4 = (int)local_48 - iVar9;
              }
              *(int *)((int)in_ECX + uVar15 + 0x158c) = iVar4 + iVar9;
              if ((int)local_48 <= iVar4 + iVar9) {
                FUN_009a2bc0(in_ECX,local_4c);
                local_60 = 0xaa;
                FUN_00956780();
                FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
                uVar12 = FUN_006eef60();
                uVar23 = 0;
                pTVar22 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
                pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                uVar20 = 0;
                uVar12 = FUN_00428b20(1000,0x31,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar12);
                iVar4 = __RTDynamicCast(uVar12,uVar20,pTVar21,pTVar22,uVar23);
                *(undefined4 *)(iVar4 + 0xdc) = 0;
                *(undefined4 *)(iVar4 + 0xe0) = 0xc1c00000;
                *(undefined4 *)(iVar4 + 0x358) = 0x3f800000;
                piVar14 = local_48;
              }
            }
          }
          cVar3 = FUN_007706e0(0x74,0);
          if (((cVar3 != '\0') && (pcStack_74 == (code *)0x1)) &&
             ((*(int *)((int)in_ECX + uVar15 + 0x1588) == 0 && (local_54 == (int *)0x0)))) {
            iVar4 = *(int *)((int)in_ECX + uVar15 + 0x1590);
            if (iVar4 == 0) {
              iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                      *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
              iVar9 = 0;
              if (0 < iVar6) {
                iVar9 = iVar6;
              }
              if (iVar9 < 1) goto LAB_007929af;
            }
            iVar4 = iVar4 + 1;
            *(int *)((int)in_ECX + uVar15 + 0x1590) = iVar4;
            if (iVar4 < 0x1c2) goto LAB_007929ba;
            *(undefined4 *)((int)in_ECX + uVar15 + 0x1588) = 1;
          }
LAB_007929af:
          *(undefined4 *)((int)in_ECX + uVar15 + 0x1590) = 0;
        }
LAB_007929ba:
        cVar3 = FUN_007706e0(0x287,0);
        if (((cVar3 == '\0') || (local_54 != (int *)0x0)) ||
           (((int)piVar14 <= *(int *)((int)in_ECX + uVar15 + 0x1588) &&
            ((cVar3 = FUN_007706e0(0x3f,0), cVar3 == '\0' ||
             ((int)piVar14 <= *(int *)((int)in_ECX + uVar15 + 0x158c))))))) {
          *(undefined4 *)((int)in_ECX + uVar15 + 0x1598) = 0;
        }
        else {
          fVar16 = *(float *)((int)in_ECX + uVar15 + 0x1598);
          if (1.0 <= fVar16) {
            *(float *)((int)in_ECX + uVar15 + 0x1598) = fVar16 - 1.0;
            FUN_007915a0(1,local_4c,0,0,0);
          }
        }
      }
      local_4c = local_4c + 1;
      uVar15 = uVar15 + 0x20;
      param_1 = local_5c;
    } while (uVar15 < 0x80);
  }
  cVar3 = FUN_00505cc0();
  if ((cVar3 == '\0') || ((local_41 == '\0' && ((char)local_50 == '\0')))) goto LAB_00793653;
  local_68 = (int *)in_ECX[0x580];
  in_ECX[0x4de] = in_ECX[0x4de] | 0x10;
  iVar4 = *(int *)(local_64 + (int)in_ECX);
  local_41 = '\x01';
  if (iVar4 != 0x93) {
    if (iVar4 == 0x2d2) {
      FUN_0041af60(&local_88,1000,0xc1,0,0,0);
      iVar4 = 0;
      fVar16 = 1e+09;
      piVar14 = (int *)0x0;
      if (local_7c != (int *)0x0) {
        do {
          iVar9 = local_84[(int)piVar14];
          if ((*(int **)(iVar9 + 0x3c8) == in_ECX) &&
             (fVar18 = (float)in_ECX[0xd0] - *(float *)(iVar9 + 0x340),
             fVar17 = (float)in_ECX[0xcf] - *(float *)(iVar9 + 0x33c),
             fVar17 = fVar18 * fVar18 + fVar17 * fVar17, fVar17 < fVar16)) {
            iVar4 = iVar9;
            fVar16 = fVar17;
          }
          piVar14 = (int *)((int)piVar14 + 1);
        } while (piVar14 < local_7c);
        param_1 = local_5c;
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0x173) = 1;
          local_41 = '\0';
        }
      }
    }
    else {
      if (iVar4 != 0x2d9) goto LAB_00792c68;
      FUN_0041af60(&local_88,3,0xf3,0,0,0);
      piVar14 = (int *)0x0;
      if (local_7c != (int *)0x0) {
        do {
          iVar4 = local_84[(int)piVar14];
          if ((iVar4 == 0) || (*(int *)(iVar4 + 0x28) != 3)) {
            iVar4 = 0;
          }
          if (*(int **)(iVar4 + 0x410) == in_ECX) {
            if (*(int *)(iVar4 + 0xd88) == 0) {
              *(undefined4 *)(iVar4 + 0xd88) = 1;
            }
            local_41 = '\0';
          }
          piVar14 = (int *)((int)piVar14 + 1);
        } while (piVar14 < local_7c);
      }
    }
    FUN_004175b0();
    if (local_41 != '\0') goto LAB_00792c68;
    goto LAB_007935ed;
  }
  cVar3 = FUN_009305f0(0x93);
  if (cVar3 != '\0') {
    FUN_009304a0(0x93,0xffffffff);
    FUN_007ab380(0x93,"HideItem","PlayerPickupSparkle");
    goto LAB_007935ed;
  }
LAB_00792c68:
  if (*(int *)(local_64 + (int)in_ECX) == 0) goto LAB_007935ed;
  pcStack_74 = (code *)FUN_0072fd10(*(int *)(local_64 + (int)in_ECX));
  local_60 = FUN_00791320(param_1);
  iVar4 = *(int *)(local_64 + (int)in_ECX);
  if (iVar4 == 0x28f) {
    if ((char)local_50 == '\0') goto LAB_00792df3;
    if (in_ECX[(int)param_1 * 8 + 0x562] < 0x10) goto LAB_00792da8;
    if ((int)(DAT_00c7169c[0xa908] - DAT_00c7169c[0xa907] & 0xfffffffcU) < 0xc9) {
      local_88 = 0;
    }
    else {
      local_88 = *(undefined4 *)(DAT_00c7169c[0xa907] + 200);
    }
    local_84 = (int *)0x0;
    local_7c = (int *)0x0;
    local_80 = (int *)0xffffffff;
    FUN_00930220(&local_88,0,1);
    uVar15 = 0;
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    if (*(int *)(iVar4 + 0x1264) != 0) {
      do {
        iVar9 = *(int *)(*(int *)(iVar4 + 0x125c) + uVar15 * 4);
        if ((*(int *)(iVar9 + 0x28) == 3) && (*(int **)(iVar9 + 0x410) == in_ECX)) {
          *(uint *)(iVar9 + 0x16c) = *(uint *)(iVar9 + 0x16c) | 0x200;
          *(undefined4 *)(iVar9 + 0x168) = *(undefined4 *)(iVar9 + 0x168);
          if (-1 < *(int *)(iVar9 + 0xd70)) {
            *(float *)(iVar9 + 0x370) = *(float *)(*(int *)(iVar9 + 0x330) + 0x38) + 5.0;
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(iVar4 + 0x1264));
    }
    FUN_00763570();
    goto LAB_007935ed;
  }
  if ((char)local_50 != '\0') {
LAB_00792da8:
    if (in_ECX[(int)param_1 * 8 + 0x562] != local_60) goto LAB_00792df3;
    cVar3 = FUN_00417430(0x4000,0);
    if (cVar3 != '\0') goto LAB_007935ed;
    FUN_005b39d0((int)&local_70 + 2,iVar4,5,param_1,0);
    FUN_007915a0(0xffffffff,0,0,0,0);
    goto LAB_00793273;
  }
LAB_00792df3:
  cVar3 = FUN_005ca5a0(iVar4,param_1);
  iVar4 = in_ECX[(int)(param_1 + 0x2b) * 8];
  if (cVar3 == '\0') {
    local_70 = CONCAT13(1,(undefined3)local_70);
    if (iVar4 == 0x1ab) {
      FUN_0041af60(&local_88,0x124,0xffffffff,1,0,0);
      local_8 = 2;
      if ((local_7c != (int *)0x0) &&
         (local_54 = (int *)0x0, piVar14 = local_84, local_7c != (int *)0x0)) {
        do {
          iVar4 = piVar14[(int)local_54];
          if ((1.0 < *(float *)(iVar4 + 0x380)) &&
             (piVar14 = local_84, 1 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(iVar4 + 0x328))) {
            piVar14 = (int *)__RTDynamicCast(iVar4,0,&IsaacRepentancePlus::Entity::
                                                      RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,
                                             0);
            pcVar2 = *(code **)(*piVar14 + 0x20);
            FUN_00431310(in_ECX);
            (*pcVar2)(0x42c80000,4,0,local_c8,0x1e);
            local_70 = local_70 & 0xffffff;
            piVar14 = local_84;
          }
          local_54 = (int *)((int)local_54 + 1);
          param_1 = local_5c;
        } while (local_54 < local_7c);
      }
      local_8 = 0xffffffff;
      FUN_004175b0();
      if (local_70._3_1_ == '\0') goto LAB_007935ed;
    }
    cVar3 = FUN_007706e0(0xcd,0);
    if ((((cVar3 != '\0') && (in_ECX[0x580] == 0)) &&
        (iVar4 = FUN_0072fd10(*(undefined4 *)(local_64 + (int)in_ECX)), iVar4 != 0)) &&
       (iVar4 = FUN_007308d0(), iVar4 != 2)) {
      local_54 = (int *)FUN_007308d0();
      if (local_54 == (int *)0x1) {
        local_50 = local_54;
        iVar4 = FUN_007cafe0();
        iVar4 = 2 - (uint)(iVar4 != 3);
      }
      else {
        local_50 = (int *)FUN_00791380(param_1);
        iVar4 = FUN_007910f0(param_1);
        local_50 = (int *)((int)local_50 - iVar4);
        lVar19 = FUN_007cafe0();
        iVar4 = 2 - (uint)((int)lVar19 != 3);
        local_4c = iVar4;
        if (lVar19 < 0x100000000) goto LAB_007935ed;
      }
      local_4c = iVar4;
      if (iVar4 < in_ECX[0x4d3] + in_ECX[0x4d1] + in_ECX[0x762]) {
        FUN_007cf8f0();
        FUN_009568e0(0x38a,2,0,0x3f800000);
        iVar9 = 0;
        if (local_50 != (int *)0x0) {
          local_48 = (int *)0x0;
          do {
            local_60 = in_ECX[0x4d3];
            local_70 = in_ECX[0x4d1];
            if ((int)(local_60 + local_70 + in_ECX[0x762]) <= iVar4) break;
            in_ECX[0x4ef] = 0;
            pcStack_74 = *(code **)(*in_ECX + 0x20);
            FUN_00431310(in_ECX);
            if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
              uVar12 = 0x3f800000;
            }
            else {
              uVar12 = 0x41000000;
            }
            cVar3 = (*pcStack_74)(uVar12,0x2042821,0,local_c8,0x1e);
            if (cVar3 == '\0') break;
            if (local_54 == (int *)0x1) {
              FUN_007c38c0(local_5c,0,0);
              break;
            }
            if ((in_ECX[0x4f0] == 0x16) &&
               ((in_ECX[0x4d3] < local_60 ||
                ((in_ECX[0x4d1] < (int)local_70 &&
                 (cVar3 = FUN_007706e0(0x26b,0),
                 (int)((uint)(cVar3 != '\0') * 2 + 4) <= in_ECX[0x4d1])))))) {
              if (local_48 != (int *)0x0) {
                local_48 = (int *)0x0;
                goto LAB_00793587;
              }
              local_48 = (int *)0x1;
              iVar9 = iVar9 + -1;
            }
            else {
LAB_00793587:
              FUN_007915a0(1,local_5c,0,0,0);
              iVar6 = FUN_007cafe0();
              if (iVar6 == 3) {
                iVar9 = iVar9 + 1;
                iVar6 = FUN_00791380(local_5c);
                iVar8 = FUN_007910f0(local_5c);
                iVar4 = local_4c;
                if (iVar8 < iVar6) {
                  FUN_007915a0(1,local_5c,0,0,0);
                  iVar4 = local_4c;
                }
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)local_50);
        }
      }
    }
    goto LAB_007935ed;
  }
  iVar9 = FUN_00930980(iVar4);
  if (((local_60 == 0) && (iVar9 != 0)) && (*(int *)(pcStack_74 + 0x78) != 0)) goto LAB_007935ed;
  if (0x123 < iVar4) {
    switch(iVar4) {
    case 0x124:
      uVar20 = 3;
      uVar12 = 0xf;
      break;
    default:
      goto switchD_00792e5b_caseD_24;
    case 0x182:
      uVar20 = 3;
      uVar12 = 0x25;
      break;
    case 0x196:
      uVar20 = 3;
      uVar12 = 0x24;
      break;
    case 0x1a6:
      if (2 < in_ECX[(int)param_1 * 8 + 0x567]) goto switchD_00792e5b_caseD_42;
      goto switchD_00792e5b_caseD_24;
    }
    goto LAB_00792f6c;
  }
  if (iVar4 == 0x123) {
    uVar20 = 0;
    uVar12 = 0x13;
    goto LAB_00792f6c;
  }
  switch(iVar4) {
  case 0x21:
    uVar20 = 3;
    uVar12 = 10;
    break;
  case 0x22:
  case 0x3b:
    cVar3 = FUN_009305f0(0x22);
    if (cVar3 == '\0') {
      uVar20 = 3;
      uVar12 = 0x22;
      break;
    }
    goto switchD_00792e5b_caseD_24;
  case 0x23:
    cVar3 = FUN_007aa7c0(0xf);
    if ((cVar3 == '\0') || (in_ECX[(int)param_1 * 8 + 0x567] == 0)) {
      uVar20 = 3;
      uVar12 = 1;
      break;
    }
  default:
    goto switchD_00792e5b_caseD_24;
  case 0x27:
    uVar20 = 3;
    uVar12 = 7;
    break;
  case 0x29:
    uVar20 = 3;
    uVar12 = 8;
    break;
  case 0x41:
    uVar20 = 3;
    uVar12 = 9;
    break;
  case 0x42:
switchD_00792e5b_caseD_42:
    uVar20 = 3;
    uVar12 = 0xe;
    break;
  case 0x4e:
    uVar20 = 3;
    uVar12 = 0xb;
    break;
  case 0x7b:
    uVar20 = 3;
    uVar12 = 2;
    break;
  case 0x7c:
    if (in_ECX[0x580] == 0) {
      uVar20 = 3;
      uVar12 = 4;
      break;
    }
    goto switchD_00792e5b_caseD_24;
  case 0xab:
    uVar20 = 3;
    uVar12 = 0x20;
    break;
  case 0x11b:
    uVar20 = 3;
    uVar12 = 0x1c;
    break;
  case 0x11c:
    uVar20 = 3;
    uVar12 = 0x11;
  }
LAB_00792f6c:
  FUN_009ad210(uVar12,uVar20,0);
switchD_00792e5b_caseD_24:
  if ((param_1 != (float *)0x0) || (local_44 = '\x01', in_ECX[0x568] == 0)) {
    local_44 = '\0';
  }
  local_50 = (int *)in_ECX[(int)param_1 * 8 + 0x567];
  if ((*(int *)(DAT_00c71678 + 0x26584) == 0x20) && (param_1 == (float *)0x0)) {
    FUN_0043eca0(DAT_00c7169c + 0xa901);
    piVar14 = local_84;
    local_8 = 1;
    local_9c = param_1;
    local_98 = param_1;
    local_94 = param_1;
    std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve
              ((vector<unsigned_int,std::allocator<unsigned_int>_> *)&local_9c,
               (int)local_80 - (int)local_84 >> 2);
    pfVar10 = local_98;
    if (piVar14 != local_80) {
      do {
        piVar11 = (int *)*piVar14;
        if ((((piVar11 != (int *)0x0) && (*piVar11 == 3)) &&
            (pcVar2 = (code *)piVar11[1], pcVar2 != (code *)0x1db)) && (pcVar2 != (code *)0x274)) {
          pcStack_74 = pcVar2;
          if (pfVar10 == local_94) {
            FUN_0042c920(pfVar10,&pcStack_74);
            pfVar10 = local_98;
          }
          else {
            *pfVar10 = (float)pcVar2;
            local_98 = pfVar10 + 1;
            pfVar10 = local_98;
          }
        }
        piVar14 = piVar14 + 1;
      } while (piVar14 != local_80);
    }
    pfVar10 = local_9c;
    iVar4 = FUN_0067f010();
    local_54 = (int *)pfVar10[iVar4];
    if (((int *)in_ECX[0x580] != (int *)0x0) && (local_54 != (int *)in_ECX[0x580])) {
      FUN_007c36b0();
    }
    in_ECX[0x825] = (int)local_54;
    *(undefined1 *)(in_ECX + 0x824) = 2;
    in_ECX[0x826] = 0;
    puVar7 = (undefined2 *)FUN_005b39d0(&local_56,local_54,(local_55 != '\0') + '\x02',0xffffffff,0)
    ;
    local_78 = (char)*puVar7;
    cStack_77 = (char)((ushort)*puVar7 >> 8);
    uVar12 = FUN_0072fd10(local_54);
    FUN_0075d1d0(uVar12,1);
    if ((in_ECX[0x580] != 0) && ((bool)local_44 == (in_ECX[0x568] != 0))) {
      FUN_007ac7e0(0,0);
    }
    local_8 = local_8 & 0xffffff00;
    if (pfVar10 != (float *)0x0) {
      uVar15 = ((int)local_94 - (int)pfVar10 >> 2) * 4;
      pfVar13 = pfVar10;
      if (0xfff < uVar15) {
        pfVar13 = (float *)pfVar10[-1];
        uVar15 = uVar15 + 0x23;
        if (0x1f < (uint)((int)pfVar10 + (-4 - (int)pfVar13))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pfVar13,uVar15);
    }
    local_8 = 0xffffffff;
    FID_conflict__Tidy();
    iVar4 = local_64;
  }
  else {
    if ((in_ECX[0x580] != 0) && (*(int *)(local_64 + (int)in_ECX) != in_ECX[0x580])) {
      FUN_007c36b0();
    }
    iVar4 = local_64;
    *(undefined1 *)(in_ECX + 0x824) = 2;
    in_ECX[0x825] = *(int *)(local_64 + (int)in_ECX);
    in_ECX[0x826] = in_ECX[(int)param_1 * 8 + 0x567];
    puVar7 = (undefined2 *)
             FUN_005b39d0(&local_56,*(undefined4 *)(local_64 + (int)in_ECX),
                          (local_55 != '\0') + '\x04',param_1,0);
    local_78 = (char)*puVar7;
    cStack_77 = (char)((ushort)*puVar7 >> 8);
  }
  cVar3 = FUN_007706e0(0x164,0);
  if ((((cVar3 != '\0') && (in_ECX[0x580] == 0)) && (local_68 == (int *)0x0)) &&
     (((cStack_77 == '\0' && (iVar9 = *(int *)(iVar4 + (int)in_ECX), iVar9 != 0)) &&
      ((0 < local_60 && ((iVar9 != 0x20b && (iVar9 != 0x20f)))))))) {
    FUN_005b39d0(&local_56,iVar9,0x621,0xffffffff,local_50);
  }
  if (local_70._3_1_ == '\0') {
LAB_0079324d:
    if (local_78 != '\0') {
      FUN_007ac7e0(param_1,CONCAT13(pcStack_74._0_1_,CONCAT21(uStack_76,cStack_77)));
    }
  }
  else if (local_78 != '\0') {
    iVar9 = FUN_007cb6e0(0x95);
    if (iVar9 == 2) {
      uVar12 = 10;
    }
    else {
      if (iVar9 < 3) goto LAB_0079324d;
      uVar12 = 5;
    }
    iVar9 = FUN_007e9020(uVar12);
    if (iVar9 != 0) goto LAB_0079324d;
  }
  if (cStack_77 != '\0') {
    FUN_0078f840(*(undefined4 *)(iVar4 + (int)in_ECX),0,param_1,1);
  }
LAB_00793273:
  cVar3 = FUN_00771550(4,0);
  if ((cVar3 != '\0') && (param_1 == (float *)0x0)) {
    *(undefined1 *)((int)in_ECX + 0x13b6) = 1;
  }
LAB_007935ed:
  piVar11 = local_68;
  piVar14 = (int *)in_ECX[0x580];
  if (((local_68 == piVar14) && (in_ECX[0x581] < 1)) && (piVar14 != (int *)0x0)) {
    if (piVar14 == (int *)0x31) {
      uVar12 = 0x31;
    }
    else {
      uVar12 = *(undefined4 *)(local_64 + (int)in_ECX);
    }
    FUN_007ad330(uVar12,0);
    FUN_007c36b0();
    if (((piVar11 != (int *)0x0) && (piVar11 != (int *)0x82)) &&
       ((piVar11 != (int *)0xb5 && (piVar11 != (int *)0x152)))) {
      FUN_007ab380(piVar11,"HideItem","PlayerPickupSparkle");
    }
  }
LAB_00793653:
  fVar16 = local_8c;
  if (local_43 != '\0') {
    if (local_8c == 9.1785e-43) {
      FUN_00930550(0x32,1);
      pfVar10 = local_5c;
      if ((in_ECX[(int)local_5c * 8 + 0x562] == 0) && (cVar3 = FUN_00771550(0x8a,0), cVar3 != '\0'))
      {
        FUN_007ac7e0(pfVar10,0);
      }
    }
    else if ((local_8c != 4.56823e-43) && (iVar4 = FUN_0072fd10(local_8c), iVar4 != 0)) {
      FUN_009304a0(fVar16,0xffffffff);
      puVar1 = (uint *)(in_ECX + 0x55d);
      *puVar1 = *puVar1 | *(uint *)(iVar4 + 0x54);
      if (*puVar1 != 0) {
        FUN_00763570();
      }
    }
  }
  if (((local_5c == (float *)0x0) && (iVar4 = FUN_007910f0(0), local_a0 != iVar4)) &&
     ((cVar3 = FUN_00771550(0x65,0), cVar3 != '\0' || (cVar3 = FUN_00771550(100,0), cVar3 != '\0')))
     ) {
    in_ECX[0x55d] = in_ECX[0x55d] | 0x41f;
    FUN_00763570();
  }
  ExceptionList = local_10;
  return;
}

