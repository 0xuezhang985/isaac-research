/* Static decompiler output; not original source. Address 0x00aec930 */

void FUN_00aec930(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *param_1;
  if (1 < uVar4) {
    uVar3 = uVar4 - 1;
    if (uVar3 == 0) {
      uVar5 = 0x20;
    }
    else {
      iVar2 = 0x1f;
      if (uVar3 != 0) {
        for (; uVar3 >> iVar2 == 0; iVar2 = iVar2 + -1) {
        }
      }
      uVar5 = 0x1f - (0x1f - iVar2);
      if (uVar5 < 3) goto LAB_00aec961;
    }
    uVar4 = (uVar3 >> ((char)uVar5 - 2U & 0x1f) & 3 | uVar5 * 4) - 4;
  }
LAB_00aec961:
  puVar1 = (uint *)(param_2 + uVar4 * 0xc);
  if (param_1[0xb] != 0) {
    *(uint *)(param_1[0xb] + 0x28) = param_1[10];
  }
  if (param_1 == (uint *)*puVar1) {
    *puVar1 = param_1[10];
  }
  if (param_1[10] != 0) {
    *(uint *)(param_1[10] + 0x2c) = param_1[0xb];
  }
  if (param_1 == (uint *)puVar1[1]) {
    puVar1[1] = param_1[0xb];
  }
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[6] = 1;
  return;
}

