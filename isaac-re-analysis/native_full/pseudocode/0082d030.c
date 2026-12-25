/* Static decompiler output; not original source. Address 0x0082d030 */

int FUN_0082d030(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int in_EDX;
  
  if (param_1 == -1) {
    if ((DAT_00c71678 != 0) &&
       ((*(int *)(DAT_00c71678 + 0x269c8) == 2 || (*(int *)(DAT_00c71678 + 0x269c8) == 3)))) {
LAB_0082d065:
      if (in_ECX == 7) {
        return 0x19;
      }
      if (in_ECX == 6) {
        return 0x18;
      }
      if (in_ECX == 5) {
        return 0xe;
      }
      if (in_EDX == 4) {
        return in_ECX * 2 + 0x19;
      }
      if (in_EDX == 5) {
        return in_ECX * 2 + 0x1a;
      }
      return in_EDX + in_ECX * 3 + -2;
    }
  }
  else if (param_1 == 1) goto LAB_0082d065;
  if (in_ECX == 0xd) {
    return 0x23;
  }
  if (8 < in_ECX) {
    if (in_ECX == 9) {
      iVar1 = 0xd;
      if (in_EDX == 4) {
        iVar1 = 0x24;
      }
      return iVar1;
    }
    if (in_ECX == 0xc) {
      return 0x1a;
    }
    return in_EDX + (in_ECX + -3) * 2;
  }
  if (in_EDX == 4) {
    return (in_ECX - 1U & 0xfffffffe) + 0x1b;
  }
  uVar2 = in_ECX - 1U >> 1;
  if (in_EDX == 5) {
    return uVar2 * 2 + 0x1c;
  }
  return in_EDX + 1 + uVar2 * 3;
}

