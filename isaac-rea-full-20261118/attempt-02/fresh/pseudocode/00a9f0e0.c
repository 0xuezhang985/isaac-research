/* Static decompiler output; not original source. Address 0x00a9f0e0 */

void FUN_00a9f0e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x28)) {
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 8;
    return;
  }
  FUN_004267f0(puVar1,param_1);
  return;
}

