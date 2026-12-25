/* Static decompiler output; not original source. Address 0x008f2ae0 */

undefined4 * FUN_008f2ae0(undefined4 *param_1)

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
  
  puVar7 = param_1;
  if (in_ECX != in_EDX) {
    puVar5 = in_ECX + 9;
    puVar6 = param_1 + 1;
    do {
      *puVar7 = puVar5[-9];
      uVar2 = puVar5[-8];
      puVar7 = puVar7 + 10;
      puVar6[1] = puVar5[-7];
      puVar1 = puVar5 + 1;
      *puVar6 = uVar2;
      puVar6[2] = puVar5[-6];
      puVar6[3] = 0;
      puVar6[7] = 0;
      *(undefined4 *)((int)param_1 + (-0x28 - (int)in_ECX) + (int)(puVar5 + 10)) = 0;
      uVar2 = puVar5[-4];
      uVar3 = puVar5[-3];
      uVar4 = puVar5[-2];
      puVar6[3] = puVar5[-5];
      puVar6[4] = uVar2;
      puVar6[5] = uVar3;
      puVar6[6] = uVar4;
      *(undefined8 *)(puVar6 + 7) = *(undefined8 *)(puVar5 + -1);
      puVar5[-1] = 0;
      *puVar5 = 0xf;
      *(undefined1 *)(puVar5 + -5) = 0;
      puVar5 = puVar5 + 10;
      puVar6 = puVar6 + 10;
    } while (puVar1 != in_EDX);
  }
  return puVar7;
}

