/* Static decompiler output; not original source. Address 0x007df690 */

void FUN_007df690(void)

{
  char cVar1;
  int *in_ECX;
  int *piVar2;
  int iVar3;
  int in_XMM1_Da;
  
  if ((int *)*in_ECX != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*in_ECX + 0x28))();
    if (cVar1 != '\0') {
      in_ECX[5] = in_XMM1_Da;
      if ((int *)*in_ECX != (int *)0x0) {
        (**(code **)(*(int *)*in_ECX + 0x58))(in_XMM1_Da);
      }
    }
  }
  iVar3 = 6;
  do {
    piVar2 = in_ECX + 0xd;
    if ((int *)*piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)*piVar2 + 0x28))();
      if (cVar1 != '\0') {
        in_ECX[0x12] = in_XMM1_Da;
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0x58))(in_XMM1_Da);
        }
      }
    }
    iVar3 = iVar3 + -1;
    in_ECX = piVar2;
  } while (iVar3 != 0);
  return;
}

