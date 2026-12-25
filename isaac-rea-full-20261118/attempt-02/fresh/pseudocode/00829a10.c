/* Static decompiler output; not original source. Address 0x00829a10 */

undefined4 FUN_00829a10(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int in_EDX;
  
  uVar1 = 0xffffffff;
  if ((in_ECX == -1) || (in_ECX == 0xc)) {
    if (in_EDX == 3) {
      return 0;
    }
    if (((in_ECX == -1) || (in_ECX == 0xc)) && (in_EDX == 10)) {
      return 4;
    }
  }
  if (in_ECX != 6) {
    if (in_ECX != 0x13) {
      if ((in_ECX == 0xd) || (in_ECX == 0x1a)) {
        if (in_EDX == 3) {
          return 2;
        }
        if (((in_ECX == 0xd) || (in_ECX == 0x1a)) && (in_EDX == 10)) {
          uVar1 = 6;
        }
      }
      return uVar1;
    }
    if (in_EDX != -1) {
      if (in_EDX != 0xe) {
        if (in_EDX != 6) {
          if (in_EDX != 7) {
            return 0xffffffff;
          }
          return 7;
        }
        if (param_1 != 10) {
          return 0xffffffff;
        }
        return 5;
      }
      if (param_1 != 0xc) {
        return 7;
      }
    }
    return 5;
  }
  if (in_EDX != -1) {
    if (in_EDX != 0xe) {
      if (in_EDX != 6) {
        if (in_EDX != 7) {
          return 0xffffffff;
        }
        return 3;
      }
      if (param_1 != 9) {
        return 0xffffffff;
      }
      return 1;
    }
    if (param_1 != 0xb) {
      return 3;
    }
  }
  return 1;
}

