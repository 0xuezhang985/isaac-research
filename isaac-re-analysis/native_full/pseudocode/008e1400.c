/* Static decompiler output; not original source. Address 0x008e1400 */

void FUN_008e1400(void)

{
  uint uVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0658d;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_64 = 0x32;
  puVar5 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)0x0;
  local_58 = 0;
  uStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_14 = 0;
  local_5c = *(int *)(in_ECX + 0x4d0);
  local_60 = 1;
  if (((local_5c != 2) && (local_5c != 1)) && (bVar6 = local_5c == 0, local_5c = 3, bVar6)) {
    local_5c = 0;
  }
  local_28 = 0;
  local_24 = in_ECX;
  do {
    if (*(char *)(in_ECX + 0x4da + local_28) == '\0') {
      local_30 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      if (puVar5 == puVar3) {
        puVar5 = (undefined4 *)FUN_00a53f00(puVar5,&local_40);
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        *(undefined8 *)(puVar5 + 4) = 0;
        local_48 = local_48 + 6;
      }
      pcVar2 = (char *)FUN_00a0f4e0(uVar1);
      strncpy(pcVar2,"lobby_tag",10);
      *puVar5 = pcVar2;
      puVar5[2] = local_28;
      puVar5[3] = 0;
      puVar5[4] = 5;
      puVar3 = local_44;
      in_ECX = local_24;
      puVar5 = local_48;
    }
    local_28 = local_28 + 1;
  } while (local_28 < 6);
  if (*(int *)(DAT_00c7169c + 0x4b0d8) == 2) {
    local_28 = 0;
    do {
      if (local_28 != 5) {
        local_30 = 0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        if (puVar5 == puVar3) {
          puVar5 = (undefined4 *)FUN_00a53f00(puVar5,&local_40);
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          *(undefined8 *)(puVar5 + 4) = 0;
          local_48 = local_48 + 6;
        }
        pcVar2 = (char *)FUN_00a0f4e0(uVar1);
        strncpy(pcVar2,"lobby_mode",0xb);
        *puVar5 = pcVar2;
        puVar5[2] = local_28;
        puVar5[3] = 0;
        puVar5[4] = 5;
        puVar3 = local_44;
        puVar5 = local_48;
      }
      local_28 = local_28 + 1;
    } while (local_28 < 6);
    local_30 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    if (puVar5 == puVar3) {
      puVar5 = (undefined4 *)FUN_00a53f00(puVar5,&local_40);
    }
    else {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      *(undefined8 *)(puVar5 + 4) = 0;
      local_48 = local_48 + 6;
    }
    pcVar2 = (char *)FUN_00a0f4e0();
    strncpy(pcVar2,"lobby_mode",0xb);
    *puVar5 = pcVar2;
    puVar5[2] = 5;
    puVar5[3] = 0;
    puVar5[4] = 2;
LAB_008e174c:
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_30 = 0;
    if (local_48 == local_44) {
      puVar3 = (undefined4 *)FUN_00a53f00(local_48,&local_40);
    }
    else {
      *local_48 = 0;
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      *(undefined8 *)(local_48 + 4) = 0;
      puVar3 = local_48;
      local_48 = local_48 + 6;
    }
    pcVar2 = (char *)FUN_00a0f4e0();
    strncpy(pcVar2,"current_stage",0xe);
    *puVar3 = pcVar2;
    puVar3[4] = 2;
LAB_008e17a0:
    puVar3[3] = 0;
    puVar3[2] = 0;
    iVar4 = local_24;
  }
  else {
    local_28 = 0;
    do {
      if (*(char *)(in_ECX + 0x4d4 + local_28) == '\0') {
        local_30 = 0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        if (puVar5 == puVar3) {
          puVar5 = (undefined4 *)FUN_00a53f00(puVar5,&local_40);
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          *(undefined8 *)(puVar5 + 4) = 0;
          local_48 = local_48 + 6;
        }
        pcVar2 = (char *)FUN_00a0f4e0(uVar1);
        strncpy(pcVar2,"lobby_mode",0xb);
        *puVar5 = pcVar2;
        puVar5[2] = local_28;
        puVar5[3] = 0;
        puVar5[4] = 5;
        puVar3 = local_44;
        in_ECX = local_24;
        puVar5 = local_48;
      }
      local_28 = local_28 + 1;
    } while (local_28 < 6);
    local_30 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    if (puVar5 == puVar3) {
      puVar5 = (undefined4 *)FUN_00a53f00(puVar5,&local_40);
    }
    else {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      *(undefined8 *)(puVar5 + 4) = 0;
      local_48 = local_48 + 6;
    }
    pcVar2 = (char *)FUN_00a0f4e0();
    strncpy(pcVar2,"lobby_mode",0xb);
    *puVar5 = pcVar2;
    puVar5[2] = 5;
    puVar5[3] = 0;
    puVar5[4] = 5;
    if (*(char *)(local_24 + 0x4e3) == '\0') {
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_30 = 0;
      if (local_48 == local_44) {
        puVar3 = (undefined4 *)FUN_00a53f00(local_48,&local_40);
      }
      else {
        *local_48 = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_48[3] = 0;
        *(undefined8 *)(local_48 + 4) = 0;
        puVar3 = local_48;
        local_48 = local_48 + 6;
      }
      pcVar2 = (char *)FUN_00a0f4e0();
      strncpy(pcVar2,"current_stage",0xe);
      *puVar3 = pcVar2;
      puVar3[4] = 5;
      goto LAB_008e17a0;
    }
    iVar4 = local_24;
    if (*(char *)(local_24 + 0x4e4) == '\0') goto LAB_008e174c;
  }
  if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 2) || (*(int *)(DAT_00c7169c + 0x2a3fc) == 3)) {
    uVar7 = 3;
  }
  else {
    uVar7 = 2;
  }
  FUN_00a29370(uVar7);
  FUN_00a542c0(&local_64,FUN_008e1fb0,iVar4);
  FUN_00a539f0();
  if (iStack_4c != 0) {
    uVar1 = (((int)local_44 - iStack_4c) / 0x18) * 0x18;
    iVar4 = iStack_4c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)(iStack_4c + -4);
      uVar1 = uVar1 + 0x23;
      if (0x1f < (iStack_4c - iVar4) - 4U) goto LAB_008e1889;
    }
    FUN_00aef15c(iVar4,uVar1);
    iStack_4c = 0;
    local_48 = (undefined4 *)0x0;
    local_44 = (undefined4 *)0x0;
  }
  if (local_58 != 0) {
    uVar1 = ((iStack_50 - local_58) / 0x18) * 0x18;
    iVar4 = local_58;
    if (0xfff < uVar1) {
      iVar4 = *(int *)(local_58 + -4);
      uVar1 = uVar1 + 0x23;
      if (0x1f < (local_58 - iVar4) - 4U) {
LAB_008e1889:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  ExceptionList = local_1c;
  return;
}

