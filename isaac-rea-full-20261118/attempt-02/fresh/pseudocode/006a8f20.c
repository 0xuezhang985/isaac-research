/* Static decompiler output; not original source. Address 0x006a8f20 */

uint FUN_006a8f20(void)

{
  uint uVar1;
  int *in_ECX;
  
  if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (in_ECX[10] == 1)) ||
     (uVar1 = in_ECX[10] - 10, uVar1 < 0x3de)) {
    uVar1 = (**(code **)(*in_ECX + 0x48))();
    if ((((char)uVar1 != '\0') && (in_ECX[10] != 0x362)) &&
       (uVar1 = in_ECX[0x5a] & 0x20000000, uVar1 == 0)) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

