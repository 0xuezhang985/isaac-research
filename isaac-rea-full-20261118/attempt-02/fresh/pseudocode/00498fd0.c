/* Static decompiler output; not original source. Address 0x00498fd0 */

void FUN_00498fd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int local_c;
  
  if (in_ECX == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*in_ECX;
  }
  uVar1 = in_ECX[3];
  uVar5 = param_4 - uVar1;
  iVar6 = param_7 - param_4;
  if (iVar6 != 0) {
    iVar2 = in_ECX[4];
    if (uVar5 < (iVar2 + uVar1) - param_7) {
      if (piVar7 == (int *)0x0) {
        local_c = 0;
      }
      else {
        local_c = *piVar7;
      }
      while (uVar1 != param_4) {
        param_4 = param_4 - 1;
        param_7 = param_7 - 1;
        iVar2 = *(int *)(*(int *)(local_c + 4) + (param_4 >> 1 & *(int *)(local_c + 8) - 1U) * 4);
        iVar3 = *(int *)(*(int *)(local_c + 4) + (param_7 >> 1 & *(int *)(local_c + 8) - 1U) * 4);
        *(undefined4 *)(iVar3 + (param_7 & 1) * 8) = *(undefined4 *)(iVar2 + (param_4 & 1) * 8);
        *(undefined4 *)(iVar3 + 4 + (param_7 & 1) * 8) =
             *(undefined4 *)(iVar2 + 4 + (param_4 & 1) * 8);
      }
      do {
        piVar7 = in_ECX + 4;
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          in_ECX[3] = 0;
        }
        else {
          in_ECX[3] = in_ECX[3] + 1;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    else {
      if (piVar7 == (int *)0x0) {
        local_c = 0;
      }
      else {
        local_c = *piVar7;
      }
      for (; param_7 != iVar2 + uVar1; param_7 = param_7 + 1) {
        iVar3 = *(int *)(*(int *)(local_c + 4) + (param_7 >> 1 & *(int *)(local_c + 8) - 1U) * 4);
        iVar4 = *(int *)(*(int *)(local_c + 4) + (param_4 >> 1 & *(int *)(local_c + 8) - 1U) * 4);
        *(undefined4 *)(iVar4 + (param_4 & 1) * 8) = *(undefined4 *)(iVar3 + (param_7 & 1) * 8);
        *(undefined4 *)(iVar4 + 4 + (param_4 & 1) * 8) =
             *(undefined4 *)(iVar3 + 4 + (param_7 & 1) * 8);
        param_4 = param_4 + 1;
      }
      do {
        piVar7 = in_ECX + 4;
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          in_ECX[3] = 0;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *param_1 = *in_ECX;
    param_1[2] = in_ECX[3] + uVar5;
    param_1[1] = 0;
    return;
  }
  *param_1 = piVar7;
  param_1[2] = param_4;
  param_1[1] = 0;
  return;
}

