/* Static decompiler output; not original source. Address 0x0098f9d0 */

uint FUN_0098f9d0(int param_1,byte param_2)

{
  int in_ECX;
  uint uVar1;
  uint in_EDX;
  bool bVar2;
  
  uVar1 = *DAT_00c71678;
  if (((((int)uVar1 < 1) || (6 < (int)uVar1)) ||
      (uVar1 = DAT_00c71678[0x9953] & 0x10000, uVar1 == 0)) || (in_ECX != 9)) {
    if (in_ECX == 0) goto LAB_0098fa24;
    if (8 < in_ECX) goto LAB_0098fa07;
    uVar1 = (param_1 + -1) / 2;
    bVar2 = uVar1 == (in_ECX + -1) / 2;
  }
  else {
    if ((in_EDX & 0x10) != 0) goto LAB_0098fa24;
LAB_0098fa07:
    bVar2 = param_1 == in_ECX;
  }
  if ((!bVar2) || (uVar1 = 1 << (param_2 & 0x1f), (in_EDX & uVar1) == 0)) {
    return uVar1 & 0xffffff00;
  }
LAB_0098fa24:
  return CONCAT31((int3)(uVar1 >> 8),1);
}

