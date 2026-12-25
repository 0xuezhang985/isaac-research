/* Static decompiler output; not original source. Address 0x007911f0 */

uint FUN_007911f0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (((((param_1 == 0x11e) || (param_1 == 0x107)) || (param_1 == 0x15c)) || (param_1 == 0x1fe)) &&
     (0 < (int)param_2)) {
    return param_2;
  }
  if (param_1 == 0x1e9) {
    if ((param_2 & 0xffff) != 0) {
      return param_2 & 0xffff;
    }
  }
  else if (param_1 == 0x2c9) {
    if (*(int *)(in_ECX + 0x13c0) == 0x1a) {
      return 0x1e;
    }
  }
  else if (param_1 == 0x2d2) {
    if (((*(int *)(in_ECX + 0x13c0) == 0x25) || (*(int *)(in_ECX + 0x13c0) == 0x27)) &&
       (cVar1 = FUN_007706e0(0x26b,0), cVar1 != '\0')) {
      return 300;
    }
  }
  else if (param_1 == 0x2c7) {
    if ((*(int *)(in_ECX + 0x13c0) == 0x1d) || (*(int *)(in_ECX + 0x13c0) == 0x26)) {
      return 4;
    }
  }
  else if (param_1 == 0x1a6) {
    if ((int)param_2 < 3) {
      return 0;
    }
  }
  else if (((param_1 == 0x23) && (cVar1 = FUN_007aa7c0(0xf), cVar1 != '\0')) && (param_2 == 1)) {
    return 10;
  }
  iVar2 = FUN_0072fd10(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  return *(uint *)(iVar2 + 0x74);
}

