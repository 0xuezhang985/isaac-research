/* Static decompiler output; not original source. Address 0x007221a0 */

void FUN_007221a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_1 + 4);
    puVar1[6] = param_1[6];
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x1c;
    return;
  }
  FUN_00722330(puVar1,param_1);
  return;
}

