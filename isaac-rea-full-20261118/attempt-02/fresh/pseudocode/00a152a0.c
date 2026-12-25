/* Static decompiler output; not original source. Address 0x00a152a0 */

void FUN_00a152a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    uVar2 = param_1[5];
    uVar3 = param_1[4];
    uVar4 = param_1[3];
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[3] = 0;
    puVar1[3] = uVar4;
    puVar1[4] = uVar3;
    puVar1[5] = uVar2;
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x18;
    return;
  }
  FUN_00a153a0(puVar1,param_1);
  return;
}

