/* Static decompiler output; not original source. Address 0x00718ee0 */

undefined4 FUN_00718ee0(void)

{
  int in_ECX;
  
  if (in_ECX == 0) {
    in_ECX = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
  }
  switch(in_ECX) {
  case 4:
  case 5:
  case 6:
  case 0x17:
  case 0x20:
  case 0x25:
  case 0x2e:
  case 0x3a:
  case 0x3b:
    return 2;
  case 7:
  case 8:
  case 9:
  case 0xe:
  case 0x10:
  case 0x1e:
  case 0x21:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2f:
    return 3;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x22:
  case 0x2b:
  case 0x2c:
  case 0x30:
    return 4;
  default:
    return 1;
  case 0x1f:
  case 0x24:
  case 0x2d:
    return 5;
  }
}

