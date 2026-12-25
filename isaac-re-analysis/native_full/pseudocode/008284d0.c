/* Static decompiler output; not original source. Address 0x008284d0 */

void FUN_008284d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 *in_ECX;
  undefined4 *puVar9;
  
  puVar9 = param_3;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  uVar2 = param_2[4];
  uVar3 = param_3[4];
  uVar1 = uVar3 + uVar2;
  if ((uVar3 <= param_2[5] - uVar2) && ((uint)param_3[5] <= (uint)param_2[5])) {
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    uVar7 = param_2[3];
    *in_ECX = *param_2;
    in_ECX[1] = uVar5;
    in_ECX[2] = uVar6;
    in_ECX[3] = uVar7;
    *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_2 + 4);
    param_2[4] = 0;
    param_2[5] = 7;
    *(undefined2 *)param_2 = 0;
    puVar9 = in_ECX;
    if (7 < (uint)in_ECX[5]) {
      puVar9 = (undefined4 *)*in_ECX;
    }
    if (7 < (uint)param_3[5]) {
      param_3 = (undefined4 *)*param_3;
    }
    memcpy((void *)((int)puVar9 + uVar2 * 2),param_3,uVar3 * 2 + 2);
    in_ECX[4] = uVar1;
    return;
  }
  if (uVar2 <= param_3[5] - uVar3) {
    uVar5 = param_3[1];
    uVar6 = param_3[2];
    uVar7 = param_3[3];
    *in_ECX = *param_3;
    in_ECX[1] = uVar5;
    in_ECX[2] = uVar6;
    in_ECX[3] = uVar7;
    *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_3 + 4);
    *(undefined2 *)param_3 = 0;
    param_3[4] = 0;
    param_3[5] = 7;
    pvVar8 = (void *)*in_ECX;
    memmove((void *)(uVar2 * 2 + (int)pvVar8),pvVar8,uVar3 * 2 + 2);
    if (7 < (uint)param_2[5]) {
      param_2 = (undefined4 *)*param_2;
    }
    memcpy(pvVar8,param_2,uVar2 * 2);
    in_ECX[4] = uVar1;
    return;
  }
  if (uVar3 <= 0x7ffffffe - uVar2) {
    param_3 = (undefined4 *)(uVar1 | 7);
    if (param_3 < 0x7fffffff) {
      if (param_3 < 10) {
        param_3 = (undefined4 *)0xa;
      }
      if (0x7fffffff < (int)param_3 + 1U) {
        FUN_0040cee0();
        goto LAB_00828686;
      }
    }
    else {
      param_3 = (undefined4 *)0x7ffffffe;
    }
    pvVar8 = (void *)FUN_0040cf00();
    *in_ECX = pvVar8;
    in_ECX[4] = uVar1;
    in_ECX[5] = param_3;
    if (7 < (uint)param_2[5]) {
      param_2 = (undefined4 *)*param_2;
    }
    memcpy(pvVar8,param_2,uVar2 * 2);
    if (7 < (uint)puVar9[5]) {
      puVar9 = (undefined4 *)*puVar9;
    }
    memcpy((void *)(uVar2 * 2 + (int)pvVar8),puVar9,uVar3 * 2 + 2);
    return;
  }
LAB_00828686:
  FUN_0040ccc0();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

