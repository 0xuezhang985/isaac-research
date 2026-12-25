/* Static decompiler output; not original source. Address 0x009ada70 */

undefined4 * FUN_009ada70(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (in_ECX != in_EDX) {
    puVar6 = param_1 + 6;
    puVar7 = in_ECX + 0xe;
    do {
      if (param_1 != puVar7 + -0xe) {
        piVar5 = puVar7 + -0xe;
        if (0xf < (uint)puVar7[-9]) {
          piVar5 = (int *)*piVar5;
        }
        FUN_0040ccd0(piVar5,puVar7[-10]);
      }
      if (puVar6 != puVar7 + -8) {
        uVar2 = puVar7[-7];
        uVar3 = puVar7[-6];
        uVar4 = puVar7[-5];
        *puVar6 = puVar7[-8];
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        uVar2 = puVar7[-3];
        uVar3 = puVar7[-2];
        uVar4 = puVar7[-1];
        puVar6[4] = puVar7[-4];
        puVar6[5] = uVar2;
        puVar6[6] = uVar3;
        puVar6[7] = uVar4;
        uVar2 = puVar7[1];
        puVar6[8] = *puVar7;
        puVar6[9] = uVar2;
        puVar6[10] = puVar7[2];
      }
      param_1 = param_1 + 0x11;
      puVar6 = puVar6 + 0x11;
      puVar1 = puVar7 + 3;
      puVar7 = puVar7 + 0x11;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

