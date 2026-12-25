/* Static decompiler output; not original source. Address 0x007f0870 */

bool FUN_007f0870(float *param_1,float *param_2,undefined4 param_3,char param_4,undefined4 param_5,
                 float *param_6)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float local_3c;
  float local_38;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_1c = *param_1;
  local_3c = local_1c;
  local_20 = param_1[1];
  local_28 = *param_2 - *param_1;
  local_2c = param_2[1] - local_20;
  local_38 = local_20;
  iVar4 = (int)((local_1c - 40.0) / 40.0 + 0.5);
  local_24 = (uint)(0.0 < local_28) * 2 + -1;
  local_14 = (int)((local_20 - 120.0) / 40.0 + 0.5);
  local_c = (uint)(0.0 < local_2c) * 2 + -1;
  local_8 = 0.0;
  if ((local_28 != DAT_00c7b640) || (fVar6 = 0.0, local_2c != DAT_00c7b644)) {
    local_18 = local_14 * 0x28;
    local_10 = iVar4 * 0x28;
    local_34 = local_c * 0x28;
    local_30 = local_24 * 0x28;
    do {
      local_3c = local_1c;
      local_38 = local_20;
      if ((((iVar4 < 0) || (*(int *)(in_ECX + 0xc) <= iVar4)) || (local_14 < 0)) ||
         (*(int *)(in_ECX + 0x10) <= local_14)) {
        iVar1 = FUN_007f0800(0xffffffff);
LAB_007f099f:
        iVar2 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) * local_14 + iVar4;
        iVar1 = FUN_007f0800(uVar5);
        if (0x1bf < uVar5) goto LAB_007f099f;
        iVar2 = *(int *)(in_ECX + 0x24 + uVar5 * 4);
      }
      switch(param_3) {
      case 1:
      case 2:
      case 3:
switchD_007f09a9_caseD_1:
        if ((iVar1 == 4) || (iVar1 == 5)) goto LAB_007f09d2;
        break;
      case 4:
      case 6:
switchD_007f09a9_caseD_4:
        if ((iVar1 != 2) && (iVar1 != 3)) goto switchD_007f09a9_caseD_1;
        goto LAB_007f09d2;
      case 5:
        if (iVar1 != 1) goto switchD_007f09a9_caseD_4;
LAB_007f09d2:
        fVar6 = local_8;
        if (((param_4 == '\0') || (iVar2 == 0)) ||
           ((*(int *)(iVar2 + 4) != 0xf && (*(int *)(iVar2 + 4) != 0x10)))) goto LAB_007f0ae3;
        break;
      case 7:
        if (iVar1 != 1) goto LAB_007f09d2;
      }
      if (local_28 == 0.0) {
        fVar7 = INFINITY;
      }
      else {
        fVar7 = ((float)(local_10 + (local_24 + 2) * 0x14) - local_1c) / local_28;
      }
      if (local_2c == 0.0) {
        fVar6 = INFINITY;
      }
      else {
        fVar6 = ((float)(local_18 + (local_c + 6) * 0x14) - local_20) / local_2c;
      }
      if (fVar6 <= fVar7) {
        local_18 = local_18 + local_34;
        local_14 = local_14 + local_c;
      }
      else {
        iVar4 = iVar4 + local_24;
        local_10 = local_10 + local_30;
        fVar6 = fVar7;
      }
      fVar6 = fVar6 + local_8;
      local_38 = local_2c * fVar6 + param_1[1];
      local_8 = fVar6;
      local_3c = local_28 * fVar6 + *param_1;
      local_20 = local_38;
      local_1c = local_3c;
    } while (fVar6 < 1.0);
  }
LAB_007f0ae3:
  if (param_6 != (float *)0x0) {
    pfVar3 = &local_3c;
    if (1.0 <= fVar6) {
      pfVar3 = param_2;
    }
    *param_6 = *pfVar3;
    param_6[1] = pfVar3[1];
  }
  return 1.0 <= fVar6;
}

