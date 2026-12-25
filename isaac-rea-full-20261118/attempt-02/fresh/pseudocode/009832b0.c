/* Static decompiler output; not original source. Address 0x009832b0 */

void FUN_009832b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  puVar6 = param_2;
  puVar5 = param_2;
  while (puVar5 = puVar5 + 6, puVar5 != puVar1) {
    if (puVar6 != puVar5) {
      FUN_0040d040();
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      uVar2 = puVar5[5];
      puVar6[4] = puVar5[4];
      puVar6[5] = uVar2;
      puVar5[4] = 0;
      puVar5[5] = 0xf;
      *(undefined1 *)puVar5 = 0;
    }
    puVar6 = puVar6 + 6;
  }
  FUN_0040d040();
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -0x18;
  *param_1 = param_2;
  return;
}

