/* Static decompiler output; not original source. Address 0x007eed10 */

uint FUN_007eed10(uint param_1,int param_2,char param_3)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  uint in_EDX;
  bool bVar3;
  
  uVar1 = DAT_00c7169c;
  if ((*(char *)(DAT_00c7169c + 0x20dcc) == '\0') &&
     (uVar1 = DAT_00c71678, *(char *)(DAT_00c71678 + 0x269ea) == '\0')) {
    uVar1 = DAT_00c71678 & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  uVar2 = (uint3)(uVar1 >> 8);
  if (in_ECX == 5) {
    if (in_EDX != 0x29) goto LAB_007eed43;
LAB_007eeea5:
    return (uint)uVar2 << 8;
  }
  if (in_ECX == 4) {
    if ((in_EDX == 0xd) || (in_EDX == 0x13)) goto LAB_007eeea5;
    if (in_EDX == 0x14) {
      return (uint)uVar2 << 8;
    }
  }
  else if (in_ECX != 6) {
    if (in_ECX == 1000) {
      if ((((((((in_EDX == 0x15) || (in_EDX == 0x21)) || (in_EDX == 0x44)) ||
             ((in_EDX == 0x3f || (in_EDX == 0x41)))) ||
            ((in_EDX == 0x40 || ((in_EDX == 0x45 || (in_EDX == 0x9e)))))) || (in_EDX == 0x9f)) &&
          ((param_3 != '\0' || (param_2 == 0)))) ||
         (((in_EDX == 0x4a || (((in_EDX == 0x4c || (in_EDX == 0x27)) || (in_EDX == 0x74)))) ||
          ((in_EDX == 0x78 || (in_EDX == 0xc0)))))) goto LAB_007eed43;
      if (in_EDX != 0x8d) {
        if (in_EDX == 0xa1) {
          if ((param_1 < 900) && ((char)uVar1 == '\0')) {
            return uVar1;
          }
        }
        else {
          if ((in_EDX != 0x9c) || (param_1 != 1)) goto LAB_007eeea5;
          if ((char)uVar1 == '\0') {
            return uVar1;
          }
        }
        goto LAB_007eed43;
      }
      bVar3 = param_2 == 0;
    }
    else {
      if (in_ECX == 0x11) goto LAB_007eed43;
      if (in_ECX == 0x21) {
        if (9 < in_EDX) {
          return (uint)uVar2 << 8;
        }
        goto LAB_007eed43;
      }
      if (in_ECX == 0x124) goto LAB_007eed43;
      if (in_ECX == 0x123) {
        bVar3 = param_2 == 0;
      }
      else {
        if (in_ECX == 0x3c5) {
          if (in_EDX == 10) {
            return (uint)uVar2 << 8;
          }
          goto LAB_007eed43;
        }
        if (in_ECX == 0x38b) {
          if (param_1 != 1) goto LAB_007eeea5;
          if (param_3 == '\0') {
            return (uint)uVar2 << 8;
          }
          goto LAB_007eed43;
        }
        bVar3 = in_ECX == 0x3c0;
      }
    }
    if (!bVar3) goto LAB_007eeea5;
  }
LAB_007eed43:
  return CONCAT31(uVar2,1);
}

