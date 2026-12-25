/* Static decompiler output; not original source. Address 0x00903d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00903d60(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  tm *ptVar8;
  undefined4 in_EDX;
  code *pcVar9;
  undefined4 *puVar10;
  __time64_t _Var11;
  int local_4f4;
  uint local_4f0;
  int local_4e8;
  int local_4e4;
  byte local_4e0;
  __time64_t local_4d8;
  tm local_4d0;
  undefined1 local_4a8 [1024];
  char local_a8 [2];
  char local_a6;
  undefined1 local_a5 [2];
  char local_a3;
  undefined1 local_a2 [4];
  char local_9e;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b085a0;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  _Var11 = _time64((__time64_t *)0x0);
  pvVar5 = (void *)FUN_00a16610(&DAT_00c72a28,in_EDX,&local_4e8);
  local_4e4 = local_4e8;
  if (local_4e8 != 0) {
    puVar10 = (undefined4 *)((int)pvVar5 + 4);
    pcVar9 = atoi_exref;
    do {
      local_4f4 = (int)((ulonglong)_Var11 >> 0x20);
      local_4f0 = (uint)_Var11;
      if (((*(byte *)(puVar10 + -1) & 2) != 0) &&
         (strcpy_s(local_a8,0x80,(char *)*puVar10), local_a6 == '_')) {
        local_a6 = '\0';
        local_4e8 = (*pcVar9)(local_a8,uVar4);
        if (local_a3 == '_') {
          local_a3 = '\0';
          iVar6 = (*pcVar9)(local_a5);
          if (local_9e == '_') {
            local_9e = '\0';
            iVar7 = (*pcVar9)(local_a2);
            FUN_00a24270(1);
            local_4e0 = local_4e0 | 2;
            local_4d0.tm_mon = local_4e8 + -1;
            local_4d0.tm_year = iVar7 + -0x76c;
            local_4d0.tm_mday = iVar6;
            local_4d8 = _mkgmtime64(&local_4d0);
            if ((local_4e0 & 3) != 0) {
              ptVar8 = _gmtime64(&local_4d8);
              local_4d0.tm_sec = ptVar8->tm_sec;
              local_4d0.tm_min = ptVar8->tm_min;
              local_4d0.tm_hour = ptVar8->tm_hour;
              local_4d0.tm_mday = ptVar8->tm_mday;
              local_4d0.tm_mon = ptVar8->tm_mon;
              local_4d0.tm_year = ptVar8->tm_year;
              local_4d0.tm_wday = ptVar8->tm_wday;
              local_4d0.tm_yday = ptVar8->tm_yday;
              local_4d0.tm_isdst = ptVar8->tm_isdst;
            }
            iVar6 = (int)((ulonglong)local_4d8 >> 0x20);
            local_4e0 = local_4e0 & 0xfc;
            uVar2 = (uint)(local_4f0 < (uint)local_4d8);
            uVar3 = local_4f4 - iVar6;
            pcVar9 = atoi_exref;
            if ((-1 < (int)(uVar3 - uVar2)) &&
               ((uVar3 != uVar2 && SBORROW4(local_4f4,iVar6) == SBORROW4(uVar3,uVar2) ||
                ((uint)(param_1 * 0x15180) < local_4f0 - (uint)local_4d8)))) {
              FUN_00420a80(local_4a8,"%s%s%s",&DAT_00c72a28,in_EDX,*puVar10);
              (**(code **)(PTR_vftable_00c5aa80 + 0x10))(0,0);
              iVar6 = FUN_00a5a7a0();
              (**(code **)(PTR_vftable_00c5aa80 + 0x28))(iVar6);
              pcVar9 = atoi_exref;
              if (iVar6 != 0) {
                local_14 = 0;
                FUN_00a648b0(0,0);
                local_14 = 0xffffffff;
                pcVar9 = atoi_exref;
              }
            }
          }
        }
      }
      puVar10 = puVar10 + 2;
      local_4e4 = local_4e4 + -1;
    } while (local_4e4 != 0);
    local_4e4 = 0;
  }
  if (pvVar5 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar5 + -4);
    local_14 = 1;
    _eh_vector_destructor_iterator_(pvVar5,8,*puVar1,FUN_00a5a420);
    FUN_00aef15c(puVar1,*puVar1 * 8 + 4);
  }
  ExceptionList = local_1c;
  return;
}

