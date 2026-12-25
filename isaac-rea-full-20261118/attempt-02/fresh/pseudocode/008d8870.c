/* Static decompiler output; not original source. Address 0x008d8870 */

void FUN_008d8870(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (param_1 == 0x2c7) {
    if ((*(int *)(param_2 + 0x13c0) == 0x1d) || (*(int *)(param_2 + 0x13c0) == 0x26))
    goto LAB_008d8895;
  }
  else if ((((param_1 == 0x11e) || (param_1 == 0x107)) || (param_1 == 0x15c)) ||
          ((param_1 == 0x1e9 || (param_1 == 0x93)))) {
    if (*(int *)(in_ECX + 0x560) == 0) {
      return;
    }
    FUN_00408e00();
    return;
  }
  piVar2 = (int *)FUN_0072fd10(param_1);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*piVar2 != 3) {
    return;
  }
  if (piVar2[0x2b] != 0) {
    if (piVar2[0x2b] != 1) {
      if (*(int *)(in_ECX + 0x560) == 0) {
        return;
      }
      FUN_00408e00();
      return;
    }
    if (*(int *)(in_ECX + 0x560) == 0) {
      return;
    }
    FUN_00408e00();
    return;
  }
  iVar1 = piVar2[0x1d];
  if (iVar1 == 0xc) {
    if (*(int *)(in_ECX + 0x560) == 0) {
      return;
    }
    FUN_00408e00();
    return;
  }
  if (iVar1 == 6) {
    if (*(int *)(in_ECX + 0x560) == 0) {
      return;
    }
    FUN_00408e00();
    return;
  }
  if (iVar1 != 4) {
    if (iVar1 == 3) {
      if (*(int *)(in_ECX + 0x560) == 0) {
        return;
      }
      FUN_00408e00();
      return;
    }
    if (iVar1 == 2) {
      if (*(int *)(in_ECX + 0x560) == 0) {
        return;
      }
      FUN_00408e00();
      return;
    }
    if (iVar1 != 1) {
      if (*(int *)(in_ECX + 0x560) == 0) {
        return;
      }
      FUN_00408e00();
      return;
    }
    if (*(int *)(in_ECX + 0x560) == 0) {
      return;
    }
    FUN_00408e00();
    return;
  }
LAB_008d8895:
  if (*(int *)(in_ECX + 0x560) == 0) {
    return;
  }
  FUN_00408e00();
  return;
}

