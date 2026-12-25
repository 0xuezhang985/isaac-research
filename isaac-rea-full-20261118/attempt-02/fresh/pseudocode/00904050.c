/* Static decompiler output; not original source. Address 0x00904050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00904050(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  void *pvVar4;
  code *pcVar5;
  undefined2 *_Size;
  undefined1 uVar6;
  char cVar7;
  uint uVar8;
  tm *ptVar9;
  undefined4 ****ppppuVar10;
  char *pcVar11;
  uint uVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 *in_ECX;
  undefined2 *puVar15;
  undefined **ppuVar16;
  uint uVar17;
  undefined1 *puVar18;
  char *pcVar19;
  uint uVar20;
  void *pvVar21;
  longlong lVar22;
  uint local_b0;
  uint local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  char local_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  char cStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  char cStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  char cStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined2 local_88;
  undefined2 uStack_86;
  short sStack_84;
  undefined2 uStack_82;
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  int local_78;
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined **local_4c;
  undefined **local_48;
  undefined4 local_44;
  char local_40 [12];
  undefined **local_34;
  undefined **local_30;
  undefined4 local_2c;
  char local_28 [4];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b08627;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  local_14 = 0;
  local_a0 = *(undefined4 *)(DAT_00c7169c + 0x4b3f8);
  local_9c = *(undefined4 *)(DAT_00c7169c + 0x4b3fc);
  local_24 = uVar8;
  ptVar9 = _gmtime64((__time64_t *)&local_a0);
  local_98 = (char)ptVar9->tm_sec;
  uStack_97 = *(undefined1 *)((int)&ptVar9->tm_sec + 1);
  uStack_96 = *(undefined1 *)((int)&ptVar9->tm_sec + 2);
  uStack_95 = *(undefined1 *)((int)&ptVar9->tm_sec + 3);
  cStack_94 = (char)ptVar9->tm_min;
  uStack_93 = *(undefined1 *)((int)&ptVar9->tm_min + 1);
  uStack_92 = *(undefined1 *)((int)&ptVar9->tm_min + 2);
  uStack_91 = *(undefined1 *)((int)&ptVar9->tm_min + 3);
  cStack_90 = (char)ptVar9->tm_hour;
  uStack_8f = *(undefined1 *)((int)&ptVar9->tm_hour + 1);
  uStack_8e = *(undefined1 *)((int)&ptVar9->tm_hour + 2);
  uStack_8d = *(undefined1 *)((int)&ptVar9->tm_hour + 3);
  cStack_8c = (char)ptVar9->tm_mday;
  uStack_8b = *(undefined1 *)((int)&ptVar9->tm_mday + 1);
  uStack_8a = *(undefined1 *)((int)&ptVar9->tm_mday + 2);
  uStack_89 = *(undefined1 *)((int)&ptVar9->tm_mday + 3);
  local_88 = (undefined2)ptVar9->tm_mon;
  uStack_86 = *(undefined2 *)((int)&ptVar9->tm_mon + 2);
  sStack_84 = (short)ptVar9->tm_year;
  uStack_82 = *(undefined2 *)((int)&ptVar9->tm_year + 2);
  uStack_80 = (undefined2)ptVar9->tm_wday;
  uStack_7e = *(undefined2 *)((int)&ptVar9->tm_wday + 2);
  uStack_7c = (undefined2)ptVar9->tm_yday;
  uStack_7a = *(undefined2 *)((int)&ptVar9->tm_yday + 2);
  local_78 = ptVar9->tm_isdst;
  FUN_0041e420(&DAT_00c82ba0,0x40,"%02d_%02d_%d__%02d_%02d_%02d",
               (int)(char)((char)local_88 + '\x01'),(int)cStack_8c,(int)(short)(sStack_84 + 0x76c),
               (int)cStack_90,(int)cStack_94,(int)local_98,uVar8);
  pcVar19 = &DAT_00c82ba0;
  do {
    pcVar11 = pcVar19;
    pcVar19 = pcVar11 + 1;
  } while (*pcVar11 != '\0');
  FUN_004997f0(&DAT_00c82ba0,pcVar11 + -0xc82ba0);
  FUN_004997f0(&DAT_00b783d8,2);
  local_2c = (undefined **)DAT_00c73674;
  if (DAT_00c73674 == (undefined2 *)0x0) {
LAB_00904570:
    local_30 = KAGE::System::UserProfile::vftable;
    local_14 = 7;
    pcVar11 = (char *)FUN_00a5f1c0();
    pcVar19 = pcVar11;
    do {
      cVar7 = *pcVar19;
      pcVar19 = pcVar19 + 1;
    } while (cVar7 != '\0');
    FUN_004997f0(pcVar11,(int)pcVar19 - (int)(pcVar11 + 1));
    local_14._0_1_ = 0;
    local_30 = KAGE::System::UserProfileBase::vftable;
  }
  else {
    lVar22 = __aullshr();
    local_30 = (undefined **)((ulonglong)lVar22 >> 0x20);
    if (lVar22 != 0xfefefefe) goto LAB_00904570;
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14._0_1_ = 2;
    local_14._1_3_ = 0;
    local_4c = local_30;
    local_48 = local_30;
    local_44 = local_30;
    local_2c = local_30;
    FUN_00a288a0(&DAT_00c79a74);
    local_34 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_14._0_1_ = 3;
    FUN_00a285f0(&local_4c,1);
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14._0_1_ = 4;
    if (((local_2c != (undefined **)0x0) &&
        (cVar7 = (**(code **)(*local_2c + 0xc))(), cVar7 != '\0')) && (DAT_00c7f60c != (code *)0x0))
    {
      (*DAT_00c7f60c)(&local_30);
    }
    local_14._0_1_ = 1;
    local_ac = 4;
    local_b0 = 0;
    uVar8 = (int)local_48 - (int)local_4c >> 3;
    ppuVar16 = local_4c;
    if (uVar8 != 0) {
      do {
        cVar7 = (**(code **)(*ppuVar16 + 0x14))();
        if (cVar7 != '\0') {
          local_ac = local_b0;
          break;
        }
        local_b0 = local_b0 + 1;
        ppuVar16 = ppuVar16 + 2;
      } while (local_b0 < uVar8);
    }
    local_2c = (undefined **)in_ECX[4];
    puVar3 = (undefined2 *)in_ECX[5];
    if (local_2c < puVar3) {
      in_ECX[4] = (undefined1 *)((int)local_2c + 1);
      puVar14 = in_ECX;
      if (&DAT_0000000f < puVar3) {
        puVar14 = (undefined4 *)*in_ECX;
      }
      *(undefined2 *)((int)puVar14 + (int)local_2c) = 0x50;
    }
    else {
      if (local_2c == (undefined **)0x7fffffff) {
        FUN_0040ccc0();
        goto LAB_009047e3;
      }
      puVar1 = (undefined1 *)((int)local_2c + 1);
      puVar18 = (undefined1 *)((uint)puVar1 | 0xf);
      if (puVar18 < (undefined1 *)0x80000000) {
        if ((undefined2 *)(0x7fffffff - ((uint)puVar3 >> 1)) < puVar3) {
          puVar18 = (undefined1 *)0x7fffffff;
        }
        else {
          puVar2 = (undefined1 *)(((uint)puVar3 >> 1) + (int)puVar3);
          if (puVar18 < puVar2) {
            puVar18 = puVar2;
          }
        }
      }
      else {
        puVar18 = (undefined1 *)0x7fffffff;
      }
      pvVar13 = (void *)FUN_0040cf00();
      _Size = (undefined2 *)local_2c;
      in_ECX[4] = puVar1;
      in_ECX[5] = puVar18;
      puVar15 = (undefined2 *)((int)pvVar13 + (int)local_2c);
      local_2c = (undefined **)puVar15;
      if (puVar3 < (undefined2 *)0x10) {
        memcpy(pvVar13,in_ECX,(size_t)_Size);
        *puVar15 = 0x50;
      }
      else {
        pvVar4 = (void *)*in_ECX;
        memcpy(pvVar13,pvVar4,(size_t)_Size);
        puVar15 = (undefined2 *)((int)puVar3 + 1);
        *(undefined2 *)local_2c = 0x50;
        pvVar21 = pvVar4;
        if ((undefined2 *)0xfff < puVar15) {
          pvVar21 = *(void **)((int)pvVar4 + -4);
          puVar15 = puVar3 + 0x12;
          uVar6 = (undefined1)local_14;
          if (0x1f < (uint)((int)pvVar4 + (-4 - (int)pvVar21))) goto LAB_009047a1;
        }
        FUN_00aef15c(pvVar21,puVar15);
      }
      *in_ECX = pvVar13;
    }
    pcVar19 = local_28 + 1;
    if ((int)local_ac < 0) {
      uVar8 = -local_ac;
      do {
        pcVar11 = pcVar19;
        pcVar19 = pcVar11 + -1;
        uVar17 = uVar8 / 10;
        *pcVar19 = (char)uVar8 + (char)uVar17 * -10 + '0';
        uVar8 = uVar17;
      } while (uVar17 != 0);
      pcVar19 = pcVar11 + -2;
      *pcVar19 = '-';
    }
    else {
      do {
        pcVar19 = pcVar19 + -1;
        uVar8 = local_ac / 10;
        *pcVar19 = (char)local_ac + (char)uVar8 * -10 + '0';
        local_ac = uVar8;
      } while (uVar8 != 0);
    }
    local_5c = 0;
    local_6c[0] = (undefined4 ****)0x0;
    local_58 = 0xf;
    if (pcVar19 != local_28 + 1) {
      FUN_0040ccd0(pcVar19,(int)(local_28 + 1) - (int)pcVar19);
    }
    local_14._0_1_ = 5;
    ppppuVar10 = local_6c;
    if (0xf < local_58) {
      ppppuVar10 = (undefined4 ****)local_6c[0];
    }
    FUN_004997f0(ppppuVar10,local_5c);
    local_14._0_1_ = 1;
    uVar6 = (undefined1)local_14;
    local_14._0_1_ = 1;
    if (0xf < local_58) {
      uVar8 = local_58 + 1;
      ppppuVar10 = (undefined4 ****)local_6c[0];
      if (0xfff < uVar8) {
        ppppuVar10 = (undefined4 ****)local_6c[0][-1];
        uVar8 = local_58 + 0x24;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)ppppuVar10))) goto LAB_009047a1;
      }
      FUN_00aef15c(ppppuVar10,uVar8);
    }
    local_14._0_1_ = 0;
    if (local_4c != (undefined **)0x0) {
      local_14 = 6;
      ppuVar16 = local_4c;
      if (local_4c != local_48) {
        do {
          (**(code **)*ppuVar16)(0);
          ppuVar16 = ppuVar16 + 2;
        } while (ppuVar16 != local_48);
      }
      local_14._0_1_ = 0;
      uVar8 = ((int)local_44 - (int)local_4c >> 3) * 8;
      ppuVar16 = local_4c;
      if (0xfff < uVar8) {
        ppuVar16 = (undefined **)local_4c[-1];
        uVar8 = uVar8 + 0x23;
        uVar6 = (undefined1)local_14;
        if (0x1f < (uint)((int)local_4c + (-4 - (int)ppuVar16))) goto LAB_009047a1;
      }
      FUN_00aef15c(ppuVar16,uVar8);
    }
  }
  if (1 < *(int *)(DAT_00c7169c + 0x4c5a4)) {
    FUN_004997f0(&DAT_00b783d4,2);
    pcVar19 = local_40 + 1;
    uVar8 = *(uint *)(DAT_00c7169c + 0x4c5a4);
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
      do {
        pcVar11 = pcVar19;
        pcVar19 = pcVar11 + -1;
        uVar17 = uVar8 / 10;
        *pcVar19 = (char)uVar8 + (char)uVar17 * -10 + '0';
        uVar8 = uVar17;
      } while (uVar17 != 0);
      pcVar19 = pcVar11 + -2;
      *pcVar19 = '-';
    }
    else {
      do {
        pcVar19 = pcVar19 + -1;
        uVar17 = uVar8 / 10;
        *pcVar19 = (char)uVar8 + (char)uVar17 * -10 + '0';
        uVar8 = uVar17;
      } while (uVar17 != 0);
    }
    local_5c = 0;
    local_6c[0] = (undefined4 ****)0x0;
    local_58 = 0xf;
    if (pcVar19 != local_40 + 1) {
      FUN_0040ccd0(pcVar19,(int)(local_40 + 1) - (int)pcVar19);
    }
    local_14 = 8;
    ppppuVar10 = local_6c;
    if (0xf < local_58) {
      ppppuVar10 = (undefined4 ****)local_6c[0];
    }
    FUN_004997f0(ppppuVar10,local_5c);
    local_14._0_1_ = 0;
    if (0xf < local_58) {
      uVar8 = local_58 + 1;
      ppppuVar10 = (undefined4 ****)local_6c[0];
      if (0xfff < uVar8) {
        ppppuVar10 = (undefined4 ****)local_6c[0][-1];
        uVar8 = local_58 + 0x24;
        uVar6 = (undefined1)local_14;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)ppppuVar10))) goto LAB_009047a1;
      }
      FUN_00aef15c(ppppuVar10,uVar8);
    }
    uVar8 = in_ECX[4];
    uVar17 = in_ECX[5];
    if (uVar8 < uVar17) {
      in_ECX[4] = uVar8 + 1;
      puVar14 = in_ECX;
      if (0xf < uVar17) {
        puVar14 = (undefined4 *)*in_ECX;
      }
      *(undefined2 *)((int)puVar14 + uVar8) = 0x29;
    }
    else {
      if (uVar8 == 0x7fffffff) {
LAB_009047e3:
        FUN_0040ccc0();
        pcVar5 = (code *)swi(3);
        puVar14 = (undefined4 *)(*pcVar5)();
        return puVar14;
      }
      local_2c = (undefined **)(uVar8 + 1);
      uVar20 = (uint)local_2c | 0xf;
      if (uVar20 < 0x80000000) {
        if (0x7fffffff - (uVar17 >> 1) < uVar17) {
          uVar20 = 0x7fffffff;
        }
        else {
          uVar12 = (uVar17 >> 1) + uVar17;
          if (uVar20 < uVar12) {
            uVar20 = uVar12;
          }
        }
      }
      else {
        uVar20 = 0x7fffffff;
      }
      pvVar13 = (void *)FUN_0040cf00();
      in_ECX[4] = local_2c;
      in_ECX[5] = uVar20;
      puVar3 = (undefined2 *)((int)pvVar13 + uVar8);
      local_2c = (undefined **)puVar3;
      if (uVar17 < 0x10) {
        memcpy(pvVar13,in_ECX,uVar8);
        *puVar3 = 0x29;
      }
      else {
        pvVar4 = (void *)*in_ECX;
        memcpy(pvVar13,pvVar4,uVar8);
        uVar8 = uVar17 + 1;
        *(undefined2 *)local_2c = 0x29;
        pvVar21 = pvVar4;
        if (0xfff < uVar8) {
          pvVar21 = *(void **)((int)pvVar4 + -4);
          uVar8 = uVar17 + 0x24;
          uVar6 = (undefined1)local_14;
          if (0x1f < (uint)((int)pvVar4 + (-4 - (int)pvVar21))) {
LAB_009047a1:
            local_14._0_1_ = uVar6;
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pvVar21,uVar8);
      }
      *in_ECX = pvVar13;
    }
  }
  ExceptionList = local_1c;
  return in_ECX;
}

