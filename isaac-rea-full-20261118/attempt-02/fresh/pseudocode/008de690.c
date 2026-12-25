/* Static decompiler output; not original source. Address 0x008de690 */

void FUN_008de690(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  char *pcVar6;
  int in_ECX;
  char *_Dest;
  char *_Source;
  undefined4 uVar7;
  undefined *puVar8;
  undefined1 local_6c [8];
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar3 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0625d;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  _Source = (char *)(DAT_00c7169c + 0x4b108);
  piVar1 = (int *)(DAT_00c7169c + 0x4b118);
  local_24 = in_ECX;
  puVar4 = &stack0xfffffffc;
  if (*(uint *)(DAT_00c7169c + 0x4b118) < 8) {
    local_28 = (undefined4 *)0x57;
    cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                      (0,FUN_00a207d0,&local_28,0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    if (cVar5 == '\0') {
      local_28 = (undefined4 *)0x41;
      cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
      if (cVar5 == '\0') {
        local_28 = (undefined4 *)0x53;
        cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
        if (cVar5 == '\0') {
          local_28 = (undefined4 *)0x44;
          cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
          if (cVar5 == '\0') {
            local_28 = (undefined4 *)0x109;
            cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
            if (cVar5 == '\0') {
              local_28 = (undefined4 *)0x107;
              cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
              if (cVar5 == '\0') {
                local_28 = (undefined4 *)0x108;
                cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
                if (cVar5 == '\0') {
                  local_28 = (undefined4 *)0x106;
                  cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
                  puVar4 = puStack_20;
                  if (cVar5 == '\0') goto LAB_008de88b;
                  puVar8 = &DAT_00b6312c;
                }
                else {
                  puVar8 = &DAT_00b63160;
                }
              }
              else {
                puVar8 = &DAT_00b6315c;
              }
            }
            else {
              puVar8 = &DAT_00b75e80;
            }
          }
          else {
            puVar8 = &DAT_00b66140;
          }
        }
        else {
          puVar8 = &DAT_00b6614c;
        }
      }
      else {
        puVar8 = &DAT_00b656e8;
      }
    }
    else {
      puVar8 = &DAT_00b75e7c;
    }
    FUN_004997f0(puVar8,1);
    puVar4 = puStack_20;
  }
LAB_008de88b:
  puStack_20 = puVar4;
  local_28 = (undefined4 *)0x103;
  cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
  if ((cVar5 != '\0') && (*piVar1 != 0)) {
    iVar2 = *piVar1 + -1;
    pcVar6 = _Source;
    if (0xf < *(uint *)(iVar3 + 0x4b11c)) {
      pcVar6 = *(char **)_Source;
    }
    *piVar1 = iVar2;
    pcVar6[iVar2] = '\0';
  }
  local_2c = 0xe;
  cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_2c,0,0);
  if (cVar5 == '\0') {
    local_30 = 0xf;
    cVar5 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_30,0,0);
    if (cVar5 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    if (0xf < *(uint *)(iVar3 + 0x4b11c)) {
      _Source = *(char **)_Source;
    }
    *piVar1 = 0;
    *_Source = '\0';
  }
  else if (*piVar1 == 8) {
    FUN_00a53b70();
    local_14 = 0;
    local_64 = 3;
    if (0xf < *(uint *)(iVar3 + 0x4b11c)) {
      _Source = *(char **)_Source;
    }
    local_38 = 0;
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_28 = (undefined4 *)FUN_00a53e50(&local_30,local_5c,&local_48);
    local_28 = (undefined4 *)*local_28;
    pcVar6 = (char *)FUN_00a0f4e0();
    strncpy(pcVar6,"lobby_password",0xf);
    *local_28 = pcVar6;
    pcVar6 = _Source;
    if (_Source == (char *)0x0) {
      _Dest = (char *)0x0;
    }
    else {
      do {
        cVar5 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar5 != '\0');
      _Dest = (char *)FUN_00a0f4e0();
      pcVar6 = _Source;
      do {
        cVar5 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar5 != '\0');
      strncpy(_Dest,_Source,(size_t)(pcVar6 + (1 - (int)(_Source + 1))));
    }
    local_28[4] = 2;
    local_28[2] = _Dest;
    iVar3 = DAT_00c7169c;
    local_28[3] = (int)_Dest >> 0x1f;
    if ((*(int *)(iVar3 + 0x2a3fc) == 2) || (*(int *)(iVar3 + 0x2a3fc) == 3)) {
      uVar7 = 3;
    }
    else {
      uVar7 = 2;
    }
    FUN_00a29370(uVar7);
    FUN_00a542c0(local_6c,FUN_008e2530,local_24);
    *(undefined1 *)(local_24 + 0x344) = 1;
    FUN_00a539f0();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
  }
  else {
    if (0xf < *(uint *)(iVar3 + 0x4b11c)) {
      _Source = *(char **)_Source;
    }
    *piVar1 = 0;
    *_Source = '\0';
    local_28 = (undefined4 *)0xbb;
    FUN_00956780();
    FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
  }
  *(undefined1 *)(local_24 + 0x500) = 0;
  ExceptionList = local_1c;
  return;
}

