/* Static decompiler output; not original source. Address 0x009a1770 */

void FUN_009a1770(undefined4 *param_1)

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
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x18;
    return;
  }
  FUN_009a17b0(puVar1,param_1);
  return;
}

