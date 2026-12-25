/* Static decompiler output; not original source. Address 0x006da8e0 */

void FUN_006da8e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int local_1c;
  int local_10;
  
  if (in_ECX == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*in_ECX;
  }
  uVar1 = in_ECX[3];
  uVar3 = param_4 - uVar1;
  iVar4 = param_7 - param_4;
  if (iVar4 != 0) {
    iVar2 = in_ECX[4];
    if (uVar3 < (iVar2 + uVar1) - param_7) {
      if (piVar7 == (int *)0x0) {
        local_1c = 0;
      }
      else {
        local_1c = *piVar7;
      }
      while (uVar1 != param_4) {
        param_4 = param_4 - 1;
        param_7 = param_7 - 1;
        *(undefined4 *)
         (*(int *)(*(int *)(local_1c + 4) + (param_7 >> 2 & *(int *)(local_1c + 8) - 1U) * 4) +
         (param_7 & 3) * 4) =
             *(undefined4 *)
              (*(int *)(*(int *)(local_1c + 4) + (param_4 >> 2 & *(int *)(local_1c + 8) - 1U) * 4) +
              (param_4 & 3) * 4);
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
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    else {
      if (piVar7 == (int *)0x0) {
        local_10 = 0;
      }
      else {
        local_10 = *piVar7;
      }
      for (; param_7 != iVar2 + uVar1; param_7 = param_7 + 1) {
        uVar6 = param_4 >> 2;
        uVar5 = param_4 & 3;
        param_4 = param_4 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(local_10 + 4) + (uVar6 & *(int *)(local_10 + 8) - 1U) * 4) + uVar5 * 4)
             = *(undefined4 *)
                (*(int *)(*(int *)(local_10 + 4) + (param_7 >> 2 & *(int *)(local_10 + 8) - 1U) * 4)
                + (param_7 & 3) * 4);
      }
      do {
        piVar7 = in_ECX + 4;
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          in_ECX[3] = 0;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *param_1 = *in_ECX;
    param_1[2] = in_ECX[3] + uVar3;
    param_1[1] = 0;
    return;
  }
  *param_1 = piVar7;
  param_1[2] = param_4;
  param_1[1] = 0;
  return;
}

