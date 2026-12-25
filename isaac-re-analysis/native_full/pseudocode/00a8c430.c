/* Static decompiler output; not original source. Address 0x00a8c430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a8c430(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 in_XMM0_Da;
  undefined4 in_XMM0_Db;
  undefined4 local_24;
  int *local_20;
  undefined1 local_18 [4];
  LPCRITICAL_SECTION local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14a9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a266a0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(float *)(in_ECX + 0x2c) = (float)(double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
  FUN_00a61f20();
  iVar1 = DAT_00c78d9c;
  *(undefined ***)(DAT_00c78d9c + 0x2c) = &PTR_vftable_00c5af90;
  *(undefined4 *)(iVar1 + 0x24) = 0x10;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  if (*piVar3 != 0) {
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
    if (*piVar3 != 0) {
      _DAT_00c5ab08 = _DAT_00c5ab08 | 1;
    }
  }
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  if (*piVar3 != 0) {
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
    if ((*piVar3 != 0) && ((DAT_00c5ab14 & 1) == 0)) {
      (**(code **)(DAT_00c5ab20 + 4))();
      (**(code **)(DAT_00c5ab34 + 4))();
      DAT_00c5ab14 = DAT_00c5ab14 | 1;
    }
  }
  _DAT_00c5af9c = _DAT_00c5af9c | 1;
  uVar4 = FUN_00a11c70(&local_24,&PNG_00b24558,0x671,0,"KAGE_UserProfileDefaultIcon");
  local_8 = 0;
  FUN_0040c3b0(uVar4);
  local_8 = 1;
  if (local_20 != (int *)0x0) {
    cVar2 = (**(code **)(*local_20 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_24);
    }
  }
  local_8 = 0xffffffff;
  if ((DAT_00c5aa74 & 1) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_00a0f4c0(0x1c);
    local_14 = lpCriticalSection;
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      DAT_00c5aa78 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      *(undefined1 *)&lpCriticalSection[1].DebugInfo = 0;
      InitializeCriticalSection(lpCriticalSection);
      DAT_00c5aa78 = lpCriticalSection;
    }
    DAT_00c5aa74 = DAT_00c5aa74 | 1;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
  if (*piVar3 != 0) {
    puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
    puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 8))(local_18);
    local_24 = *puVar5;
    local_20 = (int *)puVar5[1];
    DAT_00c73674 = (byte *)FUN_00a23ae0();
    *DAT_00c73674 = *DAT_00c73674 | 1;
  }
  ExceptionList = local_10;
  return 1;
}

