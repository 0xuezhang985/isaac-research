/* Static decompiler output; not original source. Address 0x00417630 */

void FUN_00417630(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (*(uint *)(in_ECX + 8) < iVar1 + 1U) {
    FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
    iVar1 = *(int *)(in_ECX + 0xc);
  }
  *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4) = param_1;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}

