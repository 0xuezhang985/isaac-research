/* Static decompiler output; not original source. Address 0x00567d50 */

void FUN_00567d50(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  int *local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  int *local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float *local_18;
  float local_14;
  float local_10;
  int *local_c;
  
  iVar3 = *(int *)(in_ECX + 0xbec);
  local_38 = in_ECX;
  if (*(int *)(in_ECX + 0x30) != 0) {
    if (*(int *)(in_ECX + 0x30) != 1) {
      if (iVar3 == 0) {
        iVar3 = FUN_006eef60();
        FUN_004d8b50(&DAT_00c7b640,
                     -8.0 - (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                            2.3283064e-10 * 4.0);
        return;
      }
      uVar18 = FUN_00435c70();
      (*(code *)((ulonglong)uVar18 >> 0x20))(0x41f00000,0,0,(int)uVar18,0x1e);
      return;
    }
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x188) != 0) {
        uVar18 = FUN_00435c70();
        (*(code *)((ulonglong)uVar18 >> 0x20))(0x42700000,0,0,(int)uVar18,0x1e);
      }
      local_c = (int *)0x1c;
      FUN_00956780();
      FUN_0092dc30(local_c,0x3f800000,2,0,0x3f800000,0);
      local_40 = *(float *)(in_ECX + 0x360) * 0.5;
      local_3c = *(float *)(in_ECX + 0x364) * 0.5;
      FUN_006d7cf0(in_ECX + 0x34c,in_ECX + 0x1e4,&local_40);
      FUN_00703670(10);
      return;
    }
    local_34 = 0.0;
    do {
      iVar3 = local_38;
      piVar5 = (int *)((float)(int)local_34 * 60.0 * 0.017453292);
      local_2c = piVar5;
      FUN_0041d540();
      local_c = piVar5;
      FUN_0041d520();
      local_1c = *(float *)(iVar3 + 0x33c);
      local_18 = *(float **)(iVar3 + 0x340);
      iVar3 = *(int *)(DAT_00c71678 + 0x18300);
      local_14 = (float)local_c * 0.0 - (float)local_2c;
      local_30 = (float)local_2c * 0.0 + (float)local_c;
      iVar11 = (int)((local_1c - 40.0) / 40.0 + 0.5);
      local_4c = (local_30 * 120.0 + (float)local_18) - (float)local_18;
      iVar8 = (int)(((float)local_18 - 120.0) / 40.0 + 0.5);
      local_2c = (int *)((local_14 * 120.0 + local_1c) - local_1c);
      local_10 = 0.0;
      local_28 = (float)((uint)(0.0 < (float)local_2c) * 2 + -1);
      local_c = (int *)((uint)(0.0 < local_4c) * 2 + -1);
      if (((float)local_2c != DAT_00c7b640) || (local_4c != DAT_00c7b644)) {
        local_20 = iVar8 * 0x28;
        local_24 = iVar11 * 0x28;
        local_44 = (int *)((int)local_c * 0x28);
        local_54 = (float)((int)local_28 * 0x28);
        do {
          if ((((iVar11 < 0) || (iVar10 = *(int *)(iVar3 + 0xc), iVar10 <= iVar11)) || (iVar8 < 0))
             || (*(int *)(iVar3 + 0x10) <= iVar8)) {
            iVar10 = -1;
          }
          else {
            iVar10 = iVar8 * iVar10 + iVar11;
          }
          iVar10 = FUN_007f0800(iVar10);
          if ((iVar10 == 4) || (iVar10 == 5)) break;
          fVar12 = INFINITY;
          if ((float)local_2c == 0.0) {
            fVar14 = INFINITY;
          }
          else {
            fVar14 = ((float)(local_24 + ((int)local_28 + 2) * 0x14) - local_1c) / (float)local_2c;
          }
          if (local_4c != 0.0) {
            fVar12 = ((float)(local_20 + ((int)local_c + 6) * 0x14) - (float)local_18) / local_4c;
          }
          if (fVar12 <= fVar14) {
            iVar8 = iVar8 + (int)local_c;
            local_20 = local_20 + (int)local_44;
          }
          else {
            iVar11 = iVar11 + (int)local_28;
            local_24 = local_24 + (int)local_54;
            fVar12 = fVar14;
          }
          local_10 = fVar12 + local_10;
          local_1c = local_10 * (float)local_2c + *(float *)(local_38 + 0x33c);
          local_18 = (float *)(local_10 * local_4c + *(float *)(local_38 + 0x340));
        } while (local_10 < 1.0);
      }
      if (1.0 <= local_10) {
        iVar11 = FUN_006eef60();
        iVar3 = local_38;
        local_40 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 3.0 + 3.0;
        local_3c = local_40 * local_30;
        local_40 = local_40 * local_14;
        local_60 = local_14 * 4.0 + *(float *)(local_38 + 0x33c);
        local_5c = local_30 * 4.0 + *(float *)(local_38 + 0x340);
        uVar4 = FUN_006eef60();
        piVar5 = (int *)FUN_00428b20(1000,2,&local_60,&local_40,0,4,uVar4);
        (**(code **)(*piVar5 + 0x3c))(iVar3 + 0x1e4,0xffffffff,0xff,0,1);
        piVar5[0x37] = *(int *)(iVar3 + 0x34c);
        piVar5[0x38] = *(int *)(iVar3 + 0x350);
        piVar5[0xd6] = 0x41200000;
        uVar4 = FUN_006eef60();
        local_68 = local_14 * 10.0;
        local_64 = local_30 * 10.0;
        local_70 = local_14 * 6.0 + *(float *)(iVar3 + 0x33c);
        local_6c = local_30 * 6.0 + *(float *)(iVar3 + 0x340);
        piVar6 = (int *)FUN_00428b20(0x390,100,&local_70,&local_68,*(undefined4 *)(iVar3 + 0x3c8),2,
                                     uVar4);
        piVar6[0xcd] = (int)local_14;
        piVar6[0xce] = (int)local_30;
        piVar5 = piVar6 + 0x2fb;
        iVar3 = *(int *)(iVar3 + 0xbec);
        if (piVar6[0x2fb] != 0) {
          local_44 = piVar5;
          FUN_004cf210(&local_44);
        }
        *piVar5 = iVar3;
        if (iVar3 != 0) {
          FUN_004cdcf0(piVar5);
        }
        (**(code **)(*piVar6 + 0xc))();
        if (*piVar5 != 0) {
          piVar6[0x104] = 4;
        }
      }
      local_34 = (float)((int)local_34 + 1);
      if (5 < (int)local_34) {
        return;
      }
    } while( true );
  }
  local_30 = 1.0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x188) != 0) {
      uVar18 = FUN_00435c70();
      (*(code *)((ulonglong)uVar18 >> 0x20))(0x43c80000,0,0,(int)uVar18,0x1e);
    }
    local_30 = 1.5;
  }
  local_18 = (float *)(in_ECX + 0x33c);
  local_c = (int *)0x0;
  do {
    pfVar9 = local_18;
    fVar12 = (float)(int)local_c * 45.0 * 0.017453292;
    local_34 = fVar12;
    FUN_0041d540();
    fVar15 = local_34;
    local_10 = fVar12;
    FUN_0041d520();
    fVar12 = *pfVar9;
    fVar14 = pfVar9[1];
    local_28 = fVar15 * 0.0 + local_10;
    iVar11 = *(int *)(DAT_00c71678 + 0x18300);
    local_10 = (local_10 * 0.0 - fVar15) * local_30;
    iVar8 = (int)((fVar12 - 40.0) / 40.0 + 0.5);
    fVar16 = (local_28 * 160.0 + fVar14) - fVar14;
    fVar17 = (local_10 * 160.0 + fVar12) - fVar12;
    fVar15 = 0.0;
    iVar3 = (uint)(0.0 < fVar17) * 2;
    local_14 = (float)(iVar3 + -1);
    iVar10 = (int)((fVar14 - 120.0) / 40.0 + 0.5);
    local_20 = (uint)(0.0 < fVar16) * 2 + -1;
    if ((fVar17 != DAT_00c7b640) || (fVar16 != DAT_00c7b644)) {
      piVar5 = *(int **)(*(int *)(iVar11 + 4) + 0x10);
      local_24 = iVar10 * 0x28;
      local_1c = (float)(iVar8 * 0x28);
      local_2c = (int *)(local_20 * 0x28);
      local_34 = (float)((int)local_14 * 0x28);
      do {
        if ((((iVar8 < 0) || (*(int *)(iVar11 + 0xc) <= iVar8)) || (iVar10 < 0)) ||
           (*(int *)(iVar11 + 0x10) <= iVar10)) {
          iVar2 = -1;
        }
        else {
          iVar2 = iVar10 * *(int *)(iVar11 + 0xc) + iVar8;
        }
        if (((piVar5 == (int *)0x0) || (piVar5[2] != 0x10)) || (*piVar5 != 0x23)) {
          if (iVar2 < 0) {
            iVar2 = 4;
          }
          else {
            iVar1 = *(int *)(iVar11 + 0x24 + iVar2 * 4);
            if (iVar1 == 0) {
              iVar1 = *(int *)(iVar11 + 0x76c + iVar2 * 4);
              if (iVar1 - 3000U < 1000) {
                iVar2 = 1;
              }
              else {
                iVar2 = 0;
                if (999 < iVar1) {
                  iVar2 = 3;
                }
              }
            }
            else {
              iVar2 = *(int *)(iVar1 + 0x3c);
            }
          }
        }
        else {
          iVar2 = 0;
        }
        pfVar9 = local_18;
        if ((iVar2 == 4) || (iVar2 == 5)) break;
        fVar13 = INFINITY;
        if (fVar17 == 0.0) {
          fVar12 = INFINITY;
        }
        else {
          fVar12 = ((float)((int)local_1c + (iVar3 + 1) * 0x14) - fVar12) / fVar17;
        }
        if (fVar16 != 0.0) {
          fVar13 = ((float)(local_24 + (local_20 * 5 + 0x1e) * 4) - fVar14) / fVar16;
        }
        if (fVar13 <= fVar12) {
          iVar10 = iVar10 + local_20;
          local_24 = local_24 + (int)local_2c;
        }
        else {
          iVar8 = iVar8 + (int)local_14;
          local_1c = (float)((int)local_1c + (int)local_34);
          fVar13 = fVar12;
        }
        fVar15 = fVar15 + fVar13;
        fVar12 = fVar15 * fVar17 + *local_18;
        fVar14 = fVar15 * fVar16 + local_18[1];
      } while (fVar15 < 1.0);
    }
    if (1.0 <= fVar15) {
      iVar3 = FUN_006eef60();
      local_48 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * 3.0 + 3.0;
      local_44 = (int *)(local_48 * local_28);
      local_48 = local_48 * local_10;
      local_58 = local_10 * 4.0 + *pfVar9;
      local_54 = local_28 * 4.0 + pfVar9[1];
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_00428b20(1000,2,&local_58,&local_48,0,4,uVar4);
      iVar3 = local_38;
      (**(code **)(*piVar5 + 0x3c))(local_38 + 0x1e4,0xffffffff,0xff,0,1);
      piVar5[0x37] = *(int *)(iVar3 + 0x34c);
      piVar5[0x38] = *(int *)(iVar3 + 0x350);
      piVar5[0xd6] = 0x41200000;
      uVar4 = FUN_006eef60();
      local_50 = local_10 * 10.0;
      local_4c = local_28 * 10.0;
      local_40 = local_10 * 6.0 + *pfVar9;
      local_3c = local_28 * 6.0 + pfVar9[1];
      piVar6 = (int *)FUN_00428b20(0x390,100,&local_40,&local_50,*(undefined4 *)(iVar3 + 0x3c8),1,
                                   uVar4);
      piVar6[0xcd] = (int)local_10;
      piVar6[0xce] = (int)local_28;
      piVar5 = piVar6 + 0x2fb;
      iVar3 = *(int *)(iVar3 + 0xbec);
      if (piVar6[0x2fb] != 0) {
        local_2c = piVar5;
        FUN_004cf210(&local_2c);
      }
      *piVar5 = iVar3;
      if (iVar3 != 0) {
        FUN_004cdcf0(piVar5);
      }
      (**(code **)(*piVar6 + 0xc))();
      if (*piVar5 != 0) {
        uVar7 = FUN_006eef60();
        piVar6[0x104] = uVar7 % 6 + 8;
      }
    }
    local_c = (int *)((int)local_c + 1);
    if (7 < (int)local_c) {
      FUN_006b31b0(*(int *)(local_38 + 0x330) + 0x60,local_38,local_38 + 0x1e4,&DAT_00c7b640,
                   0x40400000);
      local_c = (int *)0x1c;
      FUN_00956780();
      FUN_0092dc30(local_c,0x3f800000,2,0,0x3f800000,0);
      FUN_00703670(0x12);
      return;
    }
  } while( true );
}

