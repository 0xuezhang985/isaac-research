/* Static decompiler output; not original source. Address 0x00a28e20 */

undefined4 FUN_00a28e20(void)

{
  byte *pbVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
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
  if (*(char *)(in_ECX + 0xec) == '\0') {
    (**(code **)(*(int *)(in_ECX + 0x104) + 4))();
    *(undefined1 *)(in_ECX + 0xec) = 1;
  }
  pbVar1 = (byte *)(in_ECX + 0x2c);
  if ((*(byte *)(in_ECX + 0x2c) & 1) == 0) {
    if (*(char *)(in_ECX + 0x34) == '\0') {
      (**(code **)(*(int *)(in_ECX + 0x4c) + 4))();
      *(undefined1 *)(in_ECX + 0x34) = 1;
    }
    (**(code **)(*(int *)(in_ECX + 0x58) + 4))(FUN_00a9e950,2,0xffffffff,0x10000,pbVar1);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    FUN_00a112c0(0x10,"Command thread is already initialized\n");
  }
  if (*(char *)(in_ECX + 0x70) == '\0') {
    (**(code **)(*(int *)(in_ECX + 0x88) + 4))();
    *(undefined1 *)(in_ECX + 0x70) = 1;
  }
  FUN_00a1d610(FUN_00a732b0,in_ECX + 0x10);
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
  return 1;
}

