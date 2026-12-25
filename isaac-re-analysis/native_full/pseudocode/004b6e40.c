/* Static decompiler output; not original source. Address 0x004b6e40 */

undefined4 * FUN_004b6e40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (in_EDX != in_ECX) {
    puVar5 = in_EDX + 1;
    puVar7 = param_1 + 1;
    do {
      puVar6 = puVar5 + -0xf;
      param_1 = param_1 + -0xf;
      puVar8 = puVar7 + -0xf;
      *param_1 = puVar5[-0x10];
      if (puVar8 != puVar6) {
        uVar2 = puVar5[-0xe];
        uVar3 = puVar5[-0xd];
        uVar4 = puVar5[-0xc];
        *puVar8 = *puVar6;
        puVar7[-0xe] = uVar2;
        puVar7[-0xd] = uVar3;
        puVar7[-0xc] = uVar4;
        uVar2 = puVar5[-10];
        uVar3 = puVar5[-9];
        uVar4 = puVar5[-8];
        puVar7[-0xb] = puVar5[-0xb];
        puVar7[-10] = uVar2;
        puVar7[-9] = uVar3;
        puVar7[-8] = uVar4;
        uVar2 = puVar5[-6];
        puVar7[-7] = puVar5[-7];
        puVar7[-6] = uVar2;
        puVar7[-5] = puVar5[-5];
      }
      puVar7[-4] = puVar5[-4];
      puVar7[-3] = puVar5[-3];
      *(undefined1 *)(puVar7 + -2) = *(undefined1 *)(puVar5 + -2);
      *(undefined1 *)((int)puVar7 + -7) = *(undefined1 *)((int)puVar5 + -7);
      puVar1 = puVar5 + -0x10;
      puVar5 = puVar6;
      puVar7 = puVar8;
    } while (puVar1 != in_ECX);
    return param_1;
  }
  return param_1;
}

