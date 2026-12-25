/* Static decompiler output; not original source. Address 0x0060abb0 */

void FUN_0060abb0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 == 0xb3) {
    if ((*(int *)(in_ECX + 0x3c4) == 0) || (*(int *)(*(int *)(in_ECX + 0x3c4) + 0x28) != 1))
    goto LAB_0060ac03;
    FUN_007d3480(1);
    iVar1 = *(int *)(in_ECX + 0x2c);
  }
  if (((iVar1 == 0xc1) && (*(int *)(in_ECX + 0x30) == 0)) && (*(char *)(in_ECX + 0x171) == '\0')) {
    FUN_0092e230(0x1f7);
  }
LAB_0060ac03:
  FUN_006acb60();
  FUN_0060c620(0);
  return;
}

