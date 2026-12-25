/* Static decompiler output; not original source. Address 0x006b2410 */

byte FUN_006b2410(void)

{
  char cVar1;
  byte bVar2;
  int *in_ECX;
  int *in_EDX;
  byte bVar3;
  int local_10;
  int local_c;
  
  local_c = in_ECX[0x62];
  local_10 = in_EDX[0x62];
  if (((local_c == 2) || (local_c == 1)) &&
     ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (in_ECX[10] == 1)) || (in_ECX[10] - 10U < 0x3de))
      && ((in_ECX[0x5a] & 0x20000100U) != 0)))) {
    local_c = 4;
  }
  if ((((local_10 == 2) || (local_10 == 1)) &&
      (((1 < *(int *)(DAT_00c71678 + 0x26614) && (in_EDX[10] == 1)) || (in_EDX[10] - 10U < 0x3de))))
     && ((in_EDX[0x5a] & 0x20000100U) != 0)) {
    local_10 = 4;
  }
  if ((local_c == 0) || (local_10 == 0)) {
    bVar3 = 1;
  }
  else {
    bVar3 = 0;
  }
  if (((local_c == 2) && (cVar1 = FUN_006b2390(), cVar1 == '\0')) ||
     ((local_10 == 2 && (cVar1 = FUN_006b2390(), cVar1 == '\0')))) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  bVar3 = bVar3 | bVar2;
  if ((local_c == 1) || ((local_10 == 1 && (in_ECX[10] != 1)))) {
    bVar3 = 1;
  }
  if (((local_c == 3) &&
      (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (in_EDX[10] != 1)) && (0x3dd < in_EDX[10] - 10U))))
     || (((local_10 == 3 && ((*(int *)(DAT_00c71678 + 0x26614) < 2 || (in_ECX[10] != 1)))) &&
         (0x3dd < in_ECX[10] - 10U)))) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  if ((*(char *)((int)in_ECX + 0x173) == '\0') && (*(char *)((int)in_EDX + 0x173) == '\0')) {
    if ((bVar3 | bVar2) != 0) {
      return bVar3 | bVar2;
    }
    bVar3 = (**(code **)(*in_ECX + 0x5c))();
    bVar2 = (**(code **)(*in_EDX + 0x5c))();
    return bVar2 | bVar3;
  }
  return 1;
}

