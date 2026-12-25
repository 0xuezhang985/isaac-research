/* Static decompiler output; not original source. Address 0x00a60ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a60ec0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
    (**(code **)(*(int *)*puVar2 + 0x38))("epiconlineservices");
  }
  if ((DAT_00c5ab48 & 1) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_00a0f4c0(0x1c);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x0;
    }
    else {
      *(undefined1 *)&lpCriticalSection[1].DebugInfo = 0;
      InitializeCriticalSection(lpCriticalSection);
    }
    DAT_00c5ab48 = DAT_00c5ab48 | 1;
    DAT_00c5ab4c = lpCriticalSection;
  }
  if (DAT_00c79b3c == '\0') {
    (**(code **)(DAT_00c79b54 + 4))();
    DAT_00c79b3c = '\x01';
  }
  if ((DAT_00c79a7c & 1) == 0) {
    if (DAT_00c79a84 == '\0') {
      (**(code **)(DAT_00c79a9c + 4))();
      DAT_00c79a84 = '\x01';
    }
    (**(code **)(DAT_00c79aa8 + 4))(FUN_00a9e950,2,0xffffffff,0x10000,&DAT_00c79a7c);
    DAT_00c79a7c = DAT_00c79a7c | 1;
  }
  else {
    FUN_00a112c0(0x10,"Command thread is already initialized\n");
  }
  if (DAT_00c79ac0 == '\0') {
    (**(code **)(DAT_00c79ad8 + 4))();
    DAT_00c79ac0 = '\x01';
  }
  FUN_00a1d610(FUN_00a732b0,&DAT_00c79a60);
  _DAT_00c79a54 = _DAT_00c79a54 | 1;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
  return 1;
}

