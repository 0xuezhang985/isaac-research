/* Static decompiler output; not original source. Address 0x006938e0 */

void FUN_006938e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *in_ECX;
  int *piVar9;
  int local_c;
  int local_8;
  
  if (in_ECX == (undefined4 *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)*in_ECX;
  }
  uVar1 = in_ECX[3];
  uVar8 = param_4 - uVar1;
  local_8 = param_7 - param_4;
  if (local_8 != 0) {
    iVar2 = in_ECX[4];
    if (uVar8 < (iVar2 + uVar1) - param_7) {
      if (piVar9 == (int *)0x0) {
        local_c = 0;
      }
      else {
        local_c = *piVar9;
      }
      while (uVar1 != param_4) {
        param_4 = param_4 - 1;
        param_7 = param_7 - 1;
        puVar3 = *(undefined4 **)
                  (*(int *)(local_c + 4) + (*(int *)(local_c + 8) - 1U & param_4) * 4);
        puVar4 = *(undefined4 **)
                  (*(int *)(local_c + 4) + (*(int *)(local_c + 8) - 1U & param_7) * 4);
        if (puVar4 != puVar3) {
          FUN_0040d040();
          uVar5 = puVar3[1];
          uVar6 = puVar3[2];
          uVar7 = puVar3[3];
          *puVar4 = *puVar3;
          puVar4[1] = uVar5;
          puVar4[2] = uVar6;
          puVar4[3] = uVar7;
          uVar5 = puVar3[5];
          puVar4[4] = puVar3[4];
          puVar4[5] = uVar5;
          puVar3[4] = 0;
          puVar3[5] = 0xf;
          *(undefined1 *)puVar3 = 0;
        }
      }
      do {
        FUN_0040d040();
        piVar9 = in_ECX + 4;
        *piVar9 = *piVar9 + -1;
        if (*piVar9 == 0) {
          in_ECX[3] = 0;
        }
        else {
          in_ECX[3] = in_ECX[3] + 1;
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    else {
      if (piVar9 == (int *)0x0) {
        local_c = 0;
      }
      else {
        local_c = *piVar9;
      }
      for (; param_7 != iVar2 + uVar1; param_7 = param_7 + 1) {
        puVar3 = *(undefined4 **)
                  (*(int *)(local_c + 4) + (*(int *)(local_c + 8) - 1U & param_7) * 4);
        puVar4 = *(undefined4 **)
                  (*(int *)(local_c + 4) + (*(int *)(local_c + 8) - 1U & param_4) * 4);
        if (puVar4 != puVar3) {
          FUN_0040d040();
          uVar5 = puVar3[1];
          uVar6 = puVar3[2];
          uVar7 = puVar3[3];
          *puVar4 = *puVar3;
          puVar4[1] = uVar5;
          puVar4[2] = uVar6;
          puVar4[3] = uVar7;
          uVar5 = puVar3[5];
          puVar4[4] = puVar3[4];
          puVar4[5] = uVar5;
          puVar3[4] = 0;
          puVar3[5] = 0xf;
          *(undefined1 *)puVar3 = 0;
        }
        param_4 = param_4 + 1;
      }
      do {
        FUN_0040d040();
        piVar9 = in_ECX + 4;
        *piVar9 = *piVar9 + -1;
        if (*piVar9 == 0) {
          in_ECX[3] = 0;
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    *param_1 = *in_ECX;
    param_1[2] = in_ECX[3] + uVar8;
    param_1[1] = 0;
    return;
  }
  *param_1 = piVar9;
  param_1[2] = param_4;
  param_1[1] = 0;
  return;
}

