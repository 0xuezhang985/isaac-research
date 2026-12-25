/* Static decompiler output; not original source. Address 0x00958bc0 */

byte * FUN_00958bc0(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  tm *ptVar7;
  
  piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
  if (*piVar4 == 0) {
    uVar5 = 1;
  }
  else {
    puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
    uVar5 = (**(code **)(*(int *)*puVar6 + 0xc))();
  }
  *(undefined4 *)(param_1 + 8) = uVar5;
  *param_1 = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  ptVar7 = _gmtime64((__time64_t *)(param_1 + 8));
  iVar1 = ptVar7->tm_min;
  iVar2 = ptVar7->tm_hour;
  iVar3 = ptVar7->tm_mday;
  *(int *)(param_1 + 0x10) = ptVar7->tm_sec;
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(param_1 + 0x18) = iVar2;
  *(int *)(param_1 + 0x1c) = iVar3;
  iVar1 = ptVar7->tm_year;
  iVar2 = ptVar7->tm_wday;
  iVar3 = ptVar7->tm_yday;
  *(int *)(param_1 + 0x20) = ptVar7->tm_mon;
  *(int *)(param_1 + 0x24) = iVar1;
  *(int *)(param_1 + 0x28) = iVar2;
  *(int *)(param_1 + 0x2c) = iVar3;
  *(int *)(param_1 + 0x30) = ptVar7->tm_isdst;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -10;
  *param_1 = *param_1 & 0xfe | 2;
  return param_1;
}

