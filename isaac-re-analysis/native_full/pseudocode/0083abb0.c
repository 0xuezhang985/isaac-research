/* Static decompiler output; not original source. Address 0x0083abb0 */

void FUN_0083abb0(void)

{
  int in_ECX;
  int iVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 2;
  piVar4 = (int *)(in_ECX + 0xc);
  iVar1 = in_ECX;
  do {
    iVar3 = piVar4[-1];
    if (iVar3 != *piVar4) {
      do {
        FUN_0040c7f0(0);
        iVar3 = iVar3 + 0x28;
        iVar1 = extraout_ECX;
      } while (iVar3 != *piVar4);
    }
    FUN_00709300(iVar1);
    *piVar4 = piVar4[-1];
    *(undefined1 *)(piVar4 + -2) = 0;
    piVar4[-3] = 0;
    piVar4 = piVar4 + 5;
    iVar2 = iVar2 + -1;
    iVar1 = extraout_ECX_00;
  } while (iVar2 != 0);
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}

