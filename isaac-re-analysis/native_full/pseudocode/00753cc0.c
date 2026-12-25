/* Static decompiler output; not original source. Address 0x00753cc0 */

void FUN_00753cc0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = &param_1;
  if (param_1 <= *(int *)(in_ECX + 0x269e0)) {
    puVar2 = (undefined4 *)(in_ECX + 0x269e0);
  }
  uVar1 = *puVar2;
  *(undefined4 *)(in_ECX + 0x269e0) = uVar1;
  *(undefined4 *)(in_ECX + 0x269e4) = uVar1;
  return;
}

