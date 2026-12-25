/* Static decompiler output; not original source. Address 0x005522d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_005522d0(void)

{
  char cVar1;
  undefined1 uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float in_ECX;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float *pfStack_110;
  float fStack_10c;
  float *pfStack_108;
  undefined1 auStack_104 [12];
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  ulonglong uStack_2c;
  ushort uStack_24;
  undefined1 uStack_22;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_00af4b85;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  pfVar5 = *(float **)((int)in_ECX + 0xb64);
  if (&DAT_00000009 < pfVar5) {
    return pfVar5;
  }
  pfVar3 = (float *)(uint)*(byte *)(pfVar5 + 0x154b48);
  ExceptionList = &local_10;
  switch(pfVar5) {
  case (float *)0x0:
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    FUN_0040a380("WalkVert",0);
    puStack_58 = (undefined1 *)0x0;
    puStack_54 = (undefined1 *)0x0;
    puStack_50 = (undefined1 *)0x0;
    uStack_4c = 0x3f800000;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    uStack_30 = 0;
    pfVar3 = (float *)FUN_004071f0(&puStack_58);
    break;
  case (float *)0x4:
    uStack_30 = 0xf;
    uStack_34 = 8;
    uStack_44 = 0x747265566b6c6157;
    uStack_3c = uStack_3c & 0xffffff00;
    uStack_18 = 0xf;
    uStack_1c = 8;
    uStack_2c = 0x69726f486b6c6157;
    uStack_24 = uStack_24 & 0xff00;
    iStack_8._0_1_ = 1;
    iStack_8._1_3_ = 0;
    FUN_006c1330(&uStack_2c,&uStack_44,0x3dcccccd);
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    if (0xf < uStack_18) {
      uVar7 = uStack_18 + 1;
      iVar4 = (int)uStack_2c;
      if (0xfff < uVar7) {
        iVar4 = *(int *)((int)uStack_2c + -4);
        uVar7 = uStack_18 + 0x24;
        if (0x1f < ((int)uStack_2c - iVar4) - 4U) goto LAB_0055244c;
      }
      FUN_00aef15c(iVar4,uVar7);
    }
    iStack_8 = -1;
    uStack_1c = 0;
    uStack_18 = 0xf;
    uStack_2c = uStack_2c & 0xffffffffffffff00;
    if (0xf < uStack_30) {
      uVar7 = uStack_30 + 1;
      iVar4 = (int)uStack_44;
      if (0xfff < uVar7) {
        iVar4 = *(int *)((int)uStack_44 + -4);
        uVar7 = uStack_30 + 0x24;
        if (0x1f < ((int)uStack_44 - iVar4) - 4U) {
LAB_0055244c:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar7);
    }
    if (((*(uint *)((int)in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)((int)in_ECX + 0xf1c) != -1)
       ) {
      uVar13 = 1;
      uVar12 = 900;
      uVar11 = 0x3e99999a;
      uVar6 = FUN_006bec40(&fStack_10c,0);
      FUN_007e33c0(uVar6,uVar11,uVar12,uVar13);
      if (0 < *(int *)((int)in_ECX + 0xba0)) {
        *(int *)((int)in_ECX + 0xba0) =
             *(int *)((int)in_ECX + 0xba0) -
             ((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0));
      }
      if (0 < *(int *)((int)in_ECX + 0xba4)) {
        *(int *)((int)in_ECX + 0xba4) =
             *(int *)((int)in_ECX + 0xba4) -
             ((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0));
      }
      pfVar3 = (float *)FUN_006be840();
      pfStack_110 = (float *)pfVar3[0xcf];
      fStack_118 = pfVar3[0xd0];
      if (*(int *)((int)in_ECX + 0xba0) < 1) {
        if (*(int *)((int)in_ECX + 0xf1c) == -1) {
          fVar10 = *(float *)((int)in_ECX + 0x33c) - (float)pfStack_110;
          fVar9 = *(float *)((int)in_ECX + 0x340) - fStack_118;
          fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
          FUN_00435a50();
          if ((120.0 <= fVar9) || (uVar7 = FUN_006eef60(), uVar7 % 10 != 0)) {
            uVar7 = FUN_006eef60();
            pfVar3 = (float *)(uVar7 / 0x28);
            if (uVar7 % 0x28 != 0) goto LAB_005525af;
          }
        }
        else {
          cVar1 = FUN_006d8260(9);
          pfVar3 = (float *)0x0;
          if (cVar1 == '\0') goto LAB_005525af;
        }
        FUN_0040a380(&DAT_00b1d560,0);
        *(undefined4 *)((int)in_ECX + 0xb64) = 8;
        fStack_10c = (float)pfStack_110 - *(float *)((int)in_ECX + 0x33c);
        pfStack_108 = (float *)(fStack_118 - *(float *)((int)in_ECX + 0x340));
        pfVar3 = (float *)FUN_00a10030(&fStack_120);
        pfVar5 = (float *)((int)in_ECX + 0x334);
        fVar9 = pfVar3[1];
        *pfVar5 = *pfVar3 * 12.0;
        *(float *)((int)in_ECX + 0x338) = fVar9 * 12.0;
        if (*(int *)((int)in_ECX + 0xf1c) != -1) {
          pfVar3 = (float *)FUN_006d85a0(&fStack_10c);
          fVar9 = *pfVar3;
          *(float *)((int)in_ECX + 0x338) = pfVar3[1] * 12.0;
          *pfVar5 = fVar9 * 12.0;
          pfVar3 = (float *)FUN_00a10600(&DAT_00c7b640);
          if ((char)pfVar3 != '\0') {
            pfVar3 = (float *)FUN_006d82d0(&fStack_10c);
            fVar9 = pfVar3[1];
            *pfVar5 = *pfVar3 * 12.0;
            *(float *)((int)in_ECX + 0x338) = fVar9 * 12.0;
          }
        }
        *(undefined4 *)((int)in_ECX + 0xba0) = 0x78;
      }
      else {
LAB_005525af:
        if (*(int *)((int)in_ECX + 0xba4) < 1) {
          if (*(int *)((int)in_ECX + 0xf1c) == -1) {
            uVar7 = FUN_006eef60();
            cVar1 = uVar7 % 10 == 0;
          }
          else {
            cVar1 = FUN_006cae60(0,7);
          }
          pfVar3 = (float *)0x0;
          if (cVar1 != '\0') {
            uStack_30 = 0xf;
            uStack_34 = 10;
            uStack_44 = 0x65566b6361747441;
            uStack_3c = CONCAT13(uStack_3c._3_1_,0x7472);
            uStack_18 = 0xf;
            uStack_1c = 10;
            uStack_2c = 0x6f486b6361747441;
            uStack_24 = 0x6972;
            uStack_22 = 0;
            iStack_8._0_1_ = 3;
            iStack_8._1_3_ = 0;
            pfVar3 = (float *)FUN_006c1330(&uStack_2c,&uStack_44,0);
            iStack_8 = CONCAT31(iStack_8._1_3_,2);
            if (0xf < uStack_18) {
              uVar7 = uStack_18 + 1;
              iVar4 = (int)uStack_2c;
              if (0xfff < uVar7) {
                iVar4 = *(int *)((int)uStack_2c + -4);
                uVar7 = uStack_18 + 0x24;
                if (0x1f < ((int)uStack_2c - iVar4) - 4U) goto LAB_0055284b;
              }
              pfVar3 = (float *)FUN_00aef15c(iVar4,uVar7);
            }
            iStack_8 = -1;
            uStack_1c = 0;
            uStack_18 = 0xf;
            uStack_2c = uStack_2c & 0xffffffffffffff00;
            if (0xf < uStack_30) {
              uVar7 = uStack_30 + 1;
              iVar4 = (int)uStack_44;
              if (0xfff < uVar7) {
                iVar4 = *(int *)((int)uStack_44 + -4);
                uVar7 = uStack_30 + 0x24;
                if (0x1f < ((int)uStack_44 - iVar4) - 4U) {
LAB_0055284b:
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              pfVar3 = (float *)FUN_00aef15c(iVar4,uVar7);
            }
            *(undefined4 *)((int)in_ECX + 0xb64) = 9;
            *(undefined4 *)((int)in_ECX + 0xba4) = 100;
          }
        }
      }
    }
    else {
      iVar4 = FUN_006be840();
      fStack_10c = *(float *)(iVar4 + 0x33c);
      pfStack_108 = *(float **)(iVar4 + 0x340);
      pfVar3 = (float *)FUN_007e4940(&fStack_10c,0);
      fVar9 = *(float *)((int)in_ECX + 0x36c) * 0.8;
      *(float *)((int)in_ECX + 0x36c) = fVar9;
      if (0 < *(int *)((int)in_ECX + 0xb50)) {
        *(float *)((int)in_ECX + 0x36c) = fVar9 * 0.8;
      }
    }
    if (*(char *)((int)in_ECX + 0xb40) != '\0') {
      uVar7 = FUN_006eef60();
      pfVar3 = (float *)(uVar7 / 3);
      if (uVar7 % 3 == 0) {
        pfVar3 = (float *)FUN_006d6ba0(0x74,0x3f800000,0x3c,0,0x3f800000);
      }
    }
    break;
  case (float *)0x8:
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      fStack_118 = (float)((int)in_ECX + 0x78);
      pfVar3 = (float *)FUN_0040add0(&DAT_00b1d560);
      if ((char)pfVar3 != '\0') {
        pfVar3 = (float *)FUN_006d6ba0(0xf9,0x3f800000,10,0,0x3f800000);
        *(float *)((int)in_ECX + 0x360) =
             *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x334) +
             *(float *)((int)in_ECX + 0x360);
        *(float *)((int)in_ECX + 0x364) =
             *(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0x338) +
             *(float *)((int)in_ECX + 0x364);
        *(float *)((int)in_ECX + 0x334) = DAT_00c7b640;
        *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
        fStack_118 = (float)((int)in_ECX + 0x78);
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        pfVar3 = (float *)FUN_0040add0("Shoot");
        if ((char)pfVar3 != '\0') {
          pfStack_110 = (float *)0x34;
          FUN_00956780();
          FUN_0092dc30(pfStack_110,0x3f800000,0x14,0,0x3f800000,0);
          FUN_00703670(0xe);
          FUN_00703770((int)in_ECX + 0x33c,0x3d0f5c29,0x3cf5c28f,10);
          uVar6 = FUN_00407170();
          FUN_006b66c0((int)in_ECX + 0x33c,uVar6);
          iVar4 = 0;
          do {
            uVar6 = FUN_006eef60();
            pfStack_108 = (float *)FUN_00428b20(1000,0x48,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,
                                                10,uVar6);
            pfVar5 = pfStack_108 + 0xef;
            if (pfStack_108[0xef] != 0.0) {
              pfStack_110 = pfVar5;
              FUN_004cf210(&pfStack_110);
            }
            *pfVar5 = in_ECX;
            FUN_004cdcf0(pfVar5);
            iVar8 = iVar4 + 1;
            pfStack_108[0x11d] = (float)iVar4 * 90.0;
            pfVar3 = pfStack_108;
            iVar4 = iVar8;
          } while (iVar8 < 4);
        }
        if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
           (pfVar3 = (float *)FUN_0040ae70("Shoot"), (char)pfVar3 != '\0')) goto LAB_00552cbe;
      }
    }
    fVar9 = *(float *)((int)in_ECX + 0x334);
    uVar2 = SUB41(pfVar3,0);
    pfVar3 = (float *)(uint)CONCAT11((fVar9 == DAT_00c7b640) << 6 |
                                     (NAN(fVar9) || NAN(DAT_00c7b640)) << 2 | 2U |
                                     fVar9 < DAT_00c7b640,uVar2);
    if (fVar9 == DAT_00c7b640) {
      fVar9 = *(float *)((int)in_ECX + 0x338);
      pfVar3 = (float *)(uint)CONCAT11((fVar9 == DAT_00c7b644) << 6 |
                                       (NAN(fVar9) || NAN(DAT_00c7b644)) << 2 | 2U |
                                       fVar9 < DAT_00c7b644,uVar2);
      if (fVar9 == DAT_00c7b644) {
        fVar9 = *(float *)((int)in_ECX + 0x36c) * 0.9;
        goto LAB_00552cce;
      }
    }
    fVar9 = *(float *)((int)in_ECX + 0x36c) * 0.6;
    goto LAB_00552cce;
  case (float *)0x9:
    if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
       (pfVar3 = (float *)FUN_0040add0("Shoot"), (char)pfVar3 != '\0')) {
      pfStack_110 = (float *)0xd5;
      FUN_00956780();
      FUN_0092dc30(pfStack_110,0x3f800000,2,0,0x3f800000,0);
      iVar4 = FUN_006be840();
      fStack_10c = *(float *)(iVar4 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
      pfStack_108 = (float *)(*(float *)(iVar4 + 0x340) - *(float *)((int)in_ECX + 0x340));
      pfVar5 = (float *)FUN_00a10030(&uStack_114);
      fStack_11c = pfVar5[1] * 10.0;
      fStack_120 = *pfVar5 * 10.0;
      pfStack_108 = (float *)(fStack_11c * 0.4);
      fStack_10c = fStack_120 * 0.4;
      uVar6 = FUN_00407170();
      uStack_114 = 0;
      pfStack_110 = (float *)&DAT_c1c80000;
      FUN_006d7cf0(&uStack_114,uVar6,&fStack_10c);
      FUN_0043ef30();
      uStack_f0 = 0x40000000;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      uStack_f8 = 0xbda3d70a;
      uStack_ac = 0;
      uStack_a8 = 0x800000;
      puStack_58 = &DAT_bf800000;
      puStack_54 = &DAT_bf800000;
      puStack_50 = &DAT_bf800000;
      uStack_4c = 0x3f800000;
      uStack_38 = 0x3f800000;
      uStack_34 = 0;
      uStack_30 = 0;
      FUN_004071f0(&puStack_58);
      pfVar3 = (float *)FUN_006cb2e0((float *)((int)in_ECX + 0x33c),&fStack_120,0,auStack_104);
    }
LAB_00552cbe:
    fVar9 = *(float *)((int)in_ECX + 0x36c) * 0.6;
LAB_00552cce:
    *(float *)((int)in_ECX + 0x36c) = fVar9;
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    }
  }
  ExceptionList = local_10;
  return pfVar3;
}

