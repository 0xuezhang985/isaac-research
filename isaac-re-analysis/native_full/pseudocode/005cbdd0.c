/* Static decompiler output; not original source. Address 0x005cbdd0 */

void FUN_005cbdd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 8;
    return;
  }
  FUN_005cc510(puVar1,param_1);
  return;
}

