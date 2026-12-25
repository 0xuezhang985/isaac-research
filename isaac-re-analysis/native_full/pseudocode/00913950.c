/* Static decompiler output; not original source. Address 0x00913950 */

void FUN_00913950(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    uVar2 = param_1[3];
    puVar1[2] = param_1[2];
    puVar1[3] = uVar2;
    puVar1[4] = param_1[4];
    FUN_00915d70(param_1 + 5);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x20;
    return;
  }
  FUN_009149f0(puVar1,param_1);
  return;
}

