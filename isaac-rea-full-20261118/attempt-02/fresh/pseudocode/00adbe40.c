/* Static decompiler output; not original source. Address 0x00adbe40 */

void FUN_00adbe40(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = *param_2;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  iVar2 = param_2[2];
  param_1[2] = -iVar2;
  param_1[3] = (1 - iVar1) * -iVar2 + param_2[3];
  param_1[4] = param_2[4];
  iVar1 = param_2[5];
  param_1[5] = iVar1;
  iVar2 = param_2[6];
  param_1[6] = -iVar2;
  param_1[7] = (1 - iVar1) * -iVar2 + param_2[7];
  param_1[8] = param_2[8];
  iVar1 = param_2[9];
  param_1[9] = iVar1;
  iVar2 = param_2[10];
  param_1[10] = -iVar2;
  param_1[0xb] = (1 - iVar1) * -iVar2 + param_2[0xb];
  return;
}

