
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a710a0(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 in_ECX;
  undefined4 in_EDX;
  bool bVar6;
  int local_1c;
  LPCRITICAL_SECTION local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13685;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c78aad != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"KAGE has already been initialized\n");
  }
  DAT_00c78d94 = in_EDX;
  DAT_00c78d98 = in_ECX;
  puVar3 = (undefined4 *)FUN_00a0f4c0(0x40,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_14 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = KAGE::Memory::HeapBase::vftable;
    puVar3[2] = 0x7fcb9dd6;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    puVar3[4] = KAGE::Mutex::vftable;
    puVar3[6] = 0;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    iVar4 = FUN_00a0f4c0(0xc);
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    puVar3[7] = iVar4;
    local_8._0_1_ = 2;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    iVar4 = FUN_00a0f4c0(0x10);
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    puVar3[0xe] = iVar4;
    local_8 = CONCAT31(local_8._1_3_,3);
    *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) | 1;
    if (*(code **)(puVar3[4] + 4) == FUN_00a15770) {
      FUN_00a15770();
    }
    else {
      (**(code **)(puVar3[4] + 4))();
    }
    *puVar3 = KAGE::Memory::MainHeap::vftable;
    puVar3[10] = DAT_00c79a04;
    puVar3[0xb] = 0;
    puVar1 = puVar3 + 0xc;
    bVar6 = CARRY4(*puVar1,DAT_00c7f618);
    *puVar1 = *puVar1 + DAT_00c7f618;
    puVar3[0xd] = puVar3[0xd] + DAT_00c7f61c + (uint)bVar6;
    DAT_00c7de78 = puVar3;
  }
  local_8 = 0xffffffff;
  FUN_00a23230(puVar3);
  _DAT_00c37968 = _DAT_00c37968 | 1;
  FUN_00a167d0();
  local_18 = (LPCRITICAL_SECTION)0xffffffff;
  iVar4 = FUN_00a5a7a0(0,1);
  local_8 = 5;
  local_1c = iVar4;
  FUN_00a15f10(&local_1c);
  if (iVar4 != 0) {
    local_8 = 6;
    FUN_00a648b0(0,0);
  }
  local_8 = 0xffffffff;
  _DAT_00c379e4 = _DAT_00c379e4 | 1;
  memset(&DAT_00c37b14,0,0x20004);
  cVar2 = FUN_00a18e90();
  if (cVar2 != '\0') {
    cVar2 = FUN_00a7d2a0();
    if (cVar2 != '\0') {
      _DAT_00c5aaec = alcGetProcAddress(DAT_00c5aad8,"alcDevicePauseSOFT");
      _DAT_00c5aaf0 = alcGetProcAddress(DAT_00c5aad8,"alcDeviceResumeSOFT");
      DAT_00c5aaf4 = (code *)alcGetProcAddress(DAT_00c5aad8,"alcEventControlSOFT");
      DAT_00c5aaf8 = (code *)alcGetProcAddress(DAT_00c5aad8,"alcEventCallbackSOFT");
      _DAT_00c5aafc = alcGetProcAddress(DAT_00c5aad8,"alcReopenDeviceSOFT");
      LOCK();
      DAT_00c5ab00 = 0;
      UNLOCK();
      cVar2 = alcIsExtensionPresent(0,"ALC_SOFT_system_events");
      if (cVar2 == '\x01') {
        local_14 = (undefined4 *)0x19d6;
        (*DAT_00c5aaf4)(1,&local_14,1);
        (*DAT_00c5aaf8)(FUN_00a9e890,&PTR_vftable_00c5aaa0);
      }
    }
    cVar2 = FUN_00a21980();
    if (cVar2 != '\0') {
      cVar2 = FUN_00a8c430();
      if (cVar2 != '\0') {
        piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
        if (*piVar5 != 0) {
          puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
          (**(code **)(*(int *)*puVar3 + 0x38))("epiconlineservices");
        }
        if ((DAT_00c5ab48 & 1) == 0) {
          lpCriticalSection = (LPCRITICAL_SECTION)FUN_00a0f4c0(0x1c);
          local_18 = lpCriticalSection;
          if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
            DAT_00c5ab4c = (LPCRITICAL_SECTION)0x0;
          }
          else {
            *(undefined1 *)&lpCriticalSection[1].DebugInfo = 0;
            InitializeCriticalSection(lpCriticalSection);
            DAT_00c5ab4c = lpCriticalSection;
          }
          DAT_00c5ab48 = DAT_00c5ab48 | 1;
        }
        if (DAT_00c79b3c == '\0') {
          (**(code **)(DAT_00c79b54 + 4))();
          DAT_00c79b3c = '\x01';
        }
        if ((DAT_00c79a7c & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"Command thread is already initialized\n");
        }
        if (DAT_00c79a84 == '\0') {
          (**(code **)(DAT_00c79a9c + 4))();
          DAT_00c79a84 = '\x01';
        }
        (**(code **)(DAT_00c79aa8 + 4))(FUN_00a9e950,2,0xffffffff,0x10000,&DAT_00c79a7c);
        DAT_00c79a7c = DAT_00c79a7c | 1;
        if (DAT_00c79ac0 == '\0') {
          (**(code **)(DAT_00c79ad8 + 4))();
          DAT_00c79ac0 = '\x01';
        }
        FUN_00a1d610(FUN_00a732b0,&DAT_00c79a60);
        _DAT_00c79a54 = _DAT_00c79a54 | 1;
        _DAT_00c5abc4 = _DAT_00c5abc4 | 1;
        _DAT_00c5aa84 = _DAT_00c5aa84 | 1;
        FUN_00a5f770();
        DAT_00c78aad = 1;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

