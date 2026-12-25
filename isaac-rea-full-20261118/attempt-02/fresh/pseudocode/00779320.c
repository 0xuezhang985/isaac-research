/* Static decompiler output; not original source. Address 0x00779320 */

int FUN_00779320(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(in_ECX + 0x140c);
  if (iVar1 == 0) {
    uVar2 = 0;
    piVar3 = (int *)(in_ECX + 0x13e0);
    do {
      if (((int *)*piVar3 != (int *)0x0) &&
         (iVar1 = (**(code **)(*(int *)*piVar3 + 0x24))(), iVar1 != 0)) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < 4);
    iVar1 = 0;
  }
  return iVar1;
}

