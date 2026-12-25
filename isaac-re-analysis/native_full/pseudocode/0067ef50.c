/* Static decompiler output; not original source. Address 0x0067ef50 */

undefined4 * FUN_0067ef50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = param_3;
  if (param_1 != param_2) {
    puVar3 = param_1 + 4;
    do {
      uVar2 = puVar3[-4];
      puVar4[1] = puVar3[-3];
      *puVar4 = uVar2;
      uVar2 = puVar3[-2];
      puVar4[3] = puVar3[-1];
      puVar4[2] = uVar2;
      *(undefined4 *)((int)param_3 + (-0x18 - (int)param_1) + (int)(puVar3 + 6)) = *puVar3;
      puVar4[5] = puVar3[1];
      puVar1 = puVar3 + 2;
      puVar4 = puVar4 + 6;
      puVar3 = puVar3 + 6;
    } while (puVar1 != param_2);
  }
  return puVar4;
}

