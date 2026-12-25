/* Static decompiler output; not original source. Address 0x009555c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009555c0(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  HWND hWnd;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  float *pfVar9;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined *puVar10;
  int iVar11;
  undefined1 local_170 [112];
  undefined1 local_100 [112];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined1 local_6c [4];
  float *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  float local_40;
  char local_3a;
  char local_39;
  float local_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar1 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0c12d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) != 0) || (*(char *)(DAT_00c7169c + 0x2a3c0) != '\0'))
  {
    local_24 = uVar3;
    puVar2 = &stack0xfffffffc;
    if (*(char *)(DAT_00c7169c + 0x4b3c9) != '\0') {
      FUN_00709150(in_ECX);
      FUN_00709150(extraout_ECX);
      FUN_00709150(extraout_ECX_00);
      FUN_00709150(extraout_ECX_01);
      FUN_00951730();
      if ((DAT_00c798e4 & 0x100) == 0) {
        iVar11 = -0x10;
        hWnd = (HWND)FUN_00a5f090(extraout_ECX_02);
        LVar4 = GetWindowLongA(hWnd,iVar11);
        if (-1 < LVar4) {
          puVar5 = (undefined4 *)FUN_00a19530(&local_2c,extraout_ECX_03);
          *(undefined4 *)(iVar1 + 0x2a3b0) = *puVar5;
          iVar11 = FUN_00a19530(&local_2c,extraout_ECX_04);
          *(undefined4 *)(iVar1 + 0x2a3b4) = *(undefined4 *)(iVar11 + 4);
        }
      }
      *(undefined1 *)(iVar1 + 0x4b3c9) = 0;
      puVar2 = puStack_20;
    }
    puStack_20 = puVar2;
    FUN_00a18300(0,0);
    if ((*(int *)(iVar1 + 8) == 3) || (iVar11 = FUN_00a19340(uVar3), iVar11 == DAT_00c79110)) {
      local_3a = '\0';
    }
    else {
      local_3a = '\x01';
      local_2c = 0;
      FUN_006856c0(&local_2c);
      puVar5 = (undefined4 *)FUN_00684f30();
      if ((byte *)(puVar5 + 1) != (byte *)0x0) {
        *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
      }
      *puVar5 = DAT_00c79948;
      FUN_00a18300(DAT_00c798a0,1);
    }
    if (((*(char *)(iVar1 + 0x2a3c6) == '\0') || (*(char *)(iVar1 + 0x2a361) == '\0')) ||
       (((*(int *)(iVar1 + 0x20dd0) == 1 && (iVar11 = *(int *)(iVar1 + 0x215e0), iVar11 != 0)) &&
        ((*(char *)(iVar11 + 0x74) == '\0' ||
         ((iVar6 = FUN_00aaa450(), iVar6 != 0 && (*(float *)(iVar6 + 4) < *(float *)(iVar11 + 0x58))
          ))))))) {
      local_39 = '\0';
    }
    else {
      local_39 = '\x01';
      local_2c = 0;
      FUN_006856c0(&local_2c);
      puVar5 = (undefined4 *)FUN_00684f30();
      if ((byte *)(puVar5 + 1) != (byte *)0x0) {
        *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
      }
      *puVar5 = DAT_00c79948;
      FUN_00a18300(DAT_00c79890,1);
    }
    if (*(char *)(DAT_00c7169c + 0x2a3c2) != '\0') {
      FUN_00683680();
      FUN_00a18300(DAT_00c798a8,1);
    }
    if (*(char *)(iVar1 + 0x4a6d8) == '\0') {
      switch(*(undefined4 *)(iVar1 + 8)) {
      case 1:
        FUN_0098a040();
        break;
      case 2:
        FUN_006fbc10();
        break;
      case 3:
        FUN_00a18230();
        iVar6 = *(int *)(iVar1 + 0x215d8) * 0x4c;
        uVar7 = FUN_00a10d00(DAT_00c78edc,iVar1 + 0x20e00 + iVar6);
        FUN_00a1dfd0(uVar7);
        iVar11 = *(int *)(iVar6 + 0x20e14 + iVar1);
        pfVar9 = (float *)(iVar1 + 0x20df0 + iVar6);
        if ((iVar11 < 0) || (local_68 = pfVar9 + 1, (int)*local_68 - (int)*pfVar9 >> 2 <= iVar11)) {
          local_40 = *pfVar9;
          local_68 = pfVar9 + 1;
          local_2c = CONCAT44(pfVar9,(undefined4)local_2c);
          if (local_40 != *local_68) {
            (**(code **)(**(int **)((int)local_40 + -4 + ((int)*local_68 - (int)local_40 >> 2) * 4)
                        + 0x14))(iVar1 + 0x215f0);
            pfVar9 = local_2c._4_4_;
          }
        }
        else {
          (**(code **)(**(int **)((int)*pfVar9 + iVar11 * 4) + 0x14))(iVar1 + 0x215f0);
          pfVar9 = (float *)(iVar1 + 0x20df0 + iVar6);
        }
        if (((*(char *)(iVar6 + 0x20dfc + iVar1) != '\0') &&
            ((*(char *)(iVar6 + 0x20e1c + iVar1) != '\0' ||
             ((int)*local_68 - (int)*pfVar9 >> 2 <= *(int *)(iVar6 + 0x20e14 + iVar1))))) ||
           (*(char *)(iVar6 + 0x20dfd + iVar1) != '\0')) {
          *(undefined4 *)(iVar6 + 0x20e0c + iVar1) = *(undefined4 *)(iVar6 + 0x20e18 + iVar1);
          DAT_00c79904 = 1;
          if ((DAT_00c798e4 & 4) == 0) {
            DAT_00c79904 = 6;
          }
          DAT_00c79900 = 0;
          DAT_00c79908 = 7;
          DAT_00c7990c = 1;
          DAT_00c79910 = 7;
          uVar7 = FUN_00a10d00(DAT_00c78edc,iVar1 + 0x20e00 + iVar6);
          FUN_00a1dfd0(uVar7);
        }
        break;
      case 5:
        FUN_00920940();
      }
      if ((*(int *)(iVar1 + 0x21c38) != 0) && (*(char *)(iVar1 + 0x29fb8) == '\0')) {
        local_2c = CONCAT44(DAT_00c78edc * 0.5,DAT_00c78dc4 * 0.5);
        if ((*(int *)(DAT_00c7169c + 0x2a378) == 2) ||
           (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) {
          local_2c = CONCAT44(DAT_00c78edc * 0.5 * 1.75,DAT_00c78dc4 * 0.5 * 0.25);
          iVar11 = FUN_0040b220(3);
          *(undefined4 *)(iVar11 + 0x20) = 1;
          iVar11 = FUN_0040b220(3);
          *(undefined4 *)(iVar11 + 0x24) = 1;
        }
        else {
          iVar11 = FUN_0040b220(3);
          *(undefined4 *)(iVar11 + 0x20) = 0;
          iVar11 = FUN_0040b220(3);
          *(undefined4 *)(iVar11 + 0x24) = 0;
        }
        if (*(char *)(iVar1 + 0x21d45) != '\0') {
          if (*(char *)(iVar1 + 0x21cac) == '\0') {
            FUN_0040a030(&local_2c,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_2c,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_2c,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      FUN_0090b900();
      FUN_009c3890(3);
      FUN_00423cc0();
      uVar7 = extraout_ECX_07;
      if ((*(char *)(iVar1 + 0x2a3a6) != '\0') &&
         (((*(int *)(iVar1 + 8) == 2 || (*(int *)(iVar1 + 8) == 1)) &&
          (0 < *(int *)(iVar1 + 0x4b3c4))))) {
        local_40 = DAT_00c79980;
        iVar11 = FUN_00a19530(&local_2c,extraout_ECX_07);
        iVar11 = *(int *)(iVar11 + 4);
        local_2c._4_4_ = (float *)DAT_00c7997c;
        piVar8 = (int *)FUN_00a19530(local_6c,extraout_ECX_08);
        local_2c = CONCAT44((local_40 /
                            (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)])) *
                            *(float *)(iVar1 + 0x4b3c0),
                            ((float)local_2c._4_4_ /
                            (float)((double)*piVar8 + (double)(&DAT_00bacb00)[-(*piVar8 >> 0x1f)]))
                            * *(float *)(iVar1 + 0x4b3bc));
        FUN_0040a0d0(&local_2c,&DAT_00c7b640,&DAT_00c7b640);
        uVar7 = extraout_ECX_09;
      }
    }
    else {
      FUN_00a18230();
      DAT_00c79904 = 1;
      DAT_00c79900 = 0;
      if ((DAT_00c798e4 & 4) == 0) {
        DAT_00c79904 = 6;
      }
      DAT_00c79908 = 7;
      DAT_00c7990c = 1;
      DAT_00c79910 = 7;
      FUN_00a0f550(0xff000000);
      uVar7 = FUN_00a10d00(DAT_00c78edc,extraout_ECX_05);
      FUN_00a1dfd0(uVar7);
      local_2c = CONCAT44((DAT_00c78edc - 270.0) * 0.5,(DAT_00c78dc4 - 480.0) * 0.5);
      if (*(char *)(iVar1 + 0x4a7fd) != '\0') {
        if (*(char *)(iVar1 + 0x4a764) == '\0') {
          FUN_0040a030(&local_2c,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_2c,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_2c,&DAT_00c7b640,&DAT_00c7b640);
      }
      local_5c = 1;
      local_58 = 0xffff;
      local_54 = 0;
      local_50 = 0x3f800000;
      local_4c = 0xffffffff;
      local_48 = 0;
      local_44 = 0;
      local_14 = 0;
      uVar7 = FUN_00a0f550(0xffffffff);
      puVar5 = (undefined4 *)(iVar1 + 0x4a6dc);
      if (0xf < *(uint *)(iVar1 + 0x4a6f0)) {
        puVar5 = (undefined4 *)*puVar5;
      }
      FUN_00a1af90(puVar5,uVar7,&local_5c);
      local_14 = 0xffffffff;
      uVar7 = extraout_ECX_06;
    }
    if (*(char *)(DAT_00c7169c + 0x2a3c2) != '\0') {
      FUN_00a19180(1);
      FUN_006836c0();
      FUN_00a18230();
      puVar10 = &DAT_00c79398;
      if ((DAT_00c7939c & 1) == 0) {
        puVar10 = DAT_00c379b8;
      }
      local_2c = CONCAT44(*(undefined4 *)(DAT_00c7169c + 0x2a368),(undefined4)local_2c);
      local_40 = 1.0 / *(float *)(DAT_00c7169c + 0x2a364);
      DAT_00c379b8 = puVar10;
      FUN_00a14c00("Exposure",8,(int)&local_2c + 4,extraout_ECX_10);
      FUN_00a14c00("Gamma",8,&local_40,extraout_ECX_11);
      local_54 = 0;
      local_64 = 0;
      local_58 = 0;
      local_60 = 0;
      local_4c = 0x3f800000;
      local_5c = 0x3f800000;
      local_48 = 0x3f800000;
      local_50 = 0x3f800000;
      local_44 = local_44 & 0xffffff00;
      FUN_00a0f550(0xffffffff);
      FUN_00a10d00(DAT_00c78edc,extraout_ECX_12);
      (**(code **)(*DAT_00c798a8 + 0x14))(&local_64,local_100,&DAT_00c37944);
      uVar7 = extraout_ECX_13;
    }
    if (local_39 != '\0') {
      FUN_00a19180(1);
      FUN_006836c0();
      FUN_00a18230();
      DAT_00c79904 = 1;
      DAT_00c79900 = 0;
      if ((DAT_00c798e4 & 4) == 0) {
        DAT_00c79904 = 6;
      }
      DAT_00c79908 = 7;
      puVar10 = &DAT_00c793e8;
      if ((DAT_00c793ec & 1) == 0) {
        puVar10 = DAT_00c379b8;
      }
      DAT_00c7990c = 1;
      DAT_00c79910 = 7;
      local_30 = (float)((double)DAT_00c79890[6] +
                        (double)(&DAT_00bacb00)[-(DAT_00c79890[6] >> 0x1f)]);
      local_2c = CONCAT44(DAT_00bf941c * DAT_00bf93e8 * 0.5,
                          (float)((double)DAT_00c79890[7] +
                                 (double)(&DAT_00bacb00)[-(DAT_00c79890[7] >> 0x1f)]));
      DAT_00c379b8 = puVar10;
      FUN_00a14c00("ScreenSizePow2",10,&local_30,DAT_00c79890);
      local_54 = 0;
      local_64 = 0;
      local_58 = 0;
      local_60 = 0;
      local_4c = 0x3f800000;
      local_5c = 0x3f800000;
      local_48 = 0x3f800000;
      local_50 = 0x3f800000;
      local_44 = local_44 & 0xffffff00;
      FUN_00a0f550(0xffffffff);
      FUN_00a10d00(DAT_00c78edc,extraout_ECX_14);
      (**(code **)(*DAT_00c79890 + 0x14))(&local_64,local_100,&DAT_00c37944);
      uVar7 = extraout_ECX_15;
    }
    FUN_00a14050(uVar7);
    if (local_3a != '\0') {
      FUN_00a19180(1);
      FUN_006836c0();
      FUN_00a18230();
      DAT_00c79900 = 0;
      DAT_00c79904 = 1;
      DAT_00c79908 = 0;
      DAT_00c7990c = 1;
      DAT_00c79910 = 0;
      local_80 = 0;
      local_90 = 0;
      local_84 = 0;
      local_8c = 0;
      local_78 = 0x3f800000;
      local_88 = 0x3f800000;
      local_74 = 0x3f800000;
      local_7c = 0x3f800000;
      local_70 = 0;
      FUN_00a0f550(0xffffffff);
      FUN_00a10d00(DAT_00c78edc,extraout_ECX_16);
      (**(code **)(*DAT_00c798a0 + 0x14))(&local_90,local_170,&DAT_00c37944);
    }
    FUN_00a19180(1);
  }
  ExceptionList = local_1c;
  return;
}

