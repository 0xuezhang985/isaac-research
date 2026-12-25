/* Static decompiler output; not original source. Address 0x007e2580 */

void FUN_007e2580(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 extraout_ECX;
  
  if ((-1 < param_1) && (param_1 < (*(int *)(in_ECX + 800) - *(int *)(in_ECX + 0x31c)) / 0x60)) {
    iVar1 = param_1 * 0x60 + *(int *)(in_ECX + 0x31c);
    if ((*(int *)(in_ECX + 0x30c) != 0x34) &&
       ((*(int *)(in_ECX + 0x30c) != 0x76 && (*(int *)(iVar1 + 0x44) != 0)))) {
      FUN_007e1450(iVar1 + 0x34,*(undefined1 *)(iVar1 + 0x4c),*(undefined4 *)(in_ECX + 0x314));
      FUN_00a2ac00(extraout_ECX);
      *(undefined4 *)(in_ECX + 0x364) = 0x8c;
    }
  }
  return;
}

