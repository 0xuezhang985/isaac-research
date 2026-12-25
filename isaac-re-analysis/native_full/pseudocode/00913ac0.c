/* Static decompiler output; not original source. Address 0x00913ac0 */

void FUN_00913ac0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    FUN_00915d70(param_1 + 3);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x18;
    return;
  }
  FUN_00914ba0(puVar1,param_1);
  return;
}

