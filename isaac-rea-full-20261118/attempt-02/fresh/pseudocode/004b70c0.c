/* Static decompiler output; not original source. Address 0x004b70c0 */

/* WARNING: Removing unreachable block (ram,0x004b78c5) */

void FUN_004b70c0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *local_48;
  float *local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float *local_2c;
  float local_28;
  float local_24;
  float *local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af336d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_48 = (float *)0x0;
  local_44 = (float *)0x0;
  local_14 = (float *)0x0;
  pfVar8 = *(float **)(DAT_00c71678 + 0x18300);
  local_20 = (float *)pfVar8[3];
  local_1c = pfVar8[4];
  local_8 = 0;
  iVar9 = 1;
  local_2c = pfVar8;
  if (1 < (int)local_1c + -1) {
    local_28 = (float)((int)local_20 + -2);
    do {
      fVar13 = 120.0;
      fVar11 = 40.0;
      fVar12 = pfVar8[3];
      if (((int)fVar12 < 1) || ((int)pfVar8[4] <= iVar9)) {
        iVar3 = -1;
      }
      else {
        iVar3 = (int)fVar12 * iVar9;
      }
      local_18 = (float *)((int)fVar12 * iVar9);
      if (((int)fVar12 < 2) || ((int)pfVar8[4] <= iVar9)) {
        iVar4 = -1;
      }
      else {
        iVar4 = (int)local_18 + 1;
      }
      cVar1 = FUN_009e3450(iVar4,iVar3);
      if (cVar1 != '\0') {
        if (((int)pfVar8[3] < 1) || ((int)pfVar8[4] <= iVar9)) {
          local_18 = (float *)0xffffffff;
        }
        iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_34 = (float)((int)local_18 % iVar3) * fVar11 + fVar11;
        local_30 = (float)((int)local_18 / iVar3) * fVar11 + fVar13;
        uVar5 = FUN_006eef60();
        local_24 = (float)FUN_00428b20(0x3c7,0,&local_34,&DAT_00c7b640,0,0,uVar5);
        fVar12 = -1.5707964;
        *(undefined4 *)((int)local_24 + 0xec) = 0xc2b40000;
        FUN_0041d540();
        fVar11 = -1.5707964;
        local_18 = (float *)fVar12;
        FUN_0041d520();
        *(float *)((int)local_24 + 0xdc) = (float)local_18 * 0.0 - fVar11 * 15.0;
        *(float *)((int)local_24 + 0xe0) = fVar11 * 0.0 + (float)local_18 * 15.0;
        if (local_44 == local_14) {
          FUN_0042c920(local_44,&local_24);
          local_14 = (float *)0x0;
        }
        else {
          *local_44 = local_24;
          local_44 = local_44 + 1;
        }
        fVar13 = 120.0;
        fVar11 = 40.0;
      }
      if ((((int)local_20 + -1 < 0) || ((int)pfVar8[3] <= (int)local_20 + -1)) ||
         ((int)pfVar8[4] <= iVar9)) {
        iVar3 = -1;
      }
      else {
        iVar3 = (int)local_20 + (int)pfVar8[3] * iVar9 + -1;
      }
      if ((((int)local_20 + -2 < 0) || ((int)pfVar8[3] <= (int)local_28)) ||
         ((int)pfVar8[4] <= iVar9)) {
        iVar4 = -1;
      }
      else {
        iVar4 = (int)pfVar8[3] * iVar9 + -2 + (int)local_20;
      }
      cVar1 = FUN_009e3450(iVar4,iVar3);
      if (cVar1 != '\0') {
        if ((((int)local_20 + -1 < 0) || ((int)pfVar8[3] <= (int)local_20 + -1)) ||
           ((int)pfVar8[4] <= iVar9)) {
          local_18 = (float *)0xffffffff;
        }
        else {
          local_18 = (float *)((int)local_20 + (int)pfVar8[3] * iVar9 + -1);
        }
        iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_3c = (float)((int)local_18 % iVar3) * fVar11 + fVar11;
        local_38 = (float)((int)local_18 / iVar3) * fVar11 + fVar13;
        uVar5 = FUN_006eef60();
        local_18 = (float *)FUN_00428b20(0x3c7,0,&local_3c,&DAT_00c7b640,0,0,uVar5);
        fVar12 = 1.5707964;
        *(undefined4 *)((int)local_18 + 0xec) = 0x42b40000;
        FUN_0041d540();
        fVar11 = 1.5707964;
        local_24 = fVar12;
        FUN_0041d520();
        fVar12 = local_24;
        local_24 = (float)local_18;
        *(float *)((int)local_18 + 0xdc) = fVar12 * 0.0 - fVar11 * 15.0;
        *(float *)((int)local_18 + 0xe0) = fVar11 * 0.0 + fVar12 * 15.0;
        if (local_44 == local_14) {
          FUN_0042c920(local_44,&local_24);
          local_14 = (float *)0x0;
        }
        else {
          *local_44 = (float)local_18;
          local_44 = local_44 + 1;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)local_1c + -1);
  }
  local_18 = (float *)((int)local_20 + -1);
  pfVar10 = (float *)0x1;
  if (1 < (int)local_18) {
    do {
      fVar11 = 120.0;
      fVar12 = 40.0;
      if (((int)pfVar10 < (int)pfVar8[3]) && (0 < (int)pfVar8[4])) {
        fVar13 = pfVar8[3];
        pfVar7 = pfVar10;
LAB_004b747c:
        if ((int)pfVar8[4] < 2) goto LAB_004b7486;
        iVar9 = (int)fVar13 + (int)pfVar10;
      }
      else {
        fVar13 = pfVar8[3];
        pfVar7 = (float *)0xffffffff;
        if ((int)pfVar10 < (int)fVar13) goto LAB_004b747c;
LAB_004b7486:
        iVar9 = -1;
      }
      cVar1 = FUN_009e3450(iVar9,pfVar7);
      if (cVar1 != '\0') {
        if (((int)pfVar8[3] <= (int)pfVar10) || (local_20 = pfVar10, (int)pfVar8[4] < 1)) {
          local_20 = (float *)0xffffffff;
        }
        iVar9 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_3c = (float)((int)local_20 % iVar9) * fVar12 + fVar12;
        local_38 = (float)((int)local_20 / iVar9) * fVar12 + fVar11;
        uVar5 = FUN_006eef60();
        local_24 = (float)FUN_00428b20(0x3c7,0,&local_3c,&DAT_00c7b640,0,0,uVar5);
        fVar12 = 0.0;
        *(undefined4 *)((int)local_24 + 0xec) = 0;
        FUN_0041d540();
        fVar11 = 0.0;
        local_28 = fVar12;
        FUN_0041d520();
        fVar12 = local_28;
        local_28 = local_24;
        *(float *)((int)local_24 + 0xdc) = fVar12 * 0.0 - fVar11 * 15.0;
        *(float *)((int)local_24 + 0xe0) = fVar11 * 0.0 + fVar12 * 15.0;
        if (local_44 == local_14) {
          FUN_0042c920(local_44,&local_28);
          local_14 = (float *)0x0;
        }
        else {
          *local_44 = local_24;
          local_44 = local_44 + 1;
        }
      }
      fVar12 = pfVar8[3];
      if ((((int)pfVar10 < (int)fVar12) && (iVar9 = (int)local_1c + -1, -1 < iVar9)) &&
         (iVar9 < (int)pfVar8[4])) {
        pfVar7 = (float *)(iVar9 * (int)fVar12 + (int)pfVar10);
LAB_004b75cf:
        iVar9 = (int)local_1c + -2;
        pfVar8 = local_2c;
        if ((iVar9 < 0) || ((int)local_2c[4] <= iVar9)) goto LAB_004b75e6;
        pfVar6 = (float *)(iVar9 * (int)fVar12 + (int)pfVar10);
      }
      else {
        pfVar7 = (float *)0xffffffff;
        if ((int)pfVar10 < (int)fVar12) goto LAB_004b75cf;
LAB_004b75e6:
        pfVar6 = (float *)0xffffffff;
      }
      cVar1 = FUN_009e3450(pfVar6,pfVar7);
      if (cVar1 != '\0') {
        local_28 = (float)FUN_004bb230();
        if (local_44 == local_14) {
          FUN_0042c920(local_44,&local_28);
          local_14 = (float *)0x0;
        }
        else {
          *local_44 = local_28;
          local_44 = local_44 + 1;
        }
      }
      pfVar10 = (float *)((int)pfVar10 + 1);
    } while ((int)pfVar10 < (int)local_18);
  }
  local_18 = (float *)0x0;
  pfVar10 = local_48;
  if (local_44 != (float *)0x0) {
    do {
      local_1c = *pfVar10;
      pfVar7 = (float *)((int)local_1c + 0x3bc);
      local_2c = pfVar7;
      pfVar6 = pfVar10;
      if (*(int *)((int)local_1c + 0x3bc) == 0) {
        while (pfVar6 = pfVar6 + 1, pfVar6 < local_44) {
          local_28 = *pfVar6;
          local_20 = (float *)((int)local_28 + 0x3bc);
          if (*(int *)((int)local_28 + 0x3bc) == 0) {
            iVar9 = (int)((*(float *)((int)local_28 + 0x33c) - 40.0) / 40.0 + 0.5);
            iVar3 = (int)((*(float *)((int)local_28 + 0x340) - 120.0) / 40.0 + 0.5);
            if (((iVar9 < 0) || ((int)pfVar8[3] <= iVar9)) ||
               ((iVar3 < 0 || ((int)pfVar8[4] <= iVar3)))) {
              iVar9 = -1;
            }
            else {
              iVar9 = iVar3 * (int)pfVar8[3] + iVar9;
            }
            iVar4 = (int)((*(float *)((int)local_1c + 0x33c) - 40.0) / 40.0 + 0.5);
            iVar3 = (int)((*(float *)((int)local_1c + 0x340) - 120.0) / 40.0 + 0.5);
            if ((((iVar4 < 0) || ((int)pfVar8[3] <= iVar4)) || (iVar3 < 0)) ||
               ((int)pfVar8[4] <= iVar3)) {
              iVar4 = -1;
            }
            else {
              iVar4 = iVar3 * (int)pfVar8[3] + iVar4;
            }
            local_18 = pfVar10;
            cVar1 = FUN_009e3560(iVar4,iVar9);
            pfVar10 = local_18;
            if (cVar1 != '\0') {
              if (*pfVar7 != 0.0) {
                local_2c = pfVar7;
                FUN_004cf210(&local_2c);
              }
              *pfVar7 = local_28;
              FUN_004cdcf0(pfVar7);
              if (*local_20 != 0.0) {
                local_2c = local_20;
                FUN_004cf210(&local_2c);
              }
              *local_20 = local_1c;
              FUN_004cdcf0(local_20);
              pfVar10 = local_18;
            }
          }
        }
      }
      local_18 = pfVar10 + 1;
      pfVar10 = local_18;
    } while (local_18 < local_44);
  }
  if (local_44 != (float *)0x0) {
    do {
      (**(code **)(*(int *)*local_48 + 0xc))(uVar2);
      local_48 = local_48 + 1;
    } while (local_48 < local_44);
  }
  if (pfVar8[0x1c9] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1c9] + 0xf4) = 0;
  }
  if (pfVar8[0x1ca] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1ca] + 0xf4) = 0;
  }
  if (pfVar8[0x1cb] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1cb] + 0xf4) = 0;
  }
  if (pfVar8[0x1cc] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1cc] + 0xf4) = 0;
  }
  if (pfVar8[0x1cd] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1cd] + 0xf4) = 0;
  }
  if (pfVar8[0x1ce] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1ce] + 0xf4) = 0;
  }
  if (pfVar8[0x1cf] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1cf] + 0xf4) = 0;
  }
  if (pfVar8[0x1d0] != 0.0) {
    *(undefined4 *)((int)pfVar8[0x1d0] + 0xf4) = 0;
  }
  ExceptionList = local_10;
  return;
}

