/* Static decompiler output; not original source. Address 0x00a02800 */

undefined4 FUN_00a02800(void)

{
  char cVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x34) >> 4 & 1) == 0) {
    cVar1 = FUN_007706e0(0x23c,0);
    if (cVar1 != '\0') {
      return 0x99;
    }
    cVar1 = FUN_007706e0(0x18a,0);
    if (cVar1 != '\0') {
      return 0x1e;
    }
  }
  return 0;
}

