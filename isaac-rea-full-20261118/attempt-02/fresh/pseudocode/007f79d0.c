/* Static decompiler output; not original source. Address 0x007f79d0 */

void FUN_007f79d0(float *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  
  fVar3 = DAT_00c7b644;
  if (param_2 < 8) {
    iVar1 = *(int *)(in_ECX + 0x744 + param_2 * 4);
    iVar2 = *(int *)(in_ECX + 0xc);
    *param_1 = (float)(iVar1 % iVar2) * 40.0 + 40.0;
    param_1[1] = (float)(iVar1 / iVar2) * 40.0 + 120.0;
    return;
  }
  *param_1 = DAT_00c7b640;
  param_1[1] = fVar3;
  return;
}

