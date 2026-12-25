/* Static decompiler output; not original source. Address 0x00919980 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00919980(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  tm *ptVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int *local_2ffc;
  int *local_2ff8;
  int local_2ff4;
  undefined1 *local_2ff0;
  byte local_2fea;
  char local_2fe9;
  undefined1 local_2fe8 [3984];
  int local_2058 [196];
  int local_1d48;
  undefined4 local_10c8;
  char local_10c4 [52];
  char local_1090 [728];
  int local_db8;
  undefined4 local_c44;
  char local_2c8;
  char local_2c7;
  char local_2c6;
  char local_2c5;
  char local_2c4;
  char local_2c3;
  char local_2c2;
  char local_2c1 [104];
  char local_259 [245];
  int *local_164;
  int *local_15c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int local_118;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int local_c8;
  uint local_c4;
  int local_bc;
  int local_b8;
  int local_b0;
  int local_ac;
  uint local_a8;
  uint local_a4;
  byte local_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined1 *puStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  undefined1 *puStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  undefined **local_64;
  undefined1 local_5c [32];
  undefined1 local_3c [24];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a002;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00420a80(local_5c,"sharedsave%d.dat",*(undefined4 *)(DAT_00c7169c + 0x10),local_24);
  piVar3 = (int *)FUN_00a24fd0(local_5c);
  if (piVar3 == (int *)0x0) {
    FUN_00959e70(*(undefined4 *)(DAT_00c7169c + 0x10));
    DAT_00c71672 = 0;
    ExceptionList = local_1c;
    return;
  }
  local_2fea = 1;
  local_2fe9 = '\0';
  (**(code **)(*piVar3 + 0x14))(&local_2fe9,1,1);
  if (local_2fe9 == 'v') {
    local_2fe9 = '\0';
    (**(code **)(*piVar3 + 0x14))(&local_2fe9,1,1);
    if (local_2fe9 != 'e') goto LAB_00919ab9;
    local_2fe9 = '\0';
    (**(code **)(*piVar3 + 0x14))(&local_2fe9,1,1);
    if (local_2fe9 != 'r') goto LAB_00919ab9;
    local_2fe9 = '\0';
    (**(code **)(*piVar3 + 0x14))(&local_2fe9,1,1);
    if (local_2fe9 != '=') goto LAB_00919ab9;
    local_2fea = FUN_00a28210(extraout_ECX);
    if (1 < local_2fea) {
      (**(code **)(*piVar3 + 0x14))(local_3c,1,0x18);
      goto LAB_00919b8b;
    }
  }
  else {
LAB_00919ab9:
    (**(code **)(*piVar3 + 0xc))(0,0);
  }
  local_90 = FUN_00a61490();
  local_98 = 1;
  ptVar4 = _gmtime64(&local_90);
  local_98 = local_98 & 0xfc;
  local_88 = (undefined1 *)ptVar4->tm_sec;
  puStack_84 = (undefined1 *)ptVar4->tm_min;
  iStack_80 = ptVar4->tm_hour;
  iStack_7c = ptVar4->tm_mday;
  local_78 = ptVar4->tm_mon;
  puStack_74 = (undefined1 *)ptVar4->tm_year;
  iStack_70 = ptVar4->tm_wday;
  iStack_6c = ptVar4->tm_yday;
  local_68 = ptVar4->tm_isdst;
  local_2ffc = (int *)(int)(char)ptVar4->tm_sec;
  FUN_0041e420(local_3c,0x18,"%02d_%02d_%d__%02d_%02d_%02d",
               (int)(char)((char)(short)ptVar4->tm_mon + '\x01'),(int)(char)ptVar4->tm_mday,
               (int)(short)((short)ptVar4->tm_year + 0x76c),(int)(char)ptVar4->tm_hour,
               (int)(char)ptVar4->tm_min,local_2ffc);
LAB_00919b8b:
  local_2ff0 = (undefined1 *)0x0;
  (**(code **)(*piVar3 + 0x14))(&local_2ff0,4,1);
  puVar1 = local_2ff0;
  local_2ff4 = FUN_00a0f4e0();
  (**(code **)(*piVar3 + 0x14))(local_2ff4,1,puVar1);
  local_2ff0 = (undefined1 *)0x0;
  (**(code **)(*piVar3 + 0x14))(&local_2ff0,4,1);
  puVar12 = local_2ff0;
  local_2ff0 = (undefined1 *)FUN_00a0f4e0();
  (**(code **)(*piVar3 + 0x14))(local_2ff0,1,puVar12);
  (**(code **)*piVar3)(1);
  FUN_00a58040(0);
  local_14 = 0;
  (**(code **)(local_c8 + 8))();
  (**(code **)(local_c8 + 4))(0,0xffffffff);
  local_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  local_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  local_14 = 1;
  FUN_00a58040(0);
  local_14._0_1_ = 2;
  (**(code **)(local_118 + 8))();
  (**(code **)(local_118 + 4))(0,0xffffffff);
  local_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  local_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  iStack_80 = 0;
  local_78 = 0;
  puStack_84 = puVar1;
  local_88 = puVar1;
  puStack_74 = (undefined1 *)local_2ff4;
  local_68 = 0;
  iStack_6c = 0;
  iStack_70 = 0;
  iStack_7c = 0;
  local_90._4_4_ = KAGE::Filesys::BufferedStream::vftable;
  local_64 = KAGE::Filesys::BufferedStream::vftable;
  local_14._0_1_ = 4;
  FUN_0090d360((int)&local_90 + 4);
  FUN_00a58200();
  puVar1 = local_2ff0;
  iStack_80 = 0;
  local_78 = 0;
  puStack_84 = puVar12;
  local_88 = puVar12;
  puStack_74 = local_2ff0;
  local_68 = 0;
  iStack_6c = 0;
  iStack_70 = 0;
  iStack_7c = 0;
  local_90._4_4_ = KAGE::Filesys::BufferedStream::vftable;
  local_64 = KAGE::Filesys::BufferedStream::vftable;
  local_14._0_1_ = 5;
  FUN_0090d360((int)&local_90 + 4);
  local_14 = CONCAT31(local_14._1_3_,3);
  FUN_00a58200();
  if (1 < local_2fea) {
    local_a8 = local_c4 - 0x20;
    uVar10 = local_b8 - local_bc;
    if (local_b0 != 0) {
      uVar10 = local_c4;
    }
    if ((local_a8 < local_a4) || (uVar10 < local_a8 - local_a4)) {
      FUN_00a57fc0();
    }
    local_ac = local_a8 - local_a4;
    FUN_00a582e0(&local_e8,8,4);
  }
  iVar14 = DAT_00c7169c;
  puVar12 = (undefined1 *)(DAT_00c7169c + 0x14);
  local_2ff0 = puVar12;
  FUN_009261a0(puVar12);
  local_14._0_1_ = 6;
  FUN_00925f80();
  local_14._0_1_ = 7;
  FUN_00925f80();
  local_14._0_1_ = 8;
  FUN_0091adf0(local_2058);
  FUN_0091adf0(&local_10c8);
  if (local_2ff4 != 0) {
    local_14._0_1_ = 9;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 8;
  }
  if (puVar1 != (undefined1 *)0x0) {
    local_14._0_1_ = 10;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 8;
  }
  FUN_00959e70(*(undefined4 *)(DAT_00c7169c + 0x10));
  local_2ff4 = 0x6b;
  iVar7 = (int)&local_10c8 + (1 - (int)puVar12);
  pcVar5 = (char *)(iVar14 + 0x4d);
  iVar11 = (int)&local_10c8 - (int)puVar12;
  iVar14 = (int)&local_10c8 + (2 - (int)puVar12);
  pcVar15 = local_1090;
  do {
    if ((pcVar5[-1] == '\0') && (*pcVar15 == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar5[-1] = cVar9;
    if ((*pcVar5 == '\0') && (pcVar5[iVar11] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    *pcVar5 = cVar9;
    if ((pcVar5[1] == '\0') && (pcVar5[iVar7] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar5[1] = cVar9;
    if ((pcVar5[2] == '\0') && (pcVar5[iVar14] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar5[2] = cVar9;
    if ((pcVar5[3] == '\0') && (pcVar5[(int)&local_10c8 + (3 - (int)puVar12)] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar5[3] = cVar9;
    if ((pcVar5[4] == '\0') && (pcVar5[(int)(local_10c4 + -(int)puVar12)] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar5[4] = cVar9;
    pcVar15 = pcVar15 + 6;
    pcVar5 = pcVar5 + 6;
    local_2ff4 = local_2ff4 + -1;
  } while (local_2ff4 != 0);
  iVar16 = (int)local_2058 - (int)local_2ff0;
  piVar3 = (int *)(local_2ff0 + 700);
  iVar13 = 0x20b;
  do {
    iVar6 = *(int *)((int)piVar3 + iVar11) - *(int *)(iVar16 + (int)piVar3);
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    *piVar3 = *piVar3 + iVar6;
    piVar3 = piVar3 + 1;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  local_2ff4 = 0x2dd;
  pcVar5 = local_2ff0 + 0xae8;
  do {
    if ((*pcVar5 == '\0') && (pcVar5[iVar11] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    *pcVar5 = cVar9;
    pcVar5 = pcVar5 + 1;
    local_2ff4 = local_2ff4 + -1;
  } while (local_2ff4 != 0);
  piVar3 = (int *)(local_2ff0 + 0xdc8);
  iVar13 = 0xe;
  do {
    iVar6 = *(int *)((int)piVar3 + iVar11) - *(int *)((int)piVar3 + iVar16);
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    *piVar3 = *piVar3 + iVar6;
    piVar3 = piVar3 + 1;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  if ((local_2ff0[0xe00] == '\0') && (local_2c8 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_2ff0[0xe00] = uVar2;
  if ((local_2ff0[0xe01] == '\0') && (local_2c7 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_2ff0[0xe01] = uVar2;
  if ((local_2ff0[0xe02] == '\0') && (local_2c6 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_2ff0[0xe02] = uVar2;
  if ((local_2ff0[0xe03] == '\0') && (local_2c5 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_2ff0[0xe03] = uVar2;
  if ((local_2ff0[0xe04] == '\0') && (local_2c4 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_2ff0[0xe04] = uVar2;
  if ((local_2ff0[0xe05] == '\0') && (local_2c3 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_2ff0[0xe05] = uVar2;
  if ((local_2ff0[0xe06] == '\0') && (local_2c2 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  local_2ff0[0xe06] = uVar2;
  pcVar5 = local_2c1;
  pcVar15 = local_2ff0 + 0xe08;
  local_2ff4 = 0x1a;
  do {
    if ((pcVar15[-1] == '\0') && (*pcVar5 == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar15[-1] = cVar9;
    if ((*pcVar15 == '\0') && (pcVar15[iVar11] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    *pcVar15 = cVar9;
    if ((pcVar15[1] == '\0') && (pcVar15[iVar7] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar15[1] = cVar9;
    if ((pcVar15[2] == '\0') && (pcVar15[iVar14] == '\0')) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    pcVar15[2] = cVar9;
    pcVar5 = pcVar5 + 4;
    pcVar15 = pcVar15 + 4;
    local_2ff4 = local_2ff4 + -1;
  } while (local_2ff4 != 0);
  iVar14 = 0x1b;
  piVar3 = (int *)(local_2ff0 + 0xea0);
  do {
    iVar7 = *(int *)((int)piVar3 + iVar11) - *(int *)((int)piVar3 + iVar16);
    local_2ff8 = (int *)0x0;
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    *piVar3 = *piVar3 + iVar7;
    iVar14 = iVar14 + -1;
    piVar3 = piVar3 + 1;
  } while (iVar14 != 0);
  pcVar5 = local_259;
  iVar14 = 0x17;
  pcVar15 = local_2ff0 + 0xe70;
  do {
    if ((pcVar15[-1] != '\0') || (local_2fea = '\0', *pcVar5 != '\0')) {
      local_2fea = '\x01';
    }
    pcVar15[-1] = local_2fea;
    if ((*pcVar15 != '\0') || (local_2fea = '\0', pcVar15[iVar11] != '\0')) {
      local_2fea = '\x01';
    }
    pcVar5 = pcVar5 + 2;
    *pcVar15 = local_2fea;
    pcVar15 = pcVar15 + 2;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  local_2ffc = (int *)*local_164;
  local_2ff4 = 0;
  if (local_2ffc != local_164) {
    do {
      piVar3 = local_2ffc + 4;
      local_2ff8 = piVar3;
      piVar8 = (int *)FUN_00730ed0(piVar3);
      iVar14 = *piVar8;
      piVar3 = (int *)FUN_00730ed0(piVar3);
      iVar7 = *piVar3;
      piVar3 = (int *)FUN_00730ed0(local_2ff8);
      iVar7 = iVar7 - iVar14;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      *piVar3 = *piVar3 + iVar7;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_2ffc);
    } while (local_2ffc != local_164);
  }
  local_2ffc = (int *)*local_15c;
  if (local_2ffc != local_15c) {
    do {
      piVar3 = local_2ffc + 4;
      local_2ff8 = piVar3;
      piVar8 = (int *)FUN_00730ed0(piVar3);
      iVar14 = *piVar8;
      piVar3 = (int *)FUN_00730ed0(piVar3);
      iVar7 = *piVar3;
      piVar3 = (int *)FUN_00730ed0(local_2ff8);
      iVar7 = iVar7 - iVar14;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      *piVar3 = *piVar3 + iVar7;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_2ffc);
    } while (local_2ffc != local_15c);
  }
  puVar1 = local_2ff0;
  FUN_00a112c0(1,"Merging eden coins: pdTokens = %d, shareStart = %d, shareEnd = %d \n",
               *(undefined4 *)(local_2ff0 + 0x310),local_db8,local_1d48);
  iVar14 = *(int *)(puVar1 + 0x310) + (local_db8 - local_1d48);
  DAT_00c71672 = 0;
  if (iVar14 < 0) {
    iVar14 = 0;
  }
  *(int *)(puVar1 + 0x310) = iVar14;
  *(undefined4 *)(puVar1 + 0x484) = local_c44;
  *puVar1 = 1;
  FUN_00929660(0);
  FUN_00903040(local_2fe8,puVar1,&local_e8,&local_138);
  FUN_00a25510(local_5c);
  FUN_00926240();
  FUN_00926240();
  FUN_00926240();
  FUN_00a58200();
  FUN_00a58200();
  DAT_00c71672 = 0;
  ExceptionList = local_1c;
  return;
}

