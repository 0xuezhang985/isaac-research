/* Static decompiler output; not original source. Address 0x00426a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00426a50(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  tm *ptVar3;
  int iVar4;
  uint *in_ECX;
  uint uVar5;
  uint local_58;
  byte local_48;
  __time64_t local_40;
  tm local_38;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  FUN_00424440();
  *(undefined1 *)((int)in_ECX + 0x8f) = 1;
  uVar2 = FUN_00427870();
  in_ECX[3] = uVar2;
  *in_ECX = param_1;
  FUN_0085af30();
  local_58 = param_1;
  if (in_ECX[3] == 2) {
    local_58 = param_1 - 1;
  }
  in_ECX[0x15] = 0x29;
  uVar2 = param_1 - 1;
  if (in_ECX[3] != 2) {
    uVar2 = param_1;
  }
  do {
    if (uVar2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_58 = local_58 >> 10 ^ local_58;
    local_58 = local_58 << 9 ^ local_58;
    local_58 = local_58 >> 0x15 ^ local_58;
    uVar5 = local_58 % 0x14;
    in_ECX[0x15] = uVar5;
    uVar2 = local_58;
  } while ((((uVar5 == 0xc) || (uVar5 == 0xb)) || (uVar5 == 0x11)) || (uVar5 == 0x14));
  if (local_58 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_58 = local_58 >> 10 ^ local_58;
  local_58 = local_58 << 9 ^ local_58;
  local_58 = local_58 >> 0x15 ^ local_58;
  switch(local_58 & 3) {
  case 0:
    in_ECX[0x14] = 6;
    break;
  case 1:
    in_ECX[0x14] = 8;
    break;
  case 2:
    in_ECX[0x14] = 10;
    break;
  case 3:
    in_ECX[0x14] = 0xb;
  }
  if ((int)in_ECX[0x14] < 10) {
LAB_00426bde:
    uVar2 = 1;
  }
  else {
    if (local_58 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_58 = local_58 >> 10 ^ local_58;
    local_58 = local_58 << 9 ^ local_58;
    local_58 = local_58 >> 0x15 ^ local_58;
    if ((local_58 & 1) != 0) goto LAB_00426bde;
    uVar2 = 0;
  }
  in_ECX[0x24] = uVar2;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  in_ECX[0x20] = 0;
  if ((local_48 & 2) != 0) {
    local_40 = _mkgmtime64(&local_38);
  }
  if ((local_48 & 3) != 0) {
    ptVar3 = _gmtime64(&local_40);
    local_38.tm_sec = ptVar3->tm_sec;
    local_38.tm_min = ptVar3->tm_min;
    local_38.tm_hour = ptVar3->tm_hour;
    local_38.tm_mday = ptVar3->tm_mday;
    local_38.tm_mon = ptVar3->tm_mon;
    local_38.tm_year = ptVar3->tm_year;
    local_38.tm_wday = ptVar3->tm_wday;
    local_38.tm_yday = ptVar3->tm_yday;
    local_38.tm_isdst = ptVar3->tm_isdst;
  }
  if ((char)local_38.tm_wday == '\0') {
    in_ECX[0x14] = 0xb;
    *(undefined1 *)(in_ECX + 0x21) = 1;
    if (local_58 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_58 = local_58 >> 10 ^ local_58;
    local_58 = local_58 << 9 ^ local_58;
    local_58 = local_58 >> 0x15 ^ local_58;
    if (local_58 != (local_58 / 6) * 6) goto LAB_00427185;
LAB_0042717b:
    in_ECX[0x20] = 1;
    goto LAB_00427185;
  }
  if ((char)local_38.tm_wday == '\x01') {
    in_ECX[0x24] = 2;
    in_ECX[0x14] = 8;
    goto LAB_00427185;
  }
  if ((char)local_38.tm_wday == '\x02') {
    switch(in_ECX[0x15]) {
    case 0:
      in_ECX[0x15] = 0x15;
      break;
    case 1:
      in_ECX[0x15] = 0x16;
      break;
    case 2:
      in_ECX[0x15] = 0x17;
      break;
    case 3:
      in_ECX[0x15] = 0x18;
      break;
    case 4:
      in_ECX[0x15] = 0x19;
      break;
    case 5:
      in_ECX[0x15] = 0x1a;
      break;
    case 6:
      in_ECX[0x15] = 0x1b;
      break;
    case 7:
      in_ECX[0x15] = 0x1c;
      break;
    case 8:
      in_ECX[0x15] = 0x1d;
      break;
    case 9:
      in_ECX[0x15] = 0x1e;
      break;
    case 10:
      in_ECX[0x15] = 0x1f;
      break;
    default:
      FUN_00a112c0(8,
                   "GetTaintedId() could not find tainted counterpart to given  ePlayerType (%d) \n"
                   ,in_ECX[0x15]);
      break;
    case 0xd:
      in_ECX[0x15] = 0x20;
      break;
    case 0xe:
      in_ECX[0x15] = 0x21;
      break;
    case 0xf:
      in_ECX[0x15] = 0x22;
      break;
    case 0x10:
      in_ECX[0x15] = 0x23;
      break;
    case 0x12:
      in_ECX[0x15] = 0x24;
      break;
    case 0x13:
      in_ECX[0x15] = 0x25;
    }
    if (local_58 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_58 = local_58 >> 10 ^ local_58;
    local_58 = local_58 << 9 ^ local_58;
    local_58 = local_58 >> 0x15 ^ local_58;
    uVar2 = local_58 % 100;
    if (uVar2 < 0x14) {
      in_ECX[0x14] = 6;
      goto LAB_00427185;
    }
    if (uVar2 < 0x28) {
      in_ECX[0x14] = 8;
      goto LAB_00427185;
    }
    if (0x31 < uVar2) {
      if (0x40 < uVar2) {
        if (0x4f < uVar2) {
          in_ECX[0x14] = 0xb;
          in_ECX[0x24] = (uint)(0x59 < uVar2);
          goto LAB_00427185;
        }
        goto LAB_00426e6e;
      }
      goto LAB_00426e53;
    }
  }
  else {
    if ((char)local_38.tm_wday == '\x03') {
      in_ECX[0x14] = 0xc;
      iVar4 = FUN_007e9020(2);
      in_ECX[0x24] = (uint)(iVar4 == 0);
      iVar4 = FUN_007e9020(100);
      if (iVar4 < 0x14) {
        in_ECX[0x14] = 6;
        goto LAB_00427185;
      }
      if (iVar4 < 0x28) {
        in_ECX[0x14] = 8;
        goto LAB_00427185;
      }
    }
    else {
      if ((char)local_38.tm_wday == '\x04') {
        in_ECX[0x24] = 3;
        in_ECX[0x14] = 0xd;
        goto LAB_00427185;
      }
      if ((char)local_38.tm_wday != '\x05') {
        if ((char)local_38.tm_wday != '\x06') goto LAB_00427185;
        iVar4 = FUN_007e9020(100);
        if (iVar4 < 0xf) {
          in_ECX[0x14] = 6;
        }
        else if (iVar4 < 0x1e) {
          in_ECX[0x14] = 8;
        }
        else if (iVar4 < 0x28) {
          in_ECX[0x14] = 0xc;
          iVar4 = FUN_007e9020(2);
          in_ECX[0x24] = (uint)(iVar4 == 0);
        }
        else if (iVar4 < 0x32) {
          in_ECX[0x14] = 10;
          in_ECX[0x24] = 0;
        }
        else if (iVar4 < 0x3c) {
          in_ECX[0x14] = 10;
          in_ECX[0x24] = 1;
        }
        else if (iVar4 < 0x46) {
          in_ECX[0x14] = 0xb;
          in_ECX[0x24] = 0;
        }
        else if (iVar4 < 0x50) {
          in_ECX[0x14] = 0xb;
          in_ECX[0x24] = 1;
        }
        else if (iVar4 < 0x5a) {
          in_ECX[0x24] = 3;
          in_ECX[0x14] = 0xd;
        }
        iVar4 = FUN_007e9020(2);
        if (iVar4 != 0) {
          switch(in_ECX[0x15]) {
          case 0:
            in_ECX[0x15] = 0x15;
            break;
          case 1:
            in_ECX[0x15] = 0x16;
            break;
          case 2:
            in_ECX[0x15] = 0x17;
            break;
          case 3:
            in_ECX[0x15] = 0x18;
            break;
          case 4:
            in_ECX[0x15] = 0x19;
            break;
          case 5:
            in_ECX[0x15] = 0x1a;
            break;
          case 6:
            in_ECX[0x15] = 0x1b;
            break;
          case 7:
            in_ECX[0x15] = 0x1c;
            break;
          case 8:
            in_ECX[0x15] = 0x1d;
            break;
          case 9:
            in_ECX[0x15] = 0x1e;
            break;
          case 10:
            in_ECX[0x15] = 0x1f;
            break;
          default:
            FUN_00a112c0(8,
                         "GetTaintedId() could not find tainted counterpart to given  ePlayerType (%d) \n"
                         ,in_ECX[0x15]);
            break;
          case 0xd:
            in_ECX[0x15] = 0x20;
            break;
          case 0xe:
            in_ECX[0x15] = 0x21;
            break;
          case 0xf:
            in_ECX[0x15] = 0x22;
            break;
          case 0x10:
            in_ECX[0x15] = 0x23;
            break;
          case 0x12:
            in_ECX[0x15] = 0x24;
            break;
          case 0x13:
            in_ECX[0x15] = 0x25;
          }
        }
        iVar4 = FUN_007e9020(2);
        if (iVar4 == 0) goto LAB_00427185;
        goto LAB_0042717b;
      }
      in_ECX[0x20] = 1;
      iVar4 = FUN_007e9020(100);
      if (iVar4 < 0x14) {
        in_ECX[0x14] = 6;
        goto LAB_00427185;
      }
      if (iVar4 < 0x28) {
        in_ECX[0x14] = 8;
        goto LAB_00427185;
      }
    }
    if (0x31 < iVar4) {
      if (0x40 < iVar4) {
        if (0x4f < iVar4) {
          in_ECX[0x14] = 0xb;
          in_ECX[0x24] = (uint)(0x59 < iVar4);
          goto LAB_00427185;
        }
LAB_00426e6e:
        in_ECX[0x14] = 10;
        in_ECX[0x24] = 1;
        goto LAB_00427185;
      }
LAB_00426e53:
      in_ECX[0x14] = 10;
      in_ECX[0x24] = 0;
      goto LAB_00427185;
    }
  }
  in_ECX[0x14] = 0xc;
  iVar4 = FUN_007e9020(2);
  in_ECX[0x24] = (uint)(iVar4 == 0);
LAB_00427185:
  if (local_58 != 0) {
    local_58 = local_58 >> 10 ^ local_58;
    local_58 = local_58 << 9 ^ local_58;
    in_ECX[1] = local_58 >> 0x15 ^ local_58;
    FUN_00427290(in_ECX[3]);
    return;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

