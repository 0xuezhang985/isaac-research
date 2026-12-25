/* Static decompiler output; not original source. Address 0x00a617e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a617e0(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  undefined1 local_18 [4];
  LPCRITICAL_SECTION local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1301d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8,uVar2);
  if (*piVar3 != 0) {
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510,uVar2);
    if (*piVar3 != 0) {
      _DAT_00c5ab08 = _DAT_00c5ab08 | 1;
    }
  }
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8,uVar2);
  if (*piVar3 != 0) {
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510,uVar2);
    if ((*piVar3 != 0) && ((DAT_00c5ab14 & 1) == 0)) {
      (**(code **)(DAT_00c5ab20 + 4))();
      (**(code **)(DAT_00c5ab34 + 4))();
      DAT_00c5ab14 = DAT_00c5ab14 | 1;
    }
  }
  _DAT_00c5af9c = _DAT_00c5af9c | 1;
  uVar4 = FUN_00a11c70(local_18,&PNG_00b24558,0x671,0,"KAGE_UserProfileDefaultIcon");
  local_8 = 0;
  FUN_0040c3b0(uVar4);
  local_8 = 1;
  if (local_14 != (LPCRITICAL_SECTION)0x0) {
    cVar1 = (**(code **)(*(int *)local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_18);
    }
  }
  local_8 = 0xffffffff;
  if ((DAT_00c5aa74 & 1) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_00a0f4c0(0x1c);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x0;
    }
    else {
      *(undefined1 *)&lpCriticalSection[1].DebugInfo = 0;
      local_14 = lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    DAT_00c5aa74 = DAT_00c5aa74 | 1;
    DAT_00c5aa78 = lpCriticalSection;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
  ExceptionList = local_10;
  return 1;
}

