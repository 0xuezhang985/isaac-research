/* Static decompiler output; not original source. Address 0x00a62400 */

void FUN_00a62400(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar6;
  
  if (in_ECX != in_EDX) {
    puVar5 = param_1;
    puVar6 = in_ECX + 0xb;
    do {
      *puVar5 = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      uVar2 = puVar6[-10];
      uVar3 = puVar6[-9];
      uVar4 = puVar6[-8];
      *puVar5 = puVar6[-0xb];
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar6 + -7);
      puVar6[-7] = 0;
      puVar6[-6] = 0xf;
      *(undefined1 *)(puVar6 + -0xb) = 0;
      puVar5[6] = 0;
      puVar5[10] = 0;
      *(undefined4 *)((int)param_1 + (-0x34 - (int)in_ECX) + (int)(puVar6 + 0xd)) = 0;
      uVar2 = puVar6[-4];
      uVar3 = puVar6[-3];
      uVar4 = puVar6[-2];
      puVar5[6] = puVar6[-5];
      puVar5[7] = uVar2;
      puVar5[8] = uVar3;
      puVar5[9] = uVar4;
      *(undefined8 *)(puVar5 + 10) = *(undefined8 *)(puVar6 + -1);
      puVar6[-1] = 0;
      *puVar6 = 0xf;
      *(undefined1 *)(puVar6 + -5) = 0;
      puVar5[0xc] = puVar6[1];
      puVar1 = puVar6 + 2;
      puVar5 = puVar5 + 0xd;
      puVar6 = puVar6 + 0xd;
    } while (puVar1 != in_EDX);
  }
  return;
}

