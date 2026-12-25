/* Static decompiler output; not original source. Address 0x009af3f0 */

void FUN_009af3f0(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  int *in_EDX;
  int extraout_EDX;
  
  cVar2 = FUN_009af370(0);
  if (cVar2 == '\0') {
switchD_009af41e_default:
    *in_ECX = DAT_00c35d20;
    in_ECX[1] = DAT_00c35d24;
    return;
  }
  switch(extraout_ECX) {
  case 1:
  case 2:
  case 3:
    break;
  case 4:
  case 5:
    if (((extraout_EDX != 3) && (extraout_EDX != 4)) && (extraout_EDX != 6)) {
      iVar1 = in_EDX[1];
      *in_ECX = *in_EDX;
      in_ECX[1] = iVar1;
      return;
    }
    iVar1 = in_EDX[1];
    *in_ECX = *in_EDX;
    in_ECX[1] = iVar1 + 1;
    return;
  case 6:
  case 7:
    if (((extraout_EDX != 2) && (extraout_EDX != 5)) && (extraout_EDX != 7)) {
      iVar1 = *in_EDX;
      in_ECX[1] = in_EDX[1];
      *in_ECX = iVar1;
      return;
    }
    goto LAB_009af488;
  case 8:
    if ((extraout_EDX != 5) && (extraout_EDX != 2)) {
      if ((extraout_EDX != 4) && (extraout_EDX != 3)) {
        if ((extraout_EDX != 6) && (extraout_EDX != 7)) {
          *in_ECX = *in_EDX;
          in_ECX[1] = in_EDX[1];
          return;
        }
LAB_009af57c:
        iVar1 = in_EDX[1];
        *in_ECX = *in_EDX + 1;
        in_ECX[1] = iVar1 + 1;
        return;
      }
LAB_009af5bb:
      iVar1 = in_EDX[1];
      *in_ECX = *in_EDX;
      in_ECX[1] = iVar1 + 1;
      return;
    }
    goto LAB_009af488;
  case 9:
    if (((extraout_EDX != 0) && (extraout_EDX != 5)) && (extraout_EDX != 2)) {
      if (((extraout_EDX != 4) && (extraout_EDX != 1)) && (extraout_EDX != 3)) {
        iVar1 = in_EDX[1];
        *in_ECX = *in_EDX + 1;
        in_ECX[1] = iVar1 + 1;
        return;
      }
      goto LAB_009af5bb;
    }
LAB_009af488:
    iVar1 = *in_EDX;
    in_ECX[1] = in_EDX[1];
    *in_ECX = iVar1 + 1;
    return;
  case 10:
    if (((extraout_EDX != 0) && (extraout_EDX != 1)) && (extraout_EDX != 2)) {
      if ((extraout_EDX != 4) && (extraout_EDX != 3)) {
        iVar1 = in_EDX[1];
        *in_ECX = *in_EDX + 1;
        in_ECX[1] = iVar1 + 1;
        return;
      }
      goto LAB_009af5bb;
    }
    break;
  case 0xb:
    if ((extraout_EDX != 0) && ((extraout_EDX != 1 && (extraout_EDX != 3)))) {
      if ((extraout_EDX != 5) && (extraout_EDX != 2)) goto LAB_009af57c;
      goto LAB_009af488;
    }
    break;
  case 0xc:
    if ((extraout_EDX != 0) && (extraout_EDX != 1)) {
      if ((extraout_EDX != 5) && ((extraout_EDX != 2 && (extraout_EDX != 7)))) goto LAB_009af5bb;
      goto LAB_009af488;
    }
    break;
  default:
    goto switchD_009af41e_default;
  }
  *in_ECX = *in_EDX;
  in_ECX[1] = in_EDX[1];
  return;
}

