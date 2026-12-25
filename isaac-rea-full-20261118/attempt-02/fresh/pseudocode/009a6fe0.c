/* Static decompiler output; not original source. Address 0x009a6fe0 */

void FUN_009a6fe0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float local_40;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  FUN_009a6140(&local_20,param_1,param_2);
  piVar7 = (int *)(param_1 * 0x6dc + in_ECX);
  local_30 = (float)(uint)*(ushort *)(piVar7 + 2);
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    return;
  }
  local_28 = local_30;
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (((((iVar4 = *(int *)(iVar6 + 0x1e68), iVar4 == 0 || (*(int *)(iVar4 + 0x161c) == -1)) ||
        (*(int *)(iVar6 + 0x161c) <= *(int *)(iVar4 + 0x161c))) || (iVar4 == iVar6)) &&
      (iVar4 = FUN_0090b010(*(undefined4 *)(iVar6 + 0x1618)), iVar4 != 0)))) {
    FUN_009a79b0(param_1,KAGE::System::UserProfile::vftable,*(undefined4 *)(iVar4 + 0x374),local_20,
                 local_1c);
  }
  FUN_00843df0(local_10,in_ECX + 0x39a0,param_2,0x3f800000,local_20,local_1c);
  if (((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
      (*(int *)(DAT_00c71678 + 0x26614) < 2)) &&
     ((*(int *)(DAT_00c7169c + 0x2a3dc) == 2 && ((param_1 != 0 && (param_1 != 4)))))) {
    return;
  }
  if (*(int *)(iVar6 + 0x2c) != 0) {
    return;
  }
  fVar9 = 1.0;
  local_40 = 1.0;
  local_38 = 1.0;
  if ((*(int *)(iVar6 + 0x13c0) == 0x13) || (*(int *)(iVar6 + 0x13c0) == 0x14)) {
    if (*(int *)(DAT_00c7169c + 0x2a3d4) == 0) {
      if (*(int *)(iVar6 + 0x1e68) != 0) {
        local_40 = 1.0 - (float)piVar7[0x1ae] * 0.7;
        local_38 = (float)piVar7[0x1ae] * 0.7 + 0.3;
      }
    }
    else {
      local_40 = (float)piVar7[0x1ae] * 0.7;
      cVar3 = FUN_00753bf0();
      if (cVar3 == '\0') {
        local_40 = local_40 + 0.3;
        local_38 = local_40;
      }
      else {
        local_40 = fVar9 - local_40;
        local_38 = local_40;
      }
    }
  }
  if (*(char *)(iVar6 + 0x202c) != '\0') {
    local_40 = 0.2;
  }
  fVar9 = local_40;
  if ((((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
       (iVar4 = FUN_009a84c0(), iVar4 != 1)) || (param_1 == 0)) || (param_1 == 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (param_2 == 0) {
    local_28 = local_20 - 53.0;
    local_30 = local_1c - 12.0;
    local_24 = local_30;
    FUN_008453c0(1,&local_28,0,0x3f800000,fVar9,0);
    local_20 = local_20 - 44.0;
    local_1c = local_30;
    uVar11 = 0x3f800000;
    FUN_008453c0(0,&local_20,0,0x3f800000,local_40,0);
    iVar4 = 1;
    local_20 = *(float *)(in_ECX + 0x5944) + 44.0;
    local_18 = *(float *)(in_ECX + 0x5944) + 20.0;
    pfVar5 = &local_18;
    local_1c = ((DAT_00c78edc - 28.0) - 16.0) + *(float *)(in_ECX + 0x5948);
    local_14 = ((DAT_00c78edc - 52.0) - 16.0) + *(float *)(in_ECX + 0x5948);
    do {
      FUN_00846ff0(iVar4,pfVar5,uVar11,0x3f800000,0);
      pfVar5 = pfVar5 + -2;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    if (*(int *)(iVar6 + 0x13c0) == 0x15) {
      local_20 = *(float *)(in_ECX + 0x5934) + 58.0;
      local_1c = *(float *)(in_ECX + 0x5938) + 45.0;
      FUN_00848d20(&local_20);
    }
    else if (*(int *)(iVar6 + 0x13c0) == 0x19) {
      local_20 = *(float *)(in_ECX + 0x5934) + 58.0;
      local_1c = *(float *)(in_ECX + 0x5938) + 49.0;
      FUN_0084a3e0(&local_20);
    }
    local_20 = (DAT_00c78dc4 - 28.0) + *(float *)(in_ECX + 0x594c);
    local_1c = (DAT_00c78edc - 18.0) + *(float *)(in_ECX + 0x5950);
    FUN_008471c0(&local_20,0,local_38);
    return;
  }
  if ((local_30._0_2_ < 4) || (param_2 != 1)) {
    if (param_2 == 3) {
      fVar8 = local_20;
      fVar10 = local_1c;
      if (3 < local_28._0_2_) {
        fVar8 = local_20 + 0.0;
        fVar10 = local_1c + 32.0;
      }
      local_30 = fVar8 - 34.0;
      local_2c = fVar10 - 8.0;
      local_28 = local_2c;
      FUN_008453c0(1,&local_30,3,0x3f000000,fVar9,0);
      local_30 = fVar8 - 25.0;
      local_2c = local_28;
      uVar11 = 0x3f000000;
      FUN_008453c0(0,&local_30,3,0x3f000000,local_40,0);
      fVar8 = fVar8 - 12.0;
      fVar10 = fVar10 + 20.0;
      local_20 = fVar8;
      local_1c = fVar10;
      iVar6 = FUN_009a84c0();
      if (((iVar6 == 1) && (param_1 != 0)) && (param_1 != 4)) {
        local_1c = fVar10 - 8.0;
        fVar8 = fVar8 + 0.0;
        local_20 = fVar8;
      }
      piVar7 = piVar7 + 0x86;
      iVar6 = 1;
      do {
        if (*piVar7 != 0) {
          FUN_00846ff0(iVar6,&local_20,uVar11,0x3f000000,1);
          fVar8 = local_20 + 16.0;
          local_20 = fVar8;
        }
        piVar7 = piVar7 + -6;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
      local_20 = fVar8 - 2.0;
      local_1c = local_1c + 1.0;
      param_2 = 3;
      goto LAB_009a7996;
    }
    local_30 = local_20 - 45.0;
    local_2c = local_1c - 16.0;
    FUN_008453c0(1,&local_30,param_2,0x3f800000,fVar9,0);
    local_30 = local_20 - 44.0;
    local_2c = local_1c - 12.0;
    uVar11 = 0x3f800000;
    FUN_008453c0(0,&local_30,param_2,0x3f800000,local_40,0);
    local_30 = local_20 + 0.0;
    bVar2 = false;
    local_24 = local_1c + 22.0;
    if (bVar1) {
      local_24 = local_24 - 9.0;
    }
    piVar7 = piVar7 + 0x86;
    iVar4 = 1;
    local_28 = local_30;
    do {
      if (*piVar7 != 0) {
        FUN_00846ff0(iVar4,&local_28,uVar11,0x3f000000,1);
        local_28 = local_28 + 16.0;
        bVar2 = true;
      }
      piVar7 = piVar7 + -6;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    if (*(int *)(iVar6 + 0x13c0) == 0x15) {
      local_30 = local_30 + *(float *)(in_ECX + 0x5934);
      local_2c = local_1c + 33.0 + *(float *)(in_ECX + 0x5938);
      FUN_00848d20(&local_30);
    }
    else if (*(int *)(iVar6 + 0x13c0) == 0x19) {
      local_30 = local_30 + *(float *)(in_ECX + 0x5934);
      local_2c = local_1c + 39.0 + *(float *)(in_ECX + 0x5938);
      FUN_0084a3e0(&local_30);
    }
    local_28 = local_28 - 3.0;
    if (bVar2) {
      local_28 = local_28 - 3.0;
    }
  }
  else {
    local_30 = local_20 + 28.0;
    local_2c = local_1c - 16.0;
    FUN_008453c0(1,&local_30,1,0x3f800000,fVar9,0);
    local_30 = local_20 + 12.0;
    local_2c = local_1c - 12.0;
    uVar11 = 0x3f800000;
    FUN_008453c0(0,&local_30,1,0x3f800000,local_40,0);
    piVar7 = piVar7 + 0x86;
    fVar9 = local_20 + 0.0;
    iVar4 = 1;
    local_24 = local_1c + 20.0;
    local_28 = fVar9;
    do {
      if (*piVar7 != 0) {
        FUN_00846ff0(iVar4,&local_28,uVar11,0x3f000000,1);
        fVar9 = local_28 - 16.0;
        local_28 = fVar9;
      }
      piVar7 = piVar7 + -6;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    local_28 = fVar9 + 0.0;
    if (((*(int *)(iVar6 + 0x17a4) == 0) || (*(int *)(iVar6 + 0x17a4) == 1)) &&
       (*(int *)(iVar6 + 0x17a0) == 0)) {
      return;
    }
    param_2 = 1;
  }
  local_24 = local_24 + 1.0;
LAB_009a7996:
  FUN_008471c0(&local_28,param_2,local_38);
  return;
}

