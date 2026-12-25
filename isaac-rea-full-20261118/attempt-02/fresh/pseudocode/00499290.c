/* Static decompiler output; not original source. Address 0x00499290 */

void FUN_00499290(int *param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  puVar5 = (undefined4 *)(param_2 + 0x38);
  if (puVar5 != puVar3) {
    puVar2 = (undefined4 *)(param_2 + 0x2c);
    puVar4 = (undefined4 *)(param_2 + 100);
    do {
      puVar2[-0xb] = *puVar5;
      puVar5 = puVar5 + 0xe;
      uVar1 = puVar4[-8];
      puVar2[-9] = puVar4[-9];
      puVar2[-8] = uVar1;
      puVar2[-7] = puVar4[-7];
      puVar2[-6] = puVar4[-6];
      puVar2[-5] = puVar4[-5];
      puVar2[-4] = puVar4[-4];
      puVar2[-3] = puVar4[-3];
      puVar2[-2] = puVar4[-2];
      puVar2[-1] = puVar4[-1];
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      puVar2[2] = puVar4[2];
      puVar2 = puVar2 + 0xe;
      puVar4 = puVar4 + 0xe;
    } while (puVar5 != puVar3);
    puVar3 = *(undefined4 **)(in_ECX + 4);
  }
  *(undefined4 **)(in_ECX + 4) = puVar3 + -0xe;
  *param_1 = param_2;
  return;
}

