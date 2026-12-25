/* Static decompiler output; not original source. Address 0x00a7e120 */

void FUN_00a7e120(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *_Source;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *in_ECX;
  uint *puVar9;
  char *_Dest;
  
  iVar3 = *in_ECX;
  if (*(char *)(param_1 + 2) == '\0') {
    *(undefined4 *)(iVar3 + 0xa8) = 0;
    *(char **)(iVar3 + 0x98) = "Leaderboard not found";
    FUN_00a51dc0(iVar3);
    return;
  }
  if (DAT_00c7de78 == 0) {
    puVar9 = &DAT_00c7f618;
  }
  else {
    puVar9 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar4 = malloc(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar9;
    *puVar9 = *puVar9 + 0x1c;
    *puVar4 = 0x1c;
    puVar9[1] = puVar9[1] + (uint)(0xffffffe3 < uVar1);
    puVar5 = puVar4 + 1;
    if (puVar5 != (undefined4 *)0x0) {
      puVar4[2] = 0;
      puVar4[3] = 2;
      puVar4[4] = 0;
      goto LAB_00a7e187;
    }
  }
  puVar5 = (undefined4 *)0x0;
LAB_00a7e187:
  *(undefined4 **)(iVar3 + 0xa8) = puVar5;
  puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  _Source = (char *)(**(code **)(*(int *)*puVar4 + 0x5c))(*param_1,param_1[1]);
  pcVar6 = _Source;
  if (_Source == (char *)0x0) {
    _Dest = (char *)0x0;
  }
  else {
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar6 = _Source;
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    strncpy(_Dest,_Source,(size_t)(pcVar6 + (1 - (int)(_Source + 1))));
  }
  *(char **)(*(int *)(iVar3 + 0xa8) + 4) = _Dest;
  puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  iVar7 = (**(code **)(*(int *)*puVar4 + 100))(*param_1,param_1[1]);
  if (iVar7 == 1) {
    *(undefined4 *)(*(int *)(iVar3 + 0xa8) + 8) = 1;
  }
  else if (iVar7 == 2) {
    *(undefined4 *)(*(int *)(iVar3 + 0xa8) + 8) = 0;
  }
  puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  uVar8 = (**(code **)(*(int *)*puVar4 + 0x60))(*param_1,param_1[1]);
  *(undefined4 *)(*(int *)(iVar3 + 0xa8) + 0xc) = uVar8;
  iVar7 = *(int *)(iVar3 + 0xa8);
  uVar8 = param_1[1];
  *(undefined4 *)(iVar7 + 0x10) = *param_1;
  *(undefined4 *)(iVar7 + 0x14) = uVar8;
  FUN_00a51dc0(iVar3);
  return;
}

