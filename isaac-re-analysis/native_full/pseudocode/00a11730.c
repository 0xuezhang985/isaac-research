/* Static decompiler output; not original source. Address 0x00a11730 */

void FUN_00a11730(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 4) & 1) != 0) {
    iVar1 = *(int *)(in_ECX + 8);
    DAT_00c7163c = 0;
    FUN_00415800(in_ECX + 8,*(undefined4 *)(iVar1 + 4));
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 8) = iVar1;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    (**(code **)(*(int *)(in_ECX + 0x10) + 8))();
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  }
  return;
}

