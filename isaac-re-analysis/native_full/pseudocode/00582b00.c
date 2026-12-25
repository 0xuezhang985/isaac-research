/* Static decompiler output; not original source. Address 0x00582b00 */

void FUN_00582b00(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  do {
    iVar2 = in_ECX;
    in_ECX = *(int *)(iVar2 + 0x3c0);
    if ((in_ECX == 0) || (*(int *)(in_ECX + 0x28) != 0x38d)) break;
  } while (*(int *)(in_ECX + 0x2c) == 10);
  uVar1 = *(undefined4 *)(iVar2 + 0x340);
  *param_1 = *(undefined4 *)(iVar2 + 0x33c);
  param_1[1] = uVar1;
  return;
}

