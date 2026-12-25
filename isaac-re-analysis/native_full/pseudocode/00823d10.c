/* Static decompiler output; not original source. Address 0x00823d10 */

void FUN_00823d10(float *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int local_2c;
  int local_28;
  int local_24;
  float local_10;
  float local_c;
  
  cVar1 = FUN_00823be0(param_2,0,0);
  if (cVar1 == '\0') {
    local_24 = 0;
    local_28 = -1;
    local_2c = 1;
    iVar6 = (int)((*param_2 - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((param_2[1] - 120.0) / 40.0 + 0.5);
    do {
      iVar4 = 0;
      if (0 < local_2c) {
        do {
          iVar6 = iVar6 + local_24;
          iVar5 = iVar5 + local_28;
          if ((((0 < iVar6) && (0 < iVar5)) && (iVar3 = *(int *)(in_ECX + 0xc), iVar6 < iVar3 + -1))
             && (iVar5 < *(int *)(in_ECX + 0x10) + -1)) {
            if ((iVar6 < iVar3) && (iVar5 < *(int *)(in_ECX + 0x10))) {
              iVar2 = iVar3 * iVar5 + iVar6;
            }
            else {
              iVar2 = -1;
            }
            fVar7 = (float)(iVar2 % iVar3) * 40.0 + 40.0;
            fVar8 = (float)(iVar2 / iVar3) * 40.0 + 120.0;
            local_10 = fVar7;
            local_c = fVar8;
            cVar1 = FUN_00823be0(&local_10,0,0);
            if (cVar1 != '\0') {
              *param_1 = fVar7;
              param_1[1] = fVar8;
              return;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_2c);
      }
      iVar3 = -local_28;
      iVar4 = local_2c + 1;
      if (iVar3 != 0) {
        iVar4 = local_2c;
      }
      local_2c = iVar4;
      local_28 = local_24;
      local_24 = iVar3;
    } while (iVar4 < 0x10);
  }
  fVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = fVar7;
  return;
}

