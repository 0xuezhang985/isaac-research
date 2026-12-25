/* Static decompiler output; not original source. Address 0x00a5f770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00a5f770(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  char *pcVar5;
  undefined8 uVar6;
  char **ppcStack_4a4;
  char *pcStack_494;
  undefined1 auStack_48c [8];
  char local_484 [16];
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 uStack_460;
  char *pcStack_45c;
  char *pcStack_458;
  char *pcStack_454;
  char *pcStack_450;
  undefined4 uStack_44c;
  char *pcStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  char *pcStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  CHAR *pCStack_42c;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined4 uStack_418;
  CHAR aCStack_414 [1032];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_48c;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    pcStack_494 = "Specified product name is not valid";
    FUN_00a24530();
    pcStack_494 = "Specified product version is not valid";
    FUN_00a24530();
    pcVar5 = DAT_00c79a14;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (0x40 < (uint)((int)pcVar5 - (int)(DAT_00c79a14 + 1))) {
      pcStack_494 = (char *)0x40;
      FUN_00a112c0();
    }
    pcVar5 = DAT_00c79a18;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (0x40 < (uint)((int)pcVar5 - (int)(DAT_00c79a18 + 1))) {
      pcStack_494 = (char *)0x40;
      FUN_00a112c0();
    }
    pcVar5 = DAT_00c79a1c;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (0x40 < (uint)((int)pcVar5 - (int)(DAT_00c79a1c + 1))) {
      pcStack_494 = (char *)0x40;
      FUN_00a112c0();
    }
    pcVar5 = DAT_00c79a20;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (0x40 < (uint)((int)pcVar5 - (int)(DAT_00c79a20 + 1))) {
      pcStack_494 = (char *)0x40;
      FUN_00a112c0();
    }
    pcVar5 = DAT_00c79a24;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (0x40 < (uint)((int)pcVar5 - (int)(DAT_00c79a24 + 1))) {
      pcStack_494 = (char *)0x40;
      FUN_00a112c0();
    }
    pcVar5 = DAT_00c79a28;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (0x40 < (uint)((int)pcVar5 - (int)(DAT_00c79a28 + 1))) {
      pcStack_494 = (char *)0x40;
      FUN_00a112c0();
    }
    local_474 = DAT_00c79a0c;
    local_470 = DAT_00c79a10;
    pcStack_494 = local_484;
    local_484[0] = '\x04';
    local_484[1] = '\0';
    local_484[2] = '\0';
    local_484[3] = '\0';
    local_484[4] = '\0';
    local_484[5] = '\0';
    local_484[6] = '\0';
    local_484[7] = '\0';
    local_484[8] = '\0';
    local_484[9] = '\0';
    local_484[10] = '\0';
    local_484[0xb] = '\0';
    local_484[0xc] = '\0';
    local_484[0xd] = '\0';
    local_484[0xe] = '\0';
    local_484[0xf] = '\0';
    local_46c = 0;
    local_468 = 0;
    local_464 = 0;
    iVar2 = _EOS_Initialize_4();
    if (iVar2 != 0) {
      _EOS_EResult_ToString_4();
      ppcStack_4a4 = (char **)0x8;
      uVar3 = FUN_00a112c0();
      return uVar3 & 0xffffff00;
    }
    pcStack_45c = DAT_00c79a14;
    pcStack_458 = DAT_00c79a18;
    pcStack_43c = DAT_00c79a1c;
    pcStack_454 = DAT_00c79a20;
    pcStack_450 = DAT_00c79a24;
    pcStack_448 = DAT_00c79a28;
    uStack_434 = 2;
    if (DAT_00c79a2c != '\0') {
      uStack_434 = 0x40;
    }
    uStack_460 = 0;
    uStack_438 = 0;
    uStack_428 = 0;
    uStack_420 = 0;
    uStack_418 = 0;
    local_464 = 0xe;
    uStack_44c = 0;
    uStack_444 = 0;
    uStack_440 = 0;
    uStack_430 = 0;
    ppcStack_4a4 = (char **)0xa5f9eb;
    memset(aCStack_414,0,0x400);
    GetTempPathA(0x400,aCStack_414);
    pCStack_42c = aCStack_414;
    iVar2 = _EOS_Platform_Create_4();
    *(int *)(in_ECX + 0x14) = iVar2;
    if (iVar2 == 0) {
      ppcStack_4a4 = (char **)0xa5fa2a;
      FUN_00a112c0();
      uVar3 = _EOS_Shutdown_0();
      return uVar3 & 0xffffff00;
    }
    (**(code **)(*(int *)(in_ECX + 0x30) + 4))();
    ppcStack_4a4 = &pcStack_494;
    pcStack_494 = (char *)0x1;
    uVar4 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04);
    uVar6 = _EOS_Lobby_AddNotifyLobbyInviteAccepted_16(uVar4);
    *(undefined8 *)(in_ECX + 0x40) = uVar6;
    uVar4 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&ppcStack_4a4,0,FUN_00a60c50);
    uVar6 = _EOS_Lobby_AddNotifyJoinLobbyAccepted_16(uVar4);
    local_c = (uint)uVar6;
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
    *(undefined8 *)(in_ECX + 0x48) = uVar6;
  }
  return CONCAT31((int3)(local_c >> 8),1);
}

