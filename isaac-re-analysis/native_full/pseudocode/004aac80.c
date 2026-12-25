/* Static decompiler output; not original source. Address 0x004aac80 */

undefined4 * FUN_004aac80(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (in_ECX != in_EDX) {
    puVar3 = in_ECX + 0xb;
    puVar4 = param_1 + 0xb;
    do {
      *param_1 = puVar3[-0xb];
      uVar2 = puVar3[-9];
      param_1 = param_1 + 0xe;
      puVar4[-8] = puVar3[-8];
      puVar4[-9] = uVar2;
      puVar4[-7] = puVar3[-7];
      puVar4[-6] = puVar3[-6];
      puVar4[-5] = puVar3[-5];
      puVar4[-4] = puVar3[-4];
      puVar4[-3] = puVar3[-3];
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      puVar1 = puVar3 + 3;
      puVar3 = puVar3 + 0xe;
      puVar4 = puVar4 + 0xe;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

