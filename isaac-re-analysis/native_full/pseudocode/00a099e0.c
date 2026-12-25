/* Static decompiler output; not original source. Address 0x00a099e0 */

void FUN_00a099e0(float *param_1,int *param_2,int *param_3)

{
  float **ppfVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  float **ppfVar6;
  undefined4 *puVar7;
  int iVar8;
  int **ppiVar9;
  char *_Str1;
  int in_ECX;
  undefined4 *extraout_ECX;
  int extraout_EDX;
  float *pfVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float fVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  short local_88 [14];
  char local_6b;
  char local_6a;
  ushort local_68;
  undefined4 local_64;
  int iStack_60;
  int *piStack_5c;
  int *piStack_58;
  float *local_54;
  float *local_50;
  float local_44;
  int *local_40;
  float local_3c;
  float local_38;
  float *local_34;
  int local_30;
  float *local_2c;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  float local_1c;
  float *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b108cd;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar18 = param_1;
  local_30 = in_ECX;
  FUN_009f3540(param_1,param_2,param_3);
  local_28 = *(int **)(in_ECX + 4);
  local_20 = local_28;
  if (local_28 == (int *)0x0) {
    local_1c = 1.0;
LAB_00a09a65:
    local_20 = (int *)0x0;
    if (local_28 != (int *)0x0) {
      local_20 = (int *)0x0;
      if (local_28[10] == 1) goto LAB_00a09a88;
    }
LAB_00a09a81:
    local_28 = (int *)0x0;
  }
  else {
    local_1c = (float)local_28[0xe7];
    if (local_28[10] != 1) {
      if (local_28[10] != 3) goto LAB_00a09a65;
      local_20 = (int *)local_28[0x104];
      goto LAB_00a09a81;
    }
  }
LAB_00a09a88:
  piVar13 = local_20;
  if (local_20 == (int *)0x0) {
LAB_00a09aaf:
    local_24 = 10;
    local_11 = '\0';
    if (piVar13 != (int *)0x0) goto LAB_00a09abe;
  }
  else {
    FUN_007706e0(0x18a,0);
    puVar18 = (undefined4 *)0xa09aa5;
    cVar4 = FUN_007706e0(0x72,0);
    if (cVar4 == '\0') goto LAB_00a09aaf;
    local_11 = '\x01';
LAB_00a09abe:
    puVar18 = (undefined4 *)0xa09ac9;
    cVar4 = FUN_007706e0(0x44,0);
    local_24 = 10;
    if (cVar4 != '\0') {
      local_24 = 0xb;
    }
  }
  iVar8 = *(int *)(in_ECX + 4);
  local_18 = (float *)0x3f800000;
  if (iVar8 != 0) {
    if (local_28 == (int *)0x0) {
      ppfVar1 = (float **)(iVar8 + 0xe4);
      ppfVar6 = &local_34;
      if (*(int *)(iVar8 + 0x28) != 3) {
        if (1.0 < (float)*ppfVar1) {
          ppfVar6 = ppfVar1;
        }
        goto LAB_00a09b5e;
      }
      local_2c = (float *)0x3f4ccccd;
      local_34 = (float *)((float)*ppfVar1 * 0.8);
      if ((float)*ppfVar1 * 0.8 <= 0.8) {
        ppfVar6 = &local_2c;
      }
    }
    else {
      local_54 = (float *)local_28[0x53c];
      local_50 = (float *)local_28[0x53d];
      ppfVar6 = &local_54;
      if ((float)local_54 <= 1.0) {
        ppfVar6 = &local_34;
      }
LAB_00a09b5e:
      local_34 = (float *)0x3f800000;
    }
    local_18 = *ppfVar6;
  }
  if (piVar13 != (int *)0x0) {
    cVar4 = FUN_009305f0(0x271);
    if (cVar4 != '\0') {
      local_18 = (float *)((float)local_18 * 4.0);
    }
    puVar18 = (undefined4 *)0xa09ba6;
    cVar4 = FUN_007706e0(0xa9,0);
    if (cVar4 == '\0') {
      puVar18 = (undefined4 *)0xa09bc8;
      cVar4 = FUN_007706e0(0x213,0);
      if (cVar4 != '\0') {
        local_18 = (float *)((float)local_18 * 1.5);
      }
    }
    else {
      local_18 = (float *)((float)local_18 + (float)local_18);
    }
  }
  local_3c = 0.5;
  local_38 = 1.0 / ((float)local_18 * 0.5 + 0.5);
  pfVar10 = &local_38;
  if (local_38 <= 0.5) {
    pfVar10 = &local_3c;
  }
  if (((char)param_3 == '\0') && (0.0 < *(float *)(in_ECX + 0x48))) {
    *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) - local_1c;
  }
  if ((char)param_2 == '\0') {
    *(undefined1 *)(in_ECX + 0x4c) = 0;
  }
  local_50 = (float *)param_1[1];
  local_54 = (float *)*param_1;
  if ((float)local_50 == 0.0) {
    if ((float)local_54 == 0.0) {
      local_54 = *(float **)(in_ECX + 0x20);
      local_50 = *(float **)(in_ECX + 0x24);
    }
    if ((((float)local_50 == 0.0) && ((float)local_54 == 0.0)) && (local_28 != (int *)0x0)) {
      switch(local_28[0x58a]) {
      case 0:
        local_54 = (float *)&DAT_bf800000;
        break;
      case 1:
        local_50 = (float *)&DAT_bf800000;
        break;
      case 2:
        local_54 = (float *)0x3f800000;
        break;
      case 3:
        local_50 = (float *)0x3f800000;
      }
    }
  }
  local_2c = pfVar10;
  cVar4 = FUN_009f3360(uVar5);
  if (cVar4 != '\0') {
    puVar7 = (undefined4 *)FUN_0067f170();
    local_54 = (float *)*puVar7;
    local_50 = (float *)puVar7[1];
  }
  param_1 = local_54;
  local_34 = local_50;
  if ((((local_28 != (int *)0x0) && (iVar8 = *(int *)(in_ECX + 4), iVar8 != 0)) &&
      (*(int *)(iVar8 + 0x28) == 1)) &&
     ((0 < *(int *)(iVar8 + 0x145c) ||
      ((*(int *)(iVar8 + 0x2c) == 1 && (*(int *)(iVar8 + 0x1aec) == 8)))))) {
    piVar12 = (int *)((float)(int)*(char *)(iVar8 + 0x1578) * 45.0 * 0.017453292);
    local_28 = piVar12;
    FUN_0041d540();
    piVar13 = local_28;
    local_40 = piVar12;
    FUN_0041d520();
    local_54 = (float *)((float)local_40 * (float)param_1 - (float)piVar13 * (float)local_34);
    local_50 = (float *)((float)piVar13 * (float)param_1 + (float)local_40 * (float)local_34);
  }
  if ((char)param_3 != '\0') {
    ExceptionList = local_10;
    return;
  }
  if (((char)param_2 != '\0') && (*(float *)(in_ECX + 0xc) <= 0.0)) {
    piVar13 = *(int **)(in_ECX + 0x44);
    local_28 = (int *)(in_ECX + 0x44);
    if (piVar13 != (int *)0x0) {
      if (*(char *)((int)piVar13 + 0x466) != '\0') goto LAB_00a0a43d;
      (**(code **)(*piVar13 + 0x28))();
    }
    iVar8 = DAT_00c71678;
    if (*(char *)(in_ECX + 0x4c) == '\0') {
      *(undefined4 *)(in_ECX + 0xc) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x14) = 0;
      if (1 < *(int *)(iVar8 + 0x26614)) {
        *(undefined4 *)(in_ECX + 0xc) = 0x41f00000;
      }
      *(undefined1 *)(in_ECX + 0x4c) = 1;
      if ((local_20 == (int *)0x0) || (local_20[0x4d3] + local_20[0x4d1] < local_20[0x4d0])) {
        iVar8 = FUN_009f57f0();
        iVar8 = -iVar8;
        uVar19 = 0xa09e81;
        FUN_009f5810(iVar8);
        param_3 = (int *)((uint)param_3 & 0xffffff);
        if (extraout_EDX != 0) goto LAB_00a09e89;
      }
      else {
        param_3 = (int *)CONCAT13(1,param_3._0_3_);
        iVar8 = FUN_009f57f0();
        FUN_009f5810(-iVar8);
LAB_00a09e89:
        iVar8 = 0;
        uVar19 = 0xde;
        puVar18 = (undefined4 *)0xa09e97;
        cVar4 = FUN_007706e0(0xde,0);
        if (cVar4 != '\0') {
          uVar5 = 0;
          iVar2 = *(int *)(DAT_00c71678 + 0x18300);
          if (*(int *)(iVar2 + 0x1264) != 0) {
            do {
              iVar3 = *(int *)(*(int *)(iVar2 + 0x125c) + uVar5 * 4);
              if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == 2)) &&
                  (*(int *)(iVar3 + 0x2c) == 0x2f)) &&
                 ((*(int *)(iVar3 + 0x3c8) == *(int *)(in_ECX + 4) && (1 < *(int *)(iVar3 + 0x438)))
                 )) {
                *(undefined4 *)(iVar3 + 0x438) = 1;
              }
              uVar5 = uVar5 + 1;
              pfVar10 = local_2c;
            } while (uVar5 < *(uint *)(iVar2 + 0x1264));
          }
        }
      }
      pfVar16 = param_1;
      param_1 = (float *)((uint)param_1 & 0xffffff);
      if ((param_3._3_1_ != '\0') && (*(float *)(in_ECX + 0x48) <= 0.0)) {
        param_3 = (int *)(*(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 0x10));
        local_40 = (int *)0x42700000;
        param_1 = (float *)CONCAT13(1,(int3)pfVar16);
        ppiVar9 = &param_3;
        if (60.0 <= (float)param_3) {
          ppiVar9 = &local_40;
        }
        *(int **)(in_ECX + 0x48) = *ppiVar9;
      }
      if (*(int **)(in_ECX + 0x44) != (int *)0x0) {
        iVar8 = 0xa09f46;
        (**(code **)(**(int **)(in_ECX + 0x44) + 0x28))();
      }
      iStack_60 = 0;
      piStack_5c = (int *)0x0;
      piStack_58 = (int *)0x0;
      local_8 = 0;
      local_40 = (int *)FUN_009f6c50(*(undefined4 *)(in_ECX + 4),local_24,1,puVar18,uVar19,iVar8);
      piVar13 = *(int **)(in_ECX + 0x44);
      param_3 = (int *)(in_ECX + 0x44);
      if (piVar13 != local_40) {
        if (piVar13 != (int *)0x0) {
          FUN_004cf210(&param_3);
        }
        *(int *)(in_ECX + 0x44) = (int)local_40;
        piVar13 = local_40;
        if (local_40 != (int *)0x0) {
          param_3 = local_40;
          FUN_004cdcf0((int *)(in_ECX + 0x44));
          piVar13 = *(int **)(in_ECX + 0x44);
        }
      }
      param_3 = piVar13;
      pfVar16 = local_50;
      FUN_00499d60();
      param_3[0x10e] = (int)((float)pfVar16 * 57.295776);
      if (param_1._3_1_ != '\0') {
        iVar8 = *(int *)(in_ECX + 0x44);
        *(uint *)(iVar8 + 0x168) = *(uint *)(iVar8 + 0x168) | 0x400000;
        *(undefined4 *)(iVar8 + 0x16c) = *(undefined4 *)(iVar8 + 0x16c);
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x44) + 0x4ec) = 1;
      param_3 = *(int **)(in_ECX + 0x44);
      FUN_0042c920(0,&param_3);
      piVar13 = (int *)local_88;
      uVar19 = 0xa0a02d;
      puVar18 = extraout_ECX;
      FUN_009f41c0(piVar13,extraout_ECX);
      if (local_6b != '\0') {
        piVar12 = (int *)FUN_009f6c50(*(undefined4 *)(in_ECX + 0x44),local_24,0,uVar19,piVar13,
                                      puVar18);
        puVar18 = (undefined4 *)0xa0a061;
        pfVar16 = local_50;
        param_3 = piVar12;
        FUN_00499d60();
        piVar12[0x10e] = (int)((float)pfVar16 * 57.295776);
        piVar12[0x13b] = 1;
        if (piStack_5c == piStack_58) {
          puVar18 = &param_3;
          uVar19 = 0xa0a09d;
          piVar13 = piStack_5c;
          FUN_0042c920(piStack_5c,puVar18);
        }
        else {
          *piStack_5c = (int)param_3;
          piStack_5c = piStack_5c + 1;
        }
      }
      piVar12 = piStack_5c;
      if (local_6a != '\0') {
        param_3 = (int *)FUN_009f6c50(*local_28,local_24,0,uVar19,piVar13,puVar18);
        puVar18 = (undefined4 *)0xa0a0d9;
        pfVar16 = local_50;
        FUN_00499d60();
        param_3[0x10e] = (int)((float)pfVar16 * 57.295776);
        param_3[0x13b] = 1;
        if (piVar12 == piStack_58) {
          puVar18 = &param_3;
          uVar19 = 0xa0a112;
          FUN_0042c920(piVar12,puVar18);
        }
        else {
          *piVar12 = (int)param_3;
          piStack_5c = piVar12 + 1;
          piVar12 = piVar13;
        }
        piVar13 = piStack_5c;
        param_3 = (int *)FUN_009f6c50(*local_28,local_24,0,uVar19,piVar12,puVar18);
        pfVar16 = local_50;
        FUN_00499d60();
        param_3[0x10e] = (int)((float)pfVar16 * 57.295776);
        param_3[0x13b] = 1;
        if (piVar13 == piStack_58) {
          uVar19 = 0xa0a17d;
          FUN_0042c920(piVar13,&param_3);
        }
        else {
          *piVar13 = (int)param_3;
          piStack_5c = piVar13 + 1;
          piVar13 = piVar12;
        }
      }
      iVar8 = local_30;
      param_1 = (float *)(uint)local_68;
      if (param_1 != (float *)0x0) {
        do {
          piVar12 = piStack_5c;
          uVar20 = 0xa0a197;
          FUN_006eef60();
          param_3 = (int *)FUN_009f6c50(*(undefined4 *)(iVar8 + 0x44),local_24,0,uVar19,piVar13,
                                        uVar20);
          pfVar10 = local_50;
          FUN_00499d60();
          param_3[0x10e] = (int)((float)pfVar10 * 57.295776);
          param_3[0x13b] = 1;
          if (piVar12 == piStack_58) {
            uVar19 = 0xa0a21c;
            FUN_0042c920(piVar12,&param_3);
          }
          else {
            *piVar12 = (int)param_3;
            piStack_5c = piVar12 + 1;
            piVar12 = piVar13;
          }
          param_1 = (float *)((int)param_1 + -1);
          piVar13 = piVar12;
        } while (param_1 != (float *)0x0);
        param_1 = (float *)0x0;
        pfVar10 = local_2c;
      }
      param_3 = (int *)0x0;
      pfVar16 = local_18;
      if (2 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(*local_28 + 0x328)) {
        fVar14 = *(float *)(*local_28 + 0xe4);
        pfVar16 = (float *)(((float)local_18 - fVar14) * 0.5 + fVar14);
      }
      uVar5 = 0;
      uVar11 = (int)piStack_5c - iStack_60 >> 2;
      if (uVar11 != 0) {
        do {
          iVar8 = *(int *)(iStack_60 + uVar5 * 4);
          if ((((iVar8 != 0) && (*(int *)(iVar8 + 0x28) == 8)) && (*(int *)(iVar8 + 0x30) == 0)) &&
             ((*(int *)(iVar8 + 0x3bc) == *local_28 || (iVar8 == *local_28)))) {
            fVar14 = (float)pfVar16 * DAT_00c37940;
            *(float *)(iVar8 + 0xe4) = (float)pfVar16 * DAT_00c3793c;
            *(float *)(iVar8 + 0xe8) = fVar14;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar11);
        uVar5 = 0;
        do {
          FUN_009680d0();
          (**(code **)(**(int **)(iStack_60 + uVar5 * 4) + 0xc))();
          param_1 = *(float **)(*(int *)(iStack_60 + uVar5 * 4) + 0x388);
          puVar18 = &param_1;
          if ((float)param_1 <= (float)param_3) {
            puVar18 = &param_3;
          }
          uVar5 = uVar5 + 1;
          param_3 = (int *)*puVar18;
          pfVar10 = local_2c;
        } while (uVar5 < uVar11);
      }
      iVar8 = FUN_006eef60();
      param_1 = (float *)0xfc;
      local_40 = (int *)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 * 0.2 + 1.1) * *pfVar10);
      FUN_00956780();
      FUN_0092dc30(param_1,0x3f800000,1,0,local_40,0);
      if ((20.0 < (float)param_3) && (1.5 < (float)local_18)) {
        FUN_00703670((int)((float)local_18 * 5.0));
      }
      FUN_009f7930(&local_54,1);
      local_8 = 0xffffffff;
      in_ECX = local_30;
      if (iStack_60 != 0) {
        uVar5 = (int)piStack_58 - iStack_60 & 0xfffffffc;
        iVar8 = iStack_60;
        if (0xfff < uVar5) {
          iVar8 = *(int *)(iStack_60 + -4);
          uVar5 = uVar5 + 0x23;
          if (0x1f < (iStack_60 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar5);
      }
    }
  }
LAB_00a0a43d:
  if (*(int *)(in_ECX + 0x44) == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    ExceptionList = local_10;
    return;
  }
  if (((char)param_2 != '\0') || (*(float *)(in_ECX + 0x14) < *(float *)(in_ECX + 0x10) * 4.0)) {
    *(char *)(*(int *)(in_ECX + 0x44) + 0x466) = (char)param_2;
    iVar8 = *(int *)(in_ECX + 0x44);
    if (*(char *)(iVar8 + 0x466) == '\0') {
      *(undefined4 *)(in_ECX + 0x14) = 0;
    }
    else {
      fVar14 = *(float *)(in_ECX + 0x10) * 4.0;
      if (*(char *)(iVar8 + 0x465) == '\0') {
        fVar17 = local_1c + *(float *)(in_ECX + 0x14);
        fVar15 = fVar14;
        if (fVar17 <= fVar14) {
          fVar15 = fVar17;
        }
        *(float *)(in_ECX + 0x14) = fVar15;
        *(bool *)(iVar8 + 0x4e8) = fVar14 <= fVar15;
      }
      else {
        *(bool *)(iVar8 + 0x4e8) = fVar14 <= *(float *)(in_ECX + 0x14);
      }
    }
  }
  else {
    FUN_009f41c0(local_88,param_2);
    FUN_00968430((int)local_88[0],0);
    if ((local_11 != '\0') && (iVar8 = *(int *)(in_ECX + 0x44), iVar8 != 0)) {
      if (local_20 == (int *)0x0) {
        fVar14 = 260.0;
      }
      else {
        fVar14 = (float)local_20[0x520];
      }
      local_64 = *(undefined4 *)(iVar8 + 0x410);
      iStack_60 = *(int *)(iVar8 + 0x414);
      piStack_5c = *(int **)(iVar8 + 0x418);
      piStack_58 = *(int **)(iVar8 + 0x41c);
      fVar14 = fVar14 * 0.6;
      fVar15 = 300.0;
      FUN_00417170(&DAT_00c34b60);
      cVar4 = FUN_004171b0();
      if (cVar4 != '\0') {
        fVar15 = 100000.0;
      }
      if (fVar15 <= fVar14) {
        fVar14 = fVar15;
      }
      FUN_00966ef0(0x3f800000,fVar14);
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    FUN_009f7930(&local_54,6);
  }
  _Str1 = *(char **)(*(int *)(in_ECX + 0x44) + 0x7c);
  if (_Str1 == (char *)0x0) {
    _Str1 = "";
  }
  else if (0xf < *(uint *)(_Str1 + 0x14)) {
    _Str1 = *(char **)_Str1;
  }
  iVar8 = strncmp(_Str1,"Spin",4);
  if (iVar8 == 0) {
    FUN_006b6af0(&local_44,&DAT_00b1d3b0);
    piVar13 = local_40;
    if (ABS((float)local_40) < ABS(local_44)) {
      cVar4 = '\x02';
      if (local_44 < 0.0) {
        cVar4 = '\0';
      }
      goto LAB_00a0a674;
    }
  }
  else {
    piVar12 = (int *)(*(float *)(*(int *)(in_ECX + 0x44) + 0x438) * 0.017453292);
    param_2 = piVar12;
    FUN_0041d540();
    piVar13 = param_2;
    param_3 = piVar12;
    FUN_0041d520();
    if (ABS((float)piVar13) < ABS((float)param_3)) {
      cVar4 = '\x02';
      if ((float)param_3 < 0.0) {
        cVar4 = '\0';
      }
      goto LAB_00a0a674;
    }
  }
  cVar4 = (0.0 <= (float)piVar13) * '\x02' + '\x01';
LAB_00a0a674:
  FUN_009f5780(cVar4);
  FUN_009f5720(1);
  piVar13 = *(int **)(in_ECX + 0x44);
  if ((((char)piVar13[0x119] == '\0') && (*(char *)((int)piVar13 + 0x465) == '\0')) &&
     (*(char *)((int)piVar13 + 0x466) == '\0')) {
    (**(code **)(*piVar13 + 0x28))();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}

