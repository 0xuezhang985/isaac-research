/* Static decompiler output; not original source. Address 0x006b2390 */

undefined4 FUN_006b2390(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && ((iVar1 != 8 && (iVar1 != 4)))) {
    cVar2 = FUN_006ac530();
    if (cVar2 != '\0') {
      cVar2 = FUN_00417430(0x20000100,0);
      if (cVar2 != '\0') {
        return 1;
      }
      if (iVar1 == 0x322) {
        return 1;
      }
      if (iVar1 == 0x362) {
        return 1;
      }
      if (iVar1 == 0xf5) {
        return 1;
      }
    }
    if ((iVar1 != 9) || ((*(uint *)(in_ECX + 0x438) & 0x80) == 0)) {
      return 0;
    }
  }
  return 1;
}

