/* Static decompiler output; not original source. Address 0x004186c0 */

void FUN_004186c0(char param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float **ppfVar8;
  undefined4 *puVar9;
  int in_ECX;
  float *pfVar10;
  float *pfVar11;
  float extraout_EDX;
  float fVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  float *local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float *pfStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  int local_80;
  undefined4 *local_7c;
  int local_78;
  float local_74;
  undefined8 local_70;
  int local_64;
  float *local_60;
  float *local_5c;
  uint local_58;
  int local_54;
  int local_50;
  float local_4c;
  float *local_48;
  float *local_44;
  float local_40;
  float *local_3c;
  float *local_38;
  float local_34;
  undefined4 local_30;
  float *local_2c [2];
  bool local_22;
  bool local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar16 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1575;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_7c = (undefined4 *)0x0;
  local_64 = *(int *)(DAT_00c7169c + 0x4b3d8);
  local_80 = *(int *)(DAT_00c7169c + 0x4b3dc);
  if (local_64 != local_80) {
    *(undefined4 *)(in_ECX + 0xe8) = 0;
    *(undefined1 *)(in_ECX + 0xec) = 0;
    *(undefined4 *)(in_ECX + 0xf0) = 0xfedcba76;
    uVar15 = *(uint *)(in_ECX + 0x3fc);
    uVar13 = *(uint *)(in_ECX + 0x3f8);
    if (uVar15 < 0x20) {
      *(uint *)(in_ECX + 0x3fc) = uVar15 + 1;
      uVar13 = uVar13 + uVar15 & 0x1f;
    }
    else {
      *(uint *)(in_ECX + 0x3f8) = uVar13 + 1 & 0x1f;
    }
    local_7c = (undefined4 *)(in_ECX + (uVar13 * 3 + 0x1f) * 8);
    local_7c[2] = local_7c[1];
    *local_7c = *(undefined4 *)(iVar16 + 0x4b3e4);
  }
  iVar16 = *(int *)(in_ECX + 0xe0);
  local_50 = in_ECX;
  local_58 = FUN_0041d030(in_ECX + 0xe0,*(undefined4 *)(iVar16 + 4));
  *(int *)(iVar16 + 4) = iVar16;
  local_58 = local_58 & 0xffffff00;
  *(int *)iVar16 = iVar16;
  *(int *)(iVar16 + 8) = iVar16;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  local_40 = 0.0;
  local_78 = 0;
  pfVar10 = *(float **)(local_50 + 0x4c);
  *(undefined4 *)(local_50 + 0x8c) = 0;
  local_54 = 0;
  local_4c = 0.0;
  local_74 = 0.0;
  local_34 = 0.0;
  local_38 = (float *)0x0;
  local_48 = *(float **)(*(int *)(local_50 + 0x44) + -4 + (int)pfVar10 * 4);
  iVar16 = local_50;
  do {
    pfVar11 = local_38;
    if (pfVar10 == (float *)0x0) {
      FUN_00a112c0(0x10,"EntityList: e_update is empty!\n",uVar5);
      pfVar10 = *(float **)(iVar16 + 0x4c);
    }
    iVar6 = local_50;
    pfVar11 = *(float **)(*(int *)(iVar16 + 0x44) + (int)pfVar11 * 4);
    if (((*(char *)((int)pfVar11 + 0x172) != '\0') &&
        ((local_3c = (float *)pfVar11[0x5b], iVar16 = iVar6, ((uint)pfVar11[0x5a] & 8) == 0 ||
         (((uint)pfVar11[0x5a] & 0x20000) != 0)))) &&
       ((param_1 == '\0' ||
        (local_3c = (float *)((uint)local_3c & 0x1000), local_3c != (float *)0x0)))) {
      (**(code **)((int)*pfVar11 + 8))();
      pfVar10 = *(float **)(iVar6 + 0x4c);
    }
    local_38 = (float *)((int)local_38 + 1);
    local_44 = pfVar10;
  } while ((pfVar11 != local_48) && (local_38 < pfVar10));
  local_3c = (float *)0x0;
  do {
    if (pfVar10 == (float *)0x0) {
      FUN_00a112c0(0x10,"EntityList: e_update is empty!\n");
    }
    local_60 = (float *)0x0;
    pfVar10 = *(float **)(*(int *)(iVar16 + 0x44) + (int)local_3c * 4);
    local_44 = pfVar10;
    local_38 = pfVar10 + 10;
    if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*local_38 != 1.4013e-45)) {
      if ((int)*local_38 - 10U < 0x3de) {
        if (*local_38 == 1.4013e-45) goto LAB_004188e4;
        local_60 = (float *)pfVar10[0x317];
        goto LAB_0041890f;
      }
    }
    else {
LAB_004188e4:
      local_60 = (float *)(float)((double)(int)pfVar10[0x5ac] +
                                 (double)(&DAT_00bacb00)[-((int)pfVar10[0x5ac] >> 0x1f)]);
LAB_0041890f:
    }
    if (*(char *)((int)pfVar10 + 0x172) != '\0') {
      if (((((((uint)pfVar10[0x5a] & 8) != 0) && (((uint)pfVar10[0x5a] & 0x20000) == 0)) ||
           ((param_1 != '\0' && (((uint)pfVar10[0x5b] & 0x1000) == 0)))) ||
          ((**(code **)((int)*pfVar10 + 0xc))(), *(char *)((int)pfVar10 + 0x172) != '\0')) &&
         (*local_38 != 1.21352e-42)) {
        cVar4 = (**(code **)((int)*pfVar10 + 0x48))();
        if (cVar4 != '\0') {
          local_78 = local_78 + 1;
          cVar4 = (**(code **)((int)*pfVar10 + 0x4c))();
          if (cVar4 != '\0') {
            local_2c[0] = (float *)pfVar10[0x5b];
            if (((uint)pfVar10[0x5a] & 0x100000) == 0) {
              pfVar11 = (float *)((uint)pfVar10[0x5a] & 0x80000000);
              if (pfVar11 == (float *)0x0) {
                local_54 = local_54 + 1;
              }
              if ((*(float *)(DAT_00c71678 + 0x264f8) != pfVar10[0xca] &&
                   -1 < (int)*(float *)(DAT_00c71678 + 0x264f8) - (int)pfVar10[0xca]) &&
                 (pfVar11 == (float *)0x0)) {
                local_5c = pfVar11;
                local_2c[0] = (float *)pfVar10[0xe0];
                ppfVar8 = &local_5c;
                if (0.0 <= pfVar10[0xe0]) {
                  ppfVar8 = local_2c;
                }
                local_4c = local_4c + (float)*ppfVar8;
                local_74 = pfVar10[0xe1] + local_74;
              }
            }
          }
          if ((((*local_38 == 1.4013e-42) && (pfVar10[0xb] == 2.84464e-43)) &&
              (iVar6 = FUN_00694fb0(pfVar10[0x11f],pfVar10[0x120],pfVar10[0x126]), iVar6 != 0)) &&
             (*(char *)(iVar6 + 0x2c) != '\0')) {
            local_54 = local_54 + 1;
          }
        }
        cVar4 = (**(code **)((int)*pfVar10 + 0x48))();
        if ((cVar4 != '\0') || (*local_38 == 1.34945e-42)) {
          local_2c[0] = *(float **)(DAT_00c71678 + 0x26614);
          if (((int)*(float **)(DAT_00c71678 + 0x26614) < 2) || (*local_38 != 1.4013e-45)) {
            fVar12 = *local_38;
            if ((0x3dd < (int)fVar12 - 10U) && (fVar12 != 1.34945e-42)) goto LAB_00418ba8;
          }
          else {
            fVar12 = 1.4013e-45;
          }
          if (((uint)pfVar10[0x5a] & 0x20000000) == 0) {
            if (((fVar12 == 8.68805e-44) &&
                (cVar4 = FUN_006a8db0(), fVar12 = extraout_EDX, cVar4 != '\0')) &&
               (pfVar11 = (float *)pfVar10[0xef], (float *)pfVar10[0xef] != (float *)0x0)) {
              do {
                pfVar7 = pfVar11;
                pfVar11 = (float *)pfVar7[0xef];
              } while (pfVar11 != (float *)0x0);
              if (pfVar7 != pfVar10) goto LAB_00418ba8;
            }
            local_5c = (float *)0x0;
            if (((int)local_2c[0] < 2) || (fVar12 != 1.4013e-45)) {
              if ((int)fVar12 - 10U < 0x3de) {
                if (fVar12 == 1.4013e-45) goto LAB_00418b25;
                local_5c = (float *)pfVar10[0x317];
              }
            }
            else {
LAB_00418b25:
              local_5c = (float *)(float)((double)(int)pfVar10[0x5ac] +
                                         (double)(&DAT_00bacb00)[-((int)pfVar10[0x5ac] >> 0x1f)]);
            }
            local_2c[0] = (float *)pfVar10[0xe1];
            ppfVar8 = &local_5c;
            if (pfVar10[0xe1] <= (float)local_5c) {
              ppfVar8 = local_2c;
            }
            local_2c[0] = (float *)((float)*ppfVar8 - (float)local_60);
            local_60 = (float *)0x0;
            ppfVar8 = local_2c;
            if ((float)local_2c[0] <= 0.0) {
              ppfVar8 = &local_60;
            }
            local_34 = (float)*ppfVar8 + local_34;
          }
        }
      }
    }
LAB_00418ba8:
    local_58 = local_58 & 0xff;
    if (*(char *)((int)pfVar10 + 0x172) == '\0') {
      local_58 = 1;
    }
    if (((uint)pfVar10[0x5b] & 0x100000) != 0) {
      local_40 = (float)((uint)local_40 | 1);
    }
    if (local_64 != local_80) {
      local_88 = pfVar10[0xcf];
      local_84 = pfVar10[0xd0];
      local_70 = *(ulonglong *)(pfVar10 + 0xd8);
      local_2c[0] = local_3c;
      FUN_00683410(local_2c,4);
      local_2c[0] = (float *)*local_38;
      FUN_00683410(local_2c,4);
      local_2c[0] = (float *)pfVar10[0xb];
      FUN_00683410(local_2c,4);
      local_2c[0] = (float *)pfVar10[0xc];
      FUN_00683410(local_2c,4);
      local_2c[0] = (float *)pfVar10[0xf7];
      FUN_00683410(local_2c,4);
      FUN_00683410(&local_88,8);
      FUN_00683410(&local_70,8);
      fVar12 = pfVar10[0xd8];
      fVar21 = pfVar10[0xd9];
      fVar22 = pfVar10[0xcf];
      fVar23 = pfVar10[0xd0];
      fVar17 = pfVar10[0xe3];
      fVar18 = pfVar10[0xe4];
      fVar19 = pfVar10[0xe5];
      fVar20 = pfVar10[0xe6];
      pfStack_ac = (float *)FUN_006ef1f0();
      local_b0 = pfVar10[0xf7];
      fStack_b4 = pfVar10[0xc];
      fStack_b8 = local_44[0xb];
      fStack_bc = *local_38;
      local_2c[0] = pfStack_ac;
      local_c0 = local_3c;
      puVar9 = (undefined4 *)local_7c[2];
      fStack_a8 = fVar17;
      fStack_a4 = fVar18;
      fStack_a0 = fVar19;
      fStack_9c = fVar20;
      fStack_98 = fVar22;
      fStack_94 = fVar23;
      local_90 = fVar12;
      fStack_8c = fVar21;
      if (puVar9 == (undefined4 *)local_7c[3]) {
        FUN_0041ccf0(puVar9,&local_c0);
        pfVar10 = local_44;
        iVar16 = local_50;
      }
      else {
        *puVar9 = local_3c;
        puVar9[1] = fStack_bc;
        puVar9[2] = fStack_b8;
        puVar9[3] = fStack_b4;
        puVar9[4] = local_b0;
        puVar9[5] = pfStack_ac;
        puVar9[6] = fVar17;
        puVar9[7] = fVar18;
        puVar9[8] = fVar19;
        puVar9[9] = fVar20;
        puVar9[10] = fVar22;
        puVar9[0xb] = fVar23;
        puVar9[0xc] = fVar12;
        puVar9[0xd] = fVar21;
        local_7c[2] = local_7c[2] + 0x38;
        pfVar10 = local_44;
        iVar16 = local_50;
      }
    }
    local_3c = (float *)((int)local_3c + 1);
  } while ((pfVar10 != local_48) && (pfVar10 = *(float **)(iVar16 + 0x4c), local_3c < pfVar10));
  uVar5 = 0;
  if (*(int *)(DAT_00c71678 + 0x1bb7c) - *(int *)(DAT_00c71678 + 0x1bb78) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(DAT_00c71678 + 0x1bb78) + uVar5 * 4) + 0xc))();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(DAT_00c71678 + 0x1bb7c) - *(int *)(DAT_00c71678 + 0x1bb78) >> 2
                           ));
  }
  iVar6 = DAT_00c71678;
  if (*(char *)(DAT_00c7169c + 0x2a3c0) == '\0') {
    piVar14 = (int *)(DAT_00c71678 + 0x1baa8);
    local_48 = (float *)0x0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar14 >> 2 != 0) {
      do {
        iVar6 = piVar14[1];
        if (iVar6 - *piVar14 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar6 = piVar14[1];
        }
        piVar14 = (int *)*piVar14;
        if (local_48 < (float *)(iVar6 - (int)piVar14 >> 2)) {
          piVar14 = piVar14 + (int)local_48;
        }
        piVar14 = (int *)*piVar14;
        if ((param_1 == '\0') || ((piVar14[0x5b] & 0x1000U) != 0)) {
          piVar14[0x5a] = piVar14[0x5a] | 0x4000;
          piVar14[0x5b] = piVar14[0x5b];
          (**(code **)(*piVar14 + 0xc))();
          FUN_006ab440();
          piVar14[0x5a] = piVar14[0x5a] & 0xffffbfff;
          piVar14[0x5b] = piVar14[0x5b];
        }
        local_48 = (float *)((int)local_48 + 1);
        piVar14 = (int *)(DAT_00c71678 + 0x1baa8);
      } while (local_48 < (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar14 >> 2));
    }
    iVar6 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x1bb7c) - *(int *)(DAT_00c71678 + 0x1bb78) >> 2 != 0) {
      uVar5 = 0;
      do {
        piVar14 = *(int **)(*(int *)(iVar6 + 0x1bb78) + uVar5 * 4);
        piVar14[0x5a] = piVar14[0x5a] | 0x4000;
        piVar14[0x5b] = piVar14[0x5b];
        (**(code **)(*piVar14 + 0xc))();
        iVar6 = DAT_00c71678;
        uVar5 = uVar5 + 1;
        piVar14[0x5a] = piVar14[0x5a] & 0xffffbfff;
        piVar14[0x5b] = piVar14[0x5b];
        iVar16 = local_50;
      } while (uVar5 < (uint)(*(int *)(iVar6 + 0x1bb7c) - *(int *)(iVar6 + 0x1bb78) >> 2));
    }
  }
  pfVar10 = (float *)(iVar16 + 0xb8);
  *(int *)(iVar16 + 0xac) = *(int *)(iVar16 + 0xa8) + local_78;
  *(undefined4 *)(iVar16 + 0xa8) = 0;
  *(int *)(iVar16 + 0xb4) = *(int *)(iVar16 + 0xb0) + local_54;
  *(undefined4 *)(iVar16 + 0xb0) = 0;
  *(float *)(iVar16 + 0xc0) = local_40;
  if (local_54 < 1) {
    *pfVar10 = 0.0;
    fVar12 = *(float *)(iVar6 + 0x22e94);
    if (-1.0 < fVar12) {
      *(undefined4 *)(iVar6 + 0x22e98) = 8;
    }
    if ((fVar12 < -1.0) && (fVar12 != -1.0)) {
      *(undefined4 *)(iVar6 + 0x22e98) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x22e9c) = 8;
    }
    *(undefined1 **)(iVar6 + 0x22e94) = &DAT_bf800000;
  }
  else {
    pfVar11 = &local_74;
    if (local_74 < *pfVar10 || local_74 == *pfVar10) {
      pfVar11 = pfVar10;
    }
    fVar21 = local_4c / *pfVar11;
    *pfVar10 = *pfVar11;
    fVar12 = *(float *)(iVar6 + 0x22e94);
    if (fVar21 < fVar12) {
      *(undefined4 *)(iVar6 + 0x22e98) = 8;
    }
    if ((fVar12 < fVar21) && (fVar12 != -1.0)) {
      *(undefined4 *)(iVar6 + 0x22e98) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x22e9c) = 8;
    }
    *(float *)(iVar6 + 0x22e94) = fVar21;
  }
  fVar12 = DAT_00bf941c;
  *(float *)(iVar16 + 0xbc) = local_34;
  local_34 = fVar12 * DAT_00bf93e8;
  local_40 = (DAT_00c78edc - 182.0) * 0.5 - 52.0;
  local_2c[0] = (float *)(local_34 * ((DAT_00c78dc4 - 338.0) * 0.5 - 52.0) + 0.5);
  dVar24 = floor((double)(float)local_2c[0]);
  local_4c = (float)dVar24 / local_34;
  local_2c[0] = (float *)(local_34 * local_40 + 0.5);
  dVar24 = floor((double)(float)local_2c[0]);
  local_2c[0] = (float *)(float)dVar24;
  local_40 = (float)local_2c[0] / local_34;
  bVar3 = false;
  bVar2 = false;
  local_21 = false;
  local_22 = false;
  local_34 = 0.0;
  if (*(int *)(iVar16 + 0x5c) != 0) {
    piVar14 = *(int **)(iVar16 + 0x54);
    do {
      iVar6 = *piVar14;
      if (*(char *)(iVar6 + 0x172) != '\0') {
        local_70 = CONCAT44(*(undefined4 *)(iVar6 + 0x16c),(undefined4)local_70);
        if ((*(uint *)(iVar6 + 0x168) & 8) != 0) {
          bVar2 = true;
          local_21 = true;
        }
        if ((*(uint *)(iVar6 + 0x168) & 0x2000) != 0) {
          bVar3 = true;
          local_22 = true;
        }
        if ((bVar2) && (bVar3)) goto LAB_0041915c;
      }
      piVar14 = piVar14 + 1;
      local_34 = (float)((int)local_34 + 1);
    } while ((uint)local_34 < *(uint *)(iVar16 + 0x5c));
    local_22 = bVar3;
    local_21 = bVar2;
    if ((bVar2 != false) || (bVar3 != false)) {
LAB_0041915c:
      local_70 = 0;
      FUN_006856c0();
      puVar9 = (undefined4 *)FUN_00684f30();
      if ((byte *)(puVar9 + 1) != (byte *)0x0) {
        *(byte *)(puVar9 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
      }
      *puVar9 = DAT_00c79948;
      uVar5 = DAT_00c798e4 & 0xfffffffd;
      DAT_00c79900 = 0;
      DAT_00c79904 = 1;
      DAT_00c79908 = 7;
      if ((DAT_00c798e4 & 4) == 0) {
        DAT_00c79904 = 6;
      }
      DAT_00c7990c = 1;
      DAT_00c79910 = 7;
      DAT_00c798e4 = uVar5;
      if (local_21 != false) {
        FUN_0041c770();
        local_14 = 0;
        FUN_00a18300(local_30,0);
        local_14 = 1;
        if (((local_2c[0] != (float *)0x0) &&
            (cVar4 = (**(code **)((int)*local_2c[0] + 0xc))(), cVar4 != '\0')) &&
           (DAT_00c71644 != (code *)0x0)) {
          (*DAT_00c71644)();
        }
        local_14 = 0xffffffff;
        local_34 = 0.0;
        if (*(int *)(iVar16 + 0x5c) != 0) {
          do {
            piVar14 = *(int **)(*(int *)(iVar16 + 0x54) + (int)local_34 * 4);
            if ((*(char *)((int)piVar14 + 0x172) != '\0') && ((piVar14[0x5a] & 8U) != 0)) {
              local_70 = CONCAT44(local_40,local_4c) ^ 0x8000000080000000;
              (**(code **)(*piVar14 + 0x14))();
              local_84 = (float)piVar14[0x5b];
              if (((piVar14[0x5a] & 0x2000U) == 0) && ((piVar14[0x5a] & 0x22000U) == 0)) {
                (**(code **)(*piVar14 + 0x28))();
                local_58 = CONCAT31(local_58._1_3_,1);
              }
            }
            local_34 = (float)((int)local_34 + 1);
          } while ((uint)local_34 < *(uint *)(iVar16 + 0x5c));
        }
        FUN_00a19180();
      }
      if (local_22 != false) {
        FUN_0041c770();
        local_14 = 2;
        FUN_00a18300(local_30,0);
        local_14 = 3;
        if (((local_2c[0] != (float *)0x0) &&
            (cVar4 = (**(code **)((int)*local_2c[0] + 0xc))(), cVar4 != '\0')) &&
           (DAT_00c71644 != (code *)0x0)) {
          (*DAT_00c71644)();
        }
        local_14 = 0xffffffff;
        local_34 = 0.0;
        if (*(int *)(iVar16 + 0x5c) != 0) {
          do {
            piVar14 = *(int **)(*(int *)(iVar16 + 0x54) + (int)local_34 * 4);
            if ((*(char *)((int)piVar14 + 0x172) != '\0') && ((piVar14[0x5a] & 0x2000U) != 0)) {
              local_70 = CONCAT44(local_40,local_4c) ^ 0x8000000080000000;
              (**(code **)(*piVar14 + 0x14))();
              if ((piVar14[0x5a] & 0x20000U) == 0) {
                (**(code **)(*piVar14 + 0x28))();
                local_58 = CONCAT31(local_58._1_3_,1);
              }
            }
            local_34 = (float)((int)local_34 + 1);
          } while ((uint)local_34 < *(uint *)(iVar16 + 0x5c));
        }
        FUN_00a19180();
      }
      if ((local_21 != false) || (local_22 != false)) {
        DAT_00c798e4 = DAT_00c798e4 | 2;
        if (DAT_00c79790 == 0) {
          FUN_00a112c0(0x10);
        }
        puVar9 = (undefined4 *)FUN_00684f30();
        FUN_00a18300(*puVar9,*(undefined1 *)(puVar9 + 1));
        DAT_00c79790 = DAT_00c79790 + -1;
        if (DAT_00c79790 == 0) {
          DAT_00c7978c = 0;
        }
      }
    }
  }
  if ((char)local_58 != '\0') {
    uVar5 = *(uint *)(iVar16 + 0x4c);
    uVar15 = 0;
    if (uVar5 != 0) {
      do {
        if (*(char *)(*(int *)(*(int *)(iVar16 + 0x44) + uVar15 * 4) + 0x172) == '\0') {
          if (uVar5 <= uVar15) {
            FUN_00a112c0(0x10);
            uVar5 = *(uint *)(iVar16 + 0x4c);
          }
          uVar13 = uVar15;
          if (uVar15 < uVar5 - 1) {
            do {
              *(undefined4 *)(*(int *)(iVar16 + 0x44) + uVar13 * 4) =
                   *(undefined4 *)(*(int *)(iVar16 + 0x44) + 4 + uVar13 * 4);
              uVar13 = uVar13 + 1;
              uVar5 = *(uint *)(iVar16 + 0x4c);
            } while (uVar13 < uVar5 - 1);
          }
          uVar5 = uVar5 - 1;
          *(uint *)(iVar16 + 0x4c) = uVar5;
        }
        else {
          uVar15 = uVar15 + 1;
        }
      } while (uVar15 < uVar5);
    }
    uVar5 = *(uint *)(iVar16 + 0x5c);
    uVar15 = 0;
    if (uVar5 != 0) {
      do {
        if (*(char *)(*(int *)(*(int *)(iVar16 + 0x54) + uVar15 * 4) + 0x172) == '\0') {
          if (uVar5 <= uVar15) {
            FUN_00a112c0(0x10);
            uVar5 = *(uint *)(iVar16 + 0x5c);
          }
          uVar13 = uVar15;
          if (uVar15 < uVar5 - 1) {
            do {
              *(undefined4 *)(*(int *)(iVar16 + 0x54) + uVar13 * 4) =
                   *(undefined4 *)(*(int *)(iVar16 + 0x54) + 4 + uVar13 * 4);
              uVar13 = uVar13 + 1;
              uVar5 = *(uint *)(iVar16 + 0x5c);
            } while (uVar13 < uVar5 - 1);
          }
          uVar5 = uVar5 - 1;
          *(uint *)(iVar16 + 0x5c) = uVar5;
        }
        else {
          uVar15 = uVar15 + 1;
        }
      } while (uVar15 < uVar5);
    }
    uVar5 = *(uint *)(iVar16 + 0x9c);
    uVar15 = 0;
    if (uVar5 != 0) {
      do {
        if (*(char *)(*(int *)(*(int *)(iVar16 + 0x94) + uVar15 * 4) + 0x172) == '\0') {
          if (uVar5 <= uVar15) {
            FUN_00a112c0(0x10);
            uVar5 = *(uint *)(iVar16 + 0x9c);
          }
          uVar13 = uVar15;
          if (uVar15 < uVar5 - 1) {
            do {
              *(undefined4 *)(*(int *)(iVar16 + 0x94) + uVar13 * 4) =
                   *(undefined4 *)(*(int *)(iVar16 + 0x94) + 4 + uVar13 * 4);
              uVar13 = uVar13 + 1;
              uVar5 = *(uint *)(iVar16 + 0x9c);
            } while (uVar13 < uVar5 - 1);
          }
          uVar5 = uVar5 - 1;
          *(uint *)(iVar16 + 0x9c) = uVar5;
        }
        else {
          uVar15 = uVar15 + 1;
        }
      } while (uVar15 < uVar5);
    }
    uVar5 = *(uint *)(iVar16 + 0x2c);
    uVar15 = 0;
    if (uVar5 != 0) {
      do {
        piVar14 = *(int **)(*(int *)(iVar16 + 0x24) + uVar15 * 4);
        if (*(char *)((int)piVar14 + 0x172) == '\0') {
          (**(code **)(*piVar14 + 0x44))();
          *(undefined1 *)(*(int *)(*(int *)(iVar16 + 0x24) + uVar15 * 4) + 0x170) = 0;
          uVar5 = *(uint *)(iVar16 + 0x2c);
          if (uVar5 <= uVar15) {
            FUN_00a112c0(0x10);
            uVar5 = *(uint *)(iVar16 + 0x2c);
          }
          uVar13 = uVar15;
          if (uVar15 < uVar5 - 1) {
            do {
              *(undefined4 *)(*(int *)(iVar16 + 0x24) + uVar13 * 4) =
                   *(undefined4 *)(*(int *)(iVar16 + 0x24) + 4 + uVar13 * 4);
              uVar13 = uVar13 + 1;
              uVar5 = *(uint *)(iVar16 + 0x2c);
            } while (uVar13 < uVar5 - 1);
          }
          uVar5 = uVar5 - 1;
          *(uint *)(iVar16 + 0x2c) = uVar5;
        }
        else {
          uVar15 = uVar15 + 1;
        }
      } while (uVar15 < uVar5);
    }
    uVar5 = *(uint *)(iVar16 + 0x3c);
    uVar15 = 0;
    if (uVar5 != 0) {
      do {
        piVar14 = *(int **)(*(int *)(iVar16 + 0x34) + uVar15 * 4);
        if (*(char *)((int)piVar14 + 0x172) == '\0') {
          local_21 = SUB41(piVar14[0x5c],0);
          (**(code **)(*piVar14 + 0x44))();
          *(undefined1 *)(*(int *)(*(int *)(iVar16 + 0x34) + uVar15 * 4) + 0x170) = 0;
          puVar9 = *(undefined4 **)(*(int *)(iVar16 + 0x34) + uVar15 * 4);
          if (((puVar9[10] == 1) && (local_21 != false)) && (puVar9 != (undefined4 *)0x0)) {
            (**(code **)*puVar9)();
          }
          uVar5 = *(uint *)(iVar16 + 0x3c);
          if (uVar5 <= uVar15) {
            FUN_00a112c0(0x10);
            uVar5 = *(uint *)(iVar16 + 0x3c);
          }
          uVar13 = uVar15;
          if (uVar15 < uVar5 - 1) {
            do {
              *(undefined4 *)(*(int *)(iVar16 + 0x34) + uVar13 * 4) =
                   *(undefined4 *)(*(int *)(iVar16 + 0x34) + 4 + uVar13 * 4);
              uVar13 = uVar13 + 1;
              uVar5 = *(uint *)(iVar16 + 0x3c);
            } while (uVar13 < uVar5 - 1);
          }
          uVar5 = uVar5 - 1;
          *(uint *)(iVar16 + 0x3c) = uVar5;
        }
        else {
          uVar15 = uVar15 + 1;
        }
      } while (uVar15 < uVar5);
    }
  }
  if (param_1 == '\0') {
    FUN_00419e70();
  }
  FUN_00419750();
  if (local_64 != local_80) {
    local_64 = FUN_006ef1f0();
    FUN_00683410(&local_64,4);
    if ((*(int *)(iVar16 + 0xf4) == 0) && (bVar1 = *(byte *)(iVar16 + 0xec), bVar1 != 0)) {
      if (bVar1 < 4) {
        memset((void *)((uint)bVar1 + iVar16 + 0xe8),0,(uint)(byte)(4 - bVar1));
      }
      *(undefined1 *)(iVar16 + 0xec) = 0;
      *(uint *)(iVar16 + 0xf0) =
           (*(uint *)(iVar16 + 0xf0) >> 1) + *(uint *)(iVar16 + 0xf0) * -0x80000000 +
           *(int *)(iVar16 + 0xe8);
    }
    local_7c[5] = *(undefined4 *)(iVar16 + 0xf0);
    local_7c[4] = local_64;
  }
  ExceptionList = local_1c;
  return;
}

