/* Static decompiler output; not original source. Address 0x00ab8b30 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00ab8b30(int param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int in_EDX;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  float afStack_34 [2];
  int local_18;
  
  afStack_34[1] = 1.5753846e-38;
  afStack_34[1 - param_1] = 1.5753863e-38;
  iVar5 = 0;
  iVar9 = 0;
  local_18 = 0;
  if (0 < param_1) {
    do {
      if ((1 < iVar5) &&
         (fVar2 = *(float *)(in_ECX + iVar9 * 4), afStack_34[param_1 * -2 + iVar5 + 1] <= fVar2)) {
        pfVar6 = afStack_34 + (iVar5 - param_1);
        do {
          if (((((int)afStack_34[(iVar5 + 1) - param_1] + in_EDX <= iVar9) || (iVar5 < 2)) ||
              (pfVar6[-param_1] < afStack_34[param_1 * -2 + iVar5 + 1])) ||
             ((int)*pfVar6 + in_EDX <= iVar9)) break;
          iVar7 = param_1 * -2 + iVar5;
          iVar5 = iVar5 + -1;
          pfVar6 = pfVar6 + -1;
        } while (afStack_34[iVar7] <= fVar2);
      }
      *(int *)(&stack0xffffffd4 + iVar5 * 4 + param_1 * -4) = iVar9;
      iVar7 = iVar9 * 4;
      iVar9 = iVar9 + 1;
      *(undefined4 *)(&stack0xffffffd4 + iVar5 * 4 + param_1 * -8) = *(undefined4 *)(in_ECX + iVar7)
      ;
      iVar5 = iVar5 + 1;
      local_18 = iVar5;
    } while (iVar9 < param_1);
  }
  iVar5 = 0;
  iVar9 = 0;
  if (0 < local_18) {
    piVar3 = (int *)(&stack0xffffffd8 + param_1 * -4);
    do {
      if ((local_18 + -1 <= iVar9) ||
         ((float)piVar3[-param_1] < *(float *)(&stack0xffffffd4 + iVar9 * 4 + param_1 * -8) ||
          (float)piVar3[-param_1] == *(float *)(&stack0xffffffd4 + iVar9 * 4 + param_1 * -8))) {
        iVar7 = in_EDX + 1 + piVar3[-1];
      }
      else {
        iVar7 = *piVar3;
      }
      if (param_1 < iVar7) {
        iVar7 = param_1;
      }
      if (iVar5 < iVar7) {
        if (3 < iVar7 - iVar5) {
          iVar4 = ((iVar7 - iVar5) - 4U >> 2) + 1;
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + iVar4 * 4;
          puVar8 = (undefined4 *)(in_ECX + 8 + iVar1);
          do {
            puVar8[-2] = *(undefined4 *)(&stack0xffffffd4 + iVar9 * 4 + param_1 * -8);
            puVar8[-1] = *(undefined4 *)(&stack0xffffffd4 + iVar9 * 4 + param_1 * -8);
            *puVar8 = *(undefined4 *)(&stack0xffffffd4 + iVar9 * 4 + param_1 * -8);
            puVar8[1] = *(undefined4 *)(&stack0xffffffd4 + iVar9 * 4 + param_1 * -8);
            iVar4 = iVar4 + -1;
            puVar8 = puVar8 + 4;
          } while (iVar4 != 0);
          if (iVar7 <= iVar5) goto LAB_00ab8ca1;
        }
        do {
          *(undefined4 *)(in_ECX + iVar5 * 4) =
               *(undefined4 *)(&stack0xffffffd4 + iVar9 * 4 + param_1 * -8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
LAB_00ab8ca1:
      iVar9 = iVar9 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar9 < local_18);
  }
  return;
}

