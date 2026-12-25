/* Static decompiler output; not original source. Address 0x006a1420 */

uint * FUN_006a1420(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *in_ECX;
  uint *in_EDX;
  uint *puVar5;
  uint *puVar6;
  
  if (in_ECX != in_EDX) {
    puVar6 = param_1 + 0xb;
    puVar5 = in_ECX + 0x10;
    do {
      if (param_1 != puVar5 + -0x10) {
        uVar1 = puVar5[-0xf];
        uVar2 = puVar5[-0xe];
        uVar3 = puVar5[-0xd];
        *param_1 = puVar5[-0x10];
        param_1[1] = uVar1;
        param_1[2] = uVar2;
        param_1[3] = uVar3;
        uVar1 = puVar5[-0xb];
        uVar2 = puVar5[-10];
        uVar3 = puVar5[-9];
        puVar6[-7] = puVar5[-0xc];
        puVar6[-6] = uVar1;
        puVar6[-5] = uVar2;
        puVar6[-4] = uVar3;
        uVar1 = puVar5[-7];
        puVar6[-3] = puVar5[-8];
        puVar6[-2] = uVar1;
        puVar6[-1] = puVar5[-6];
      }
      if (puVar6 != puVar5 + -5) {
        puVar4 = puVar5 + -5;
        if (0xf < *puVar5) {
          puVar4 = (uint *)*puVar4;
        }
        FUN_0040ccd0(puVar4,puVar5[-1]);
      }
      puVar4 = puVar5 + 1;
      if (puVar6 + 6 != puVar4) {
        if (0xf < puVar5[6]) {
          puVar4 = (uint *)*puVar4;
        }
        FUN_0040ccd0(puVar4,puVar5[5]);
      }
      puVar4 = puVar5 + 7;
      if (puVar6 + 0xc != puVar4) {
        if (0xf < puVar5[0xc]) {
          puVar4 = (uint *)*puVar4;
        }
        FUN_0040ccd0(puVar4,puVar5[0xb]);
      }
      param_1 = param_1 + 0x1f;
      puVar6[0x12] = puVar5[0xd];
      puVar6[0x13] = puVar5[0xe];
      puVar6 = puVar6 + 0x1f;
      puVar4 = puVar5 + 0xf;
      puVar5 = puVar5 + 0x1f;
    } while (puVar4 != in_EDX);
    return param_1;
  }
  return param_1;
}

