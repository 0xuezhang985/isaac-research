/* Static decompiler output; not original source. Address 0x007c3460 */

bool FUN_007c3460(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  uint local_c;
  
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    return *(int *)(in_ECX + 0x1340) < 0xa0;
  }
  do {
    while (iVar4 = in_ECX, *(int *)(iVar4 + 0x13c0) != 0x28) {
      if ((*(int *)(iVar4 + 0x13c0) != 0x10) ||
         (in_ECX = *(int *)(iVar4 + 0x1d98), *(int *)(iVar4 + 0x1d98) == 0)) goto LAB_007c34ac;
    }
    in_ECX = *(int *)(iVar4 + 0x1e68);
  } while (*(int *)(iVar4 + 0x1e68) != 0);
LAB_007c34ac:
  piVar3 = (int *)(iVar4 + 0x1588);
  local_c = 0;
  do {
    if ((piVar3[-2] == 0x249) && (iVar2 = *piVar3, iVar1 = FUN_00791320(local_c), iVar2 < iVar1)) {
      return true;
    }
    local_c = local_c + 1;
    piVar3 = piVar3 + 8;
  } while (local_c < 4);
  if (*(int *)(iVar4 + 0x13c0) == 0x12) {
    if (*(int *)(iVar4 + 0x1da8) < 99) {
      return true;
    }
  }
  else if (*(int *)(iVar4 + 0x13c0) == 0x10) {
    return false;
  }
  iVar2 = FUN_007cae60(0);
  if (*(int *)(iVar4 + 0x134c) + *(int *)(iVar4 + 0x1d88) * 2 + *(int *)(iVar4 + 0x1340) < iVar2) {
    return true;
  }
  return false;
}

