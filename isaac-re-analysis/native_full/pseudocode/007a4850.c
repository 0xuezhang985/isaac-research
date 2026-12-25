/* Static decompiler output; not original source. Address 0x007a4850 */

void FUN_007a4850(uint param_1)

{
  int in_ECX;
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0xffffffff) {
    param_1 = 0;
    piVar2 = (int *)(in_ECX + 0x17a4);
    while ((piVar2[-1] == 0 || (*piVar2 == 2))) {
      param_1 = param_1 + 1;
      piVar2 = piVar2 + 2;
      if (3 < param_1) {
        return;
      }
    }
    if (param_1 == 0xffffffff) {
      return;
    }
  }
  if ((*(int *)(in_ECX + 0x17a0 + param_1 * 8) != 0) &&
     (*(int *)(in_ECX + 0x17a4 + param_1 * 8) != 2)) {
    if (param_1 < 3) {
      puVar3 = (undefined4 *)(in_ECX + 0x17a8 + param_1 * 8);
      puVar4 = (undefined4 *)(in_ECX + 0x17a0 + param_1 * 8);
      for (uVar1 = (3 - param_1) * 2 & 0x3ffffffe; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    *(undefined4 *)(in_ECX + 0x17b8) = 0;
    *(undefined4 *)(in_ECX + 0x17bc) = 1;
    FUN_008271e0();
  }
  return;
}

