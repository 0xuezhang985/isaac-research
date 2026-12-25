/* Static decompiler output; not original source. Address 0x004b6ec0 */

undefined4 * FUN_004b6ec0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined4 *in_EDX;
  undefined4 *puVar6;
  
  if (in_ECX != in_EDX) {
    puVar6 = param_1 + 1;
    puVar5 = in_ECX + 1;
    do {
      *param_1 = puVar5[-1];
      if (puVar6 != puVar5) {
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar6 = *puVar5;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        uVar2 = puVar5[5];
        uVar3 = puVar5[6];
        uVar4 = puVar5[7];
        puVar6[4] = puVar5[4];
        puVar6[5] = uVar2;
        puVar6[6] = uVar3;
        puVar6[7] = uVar4;
        uVar2 = puVar5[9];
        puVar6[8] = puVar5[8];
        puVar6[9] = uVar2;
        puVar6[10] = puVar5[10];
      }
      param_1 = param_1 + 0xf;
      puVar6[0xb] = puVar5[0xb];
      puVar6[0xc] = puVar5[0xc];
      *(undefined1 *)(puVar6 + 0xd) = *(undefined1 *)(puVar5 + 0xd);
      *(undefined1 *)((int)puVar6 + 0x35) = *(undefined1 *)((int)puVar5 + 0x35);
      puVar6 = puVar6 + 0xf;
      puVar1 = puVar5 + 0xe;
      puVar5 = puVar5 + 0xf;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

