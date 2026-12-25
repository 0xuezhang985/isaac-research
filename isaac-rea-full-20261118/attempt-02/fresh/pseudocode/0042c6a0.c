/* Static decompiler output; not original source. Address 0x0042c6a0 */

void FUN_0042c6a0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar1 = FUN_006eef60();
  uVar4 = 0;
  uVar2 = 0;
  if (param_2 != 0) {
    puVar3 = &param_2;
    do {
      uVar4 = uVar4 + puVar3[1];
      puVar3 = puVar3 + 1;
      if (uVar1 % 0x65 < uVar4) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}

