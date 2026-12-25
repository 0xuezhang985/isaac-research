/* Static decompiler output; not original source. Address 0x007dd090 */

void FUN_007dd090(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = *(uint *)(param_1 + 0xc);
  uVar4 = *(int *)(param_1 + 0x10) + uVar10;
  uVar9 = *(uint *)(in_ECX + 0xc);
  uVar5 = *(int *)(in_ECX + 0x10) + uVar9;
  while( true ) {
    if (uVar10 == uVar4) {
      for (iVar7 = uVar5 - uVar9; iVar7 != 0; iVar7 = iVar7 + -1) {
        piVar1 = (int *)(in_ECX + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(in_ECX + 0xc) = 0;
        }
      }
      return;
    }
    if (uVar9 == uVar5) break;
    uVar8 = uVar10 >> 1;
    uVar6 = uVar10 & 1;
    uVar10 = uVar10 + 1;
    iVar7 = *(int *)(*(int *)(param_1 + 4) + (uVar8 & *(int *)(param_1 + 8) - 1U) * 4);
    uVar2 = *(undefined4 *)(iVar7 + 4 + uVar6 * 8);
    iVar3 = *(int *)(*(int *)(in_ECX + 4) + (uVar9 >> 1 & *(int *)(in_ECX + 8) - 1U) * 4);
    *(undefined4 *)(iVar3 + (uVar9 & 1) * 8) = *(undefined4 *)(iVar7 + uVar6 * 8);
    *(undefined4 *)(iVar3 + 4 + (uVar9 & 1) * 8) = uVar2;
    uVar9 = uVar9 + 1;
  }
  do {
    FUN_004b0f50(*(int *)(*(int *)(param_1 + 4) + (uVar10 >> 1 & *(int *)(param_1 + 8) - 1U) * 4) +
                 (uVar10 & 1) * 8);
    uVar10 = uVar10 + 1;
  } while (uVar10 != uVar4);
  return;
}

