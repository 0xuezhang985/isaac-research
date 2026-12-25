/* Static decompiler output; not original source. Address 0x00901030 */

void FUN_00901030(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[1];
  while ((iVar1 != 0 && (*(uint *)(*(int *)*in_ECX + 0x10) < param_1))) {
    uVar2 = FUN_00828180(*(int *)*in_ECX);
    FUN_00aef15c(uVar2,0x24);
    iVar1 = in_ECX[1];
  }
  return;
}

