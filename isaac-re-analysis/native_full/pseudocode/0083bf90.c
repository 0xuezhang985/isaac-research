/* Static decompiler output; not original source. Address 0x0083bf90 */

void FUN_0083bf90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    FUN_0040c550(param_1 + 1);
    uVar2 = param_1[4];
    uVar3 = param_1[5];
    uVar4 = param_1[6];
    puVar1[3] = param_1[3];
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param_1 + 7);
    puVar1[9] = param_1[9];
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x28;
    return;
  }
  FUN_0083bff0(puVar1,param_1);
  return;
}

