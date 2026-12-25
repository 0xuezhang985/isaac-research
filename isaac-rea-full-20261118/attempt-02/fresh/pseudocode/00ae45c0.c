/* Static decompiler output; not original source. Address 0x00ae45c0 */

void FUN_00ae45c0(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  
  uVar1 = *(undefined8 *)((int)param_2 + param_3);
  iVar4 = param_3 * 3;
  uVar2 = *(undefined8 *)((int)param_2 + param_3 * 2);
  uVar3 = *(undefined8 *)((int)param_2 + iVar4);
  *param_1 = *param_2;
  *(undefined8 *)((int)param_1 + param_3) = uVar1;
  param_2 = (undefined8 *)((int)param_2 + param_3 * 4);
  *(undefined8 *)((int)param_1 + param_3 * 2) = uVar2;
  *(undefined8 *)((int)param_1 + iVar4) = uVar3;
  param_1 = (undefined8 *)((int)param_1 + param_3 * 4);
  uVar1 = *(undefined8 *)((int)param_2 + param_3);
  uVar2 = *(undefined8 *)((int)param_2 + param_3 * 2);
  uVar3 = *(undefined8 *)((int)param_2 + iVar4);
  *param_1 = *param_2;
  *(undefined8 *)((int)param_1 + param_3) = uVar1;
  *(undefined8 *)((int)param_1 + param_3 * 2) = uVar2;
  *(undefined8 *)((int)param_1 + iVar4) = uVar3;
  return;
}

