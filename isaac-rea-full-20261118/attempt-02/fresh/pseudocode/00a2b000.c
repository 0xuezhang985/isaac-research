/* Static decompiler output; not original source. Address 0x00a2b000 */

void FUN_00a2b000(void)

{
  int iVar1;
  int in_ECX;
  
  DAT_00c7f484 = 0;
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00a2bcb0(in_ECX + 8,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  (**(code **)(*(int *)(in_ECX + 0x10) + 8))();
  (**(code **)(*(int *)(in_ECX + 0x28) + 8))();
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

