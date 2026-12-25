/* Static decompiler output; not original source. Address 0x00718d20 */

void FUN_00718d20(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  if (*(int *)(in_ECX + 8) - 7U < 4) {
    iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    iVar3 = *(int *)(in_ECX + 8);
    *param_1 = (float)(iVar1 % iVar2) * 40.0 + 40.0 + *(float *)(&DAT_00c5d004 + iVar3 * 8);
    param_1[1] = (float)(iVar1 / iVar2) * 40.0 + 120.0 + *(float *)(&DAT_00c5d008 + iVar3 * 8);
    return;
  }
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  *param_1 = (float)(iVar1 % iVar2) * 40.0 + 40.0;
  param_1[1] = (float)(iVar1 / iVar2) * 40.0 + 120.0;
  return;
}

