/* Static decompiler output; not original source. Address 0x00a65190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a65190(int param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  size_t _Size;
  char *pcVar6;
  size_t local_2a8;
  int local_2a4;
  void *local_2a0;
  int *local_29c;
  undefined4 local_298;
  void *local_294;
  char local_28d;
  code *local_28c;
  code *local_288;
  code *local_284;
  code *local_280;
  code *local_27c;
  undefined1 local_278 [92];
  undefined **local_21c;
  undefined4 local_218;
  undefined8 local_214;
  undefined4 local_20c;
  int local_208 [16];
  code **local_1c8;
  undefined4 *local_1c4;
  undefined4 *local_1c0;
  char local_1b8;
  code *local_1b4;
  undefined4 *local_1b0;
  char local_188;
  char local_17e;
  undefined4 local_16c;
  uint local_168;
  size_t local_160;
  uint local_150;
  undefined4 local_14c;
  undefined4 local_144;
  undefined4 local_bc;
  int local_a8;
  undefined4 *local_38;
  undefined4 *local_28;
  int local_10;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_298 = param_2;
  if (param_1 == 0) {
    return 0;
  }
  local_294 = (void *)0x0;
  local_28d = '\x01';
  memset(local_278,0,0x5c);
  local_1c8 = &local_28c;
  local_20c = 0;
  local_214 = 0;
  local_288 = FUN_00a9d270;
  local_284 = FUN_00a9d210;
  local_280 = FUN_00a9d2c0;
  local_27c = FUN_00a9d370;
  local_21c = &PTR_s_Bogus_message_code__d_00b4df58;
  local_218 = 0x80;
  local_28c = FUN_00a650f0;
  iVar4 = setjmp3(local_208,0);
  if (iVar4 != 0) {
    if (local_28d != '\0') {
      FUN_00a112c0(8,"Failed to load image \'%s\' due to an internal library error\n",local_298);
    }
    if (local_294 != (void *)0x0) {
      FUN_00a23160(2,local_294);
    }
    if (local_1c4 == (undefined4 *)0x0) {
      return 0;
    }
    (*(code *)local_1c4[10])(&local_1c8);
    return 0;
  }
  FUN_00a9d390(extraout_ECX);
  if (local_1b0 == (undefined4 *)0x0) {
    local_1b0 = (undefined4 *)(*(code *)*local_1c4)(&local_1c8,0,0x1020);
  }
  local_1b0[7] = param_1;
  local_1b0[2] = guard_check_icall;
  local_1b0[3] = FUN_00a65040;
  local_1b0[4] = FUN_00a65080;
  local_1b0[5] = FUN_00a9d090;
  local_1b0[6] = guard_check_icall;
  local_1b0[1] = 0;
  *local_1b0 = 0;
  if ((local_1b4 != (code *)0xc8) && (local_1b4 != (code *)0xc9)) {
    local_1c8[5] = (code *)0x15;
    local_1c8[6] = local_1b4;
    if (*local_1c8 == FUN_00a650f0) {
      FUN_00a650f0(&local_1c8);
    }
    else {
      (**local_1c8)(&local_1c8);
    }
  }
  iVar4 = 0;
  switch(local_1b4) {
  case (code *)0xc8:
    (*(code *)local_28[1])(&local_1c8);
    if ((code *)local_1b0[2] != guard_check_icall) {
      (*(code *)local_1b0[2])(&local_1c8);
    }
    local_1b4 = (code *)0xc9;
  case (code *)0xc9:
    iVar4 = (*(code *)*local_28)(&local_1c8);
    if (iVar4 == 1) {
      FUN_00a9d620();
      local_1b4 = (code *)0xca;
    }
    break;
  case (code *)0xca:
    iVar4 = 1;
    break;
  case (code *)0xcb:
  case (code *)0xcc:
  case (code *)0xcd:
  case (code *)0xce:
  case (code *)0xcf:
  case (code *)0xd0:
  case (code *)0xd2:
    iVar4 = (*(code *)*local_28)(&local_1c8);
    break;
  default:
    local_1c8[5] = (code *)0x15;
    local_1c8[6] = local_1b4;
    if (*local_1c8 == FUN_00a650f0) {
      FUN_00a650f0(&local_1c8);
    }
    else {
      (**local_1c8)(&local_1c8);
    }
  }
  if ((iVar4 == 1) || (iVar4 != 2)) {
LAB_00a654d0:
    if (local_1b4 != (code *)0xca) {
      if (local_1b4 == (code *)0xcb) goto LAB_00a65542;
      if (local_1b4 != (code *)0xcc) goto LAB_00a655cf;
      goto LAB_00a6560a;
    }
    *local_38 = FUN_00ab64a0;
    local_38[1] = FUN_00ab6600;
    *(undefined1 *)(local_38 + 2) = 0;
    *(undefined1 *)(local_38 + 0x19) = 0;
    FUN_00ab5cc0();
    if (local_188 == '\0') {
      local_1b4 = (code *)0xcb;
LAB_00a65542:
      if (*(char *)(local_28 + 4) != '\0') {
        do {
          if (local_1c0 != (undefined4 *)0x0) {
            (*(code *)*local_1c0)(&local_1c8);
          }
          do {
            iVar4 = (*(code *)*local_28)(&local_1c8);
            uVar5 = extraout_ECX_01;
            if (iVar4 == 0) goto LAB_00a65615;
            if (iVar4 == 2) goto LAB_00a655b5;
          } while (local_1c0 == (undefined4 *)0x0);
          if ((iVar4 == 3) || (iVar4 == 1)) {
            local_1c0[1] = local_1c0[1] + 1;
            if ((int)local_1c0[2] <= (int)local_1c0[1]) {
              local_1c0[2] = local_a8 + local_1c0[2];
            }
          }
        } while( true );
      }
LAB_00a655b5:
      local_144 = local_14c;
      goto LAB_00a6560a;
    }
    local_1b4 = (code *)0xcf;
    uVar5 = extraout_ECX_00;
  }
  else {
    local_1c8[5] = (code *)0x35;
    if (*local_1c8 == FUN_00a650f0) {
      FUN_00a650f0(&local_1c8);
    }
    else {
      (**local_1c8)(&local_1c8);
    }
    if (local_1c4 == (undefined4 *)0x0) goto LAB_00a654d0;
    (*(code *)local_1c4[9])(&local_1c8,1);
    if (local_1b8 != '\0') {
      local_1b4 = (code *)0xc8;
      local_bc = 0;
      local_38[0x1b] = 0;
      goto LAB_00a654d0;
    }
    local_1b4 = (code *)0x64;
LAB_00a655cf:
    local_1c8[5] = (code *)0x15;
    local_1c8[6] = local_1b4;
    if (*local_1c8 == FUN_00a650f0) {
      FUN_00a650f0(&local_1c8);
    }
    else {
      (**local_1c8)(&local_1c8);
    }
LAB_00a6560a:
    FUN_00a9d840();
    uVar5 = extraout_ECX_02;
  }
LAB_00a65615:
  cVar3 = FUN_00a12d50(local_16c,local_168,uVar5);
  sVar1 = local_160;
  if (cVar3 == '\0') {
    FUN_00a112c0(8,"Failed to load image \'%s\' because set_size failed\n",local_298);
    return 0;
  }
  _Size = local_29c[6] * local_29c[7] * local_160;
  local_2a4 = (int)_Size >> 0x1f;
  local_2a8 = _Size;
  local_294 = (void *)FUN_00a230b0(2,&local_2a8);
  if (local_294 == (void *)0x0) {
    pcVar6 = "Failed to load image \'%s\' because texel buffer allocation of size %d failed\n";
    local_160 = _Size;
LAB_00a65690:
    FUN_00a112c0(8,pcVar6,local_298,local_160);
  }
  else {
    memset(local_294,0,_Size);
    if (local_150 < local_168) {
      do {
        local_2a0 = (void *)(local_29c[6] * local_150 * sVar1 + (int)local_294);
        FUN_00a9d9c0(local_150);
      } while (local_150 < local_168);
    }
    local_29c[10] = 0xb;
    if (local_160 == 3) {
      iVar4 = 6;
    }
    else {
      if (local_160 != 4) {
        pcVar6 = 
        "Failed to load image \'%s\' because it has a unsupported number of channels (%d)\n";
        goto LAB_00a65690;
      }
      iVar4 = 8;
    }
    local_29c[10] = iVar4;
    if ((((byte)DAT_00c798e4 & 4) != 0) && (iVar4 == 8)) {
      FUN_00a663c0(local_29c[7]);
    }
    cVar3 = (**(code **)(*local_29c + 0x58))(&local_294);
    if (cVar3 != '\0') {
      if (((local_1b4 == (code *)0xcd) || (local_1b4 == (code *)0xce)) && (local_188 == '\0')) {
        if (local_150 < local_168) {
          local_1c8[5] = (code *)0x45;
          if (*local_1c8 == FUN_00a650f0) {
            FUN_00a650f0(&local_1c8);
          }
          else {
            (**local_1c8)(&local_1c8);
          }
        }
        puVar2 = local_38;
        if ((code *)local_38[1] == FUN_00ab6600) {
          if (local_17e != '\0') {
            (**(code **)(local_10 + 0xc))(&local_1c8);
          }
          puVar2[0x1c] = puVar2[0x1c] + 1;
          local_1b4 = (code *)0xd2;
        }
        else {
          (*(code *)local_38[1])(&local_1c8);
          local_1b4 = (code *)0xd2;
        }
      }
      else if (local_1b4 == (code *)0xcf) {
        local_1b4 = (code *)0xd2;
      }
      else if (local_1b4 != (code *)0xd2) {
        local_1c8[5] = (code *)0x15;
        local_1c8[6] = local_1b4;
        if (*local_1c8 == FUN_00a650f0) {
          FUN_00a650f0(&local_1c8);
        }
        else {
          (**local_1c8)(&local_1c8);
        }
      }
      cVar3 = *(char *)((int)local_28 + 0x11);
      while (cVar3 == '\0') {
        iVar4 = (*(code *)*local_28)(&local_1c8);
        if (iVar4 == 0) goto LAB_00a65925;
        cVar3 = *(char *)((int)local_28 + 0x11);
      }
      if ((code *)local_1b0[6] != guard_check_icall) {
        (*(code *)local_1b0[6])(&local_1c8);
      }
      if (local_1c4 != (undefined4 *)0x0) {
        (*(code *)local_1c4[9])(&local_1c8,1);
        if (local_1b8 == '\0') {
          local_1b4 = (code *)0x64;
        }
        else {
          local_1b4 = (code *)0xc8;
          local_bc = 0;
          local_38[0x1b] = 0;
        }
LAB_00a65925:
        if (local_1c4 != (undefined4 *)0x0) {
          (*(code *)local_1c4[10])(&local_1c8);
        }
      }
      return 1;
    }
    FUN_00a112c0(8,"Failed to load image \'%s\' because bind_texel_data failed\n",local_298);
  }
  local_28d = 0;
                    /* WARNING: Subroutine does not return */
  longjmp(local_208,1);
}

