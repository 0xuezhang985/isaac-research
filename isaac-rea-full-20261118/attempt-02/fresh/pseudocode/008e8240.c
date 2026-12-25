/* Static decompiler output; not original source. Address 0x008e8240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e8240(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *in_ECX;
  uint uVar9;
  uint uVar10;
  int extraout_EDX;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  int local_a8;
  int *local_a4;
  undefined4 local_a0;
  undefined **local_9c;
  undefined **local_98;
  int *local_94;
  undefined **local_90;
  int local_8c;
  uint *local_88;
  undefined1 *local_80;
  uint *local_7c;
  undefined4 local_78;
  uint *local_74 [2];
  char local_69;
  int local_68;
  char local_62;
  char local_61;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b06d7a;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_7c = in_ECX;
  cVar5 = FUN_0090e6d0(local_24);
  if (cVar5 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_9c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_98 = (undefined **)0x0;
  local_94 = (int *)0x0;
  local_14 = 0;
  FUN_00a288a0();
  local_9c = KAGE::Network::Multiplayer::Lobby::vftable;
  local_14 = 1;
  if (local_98 == (undefined **)0x0) {
LAB_008e82fe:
    local_61 = '\x01';
  }
  else {
    cVar5 = (**(code **)((int)*local_98 + 0xc))();
    local_61 = '\0';
    if (cVar5 == '\0') goto LAB_008e82fe;
  }
  local_9c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_14 = 2;
  if (((local_94 != (int *)0x0) && (cVar5 = (**(code **)(*local_94 + 0xc))(), cVar5 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)();
  }
  local_14 = 0xffffffff;
  if (local_61 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (*(char *)(DAT_00c72a20 + 0xd) != '\0') {
    if (*(float *)(DAT_00c72a20 + 0x10) < 1.0) {
      ExceptionList = local_1c;
      return;
    }
    if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) != 0) {
      ExceptionList = local_1c;
      return;
    }
    FUN_008eb750();
    ExceptionList = local_1c;
    return;
  }
  if ((char)in_ECX[0x1b2] != '\0') {
    ExceptionList = local_1c;
    return;
  }
  FUN_00a29bb0();
  FUN_00a29bb0();
  FUN_00a29bb0();
  FUN_00a29bb0();
  FUN_00a29bb0();
  FUN_00a29bb0();
  FUN_00a29bb0();
  FUN_00a29bb0();
  FUN_00a29f60();
  local_14 = 3;
  uVar6 = FUN_00a286f0();
  local_14._0_1_ = 4;
  FUN_00a29fd0(&local_a8,uVar6);
  local_98 = KAGE::System::UserProfileBase::vftable;
  local_14._0_1_ = 7;
  FUN_008e24c0();
  lVar4 = CONCAT44(local_88,local_68);
  if (in_ECX[0x1a4] == 0xffffffff) {
    uVar13 = FUN_00a68490();
    in_ECX = local_7c;
    uVar9 = (uint)(uVar13 >> 0x20);
    uVar1 = (uVar13 & 0xffffffff) * 0xd7b634db;
    local_90 = (undefined **)uVar1;
    lVar2 = (uVar13 & 0xffffffff) * 0x431bde82;
    local_a0 = (undefined4)((ulonglong)lVar2 >> 0x20);
    lVar3 = (ulonglong)uVar9 * 0xd7b634db;
    local_74[0] = (uint *)((ulonglong)lVar3 >> 0x20);
    lVar4 = (ulonglong)uVar9 * 0x431bde82;
    local_88 = (uint *)((ulonglong)lVar4 >> 0x20);
    local_68 = (int)lVar4;
    uVar1 = lVar3 + (uVar1 >> 0x20);
    uVar10 = (uint)(uVar1 >> 0x20);
    lVar2 = lVar2 + (uVar1 & 0xffffffff);
    local_78 = (undefined4)lVar2;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar9),uVar10 + uVar9);
    uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar11 = (uint)lVar2 >> 0x12 | uVar10 * 0x4000;
    uVar9 = *local_7c;
    local_7c = (uint *)(((uVar10 >> 0x12) - local_7c[1]) - (uint)(uVar11 < *local_7c));
    if (((local_7c != (uint *)0x0) || (10000 < uVar11 - uVar9)) &&
       ((local_a8 != 0 && (*(int *)(local_a8 + 0x20) == 0 && *(int *)(local_a8 + 0x24) == 0)))) {
      local_80 = &DAT_bf800000;
      local_7c = (uint *)&DAT_bf800000;
      FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_80);
      local_14._0_1_ = 8;
      FUN_009c3c30();
      uVar6 = 0x8e8529;
      uVar9 = FUN_009c39e0();
      in_ECX[0x1a4] = uVar9;
      in_ECX[0x255] = 0;
      in_ECX[0x256] = 0;
      uVar14 = CONCAT44(0x8e8548,uVar6);
      FUN_0098aec0();
      FUN_00907690(uVar14);
      FUN_0090a8a0();
      FUN_008e9ac0();
      local_14._0_1_ = 7;
      FUN_00420710();
      lVar4 = CONCAT44(local_88,local_68);
    }
  }
  local_88 = (uint *)((ulonglong)lVar4 >> 0x20);
  local_68 = (int)lVar4;
  cVar5 = FUN_009c3990();
  local_69 = cVar5 == '\0';
  local_68 = *(int *)(DAT_00c7169c + 0x4b0dc);
  if ((local_68 == 5) || (local_61 = '\x01', local_68 != 4)) {
    local_61 = '\0';
  }
  if ((*(int *)(DAT_00c7169c + 0x4c610) == 0) && (*(int *)(DAT_00c7169c + 0x4c658) < 1)) {
    FUN_0091dc10();
    cVar5 = FUN_0091e7a0();
    iVar7 = extraout_EDX;
    if (cVar5 != '\0') goto LAB_008e85f9;
    local_62 = '\0';
    iVar7 = extraout_EDX;
  }
  else {
    FUN_0091dc10();
    iVar7 = DAT_00c7169c;
LAB_008e85f9:
    local_62 = '\x01';
  }
  if ((*(byte *)(iVar7 + 0x4abbc) & 1) == 0) {
    FUN_00409100();
    puVar12 = in_ECX + 0x55;
    local_74[0] = (uint *)0x3;
    do {
      if (*(char *)((int)puVar12 + 0xd9) != '\0') {
        FUN_00409030();
        FUN_00409030();
      }
      puVar12 = puVar12 + 0x45;
      local_74[0] = (uint *)((int)local_74[0] + -1);
    } while (local_74[0] != (uint *)0x0);
  }
  iVar7 = FUN_008eeed0();
  if (*(char *)(iVar7 + 10) == '\0') {
    FUN_00954b40();
  }
  iVar7 = FUN_008eeed0();
  if ((*(char *)(iVar7 + 9) != '\0') && (iVar7 = FUN_008eeed0(), *(char *)(iVar7 + 8) == '\n')) {
    FUN_00409100();
  }
  if (((in_ECX[0x1b9] == 1) || (in_ECX[0x1b9] == 2)) || (local_62 != '\0')) goto LAB_008e8854;
  if (local_69 != '\0') {
    FUN_008ead10();
  }
  if (local_68 == 5) {
    local_74[0] = (uint *)FUN_008eeed0();
    local_62 = '\0';
LAB_008e872d:
    FUN_00949bc0();
    if ((local_74[0] != (uint *)0x0) &&
       (((uint *)(uint)*(byte *)((int)local_74[0] + 8) != local_7c ||
        (*(char *)((int)local_74[0] + 9) != local_62)))) {
      *(char *)((int)local_74[0] + 8) = (char)local_7c;
      *(char *)((int)local_74[0] + 9) = local_62;
      FUN_008e7560();
      FUN_008ed350();
      FUN_008ee3b0();
    }
  }
  else if (local_61 != '\0') {
    local_74[0] = (uint *)FUN_008eeed0();
    local_62 = '\0';
    FUN_009569a0();
    goto LAB_008e872d;
  }
  uVar9 = in_ECX[0x1ae];
  if (uVar9 == 0) {
    if ((local_68 != 5) && (local_61 == '\0')) {
      FUN_008eeed0();
      cVar5 = FUN_00949b70();
      if (cVar5 == '\0') {
        FUN_008ed150(1,1);
      }
    }
  }
  else {
    in_ECX[0x1af] = in_ECX[0x1af] + 1;
    if (uVar9 <= in_ECX[0x1af]) {
      in_ECX[0x1af] = 0;
      if (uVar9 < 0xf) {
        uVar9 = FUN_006eef60();
        local_88 = (uint *)(uVar9 & 3);
        puVar12 = (uint *)0x0;
        local_7c = (uint *)((int)local_88 + 1);
        if (local_7c != (uint *)0x0) {
          do {
            FUN_008ed150(1,puVar12 == local_88);
            puVar12 = (uint *)((int)puVar12 + 1);
          } while (puVar12 < local_7c);
        }
        iVar7 = FUN_008eeed0();
        if (*(char *)(iVar7 + 8) == '\0') {
          FUN_008ed150(1,1);
        }
      }
      in_ECX[0x1ae] = in_ECX[0x1ae] + 1;
      if (in_ECX[0x1ae] == 0x10) {
        in_ECX[0x1ae] = 0;
        FUN_008edd00();
      }
    }
  }
LAB_008e8854:
  puVar12 = (uint *)in_ECX[0x1a5];
  local_61 = '\0';
  local_74[0] = (uint *)*puVar12;
  if (local_74[0] != puVar12) {
    do {
      if ((char)local_74[0][9] != '\0') {
        local_61 = '\x01';
        break;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)local_74);
    } while (local_74[0] != (uint *)in_ECX[0x1a5]);
  }
  if ((*(char *)((int)in_ECX + 0x6c9) != '\0') && (local_61 == '\0')) {
    iVar7 = FUN_008eeed0();
    if (*(char *)(iVar7 + 10) != '\0') {
      FUN_008edd00();
    }
    local_90 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8c = 0;
    local_88 = (uint *)0x0;
    local_14._0_1_ = 9;
    FUN_00a288a0();
    if (local_8c == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(local_8c + 0x14) - *(int *)(local_8c + 0x10) >> 3;
    }
    local_90 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14._0_1_ = 10;
    if (((local_88 != (uint *)0x0) && (cVar5 = (**(code **)(*local_88 + 0xc))(), cVar5 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)();
    }
    local_14._0_1_ = 7;
    if (iVar7 == 1) {
      local_80 = &DAT_bf800000;
      local_7c = (uint *)&DAT_bf800000;
      FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_80);
      local_14._0_1_ = 0xb;
      FUN_009c3c30();
      uVar9 = FUN_009c39e0();
      in_ECX[0x1a3] = uVar9;
      local_14._0_1_ = 7;
      FUN_00420710();
    }
  }
  *(char *)((int)in_ECX + 0x6c9) = local_61;
  FUN_008ea8f0();
  if (local_68 == 5) {
    puVar8 = (undefined4 *)FUN_00958bc0();
    iVar7 = FUN_0085aeb0(*puVar8,puVar8[1],puVar8[2],puVar8[3],puVar8[4],puVar8[5],puVar8[6],
                         puVar8[7],puVar8[8],puVar8[9],puVar8[10],puVar8[0xb],
                         *(undefined8 *)(puVar8 + 0xc));
    if (*(int *)(DAT_00c7169c + 0x4b1c0) != iVar7) {
      FUN_00958c40();
    }
  }
  if (local_69 != '\0') {
    FUN_009c4a50();
  }
  iVar7 = DAT_00c7169c;
  uVar9 = in_ECX[599];
  if (uVar9 != 0) {
    *(undefined4 *)(uVar9 + 0xd4) = DAT_00bf9444;
    *(undefined4 *)(uVar9 + 0xbc) = 0;
    *(undefined4 *)(uVar9 + 0xc0) = 1;
    *(undefined4 *)(uVar9 + 0xc4) = 2;
    *(undefined4 *)(uVar9 + 200) = 3;
    *(undefined4 *)(uVar9 + 0xcc) = 0xe;
    *(undefined4 *)(uVar9 + 0xd0) = 0x1c;
    *(undefined4 *)(in_ECX[599] + 0x94) = *(undefined4 *)(iVar7 + 0x2a358);
    (**(code **)(*(int *)in_ECX[599] + 0xc))();
  }
  local_14 = 0xc;
  if (((local_a4 != (int *)0x0) && (cVar5 = (**(code **)(*local_a4 + 0xc))(), cVar5 != '\0')) &&
     (DAT_00c7f4bc != (code *)0x0)) {
    (*DAT_00c7f4bc)();
  }
  ExceptionList = local_1c;
  return;
}

