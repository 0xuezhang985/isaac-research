/* Static decompiler output; not original source. Address 0x00a6ac80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a6ac80(void)

{
  int in_ECX;
  int in_EDX;
  
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return;
  }
  if (in_ECX < 0x21002) {
    switch(in_ECX) {
    case 0x20001:
      _DAT_00c73838 = (uint)(in_EDX != 0);
      return;
    case 0x20003:
      _DAT_00c7382c = (uint)(in_EDX != 0);
      return;
    case 0x20004:
      _DAT_00c73830 = (uint)(in_EDX != 0);
      return;
    case 0x20005:
      _DAT_00c73834 = (uint)(in_EDX != 0);
      return;
    case 0x20006:
      _DAT_00c7383c = (uint)(in_EDX != 0);
      return;
    case 0x20007:
      _DAT_00c73840 = (uint)(in_EDX != 0);
      return;
    case 0x20008:
      _DAT_00c73844 = (uint)(in_EDX != 0);
      return;
    case 0x20009:
      _DAT_00c73848 = (uint)(in_EDX != 0);
      return;
    case 0x2000a:
      _DAT_00c73810 = (uint)(in_EDX != 0);
      return;
    case 0x2000c:
      _DAT_00c7384c = (uint)(in_EDX != 0);
      return;
    case 0x2000d:
      _DAT_00c73850 = (uint)(in_EDX != 0);
      return;
    case 0x2000e:
      DAT_00c73818 = in_EDX;
      return;
    case 0x2000f:
      DAT_00c7381c = in_EDX;
      return;
    }
  }
  else if (in_ECX < 0x22002) {
    if (in_ECX == 0x22001) {
      _DAT_00c73c64 = in_EDX;
      return;
    }
    switch(in_ECX) {
    case 0x21002:
      _DAT_00c737d8 = in_EDX;
      return;
    case 0x21003:
      _DAT_00c737dc = in_EDX;
      return;
    case 0x21004:
      _DAT_00c737e0 = in_EDX;
      return;
    case 0x21005:
      _DAT_00c737e4 = in_EDX;
      return;
    case 0x21006:
      _DAT_00c737e8 = in_EDX;
      return;
    case 0x21007:
      _DAT_00c737ec = in_EDX;
      return;
    case 0x21008:
      _DAT_00c737f0 = in_EDX;
      return;
    case 0x21009:
      _DAT_00c737f4 = in_EDX;
      return;
    case 0x2100a:
      _DAT_00c737f8 = in_EDX;
      return;
    case 0x2100b:
      _DAT_00c737fc = in_EDX;
      return;
    case 0x2100c:
      _DAT_00c73800 = (uint)(in_EDX != 0);
      return;
    case 0x2100d:
      _DAT_00c73804 = in_EDX;
      return;
    case 0x2100e:
      _DAT_00c73808 = (uint)(in_EDX != 0);
      return;
    case 0x2100f:
      DAT_00c73c94 = in_EDX;
      return;
    case 0x21010:
      _DAT_00c7380c = (uint)(in_EDX != 0);
      return;
    }
  }
  else {
    if (in_ECX < 0x23002) {
      if (in_ECX != 0x23001) {
        switch(in_ECX) {
        case 0x22002:
          _DAT_00c73c6c = in_EDX;
          return;
        case 0x22003:
          _DAT_00c73c70 = in_EDX;
          return;
        default:
          goto switchD_00a6acb4_caseD_20002;
        case 0x22005:
          _DAT_00c73c84 = in_EDX;
          return;
        case 0x22006:
          _DAT_00c73c74 = (uint)(in_EDX != 0);
          return;
        case 0x22007:
          _DAT_00c73c78 = (uint)(in_EDX != 0);
          return;
        case 0x22008:
          _DAT_00c73c80 = in_EDX;
          return;
        case 0x22009:
          _DAT_00c73c88 = in_EDX;
          return;
        case 0x2200a:
          _DAT_00c73c7c = (uint)(in_EDX != 0);
          return;
        case 0x2200b:
          _DAT_00c73c68 = in_EDX;
          return;
        case 0x2200c:
          _DAT_00c73854 = (uint)(in_EDX != 0);
          return;
        case 0x2200d:
          break;
        }
      }
      _DAT_00c73858 = (uint)(in_EDX != 0);
      return;
    }
    if (in_ECX == 0x23003) {
      _DAT_00c73c90 = (uint)(in_EDX != 0);
      return;
    }
    if (in_ECX == 0x25001) {
      _DAT_00c73b5c = (uint)(in_EDX != 0);
      return;
    }
    if (in_ECX == 0x25002) {
      _DAT_00c73b60 = (uint)(in_EDX != 0);
      return;
    }
  }
switchD_00a6acb4_caseD_20002:
  FUN_00a69f60(0x10003,"Invalid window hint 0x%08X");
  return;
}

