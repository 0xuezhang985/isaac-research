/* Static decompiler output; not original source. Address 0x009301d0 */

uint FUN_009301d0(void)

{
  uint in_EAX;
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[4] != 5) {
    iVar1 = *DAT_00c71678;
    if (((iVar1 < 1) || (6 < iVar1)) ||
       (in_EAX = DAT_00c71678[0x9953] & 0x10000, iVar1 = 0, in_EAX == 0)) {
LAB_0093020c:
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    if (*in_ECX == 2) {
      in_EAX = FUN_004360f0();
      iVar1 = 0;
      if (in_EAX == 1) goto LAB_0093020c;
    }
  }
  return in_EAX & 0xffffff00;
}

