/* Static decompiler output; not original source. Address 0x009c2db0 */

void FUN_009c2db0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
    puVar1[6] = param_1[6];
    puVar1[7] = param_1[7];
    puVar1[8] = param_1[8];
    uVar2 = param_1[10];
    puVar1[9] = param_1[9];
    puVar1[10] = uVar2;
    puVar1[0xb] = param_1[0xb];
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x30;
    return;
  }
  FUN_009c2e30(puVar1,param_1);
  return;
}

