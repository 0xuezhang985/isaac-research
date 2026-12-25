/* Static decompiler output; not original source. Address 0x007076d0 */

void FUN_007076d0(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int *in_EDX;
  
  if (0 < *param_1) {
    *param_1 = 0;
  }
  iVar1 = *in_ECX;
  if (iVar1 < 0xda) {
    if (iVar1 != 0xd9) {
      switch(iVar1) {
      case 10:
        goto switchD_007076fd_caseD_a;
      case 0xb:
      case 0xd0:
        if (*in_EDX != 1) {
          return;
        }
        *in_EDX = 0;
        return;
      default:
        return;
      case 0xce:
      case 0xcf:
        break;
      }
    }
  }
  else {
    if (iVar1 < 0x32d) {
      if (iVar1 == 0x32c) {
        *in_ECX = 0xc;
        return;
      }
      if ((iVar1 != 0x129) && (iVar1 != 299)) {
        return;
      }
switchD_007076fd_caseD_a:
      *in_ECX = 10;
      if (*in_EDX < 1) {
        return;
      }
      *in_EDX = 0;
      return;
    }
    if (iVar1 == 0x32e) {
      *in_ECX = 0x55;
      return;
    }
    if (iVar1 != 0x338) {
      return;
    }
  }
  if (*in_EDX < 1) {
    return;
  }
  *in_EDX = 0;
  return;
}

