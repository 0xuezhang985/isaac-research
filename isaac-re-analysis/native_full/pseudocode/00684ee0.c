/* Static decompiler output; not original source. Address 0x00684ee0 */

void FUN_00684ee0(uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[4];
  if (param_1 <= uVar1) {
    if (uVar1 - param_1 < param_2) {
      param_2 = uVar1 - param_1;
    }
    puVar3 = in_ECX;
    if (0xf < (uint)in_ECX[5]) {
      puVar3 = (undefined4 *)*in_ECX;
    }
    in_ECX[4] = uVar1 - param_2;
    memmove((void *)((int)puVar3 + param_1),(void *)((int)((int)puVar3 + param_1) + param_2),
            ((uVar1 - param_2) - param_1) + 1);
    return;
  }
  FUN_00499950();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

