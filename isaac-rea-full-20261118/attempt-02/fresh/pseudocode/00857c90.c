/* Static decompiler output; not original source. Address 0x00857c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00857c90(void)

{
  short sVar1;
  short sVar2;
  tm *ptVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  byte local_7c;
  __time64_t local_74;
  tm local_6c;
  byte local_44;
  __time64_t local_3c;
  tm local_34;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_0085af30();
  FUN_0085af30();
  if ((local_44 & 2) != 0) {
    local_3c = _mkgmtime64(&local_34);
  }
  if ((local_44 & 3) != 0) {
    ptVar3 = _gmtime64(&local_3c);
    local_34.tm_sec = ptVar3->tm_sec;
    local_34.tm_min = ptVar3->tm_min;
    local_34.tm_hour = ptVar3->tm_hour;
    local_34.tm_mday = ptVar3->tm_mday;
    local_34.tm_mon = ptVar3->tm_mon;
    local_34.tm_year = ptVar3->tm_year;
    local_34.tm_wday = ptVar3->tm_wday;
    local_34.tm_yday = ptVar3->tm_yday;
    local_34.tm_isdst = ptVar3->tm_isdst;
  }
  sVar1 = (short)local_34.tm_yday;
  local_44 = local_44 & 0xfc;
  if ((local_7c & 2) != 0) {
    local_74 = _mkgmtime64(&local_6c);
  }
  if ((local_7c & 3) == 0) {
    sVar2 = (short)local_6c.tm_yday;
  }
  else {
    ptVar3 = _gmtime64(&local_74);
    local_6c.tm_sec = ptVar3->tm_sec;
    local_6c.tm_min = ptVar3->tm_min;
    local_6c.tm_hour = ptVar3->tm_hour;
    local_6c.tm_mday = ptVar3->tm_mday;
    local_6c.tm_mon._0_2_ = (undefined2)ptVar3->tm_mon;
    local_6c.tm_mon._2_2_ = *(undefined2 *)((int)&ptVar3->tm_mon + 2);
    local_6c.tm_year = ptVar3->tm_year;
    local_6c.tm_wday._0_2_ = (undefined2)ptVar3->tm_wday;
    local_6c.tm_wday._2_2_ = *(undefined2 *)((int)&ptVar3->tm_wday + 2);
    sVar2 = (short)ptVar3->tm_yday;
    local_6c.tm_yday = ptVar3->tm_yday;
    local_6c.tm_isdst = ptVar3->tm_isdst;
  }
  iVar7 = (int)(short)(sVar2 + 1);
  sVar2 = (short)local_6c.tm_year;
  if ((local_44 & 2) != 0) {
    local_3c = _mkgmtime64(&local_34);
  }
  if ((local_44 & 3) != 0) {
    ptVar3 = _gmtime64(&local_3c);
    local_34.tm_year = ptVar3->tm_year;
  }
  iVar4 = (int)(short)(sVar2 + 0x76c);
  if (iVar4 == (short)((short)local_34.tm_year + 0x76c) + 1) {
    uVar6 = (uint)(short)((short)local_34.tm_year + 0x76c);
    uVar5 = uVar6 & 0x80000003;
    bVar8 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar8 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (bVar8) {
      if (((int)uVar6 % 100 != 0) || (iVar4 = 0x16d, (int)uVar6 % 400 == 0)) {
        iVar4 = 0x16e;
      }
    }
    else {
      iVar4 = 0x16d;
    }
    iVar7 = iVar7 + iVar4;
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),iVar7 - (short)(sVar1 + 1) < 7);
}

