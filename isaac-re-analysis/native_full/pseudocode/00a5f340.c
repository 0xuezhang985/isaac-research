/* Static decompiler output; not original source. Address 0x00a5f340 */

uint FUN_00a5f340(void)

{
  byte *pbVar1;
  uint in_EAX;
  int in_ECX;
  undefined8 uVar2;
  
  pbVar1 = *(byte **)(in_ECX + 4);
  if (pbVar1 != (byte *)0x0) {
    uVar2 = __aullshr();
    if (((int)uVar2 != -0x1010102) || (in_EAX = 0xfefefefe, (int)((ulonglong)uVar2 >> 0x20) != 0)) {
      return CONCAT31((int3)((ulonglong)uVar2 >> 8),*pbVar1 >> 2) & 0xffffff01;
    }
  }
  return in_EAX & 0xffffff00;
}

