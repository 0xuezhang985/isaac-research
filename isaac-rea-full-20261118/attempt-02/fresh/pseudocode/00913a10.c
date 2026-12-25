/* Static decompiler output; not original source. Address 0x00913a10 */

void FUN_00913a10(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)(param_2 + 0x18);
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 != puVar1) {
    puVar4 = (undefined4 *)(param_2 + 0x2c);
    puVar3 = (undefined4 *)(param_2 + 0x14);
    do {
      puVar3[-5] = *puVar2;
      puVar3[-4] = puVar4[-4];
      puVar3[-3] = puVar4[-3];
      if (puVar3 != puVar4) {
        FUN_00426980();
        puVar3[-2] = puVar4[-2];
        puVar3[-1] = puVar4[-1];
        *puVar3 = *puVar4;
        puVar4[-2] = 0;
        puVar4[-1] = 0;
        *puVar4 = 0;
      }
      puVar3 = puVar3 + 6;
      puVar2 = puVar2 + 6;
      puVar4 = puVar4 + 6;
    } while (puVar2 != puVar1);
  }
  FUN_00426980();
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -0x18;
  *param_1 = param_2;
  return;
}

