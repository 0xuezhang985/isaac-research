/* Static decompiler output; not original source. Address 0x00ae2d60 */

void FUN_00ae2d60(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar3 = (int *)(param_1 + 400);
  iVar7 = 6;
  do {
    piVar3 = piVar3 + -3;
    iVar8 = iVar7 + -1;
    iVar2 = iVar8 / 3;
    iVar6 = iVar8 % 3;
    if (0 < iVar8) {
      iVar4 = (iVar7 + -2) / 3;
      iVar5 = (iVar7 + -2) % 3;
      iVar7 = iVar6 * 3 + (iVar2 + 9) * 9;
      if (*(int *)(param_1 + iVar7 * 4) == *(int *)(param_1 + (iVar5 + (iVar4 + 9) * 3) * 0xc)) {
        *(undefined4 *)(param_1 + iVar7 * 4) = 0;
      }
      if (*piVar3 == *(int *)(param_1 + 0x148 + iVar5 * 0xc + iVar4 * 0x24)) {
        *piVar3 = 0;
      }
    }
    if (0 < iVar2) {
      piVar1 = (int *)(param_1 + (iVar6 + 0x1e) * 0xc);
      if (*piVar1 == *(int *)(param_1 + 0x144 + iVar6 * 0xc)) {
        *piVar1 = 0;
      }
      iVar7 = param_1 + iVar6 * 0xc;
      if (*(int *)(iVar7 + 0x16c) == *(int *)(iVar7 + 0x148)) {
        *(undefined4 *)(iVar7 + 0x16c) = 0;
      }
    }
    free(*(void **)(param_1 + (iVar6 + (iVar2 + 9) * 3) * 0xc));
    free((void *)*piVar3);
    iVar7 = iVar8;
  } while (0 < iVar8);
  return;
}

