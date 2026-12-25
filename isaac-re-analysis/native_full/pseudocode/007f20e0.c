/* Static decompiler output; not original source. Address 0x007f20e0 */

int FUN_007f20e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_ECX;
  int in_EDX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = in_EDX + -1;
  iVar4 = 0;
  iVar1 = param_1 + -1;
  if (param_2 == 9) {
    switch(in_ECX) {
    default:
      return in_EDX * 4 + 0xd;
    case 1:
      return in_EDX * 7 + 7;
    case 2:
      goto switchD_007f2104_caseD_2;
    case 3:
      goto switchD_007f2104_caseD_3;
    case 4:
switchD_007f2104_caseD_4:
      return in_EDX * 0xb;
    case 5:
      goto switchD_007f2104_caseD_5;
    case 6:
      goto switchD_007f2104_caseD_6;
    case 7:
switchD_007f2104_caseD_7:
      return iVar1 * in_EDX + 0x14;
    }
  }
  if (param_2 == 10) {
    switch(in_ECX) {
    case 1:
switchD_007f2168_caseD_1:
      return 7;
    case 2:
      return in_EDX * 4 + 0xe;
    case 3:
switchD_007f2104_caseD_3:
      return iVar1 * in_EDX + 7;
    case 4:
      goto switchD_007f2104_caseD_4;
    case 5:
      return in_EDX * 7 + 0x14;
    case 6:
      goto switchD_007f2104_caseD_6;
    case 7:
      goto switchD_007f2104_caseD_7;
    }
  }
  else {
    if (param_2 != 0xb) {
      if (param_2 == 0xc) {
        switch(in_ECX) {
        default:
          goto switchD_007f2168_caseD_0;
        case 1:
          goto switchD_007f2168_caseD_1;
        case 2:
          goto switchD_007f2104_caseD_2;
        case 3:
          goto switchD_007f2104_caseD_3;
        case 4:
          goto switchD_007f2104_caseD_4;
        case 5:
          goto switchD_007f2104_caseD_5;
        case 6:
          return in_EDX * 0xb + 0xe;
        case 7:
          return in_EDX * 8 + 0x14;
        }
      }
      if ((param_2 == 2) || (param_2 == 7)) {
        iVar2 = 3;
        iVar1 = param_1 + -4;
      }
      else if ((param_2 == 3) || (param_2 == 5)) {
        iVar4 = 4;
        iVar3 = in_EDX + -5;
      }
      switch(in_ECX) {
      default:
        iVar3 = iVar4;
      case 2:
switchD_007f2104_caseD_2:
        return in_EDX * 4 + iVar3;
      case 1:
        return iVar2 * in_EDX + 7;
      case 3:
        goto switchD_007f2104_caseD_3;
      case 4:
        iVar3 = iVar4;
      case 6:
switchD_007f2104_caseD_6:
        return in_EDX * 0xb + iVar3;
      case 5:
        return iVar2 * in_EDX + 0x14;
      case 7:
        goto switchD_007f2104_caseD_7;
      }
    }
    switch(in_ECX) {
    case 1:
      goto switchD_007f2168_caseD_1;
    case 2:
      goto switchD_007f2104_caseD_2;
    case 3:
      return in_EDX * 8 + 7;
    case 4:
      return in_EDX * 0xb + 0xd;
    case 5:
switchD_007f2104_caseD_5:
      return 0x14;
    case 6:
      goto switchD_007f2104_caseD_6;
    case 7:
      goto switchD_007f2104_caseD_7;
    }
  }
switchD_007f2168_caseD_0:
  return in_EDX * 4;
}

