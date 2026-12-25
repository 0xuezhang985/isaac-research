/* Static decompiler output; not original source. Address 0x00710d30 */

void FUN_00710d30(char param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) != 1) || (param_1 != '\0')) {
    *(undefined4 *)(in_ECX + 0xc) = 1;
    FUN_0070ee40();
    iVar1 = *(int *)(in_ECX + 0x15c);
    if (((iVar1 == 7) ||
        (((iVar2 = *(int *)(in_ECX + 0x160), iVar2 == 7 || (iVar1 == 8)) || (iVar2 == 8)))) ||
       ((iVar1 == 0x1d || (iVar2 == 0x1d)))) {
      FUN_0040ccd0(&DAT_00b1d644,4);
    }
  }
  return;
}

