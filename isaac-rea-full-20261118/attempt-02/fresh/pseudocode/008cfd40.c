/* Static decompiler output; not original source. Address 0x008cfd40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cfd40(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  float *pfVar12;
  uint uVar13;
  undefined *puVar14;
  int *in_ECX;
  byte *pbVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar16;
  undefined4 extraout_ECX_03;
  int iVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  int local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined *local_444;
  undefined **local_440;
  undefined1 local_43c [1028];
  undefined1 local_38 [4];
  undefined1 local_34 [16];
  undefined1 local_24 [8];
  undefined **local_1c;
  undefined *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05b94;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_464 = DAT_00c7169c + 0x4ae74;
  if (*(int *)(DAT_00c7169c + 0x4a920) == 0) {
    local_464 = DAT_00c7169c + 0x4aec0;
  }
  local_440 = (undefined **)(*(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[3]);
  local_444 = (undefined *)(*(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[4]);
  local_1c = local_440;
  local_18 = local_444;
  local_14 = uVar5;
  if (*(char *)((int)in_ECX + 0x11d) != '\0') {
    if ((char)in_ECX[0x21] == '\0') {
      FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
  }
  pbVar3 = (byte *)in_ECX[0x12];
  if (pbVar3 == (byte *)0x0) {
    pbVar6 = &DAT_00b1a4ec;
  }
  else {
    pbVar6 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar6 = *(byte **)pbVar3;
    }
  }
  pbVar15 = &DAT_00b1bc54;
  do {
    bVar1 = *pbVar6;
    bVar18 = bVar1 < *pbVar15;
    if (bVar1 != *pbVar15) {
LAB_008cfe70:
      uVar7 = -(uint)bVar18 | 1;
      goto LAB_008cfe75;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar18 = bVar1 < pbVar15[1];
    if (bVar1 != pbVar15[1]) goto LAB_008cfe70;
    pbVar6 = pbVar6 + 2;
    pbVar15 = pbVar15 + 2;
  } while (bVar1 != 0);
  uVar7 = 0;
LAB_008cfe75:
  local_444 = local_18;
  local_440 = local_1c;
  if (uVar7 == 0) {
    if ((pbVar3 != (byte *)0x0) && (iVar8 = FUN_0040ace0("PlayerName"), iVar8 != 0)) {
      local_18 = (undefined *)DAT_00c73674;
      local_1c = KAGE::System::UserProfile::vftable;
      local_8 = 0;
      pcVar9 = (char *)FUN_00a5f1c0();
      local_8 = 0xffffffff;
      local_1c = KAGE::System::UserProfileBase::vftable;
      if (pcVar9 != (char *)0x0) {
        do {
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
      }
      FUN_00a2c250(0,local_43c,0x200,1);
      iVar8 = FUN_00a1ba10(local_43c,0xffffffff);
      local_18 = (undefined *)
                 (175.0 / (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]));
      if ((float)local_18 <= 0.0) {
        local_18 = (undefined *)0x0;
      }
      if (1.0 <= (float)local_18) {
        local_18 = (undefined *)0x3f800000;
      }
      FUN_00aefca0();
      local_480 = 0;
      local_47c = 0xffff;
      local_478 = 0;
      local_474 = 0x3f800000;
      local_470 = 0xffffffff;
      local_46c = 0;
      local_468 = 0;
      local_8 = 1;
      FUN_00a0f550(0xff362f2d);
      FUN_00a1b2d0(local_43c,local_18,local_18,extraout_ECX,&local_480);
      local_8 = 0xffffffff;
    }
    puVar10 = (undefined4 *)FUN_0040b430("Text2");
    if (puVar10 == (undefined4 *)0x0) {
      FUN_00a112c0(4,"[warn] no layer named %s\n","Text2");
    }
    else {
      iVar8 = FUN_0040a8a0(*(undefined4 *)*puVar10);
      if (iVar8 == 0) {
        if (in_ECX[0x12] == 0) goto LAB_008d033d;
        iVar8 = FUN_0040ace0("Score");
        if (iVar8 != 0) {
          FUN_0041e420(local_38,0x10,&DAT_00b1bb84,in_ECX[0x4a]);
          FUN_00a1b8e0(local_38,0xffffffff);
          uVar11 = FUN_00a1a540();
          local_8 = 2;
          FUN_00a0f550(0xff362f2d);
          FUN_00a1af90(local_38,extraout_ECX_00,uVar11);
          local_8 = 0xffffffff;
        }
      }
    }
    if (in_ECX[0x12] != 0) {
      pfVar12 = (float *)FUN_0040ace0("CurrentStreak");
      if (pfVar12 != (float *)0x0) {
        local_18 = &DAT_00b75810;
        uVar7 = *(uint *)(DAT_00c7169c + 0x5d0);
        uVar4 = *(uint *)(DAT_00c7169c + 0xaf8);
        uVar13 = uVar4;
        if (uVar4 <= uVar7) {
          uVar13 = uVar7;
        }
        puVar14 = &DAT_00b1bb84;
        if (uVar7 < uVar4) {
          puVar14 = &DAT_00b75810;
        }
        FUN_0041e420(local_24,0x10,puVar14,uVar13);
        FUN_00a1b8e0(local_24,0xffffffff);
        fVar20 = (float)local_440 + *pfVar12;
        fVar19 = (float)local_444 + pfVar12[1];
        local_460 = 0;
        local_45c = 0xffff;
        local_458 = 0;
        local_454 = 0x3f800000;
        local_450 = 0xffffffff;
        local_44c = 0;
        local_448 = 0;
        local_8 = 3;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b140(local_24,fVar20,fVar19,0x3f400000,0x3f400000,extraout_ECX_01,&local_460);
        local_8 = 0xffffffff;
      }
      if ((in_ECX[0x12] != 0) &&
         (pfVar12 = (float *)FUN_0040ace0("BestStreak"), pfVar12 != (float *)0x0)) {
        FUN_0041e420(local_38,0x10,&DAT_00b1bb84,*(undefined4 *)(DAT_00c7169c + 0xaf4));
        FUN_00a1b8e0(local_38,0xffffffff);
        fVar20 = (float)local_440 + *pfVar12;
        fVar19 = (float)local_444 + pfVar12[1];
        local_460 = 0;
        local_45c = 0xffff;
        local_458 = 0;
        local_454 = 0x3f800000;
        local_450 = 0xffffffff;
        local_44c = 0;
        local_448 = 0;
        local_8 = 4;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b140(local_38,fVar20,fVar19,0x3f400000,0x3f400000,extraout_ECX_02,&local_460);
      }
    }
  }
LAB_008d033d:
  if (*in_ECX == 0) {
    iVar8 = 0;
    iVar16 = 0;
    iVar17 = 0;
  }
  else {
    iVar8 = in_ECX[0x4b];
    iVar16 = in_ECX[0x4c];
    iVar17 = in_ECX[0x4d];
  }
  FUN_0041e420(local_34,10,"%02d:%02d:%02d",iVar8,iVar16,iVar17,uVar5);
  FUN_00a1b8e0(local_34,0xffffffff);
  local_460 = 0;
  local_45c = 0xffff;
  local_458 = 0;
  local_454 = 0x3f800000;
  local_450 = 0xffffffff;
  local_44c = 0;
  local_448 = 0;
  local_8 = 5;
  FUN_00a0f550(0xff362f2d);
  FUN_00a1af90(local_34,extraout_ECX_03,&local_460);
  local_8 = 0xffffffff;
  FUN_008372e0();
  FUN_00837c10();
  ExceptionList = local_10;
  return;
}

