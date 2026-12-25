/* Static decompiler output; not original source. Address 0x0070be60 */

bool FUN_0070be60(void)

{
  undefined4 in_ECX;
  int in_EDX;
  
  switch(in_ECX) {
  default:
    return false;
  case 1:
  case 2:
  case 3:
    break;
  case 5:
    if (in_EDX == 1) {
      return true;
    }
  case 4:
  case 6:
    if ((((in_EDX != 2) && (in_EDX != 3)) && (in_EDX != 4)) && (in_EDX != 5)) {
      return false;
    }
    return true;
  case 7:
    return in_EDX != 1;
  }
  if (in_EDX == 4) {
    return true;
  }
  if (in_EDX == 5) {
    return true;
  }
  return false;
}

