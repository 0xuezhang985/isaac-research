/* Static decompiler output; not original source. Address 0x008350d0 */

void FUN_008350d0(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *in_ECX;
  undefined8 *puVar6;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  puVar6 = (undefined8 *)*param_1;
  puVar2 = (undefined8 *)param_1[1];
  if (puVar6 != puVar2) {
    uVar4 = ((int)puVar2 - (int)puVar6) / 0xc;
    if (0x15555555 < uVar4) {
      FUN_0040cee0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    puVar5 = (undefined8 *)FUN_0040cf00();
    *in_ECX = puVar5;
    in_ECX[1] = puVar5;
    in_ECX[2] = uVar4 * 0xc + (int)puVar5;
    do {
      *puVar5 = *puVar6;
      puVar1 = puVar6 + 1;
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)puVar1;
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
    } while (puVar6 != puVar2);
    in_ECX[1] = puVar5;
  }
  return;
}

