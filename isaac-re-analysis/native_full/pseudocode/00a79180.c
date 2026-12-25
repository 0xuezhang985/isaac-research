/* Static decompiler output; not original source. Address 0x00a79180 */

void FUN_00a79180(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00a79c60((int *)(in_ECX + 8),*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  FUN_00a78940();
  return;
}

