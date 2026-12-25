/* Static decompiler output; not original source. Address 0x00427870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00427870(void)

{
  undefined1 uVar1;
  short sVar2;
  tm *ptVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 local_c4;
  byte local_bc;
  __time64_t local_b4;
  tm local_ac;
  uint local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined8 local_54;
  uint local_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  tm local_3c;
  undefined4 uStack_18;
  undefined1 uStack_11;
  int local_10;
  undefined2 local_c;
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_0085af30();
  if ((local_bc & 2) != 0) {
    local_b4 = _mkgmtime64(&local_ac);
  }
  if ((local_bc & 3) != 0) {
    ptVar3 = _gmtime64(&local_b4);
    local_ac.tm_sec = ptVar3->tm_sec;
    local_ac.tm_min = ptVar3->tm_min;
    local_ac.tm_hour = ptVar3->tm_hour;
    local_ac.tm_mday = ptVar3->tm_mday;
    local_ac.tm_mon = ptVar3->tm_mon;
    local_ac.tm_year = ptVar3->tm_year;
    local_ac.tm_wday = ptVar3->tm_wday;
    local_ac.tm_yday = ptVar3->tm_yday;
    local_ac.tm_isdst = ptVar3->tm_isdst;
  }
  sVar2 = (short)local_ac.tm_year;
  sVar6 = sVar2 + 0x76c;
  FUN_00a24270();
  local_4c = local_4c | 2;
  iVar4 = sVar6 + -0x76c;
  local_3c.tm_mon = 10;
  local_3c.tm_mday = 1;
  local_10 = 0x1718191a;
  local_c = 0x1c16;
  local_a = 0x1b;
  local_3c.tm_year = iVar4;
  FUN_00a24270();
  if ((local_4c & 2) != 0) {
    uStack_44 = _mkgmtime64(&local_3c);
  }
  if (((byte)local_4c & 3) != 0) {
    ptVar3 = _gmtime64(&uStack_44);
    local_3c.tm_sec = ptVar3->tm_sec;
    local_3c.tm_min = ptVar3->tm_min;
    local_3c.tm_hour = ptVar3->tm_hour;
    local_3c.tm_mday = ptVar3->tm_mday;
    local_3c.tm_mon = ptVar3->tm_mon;
    local_3c.tm_year = ptVar3->tm_year;
    local_3c.tm_wday = ptVar3->tm_wday;
    local_3c.tm_yday = ptVar3->tm_yday;
    local_3c.tm_isdst = ptVar3->tm_isdst;
  }
  local_f4 = local_f4 | 2;
  uVar1 = (&uStack_11)[(char)((char)local_3c.tm_wday + '\x01')];
  iVar7 = (int)sVar6;
  if ((ushort)(sVar2 + 0x76bU) < 5000) {
    local_10 = iVar7 % 0x13;
    uVar5 = iVar7 / 100;
    uVar8 = iVar7 % 100;
    iVar7 = (int)((-((int)((uVar5 - (int)(uVar5 + 8) / 0x19) + 1) / 3) -
                  ((int)(uVar5 + ((int)uVar5 >> 0x1f & 3U)) >> 2)) + uVar5 + local_10 * 0x13 + 0xf)
            % 0x1e;
    uVar5 = uVar5 & 0x80000003;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    uVar10 = uVar8 & 0x80000003;
    if ((int)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
    }
    iVar9 = (int)((((((int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2) + uVar5) * 2 + 0x20) - uVar10)
                 - iVar7) % 7;
    iVar7 = iVar7 + 0x72 + iVar9 + (((iVar7 + iVar9 * 2) * 0xb + local_10) / 0x1c3) * -7;
    FUN_00a24270();
    local_4c = local_4c | 2;
    local_64 = iVar7 / 0x1f + -1;
    iStack_68 = iVar7 % 0x1f + 1;
    local_84 = local_4c;
    uStack_80 = uStack_48;
    uStack_7c = (undefined4)uStack_44;
    uStack_78 = uStack_44._4_4_;
    local_74 = local_3c.tm_sec;
    iStack_70 = local_3c.tm_min;
    iStack_6c = local_3c.tm_hour;
    iStack_5c = local_3c.tm_wday;
    iStack_58 = local_3c.tm_yday;
    local_54 = CONCAT44(uStack_18,local_3c.tm_isdst);
    iStack_60 = iVar4;
    local_3c.tm_mday = iStack_68;
    local_3c.tm_mon = local_64;
    local_3c.tm_year = iVar4;
  }
  else {
    FUN_00a112c0(8,"Cannot calculate Easter date for year %d");
    local_84._0_1_ = 1;
    uStack_7c = 0;
    uStack_78 = 0;
    ptVar3 = _gmtime64((__time64_t *)&uStack_7c);
    local_74 = ptVar3->tm_sec;
    iStack_70 = ptVar3->tm_min;
    iStack_6c = ptVar3->tm_hour;
    iStack_68 = ptVar3->tm_mday;
    local_64 = ptVar3->tm_mon;
    iStack_60 = ptVar3->tm_year;
    iStack_5c = ptVar3->tm_wday;
    iStack_58 = ptVar3->tm_yday;
    local_84 = CONCAT31(local_84._1_3_,(undefined1)local_84) & 0xfffffffc;
    local_54 = CONCAT44(local_54._4_4_,ptVar3->tm_isdst);
  }
  uVar5 = FUN_0085aeb0(local_f4,uStack_f0,uStack_ec,uStack_e8,local_e4,uStack_e0,uStack_dc,uVar1,10,
                       iVar4,uStack_cc,uStack_c8,local_c4);
  if (in_ECX == uVar5) {
    return 0x10;
  }
  uVar5 = FUN_0085aeb0(local_84,uStack_80,uStack_7c,uStack_78,local_74,iStack_70,iStack_6c,iStack_68
                       ,local_64,iStack_60,iStack_5c,iStack_58,local_54);
  if (in_ECX == uVar5) {
    return 6;
  }
  if ((in_ECX != 0x134b0b4) && (in_ECX != 0x134b10e)) {
    uVar5 = in_ECX % 10000;
    if (uVar5 < 0x192) {
      if (uVar5 == 0x191) {
        return 7;
      }
      switch(uVar5) {
      case 0x65:
        return 1;
      case 0x72:
        return 0x14;
      case 0x74:
        return 0x15;
      case 0x7f:
        return 0x16;
      case 0xca:
        return 2;
      case 0xd1:
        return 0x17;
      case 0xd3:
        return 0x18;
      case 0xd6:
        return 3;
      case 0xda:
        return 0x19;
      case 0x12e:
        return 4;
      case 0x130:
        return 0x1a;
      case 0x13d:
        return 5;
      case 0x140:
        return 0x1b;
      case 0x142:
        return 0x1c;
      }
    }
    else if (uVar5 < 0x2bf) {
      if (uVar5 == 0x2be) {
        return 0x25;
      }
      switch(uVar5) {
      case 0x19a:
        return 0x1d;
      case 0x19f:
        return 0x1e;
      case 0x1a6:
        return 0x1f;
      case 0x1f8:
        return 0x20;
      case 0x1fc:
        return 8;
      case 0x201:
        return 0x21;
      case 0x205:
        return 0x22;
      case 0x212:
        return 9;
      case 0x25d:
        return 0x23;
      case 0x26a:
        return 0x24;
      case 0x26b:
        return 10;
      case 0x271:
        return 0xb;
      }
    }
    else if (uVar5 < 0x38a) {
      if (uVar5 == 0x389) {
        return 0x2b;
      }
      switch(uVar5) {
      case 0x2c0:
        return 0xc;
      case 0x2c7:
        return 0x26;
      case 0x2c9:
        return 0x27;
      case 0x32f:
        return 0x28;
      case 0x330:
        return 0x29;
      case 0x336:
        return 0x2a;
      }
    }
    else if (uVar5 < 0x4b6) {
      if (uVar5 == 0x4b5) {
        return 0x11;
      }
      switch(uVar5) {
      case 0x395:
        return 0x2c;
      case 0x39a:
        return 0x2d;
      case 0x3ee:
        return 0x2e;
      case 0x3ef:
        return 0x2f;
      case 0x407:
        return 0xd;
      case 0x44d:
        return 0xe;
      case 0x450:
        goto switchD_00427ff4_caseD_450;
      case 0x457:
        return 0xf;
      case 0x459:
        return 0x30;
      case 0x45f:
        return 0x31;
      }
    }
    else {
      switch(uVar5) {
      case 0x4b6:
        return 0x12;
      case 0x4c7:
        return 0x32;
      case 0x4c9:
        return 0x13;
      case 0x4cf:
        return 0x33;
      }
    }
    return 0;
  }
switchD_00427ff4_caseD_450:
  return 0x34;
}

