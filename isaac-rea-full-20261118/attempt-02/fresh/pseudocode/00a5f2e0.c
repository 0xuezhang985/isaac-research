/* Static decompiler output; not original source. Address 0x00a5f2e0 */

uint FUN_00a5f2e0(void)

{
  byte *pbVar1;
  uint in_EAX;
  int in_ECX;
  longlong lVar2;
  
  pbVar1 = *(byte **)(in_ECX + 4);
  if (pbVar1 == (byte *)0x0) {
    return in_EAX & 0xffffff00;
  }
  lVar2 = __aullshr();
  if (lVar2 != 0xfefefefe) {
    return CONCAT31((int3)((ulonglong)lVar2 >> 8),*pbVar1 >> 1) & 0xffffff01;
  }
  return 0xfefefe01;
}

