/* Static decompiler output; not original source. Address 0x008e68a0 */

void FUN_008e68a0(char param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != '\0') {
    iVar1 = *(int *)(param_2 + 0x230);
    if (iVar1 == 0) {
      FUN_008e5420();
      return;
    }
    if (iVar1 == 1) {
      FUN_008e56b0();
      return;
    }
    if (iVar1 == 2) {
      FUN_008e5720();
      return;
    }
  }
  return;
}

