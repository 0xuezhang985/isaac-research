/* Static decompiler output; not original source. Address 0x00ae31c0 */

void FUN_00ae31c0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = param_2[1];
  puVar2 = (undefined4 *)((int)param_2 + param_3);
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1 = (undefined4 *)((int)param_1 + param_3);
  uVar1 = puVar2[1];
  puVar3 = (undefined4 *)((int)puVar2 + param_3);
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  param_1 = (undefined4 *)((int)param_1 + param_3);
  uVar1 = puVar3[1];
  puVar2 = (undefined4 *)((int)puVar3 + param_3);
  *param_1 = *puVar3;
  param_1[1] = uVar1;
  param_1 = (undefined4 *)((int)param_1 + param_3);
  uVar1 = puVar2[1];
  puVar3 = (undefined4 *)((int)puVar2 + param_3);
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  param_1 = (undefined4 *)((int)param_1 + param_3);
  uVar1 = puVar3[1];
  puVar2 = (undefined4 *)((int)puVar3 + param_3);
  *param_1 = *puVar3;
  param_1[1] = uVar1;
  param_1 = (undefined4 *)((int)param_1 + param_3);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  param_1 = (undefined4 *)((int)param_1 + param_3);
  uVar1 = *(undefined4 *)((int)puVar2 + param_3 + 4);
  *param_1 = *(undefined4 *)((int)puVar2 + param_3);
  param_1[1] = uVar1;
  uVar1 = *(undefined4 *)((int)puVar2 + param_3 * 2 + 4);
  *(undefined4 *)((int)param_1 + param_3) = *(undefined4 *)((int)puVar2 + param_3 * 2);
  *(undefined4 *)((int)param_1 + param_3 + 4) = uVar1;
  return;
}

