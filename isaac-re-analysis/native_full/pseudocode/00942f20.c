/* Static decompiler output; not original source. Address 0x00942f20 */

float * FUN_00942f20(float *param_1)

{
  int *piVar1;
  float *pfVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_38;
  float local_34;
  float local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pfVar2 = param_1;
  fVar8 = DAT_00c7b644;
  fVar7 = DAT_00c7b640;
  puStack_c = &LAB_00b0b48d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  fVar9 = 0.0;
  iVar6 = *(int *)(*(int *)(in_ECX + 0x68) + 0x125c);
  uVar5 = *(uint *)(*(int *)(in_ECX + 0x68) + 0x1264);
  *param_1 = DAT_00c7b640;
  param_1[1] = fVar8;
  param_1 = (float *)0x0;
  local_8 = 0;
  local_2c = 0;
  local_1c = iVar6;
  local_18 = uVar5;
  if (uVar5 != 0) {
    do {
      piVar1 = *(int **)(iVar6 + local_2c * 4);
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (piVar1[10] == 1)) ||
          (piVar1[10] - 10U < 0x3de)) &&
         ((cVar3 = (**(code **)(*piVar1 + 0x48))(uVar4), uVar5 = local_18, iVar6 = local_1c,
          fVar9 = (float)param_1, cVar3 != '\0' && (*(char *)((int)piVar1 + 0x171) != '\0')))) {
        local_20 = (float)piVar1[0xcf];
        local_24 = (float)piVar1[0xd0];
        FUN_009beba0(&local_38,1);
        local_20 = local_20 - local_38;
        local_24 = local_24 - local_34;
        fVar7 = local_20 * local_20 + local_24 * local_24;
        FUN_00435a50();
        uVar5 = local_18;
        iVar6 = local_1c;
        if (fVar7 < 550.0) {
          local_30 = (fVar7 - 550.0) / -550.0;
          cVar3 = (**(code **)(*piVar1 + 0x4c))();
          if (cVar3 == '\0') {
            local_28 = 1.0;
          }
          else {
            local_28 = 0.6;
          }
          if (((piVar1[10] == 0x112) || (piVar1[10] == 0x197)) && (piVar1[0xb] == 0)) {
            FUN_006ac560(0);
          }
          param_1 = (float *)(local_28 + (float)param_1);
          *pfVar2 = local_20 * local_30 * 0.4 + *pfVar2;
          pfVar2[1] = local_24 * local_30 * 0.4 + pfVar2[1];
          uVar5 = local_18;
          iVar6 = local_1c;
          fVar9 = (float)param_1;
        }
      }
      local_2c = local_2c + 1;
      fVar7 = DAT_00c7b640;
      fVar8 = DAT_00c7b644;
    } while (local_2c < uVar5);
  }
  if (fVar9 == 0.0) {
    pfVar2[1] = fVar8;
  }
  else {
    fVar7 = (1.0 / fVar9) * *pfVar2;
    pfVar2[1] = (1.0 / fVar9) * pfVar2[1];
  }
  *pfVar2 = fVar7;
  ExceptionList = local_10;
  return pfVar2;
}

