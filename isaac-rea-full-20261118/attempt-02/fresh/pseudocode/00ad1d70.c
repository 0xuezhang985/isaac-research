/* Static decompiler output; not original source. Address 0x00ad1d70 */

int FUN_00ad1d70(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  float *pfVar3;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  local_10 = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_8 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  *param_3 = param_1;
  param_3[1] = param_2;
  if (param_4 <= param_2) {
    param_2 = param_4 + -1;
  }
  iVar2 = 0;
  if (param_1 <= param_2) {
    pfVar3 = (float *)(in_EDX + param_1 * 4);
    do {
      fVar1 = *(float *)((in_ECX - in_EDX) + (int)pfVar3);
      iVar2 = (int)(fVar1 * 7.3142858 + 1023.5);
      if (iVar2 < 0x400) {
        if ((-1 < iVar2) && (iVar2 != 0)) goto LAB_00ad1e48;
      }
      else {
        iVar2 = 0x3ff;
LAB_00ad1e48:
        if (*pfVar3 + *(float *)(param_5 + 0x458) < fVar1) {
          local_24 = local_24 + param_1;
          local_28 = local_28 + iVar2;
          local_2c = local_2c + param_1 * param_1;
          local_30 = local_30 + iVar2 * iVar2;
          local_34 = local_34 + iVar2 * param_1;
          local_38 = local_38 + 1;
        }
        else {
          local_20 = local_20 + iVar2 * param_1;
          local_10 = local_10 + param_1;
          local_14 = local_14 + iVar2;
          local_18 = local_18 + param_1 * param_1;
          local_1c = local_1c + iVar2 * iVar2;
          local_8 = local_8 + 1;
        }
      }
      param_1 = param_1 + 1;
      pfVar3 = pfVar3 + 1;
      iVar2 = local_8;
    } while (param_1 <= param_2);
  }
  param_3[2] = local_10;
  param_3[3] = local_14;
  param_3[4] = local_18;
  param_3[5] = local_1c;
  param_3[6] = local_20;
  param_3[8] = local_24;
  param_3[9] = local_28;
  param_3[10] = local_2c;
  param_3[0xb] = local_30;
  param_3[0xc] = local_34;
  param_3[7] = iVar2;
  param_3[0xd] = local_38;
  return iVar2;
}

