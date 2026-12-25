/* Static decompiler output; not original source. Address 0x0042f1a0 */

void FUN_0042f1a0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  puVar7 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  if (puVar7 != puVar1) {
    uVar5 = (int)puVar1 - (int)puVar7 >> 3;
    if (0x1fffffff < uVar5) {
      FUN_0040cee0();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    puVar6 = (undefined4 *)FUN_0040cf00();
    *in_ECX = puVar6;
    in_ECX[1] = puVar6;
    in_ECX[2] = puVar6 + uVar5 * 2;
    do {
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      puVar7 = puVar7 + 2;
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6 = puVar6 + 2;
    } while (puVar7 != puVar1);
    in_ECX[1] = puVar6;
  }
  return;
}

