/* Static decompiler output; not original source. Address 0x007050c0 */

undefined4 FUN_007050c0(int *param_1,char param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 *local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00afc42d;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (((param_1 == (int *)0x0) ||
      (((DAT_00c71678[0x9985] < 2 || (param_1[10] != 1)) && (0x3dd < param_1[10] - 10U)))) ||
     (cVar4 = FUN_006d4db0(DAT_00bf93b4 ^ (uint)&stack0xfffffff0), cVar4 == '\0')) {
    uVar7 = 0;
  }
  else {
    local_40 = param_1[0x319];
    local_34 = 1.0;
    if (0.0 < (float)param_1[0xe1]) {
      local_34 = (float)param_1[0xe0] / (float)param_1[0xe1];
      if (local_34 <= 0.0) {
        local_34 = 0.0;
      }
      if (1.0 <= local_34) {
        local_34 = 1.0;
      }
    }
    iVar9 = param_1[0x61];
    if (((iVar9 == 0) || (iVar9 == 3)) || ((iVar9 == 1 || (iVar9 == 2)))) {
      piVar5 = (int *)(DAT_00c7169c + 0x2a6b4);
    }
    else {
      piVar5 = (int *)(DAT_00c7169c + 0x2a6a8);
    }
    puVar10 = (undefined4 *)0x0;
    local_24 = piVar5;
    local_38 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)0x0;
    local_4c = 0;
    local_48 = (undefined4 *)0x0;
    local_44 = (undefined4 *)0x0;
    local_14 = 0;
    fVar1 = *(float *)(param_1[0xcc] + 0x54);
    local_2c = *(float *)(param_1[0xcc] + 0x50);
    if (fVar1 <= 0.001) {
    }
    else {
      fVar13 = (float)*DAT_00c71678;
      if (10.0 <= fVar13) {
        fVar13 = 10.0;
      }
      if (*DAT_00c71678 < 5) {
        fVar14 = 1.0;
      }
      else {
        fVar14 = 0.8;
      }
      local_2c = fVar14 * fVar13 * fVar1 + local_2c;
    }
    puVar12 = (undefined4 *)*piVar5;
    if (puVar12 != (undefined4 *)piVar5[1]) {
      do {
        if (param_2 == '\0') {
          fVar1 = (float)puVar12[4];
          fVar13 = (float)puVar12[3];
          if (0.001 < fVar1) {
            fVar14 = (float)*DAT_00c71678;
            if (10.0 <= fVar14) {
              fVar14 = 10.0;
            }
            if (*DAT_00c71678 < 5) {
              fVar13 = fVar14 * 1.0 * fVar1 + fVar13;
            }
            else {
              fVar13 = fVar14 * 0.8 * fVar1 + fVar13;
            }
          }
          if (ABS(local_2c - fVar13) <= 5.0) goto LAB_007052ae;
        }
        else {
LAB_007052ae:
          if (puVar8 == puVar10) {
            FUN_0069e2f0(puVar8,puVar12);
            puVar8 = local_48;
            puVar10 = local_44;
          }
          else {
            uVar7 = puVar12[1];
            uVar2 = puVar12[2];
            uVar6 = puVar12[3];
            *puVar8 = *puVar12;
            puVar8[1] = uVar7;
            puVar8[2] = uVar2;
            puVar8[3] = uVar6;
            puVar8[4] = puVar12[4];
            local_48 = puVar8 + 5;
            puVar8 = puVar8 + 5;
          }
        }
        puVar12 = puVar12 + 5;
      } while (puVar12 != (undefined4 *)piVar5[1]);
      local_38 = puVar10;
    }
    iVar3 = local_4c;
    iVar9 = (int)puVar8 - local_4c >> 0x1f;
    piVar5 = &local_4c;
    if (((int)puVar8 - local_4c) / 0x14 + iVar9 == iVar9) {
      piVar5 = local_24;
    }
    iVar9 = *piVar5;
    local_24 = (int *)((piVar5[1] - iVar9) / 0x14);
    local_2c = (float)iVar9;
    if (local_24 == (int *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_006eef60();
      iVar9 = *piVar5;
      uVar11 = uVar11 % (uint)local_24;
    }
    puVar8 = (undefined4 *)(iVar9 + uVar11 * 0x14);
    uVar7 = *puVar8;
    uVar2 = puVar8[1];
    FUN_006c07e0();
    uVar6 = FUN_006eef60();
    local_30 = param_1[0xd8];
    local_2c = (float)param_1[0xd9];
    local_28 = param_1[0xcf];
    local_24 = (int *)param_1[0xd0];
    piVar5 = (int *)FUN_00428b20(uVar7,uVar2,&local_28,&local_30,0,0,uVar6);
    if (-1 < local_40) {
      FUN_006c0f30(piVar5[10],piVar5[0xb],piVar5[0xc],local_40);
    }
    piVar5[0x5b] = piVar5[0x5b] | 0x80;
    piVar5[0x5a] = piVar5[0x5a];
    (**(code **)(*piVar5 + 0xc))();
    piVar5[0xe0] = (int)(local_34 * (float)piVar5[0xe1]);
    (**(code **)(*param_1 + 0x28))();
    if (iVar3 != 0) {
      uVar11 = (((int)local_38 - iVar3) / 0x14) * 0x14;
      iVar9 = iVar3;
      if (0xfff < uVar11) {
        iVar9 = *(int *)(iVar3 + -4);
        uVar11 = uVar11 + 0x23;
        if (0x1f < (iVar3 - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar9,uVar11);
    }
    uVar7 = 1;
  }
  ExceptionList = local_1c;
  return uVar7;
}

