/* Static decompiler output; not original source. Address 0x0042f7a0 */

void FUN_0042f7a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined4 *in_EDX;
  
  if (in_ECX != in_EDX) {
    puVar4 = param_1;
    puVar5 = in_ECX;
    do {
      *puVar4 = 0;
      puVar4[4] = 0;
      *(undefined4 *)((int)param_1 + (0x14 - (int)in_ECX) + (int)puVar5) = 0;
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *puVar4 = *puVar5;
      puVar4[1] = uVar1;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(puVar5 + 4);
      puVar4 = puVar4 + 6;
      puVar5[4] = 0;
      puVar5[5] = 0xf;
      *(undefined1 *)puVar5 = 0;
      puVar5 = puVar5 + 6;
    } while (puVar5 != in_EDX);
  }
  return;
}

