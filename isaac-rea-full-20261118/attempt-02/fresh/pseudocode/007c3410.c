/* Static decompiler output; not original source. Address 0x007c3410 */

uint FUN_007c3410(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  while( true ) {
    iVar2 = *(int *)(in_ECX + 0x13c0);
    if (iVar2 == 0x24) {
      if (*(int *)(in_ECX + 0x1dac) < 99) {
        return 1;
      }
      goto LAB_007c3453;
    }
    if (iVar2 != 0x28) break;
    in_ECX = *(int *)(in_ECX + 0x1e68);
    if (in_ECX == 0) {
LAB_007c3453:
      iVar2 = FUN_007cafe0();
      if (iVar2 == 3) {
        return 0;
      }
LAB_007c343f:
      uVar1 = FUN_006dacd0();
      return uVar1 ^ 1;
    }
  }
  if ((iVar2 == 0x11) && (*(int *)(in_ECX + 0x1d98) != 0)) goto LAB_007c343f;
  goto LAB_007c3453;
}

