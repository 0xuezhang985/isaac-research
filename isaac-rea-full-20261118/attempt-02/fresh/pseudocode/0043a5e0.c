/* Static decompiler output; not original source. Address 0x0043a5e0 */

undefined4 FUN_0043a5e0(float *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar8;
  bool bVar9;
  int *local_3c;
  uint local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  
  local_3c = in_ECX;
  cVar3 = FUN_007c3100(0,0,0);
  if (cVar3 != '\0') {
    return 0;
  }
  iVar4 = *param_3;
  if (((iVar4 == 1) || (iVar4 == 3)) && ((*param_2 & 0x1000000) != 0)) {
    return 0;
  }
  if (in_ECX[0xb] != 0xce) {
    return 1;
  }
  iVar2 = in_ECX[0xc];
  if (iVar2 < 0xa1) {
    if (iVar2 == 0xa0) {
      if (0x3dd < iVar4 - 10U) {
        return 1;
      }
      uVar6 = FUN_006eef60();
      piVar7 = (int *)FUN_006fe410(1000,0x13,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6,0);
      local_38 = in_ECX[0x104];
      piVar1 = piVar7 + 0xef;
      local_3c = piVar7;
      if (piVar7[0xef] != 0) {
        local_3c = piVar1;
        FUN_004cf210(&local_3c);
      }
      *piVar1 = local_38;
      if (local_38 != 0) {
        FUN_004cdcf0(piVar1);
      }
      (**(code **)(*piVar7 + 0x40))(0x41400000);
      local_3c = (int *)(DAT_00c3793c ^ 0x80000000);
      local_38 = DAT_00c37940 ^ 0x80000000;
      FUN_006ac2a0(0x42a00000,local_3c,local_38,0xffffffff);
      piVar7[0xc] = 1;
      return 1;
    }
    switch(iVar2) {
    case 0x28:
      if ((*param_2 & 4) != 0) {
        return 0;
      }
      if ((param_3[9] != 0) && (cVar3 = FUN_006ac530(), cVar3 != '\0')) {
        *param_1 = *param_1 * 3.0;
      }
      break;
    case 0x3a:
      if (iVar4 < 10) {
        return 0;
      }
      bVar9 = iVar4 == 1000;
      goto LAB_0043a7f7;
    case 0x5d:
      if (((in_ECX[0xf1] == 0) && ((iVar4 < 10 || (iVar4 == 1000)))) && (param_3[9] != 0)) {
        iVar4 = FUN_006a89d0();
        cVar3 = FUN_006ac560(0);
        if (cVar3 != '\0') {
          local_30 = in_ECX[10];
          local_28 = in_ECX[0xd];
          local_20 = in_ECX[0xcf];
          local_1c = in_ECX[0xd0];
          local_24 = in_ECX[0xe];
          local_2c = in_ECX[0xb];
          local_18 = in_ECX[0xd8];
          local_14 = in_ECX[0xd9];
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 2;
          }
          local_3c = (int *)(in_ECX[0x5b] & 0x400000);
          if (local_3c == (int *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 4;
          }
          local_10 = uVar5 | uVar8 | (uint)((in_ECX[0x5a] & 0x100U) != 0);
          FUN_006ae0a0(&local_30,2,0);
          cVar3 = FUN_00417430(0x800,0);
          if (cVar3 != '\0') {
            if (in_ECX[0xf1] != 0) {
              local_3c = in_ECX + 0xf1;
              FUN_004cf210(&local_3c);
            }
            in_ECX[0xf1] = iVar4;
            if (iVar4 != 0) {
              FUN_004cdcf0(in_ECX + 0xf1);
            }
            in_ECX[0x36a] = 0x96;
            return 1;
          }
        }
      }
      break;
    case 0x7f:
      goto switchD_0043a658_caseD_7f;
    }
  }
  else {
    if (iVar2 == 0x27e) {
      if (param_3[9] == 0) {
        return 0;
      }
      cVar3 = FUN_006ac560(0);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = (**(code **)(*(int *)param_3[9] + 0x4c))();
      if ((cVar3 != '\0') && (*(float *)(param_3[9] + 0x14) < *(float *)(param_3[9] + 0x380))) {
        return 0;
      }
      bVar9 = false;
      FUN_00707840(param_3[9]);
      uVar8 = 0;
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      if (*(int *)(iVar4 + 0x1264) != 0) {
        do {
          local_38 = *(undefined4 *)(*(int *)(iVar4 + 0x125c) + uVar8 * 4);
          cVar3 = FUN_007078f0(local_38);
          if (cVar3 != '\0') {
            FUN_007079c0(local_38,extraout_ECX);
            bVar9 = true;
          }
          in_ECX = local_3c;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(iVar4 + 0x1264));
        if (bVar9) {
          local_3c = (int *)0xed;
          FUN_00956780();
          FUN_0092dc30(local_3c,0x3f800000,2,0,0x3f800000,0);
        }
      }
      uVar6 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar6);
      return 0;
    }
    if (iVar2 != 0x28a) {
      if (iVar2 == 0x2be) {
        return 0;
      }
      return 1;
    }
    bVar9 = in_ECX[0x362] == 1;
LAB_0043a7f7:
    if (bVar9) {
switchD_0043a658_caseD_7f:
      return 0;
    }
  }
  return 1;
}

