/* Static decompiler output; not original source. Address 0x004b0e40 */

int FUN_004b0e40(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (in_ECX != param_1) {
    uVar7 = *(uint *)(param_1 + 0xc);
    uVar5 = *(uint *)(in_ECX + 0xc);
    uVar6 = *(int *)(param_1 + 0x10) + uVar7;
    uVar3 = *(int *)(in_ECX + 0x10) + uVar5;
    for (; uVar7 != uVar6; uVar7 = uVar7 + 1) {
      if (uVar5 == uVar3) {
        do {
          FUN_004b0f50(*(int *)(*(int *)(param_1 + 4) +
                               (uVar7 >> 1 & *(int *)(param_1 + 8) - 1U) * 4) + (uVar7 & 1) * 8);
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar6);
        return in_ECX;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 4) + (uVar7 >> 1 & *(int *)(param_1 + 8) - 1U) * 4);
      iVar2 = *(int *)(*(int *)(in_ECX + 4) + (uVar5 >> 1 & *(int *)(in_ECX + 8) - 1U) * 4);
      *(undefined4 *)(iVar2 + (uVar5 & 1) * 8) = *(undefined4 *)(iVar4 + (uVar7 & 1) * 8);
      *(undefined4 *)(iVar2 + 4 + (uVar5 & 1) * 8) = *(undefined4 *)(iVar4 + 4 + (uVar7 & 1) * 8);
      uVar5 = uVar5 + 1;
    }
    for (iVar4 = uVar3 - uVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
      piVar1 = (int *)(in_ECX + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
  }
  return in_ECX;
}

