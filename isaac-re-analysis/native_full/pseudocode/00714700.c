/* Static decompiler output; not original source. Address 0x00714700 */

void FUN_00714700(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    if (param_2 != 0) {
      *(int *)(in_ECX + 0x18) = param_2;
      *(undefined4 *)(in_ECX + 0xc) = 1;
      return;
    }
    if (((param_1 == 0) || (*(int *)(param_1 + 4) != 0x19)) ||
       (uVar1 = 3, *(int *)(param_1 + 0x194) != 1)) {
      uVar1 = 2;
    }
    *(undefined4 *)(in_ECX + 0xc) = uVar1;
    FUN_00714610();
  }
  return;
}

