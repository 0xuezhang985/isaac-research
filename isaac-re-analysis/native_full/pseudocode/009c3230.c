/* Static decompiler output; not original source. Address 0x009c3230 */

undefined4 * FUN_009c3230(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar5;
  
  if (in_ECX != in_EDX) {
    puVar5 = in_ECX + 1;
    do {
      *param_1 = puVar5[-1];
      param_1[1] = *puVar5;
      param_1[2] = puVar5[1];
      param_1[3] = puVar5[2];
      uVar2 = puVar5[4];
      uVar3 = puVar5[5];
      uVar4 = puVar5[6];
      param_1[4] = puVar5[3];
      param_1[5] = uVar2;
      param_1[6] = uVar3;
      param_1[7] = uVar4;
      param_1[8] = puVar5[7];
      param_1[9] = puVar5[8];
      param_1[10] = puVar5[9];
      param_1[0xb] = puVar5[10];
      puVar1 = puVar5 + 0xb;
      param_1 = param_1 + 0xc;
      puVar5 = puVar5 + 0xc;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

