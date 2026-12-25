/* Static decompiler output; not original source. Address 0x0054ccc0 */

void FUN_0054ccc0(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  if (*(int *)(in_ECX + 0x2c) == 6) {
    if ((param_1[10] == 1) || (param_1[10] == 3)) {
      local_20 = *(undefined4 *)(in_ECX + 0x33c);
      local_1c = *(undefined4 *)(in_ECX + 0x340);
      local_30 = *(undefined4 *)(in_ECX + 0x28);
      local_28 = *(undefined4 *)(in_ECX + 0x34);
      local_24 = *(undefined4 *)(in_ECX + 0x38);
      local_18 = *(undefined4 *)(in_ECX + 0x360);
      local_14 = *(undefined4 *)(in_ECX + 0x364);
      local_2c = 6;
      local_3c = (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
      if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 4;
      }
      local_10 = uVar2 | uVar4 | local_3c;
      (**(code **)(*param_1 + 0x20))(0x3f800000,0,0,&local_30,0x1e);
    }
    else {
      uVar1 = FUN_00435c70();
      (**(code **)(*param_1 + 0x20))(0x41200000,0,0,uVar1,0x1e);
    }
    *(undefined4 *)(in_ECX + 0xb64) = 6;
    fVar7 = *(float *)(in_ECX + 0xbb0);
    fVar8 = *(float *)(in_ECX + 0xbb4);
    *(float *)(in_ECX + 0xbb0) = -fVar7;
    *(float *)(in_ECX + 0xbb4) = -fVar8;
    *(undefined4 *)(in_ECX + 0x410) = 4;
    *(float *)(in_ECX + 0x334) = -fVar7 * 80.0 + *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x338) = -fVar8 * 80.0 + *(float *)(in_ECX + 0x340);
    *(float *)(in_ECX + 0x360) =
         *(float *)(in_ECX + 0xbb0) * 16.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360)
    ;
    *(float *)(in_ECX + 0x364) =
         *(float *)(in_ECX + 0xbb4) * 16.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364)
    ;
    return;
  }
  if ((param_1 == (int *)0x0) || (param_1[10] != 1)) {
    return;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 6;
  fVar7 = -*(float *)(in_ECX + 0xbb0);
  fVar8 = -*(float *)(in_ECX + 0xbb4);
  *(undefined4 *)(in_ECX + 0x410) = 4;
  *(float *)(in_ECX + 0xbb0) = fVar7;
  *(float *)(in_ECX + 0xbb4) = fVar8;
  *(float *)(in_ECX + 0x338) = fVar8 * 80.0 + *(float *)(in_ECX + 0x340);
  *(float *)(in_ECX + 0x334) = fVar7 * 80.0 + *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x360) =
       fVar7 * 16.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) =
       fVar8 * 16.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
  local_34 = in_ECX;
  FUN_007abe20(&DAT_00b1d3b0);
  FUN_007c36b0();
  uVar4 = 0;
  iVar3 = DAT_00c71678;
  do {
    uVar2 = param_1[(uVar4 + 0xac) * 8];
    if (iVar3 == 0) {
      if (-1 < (int)uVar2) goto LAB_0054cfd6;
LAB_0054d012:
      local_40 = 0;
    }
    else if ((int)uVar2 < 0) {
      uVar5 = ~uVar2;
      bVar6 = -1 < (int)uVar2;
      uVar2 = uVar5;
      if ((bVar6) || (*(int *)(iVar3 + 0x6775c) - *(int *)(iVar3 + 0x67758) >> 2 <= (int)uVar5))
      goto LAB_0054d012;
      local_40 = **(int **)(*(int *)(iVar3 + 0x67758) + uVar5 * 4);
    }
    else {
LAB_0054cfd6:
      if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar2)
      goto LAB_0054d012;
      local_40 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar2 * 4);
      iVar3 = DAT_00c71678;
    }
    if (uVar4 == 3) {
      local_3c = 0;
    }
    else if (((uVar4 == 2) && (param_1[0x570] == 0x244)) && (*(int *)(iVar3 + 0x26584) == 0x2c)) {
      local_3c = 0;
    }
    else {
      local_3c = FUN_007911f0(param_1[(uVar4 + 0xac) * 8],param_1[uVar4 * 8 + 0x567],uVar2);
      iVar3 = DAT_00c71678;
    }
    if (((local_40 != 0) && (0 < (int)local_3c)) &&
       ((uVar4 < 4 && (0 < param_1[uVar4 * 8 + 0x562])))) {
      iVar3 = FUN_00791530(uVar4);
      if (iVar3 == 1) {
        iVar3 = -1000;
      }
      else if ((int)local_3c < 0xd) {
        iVar3 = -2;
      }
      else {
        iVar3 = (int)((ulonglong)((longlong)(int)local_3c * 0x55555555) >> 0x20) - local_3c;
        iVar3 = (iVar3 >> 1) - (iVar3 >> 0x1f);
      }
      FUN_007915a0(iVar3,uVar4,0,0,0);
      FUN_009a2bc0(param_1,uVar4);
      local_3c = 0x1ed;
      FUN_00956780();
      FUN_0092dc30(local_3c,0x3f800000,2,0,0x3f800000,0);
      uVar1 = FUN_006eef60();
      local_3c = param_1[0xcf];
      local_38 = param_1[0xd0];
      iVar3 = FUN_006fe410(1000,0x31,&local_3c,&DAT_00c7b640,0,3,uVar1,0);
      *(undefined4 *)(iVar3 + 0xdc) = 0;
      *(undefined4 *)(iVar3 + 0xe0) = 0xc1c00000;
      *(undefined4 *)(iVar3 + 0x358) = 0x3f800000;
      *(int *)(local_34 + 0xba0) = *(int *)(local_34 + 0xba0) + 1;
      return;
    }
    uVar4 = uVar4 + 1;
    if (3 < uVar4) {
      return;
    }
  } while( true );
}

