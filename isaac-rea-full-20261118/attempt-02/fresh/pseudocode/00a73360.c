/* Static decompiler output; not original source. Address 0x00a73360 */

void FUN_00a73360(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_3 + 4) = param_1;
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = *param_3 | 1;
    return;
  }
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  bVar1 = *param_3;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  *param_3 = bVar1 | 1;
  return;
}

