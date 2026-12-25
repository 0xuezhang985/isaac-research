/* Static decompiler output; not original source. Address 0x00a03f90 */

/* WARNING: Removing unreachable block (ram,0x00a045cb) */
/* WARNING: Removing unreachable block (ram,0x00a045e9) */
/* WARNING: Removing unreachable block (ram,0x00a045f6) */
/* WARNING: Removing unreachable block (ram,0x00a045df) */

void FUN_00a03f90(float *param_1,char param_2,char param_3)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  uint *puVar4;
  undefined2 uVar11;
  undefined3 uVar10;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint in_ECX;
  int iVar12;
  int iVar13;
  uint *puVar14;
  short sVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  int *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint local_60;
  float local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  float local_4c;
  float local_48;
  uint local_44;
  int local_3c;
  uint *local_38;
  uint *local_34;
  uint local_30;
  int *local_2c;
  char local_25;
  uint local_24;
  uint *local_20;
  undefined4 *local_1c;
  uint *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1081d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = in_ECX;
  FUN_009f3540();
  local_18 = *(uint **)(in_ECX + 4);
  local_30 = 0;
  local_20 = (uint *)(*(uint *)(in_ECX + 0x34) >> 4 & 0xffffff01);
  local_44 = *(uint *)(in_ECX + 0x34) >> 6 & 0xffffff01;
  if (local_18 == (uint *)0x0) {
LAB_00a04011:
    puVar14 = (uint *)0x0;
    if ((local_18 == (uint *)0x0) || (local_18[10] != 1)) {
LAB_00a04022:
      local_18 = (uint *)0x0;
    }
  }
  else {
    if (local_18[10] != 1) {
      if (local_18[10] != 3) goto LAB_00a04011;
      puVar14 = (uint *)local_18[0x104];
      goto LAB_00a04022;
    }
    puVar14 = local_18;
  }
  if (puVar14 == (uint *)0x0) {
LAB_00a04043:
    local_11 = '\0';
  }
  else {
    cVar2 = FUN_007706e0();
    local_11 = '\x01';
    if (cVar2 == '\0') goto LAB_00a04043;
  }
  pfVar5 = (float *)(in_ECX + 0x10);
  local_5c = 0.001;
  pfVar3 = &local_5c;
  if (0.001 < *pfVar5 || *pfVar5 == 0.001) {
    pfVar3 = pfVar5;
  }
  local_2c = (int *)*pfVar3;
  if (local_18 != (uint *)0x0) {
    cVar2 = FUN_00930680();
    local_30 = 0;
    if (cVar2 != '\0') {
      local_30 = 5;
    }
  }
  if (puVar14 == (uint *)0x0) {
    fVar18 = 260.0;
  }
  else {
    fVar18 = (float)puVar14[0x520];
  }
  local_84 = (int *)(fVar18 * 0.6);
  iVar8 = *(int *)(in_ECX + 4);
  if (iVar8 == 0) {
LAB_00a04100:
    local_48 = 1.0;
  }
  else if (*(int *)(iVar8 + 0x28) == 1) {
    local_48 = *(float *)(iVar8 + 0x1464);
  }
  else {
    if ((*(int *)(iVar8 + 0x28) != 3) || (*(int *)(iVar8 + 0x410) == 0)) goto LAB_00a04100;
    local_48 = *(float *)(*(int *)(iVar8 + 0x410) + 0x1464);
  }
  local_50 = local_84;
  if ((char)local_20 != '\0') {
    if (param_3 != '\0') goto LAB_00a04e59;
    if (*(int *)(in_ECX + 0x44) == 0) {
      piVar7 = (int *)FUN_009f6a60();
      if (*(int **)(in_ECX + 0x44) != piVar7) {
        if (*(int **)(in_ECX + 0x44) != (int *)0x0) {
          local_54 = (int *)(in_ECX + 0x44);
          FUN_004cf210();
        }
        *(int **)(in_ECX + 0x44) = piVar7;
        if (piVar7 != (int *)0x0) {
          FUN_004cdcf0();
        }
      }
      if (puVar14 != (uint *)0x0) {
        FUN_00a05070();
      }
      (**(code **)(*piVar7 + 0xc))();
    }
    piVar7 = *(int **)(in_ECX + 0x44);
    local_50 = piVar7;
    FUN_00a05070();
    if ((local_18 != (uint *)0x0) && (iVar8 = FUN_006ac760(), iVar8 != 0)) {
      if (piVar7 == (int *)0x0) {
LAB_00a04c17:
        FUN_0067f070();
      }
      else {
        local_54 = (int *)piVar7[0xd0];
        local_58 = piVar7[0xcf];
        local_38 = *(uint **)(*(int *)(in_ECX + 4) + 0x33c);
        local_34 = *(uint **)(*(int *)(in_ECX + 4) + 0x340);
        cVar2 = FUN_00a10630();
        if (cVar2 == '\0') goto LAB_00a04c17;
        local_38 = (uint *)((float)piVar7[0xcf] - *(float *)(*(int *)(in_ECX + 4) + 0x33c));
        local_34 = (uint *)((float)piVar7[0xd0] - *(float *)(*(int *)(in_ECX + 4) + 0x340));
        FUN_00a10030();
      }
      FUN_009f7930();
    }
    if ((**(char **)(DAT_00c71678 + 0x18300) != '\0') &&
       (*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0)))
    {
      piVar9 = (int *)FUN_009f3bd0();
      piVar7[0xcf] = *piVar9;
      piVar7[0xd0] = piVar9[1];
    }
    FUN_009f41c0();
    local_2c = (int *)((short)local_80 + -1);
    local_3c = 0;
    if ((int)local_2c < 0) {
      local_2c = (int *)0x0;
    }
    puVar14 = (uint *)0x0;
    local_20 = (uint *)0x0;
    local_38 = (uint *)0x0;
    local_18 = (uint *)0x0;
    local_34 = (uint *)0x0;
    local_8 = 0;
    local_44 = piVar7[0xf0];
    if (local_44 != 0) {
      do {
        if (local_38 == puVar14) {
          FUN_0042c920();
          puVar14 = local_34;
        }
        else {
          *local_38 = local_44;
          local_38 = local_38 + 1;
        }
        local_44 = *(uint *)(local_44 + 0x3c0);
      } while (local_44 != 0);
      local_44 = 0;
      local_20 = local_38;
      local_18 = puVar14;
    }
    _param_3 = local_3c;
    local_54 = (int *)((int)local_20 - local_3c >> 2);
    local_38 = local_20;
    if (local_54 < local_2c) {
      local_2c = (int *)((int)local_2c - (int)local_54);
      if (0 < (int)local_2c) {
        do {
          puVar14 = local_38;
          uVar16 = FUN_009f6a60();
          FUN_00a05070();
          if (puVar14 == local_18) {
            FUN_0042c920();
            local_18 = local_34;
          }
          else {
            *puVar14 = uVar16;
            local_38 = puVar14 + 1;
          }
          local_2c = (int *)((int)local_2c + -1);
        } while (local_2c != (int *)0x0);
        _param_3 = local_3c;
        local_2c = (int *)0x0;
      }
LAB_00a04d8c:
      uVar16 = (int)local_38 - _param_3 >> 2;
      local_30 = 0;
      if (uVar16 != 0) {
        do {
          local_50 = *(int **)(_param_3 + local_30 * 4);
          if (piVar7[0xf0] != 0) {
            local_54 = piVar7 + 0xf0;
            FUN_004cf210();
          }
          piVar7[0xf0] = (int)local_50;
          if (local_50 != (int *)0x0) {
            FUN_004cdcf0();
          }
          piVar7 = *(int **)(_param_3 + local_30 * 4);
          if (*(int *)(DAT_00c71678 + 0x264f8) == piVar7[0xca]) {
            (**(code **)(*piVar7 + 0xc))();
            piVar7 = *(int **)(_param_3 + local_30 * 4);
          }
          local_30 = local_30 + 1;
        } while (local_30 < uVar16);
      }
    }
    else {
      piVar7 = local_2c;
      if (local_2c < local_54) {
        do {
          (**(code **)(**(int **)(_param_3 + (int)piVar7 * 4) + 0x28))();
          piVar7 = (int *)((int)piVar7 + 1);
        } while (piVar7 < local_54);
        puVar14 = (uint *)(_param_3 + (int)local_2c * 4);
        piVar7 = local_50;
        local_38 = local_20;
        if (puVar14 != local_20) {
          local_38 = puVar14;
        }
        goto LAB_00a04d8c;
      }
    }
    in_ECX = local_24;
    if (_param_3 != 0) {
      if ((0xfff < ((int)local_18 - _param_3 & 0xfffffffcU)) &&
         (0x1f < (_param_3 - *(int *)(_param_3 + -4)) - 4U)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      FUN_00aef15c();
      in_ECX = local_24;
    }
LAB_00a04e59:
    iVar8 = *(int *)(in_ECX + 0x44);
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (param_2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    local_48 = local_48 * 5.0;
    fVar18 = *param_1;
    fVar19 = param_1[1];
    fVar20 = fVar18 * fVar18 + fVar19 * fVar19;
    if ((1.0 < fVar20) && (FUN_00435a50(), 0.0 < fVar20)) {
      fVar18 = *param_1 * (1.0 / fVar20);
      fVar19 = param_1[1] * (1.0 / fVar20);
    }
    fVar20 = *(float *)(iVar8 + 0x36c);
    if (fVar20 == 0.0) {
      ExceptionList = local_10;
      return;
    }
    *(float *)(iVar8 + 0x364) =
         (*(float *)(iVar8 + 0x39c) * local_48 * fVar19 * 0.5) / fVar20 + *(float *)(iVar8 + 0x364);
    *(float *)(iVar8 + 0x360) =
         (*(float *)(iVar8 + 0x39c) * local_48 * fVar18 * 0.5) / fVar20 + *(float *)(iVar8 + 0x360);
    ExceptionList = local_10;
    return;
  }
  if ((iVar8 == 0) ||
     ((((*(int *)(iVar8 + 0x28) != 1 &&
        ((*(int *)(iVar8 + 0x28) != 3 || (iVar8 = *(int *)(iVar8 + 0x410), iVar8 == 0)))) ||
       (iVar8 = *(int *)(iVar8 + 0x140c), iVar8 == 0)) || (local_11 == '\0')))) {
    puVar4 = *(uint **)(in_ECX + 0x28);
    fVar18 = *(float *)(in_ECX + 0x2c);
  }
  else {
    puVar4 = *(uint **)(iVar8 + 0x33c);
    fVar18 = *(float *)(iVar8 + 0x340);
  }
  uVar11 = (undefined2)((uint)&local_38 >> 0x10);
  uVar10 = CONCAT21(uVar11,((float)puVar4 == DAT_00c7b640) << 6 |
                           (NAN((float)puVar4) || NAN(DAT_00c7b640)) << 2 | 2U |
                           (float)puVar4 < DAT_00c7b640);
  if (((float)puVar4 == DAT_00c7b640) &&
     (uVar10 = CONCAT21(uVar11,(fVar18 == DAT_00c7b644) << 6 |
                               (NAN(fVar18) || NAN(DAT_00c7b644)) << 2 | 2U | fVar18 < DAT_00c7b644)
     , fVar18 == DAT_00c7b644)) {
    local_11 = '\0';
  }
  else {
    local_11 = '\x01';
  }
  local_24 = CONCAT31(uVar10,param_2);
  local_5c = 0.1;
  local_38 = puVar4;
  local_34 = (uint *)fVar18;
  if (((param_3 == '\0') && (param_2 != '\0')) && (local_11 != '\0')) {
    pfVar5 = (float *)FUN_009f3bd0();
    fVar18 = (fVar18 - pfVar5[1]) * (fVar18 - pfVar5[1]) +
             ((float)puVar4 - *pfVar5) * ((float)puVar4 - *pfVar5);
    FUN_00435a50();
    fVar19 = (fVar18 - 50.0) / 250.0;
    if (fVar19 <= 0.0) {
      fVar19 = 0.0;
    }
    if (1.0 <= fVar19) {
      fVar19 = 1.0;
    }
    fVar19 = (((float)local_2c * 4.0 - 5.0) * fVar19 + 5.0) - 1.0;
    if ((0.0 < fVar19) && (local_5c = fVar18 / ((fVar19 / (float)local_2c) * 4.0), local_5c <= 0.1))
    {
      local_5c = 0.1;
    }
    local_24 = local_24 & 0xff;
    if (fVar19 < *(float *)(in_ECX + 0x14)) {
      local_24 = 0;
    }
  }
  if ((puVar14 == (uint *)0x0) || (cVar2 = FUN_007706e0(), cVar2 == '\0')) {
    bVar17 = false;
    if (puVar14 != (uint *)0x0) goto LAB_00a04287;
LAB_00a0429a:
    local_25 = '\0';
  }
  else {
    bVar17 = true;
LAB_00a04287:
    cVar2 = FUN_007706e0();
    if (cVar2 == '\0') goto LAB_00a0429a;
    local_25 = '\x01';
  }
  uVar16 = 0;
  do {
    if ((uVar16 == 0) || (((uVar16 == 1 && (local_25 != '\0')) || (bVar17)))) {
      if (*(int *)(in_ECX + 0x44 + uVar16 * 4) == 0) {
        local_20 = (uint *)FUN_009f6a60();
        puVar14 = *(uint **)(in_ECX + 0x44 + uVar16 * 4);
        puVar6 = (undefined4 *)(in_ECX + 0x44 + uVar16 * 4);
        if (puVar14 != local_20) {
          if (puVar14 != (uint *)0x0) {
            local_1c = puVar6;
            FUN_004cf210();
            puVar6 = (undefined4 *)(in_ECX + 0x44 + uVar16 * 4);
          }
          *puVar6 = local_20;
          if (local_20 != (uint *)0x0) {
            FUN_004cdcf0();
          }
        }
        local_20[0x10e] = (&DAT_00b81710)[uVar16];
        (**(code **)(*local_20 + 0xc))();
      }
    }
    else {
      piVar7 = *(int **)(in_ECX + 0x44 + uVar16 * 4);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x28))();
        if (*(int *)(in_ECX + 0x44 + uVar16 * 4) != 0) {
          local_20 = (uint *)(in_ECX + 0x44 + uVar16 * 4);
          FUN_004cf210();
          *(undefined4 *)(in_ECX + 0x44 + uVar16 * 4) = 0;
        }
      }
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 < 4);
  local_20 = *(uint **)(in_ECX + 0x44);
  if (local_20 == (uint *)0x0) {
    ExceptionList = local_10;
    return;
  }
  piVar7 = (int *)(in_ECX + 0x44);
  _param_2 = (undefined1 *)0x4;
  do {
    if (*piVar7 != 0) {
      FUN_00a05070();
    }
    piVar7 = piVar7 + 1;
    _param_2 = (undefined1 *)((int)_param_2 + -1);
  } while (_param_2 != (undefined1 *)0x0);
  FUN_009f3360();
  cVar2 = *(char *)((int)local_20 + 0x464);
  if (((cVar2 == '\0') || ((char)local_44 != '\0')) || (local_11 != '\0')) {
    _param_2 = (undefined1 *)*param_1;
    local_1c = (undefined4 *)param_1[1];
    if ((((char)local_24 == '\0') && (cVar2 == '\0')) &&
       ((0.0 < *(float *)(in_ECX + 0x14) && (local_11 == '\0')))) {
      _param_2 = *(undefined1 **)(in_ECX + 0x20);
      local_1c = *(undefined4 **)(in_ECX + 0x24);
    }
    if (((float)local_1c == 0.0) && ((float)_param_2 == 0.0)) {
      if (local_18 == (uint *)0x0) {
        if (*(int *)(*(int *)(in_ECX + 4) + 0x28) == 3) {
          switch(*(undefined4 *)(*(int *)(in_ECX + 4) + 0xd58)) {
          case 0:
            goto LAB_00a0445a;
          case 1:
            goto LAB_00a04464;
          case 2:
            goto LAB_00a044dd;
          case 3:
            local_1c = (undefined4 *)0x3f800000;
          }
        }
      }
      else {
        switch(local_18[0x58a]) {
        case 0:
LAB_00a0445a:
          _param_2 = &DAT_bf800000;
          break;
        case 1:
LAB_00a04464:
          local_1c = (undefined4 *)&DAT_bf800000;
          break;
        case 2:
LAB_00a044dd:
          _param_2 = (undefined1 *)0x3f800000;
          break;
        case 3:
          local_1c = (undefined4 *)0x3f800000;
        }
      }
    }
    if (((char)local_44 != '\0') && (local_11 == '\0')) {
      if (ABS((float)_param_2) <= ABS((float)local_1c)) {
        if (0.0 <= (float)local_1c) {
          local_1c = (undefined4 *)0x3f800000;
        }
        else {
          local_1c = (undefined4 *)&DAT_bf800000;
        }
      }
      else {
        local_1c = (undefined4 *)0x0;
      }
    }
    piVar7 = (int *)(in_ECX + 0x44);
    local_18 = (uint *)0x0;
    do {
      if (*piVar7 != 0) {
        puVar6 = local_1c;
        FUN_00499d60();
        fVar18 = (float)puVar6 * 57.295776 + (float)local_18[0x2e05c4];
        if (360.0 < ABS(fVar18)) {
          FUN_00499d20();
        }
        if (fVar18 <= 180.0) {
          if (fVar18 < -180.0) {
            fVar18 = fVar18 + 360.0;
          }
        }
        else {
          fVar18 = fVar18 - 360.0;
        }
        *(float *)(*piVar7 + 0x438) = fVar18;
        local_4c = (float)*piVar7;
        *(undefined4 *)((int)local_4c + 0x43c) = 0;
      }
      local_18 = local_18 + 1;
      piVar7 = piVar7 + 1;
    } while (local_18 < (uint *)0x10);
    cVar2 = *(char *)((int)local_20 + 0x464);
  }
  puVar14 = local_20;
  local_2c = (int *)((float)local_2c * 4.0);
  if ((char)local_24 == '\0') {
    if ((cVar2 == '\0') && (fVar18 = *(float *)(in_ECX + 0x14), 0.0 < fVar18)) {
      local_4c = (float)local_2c;
      if (fVar18 <= (float)local_2c) {
        local_4c = fVar18;
      }
      FUN_009f7930();
      local_94 = *(undefined4 *)((int)puVar14 + 0x410);
      uStack_90 = *(undefined4 *)((int)puVar14 + 0x414);
      uStack_8c = *(undefined4 *)((int)puVar14 + 0x418);
      fStack_88 = *(float *)((int)puVar14 + 0x41c);
      local_18 = (uint *)0x43960000;
      piVar7 = (int *)FUN_00417170();
      if ((*piVar7 != 0 || piVar7[1] != 0) || (piVar7[2] != 0 || piVar7[3] != 0)) {
        local_18 = (uint *)0x47c35000;
      }
      iVar8 = *(int *)(in_ECX + 4);
      if ((iVar8 == 0) ||
         ((*(int *)(iVar8 + 0x28) != 1 &&
          ((*(int *)(iVar8 + 0x28) != 3 || (*(int *)(iVar8 + 0x410) == 0)))))) {
        sVar15 = 0;
        uStack_6c = 1;
        local_80 = 0;
        uVar16 = 0;
        uStack_68 = 0;
        uStack_64 = uStack_64 & 0xff000000;
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        local_70 = 0;
        local_24 = 0;
        local_60 = local_60 & 0xffff0000;
      }
      else {
        FUN_00781b90();
        sVar15 = (short)local_80;
        uVar16 = (uint)CONCAT11(uStack_64._1_1_,uStack_64._2_1_);
        local_24 = local_60 & 0xffff;
      }
      param_1 = (float *)0x0;
      do {
        if (*(int *)(in_ECX + 0x44 + (int)param_1 * 4) != 0) {
          if (param_1 != (float *)0x0) {
            if (param_1 == (float *)0x1) {
              cVar2 = (char)(uVar16 >> 8);
            }
            else {
              if (param_1 < 2) goto LAB_00a04912;
              cVar2 = (char)uVar16;
            }
            if (cVar2 == '\0') goto LAB_00a04912;
          }
          FUN_00966ef0();
          puVar6 = (undefined4 *)0x0;
          if (0 < sVar15) {
            local_38 = (uint *)0x3f800000;
            local_1c = (undefined4 *)((int)sVar15 / 2);
            local_34 = (uint *)0x0;
            do {
              FUN_009f4230(&local_94,puVar6,4,local_38,local_34,local_48);
              fVar18 = fStack_88;
              FUN_00499d60();
              fVar18 = fVar18 * 57.295776;
              local_54 = *(int **)(in_ECX + 0x44 + (int)param_1 * 4);
              if (puVar6 == local_1c) {
                if (360.0 < ABS(fVar18)) {
                  FUN_00499d20();
                }
                if (fVar18 <= 180.0) {
                  if (fVar18 < -180.0) {
                    fVar18 = fVar18 + 360.0;
                  }
                  local_54[0x10f] = (int)fVar18;
                }
                else {
                  local_54[0x10f] = (int)(fVar18 - 360.0);
                }
              }
              else {
                piVar7 = (int *)FUN_009f6a60();
                (**(code **)(*piVar7 + 0xc))();
              }
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            } while ((int)puVar6 < (int)sVar15);
          }
        }
LAB_00a04912:
        param_1 = (float *)((int)param_1 + 1);
        uVar16 = (uint)CONCAT11(uStack_64._1_1_,uStack_64._2_1_);
      } while ((int)param_1 < 4);
      for (uVar16 = local_24 & 0xffff; uVar16 != 0; uVar16 = uVar16 - 1) {
        FUN_006eef60();
        piVar7 = (int *)FUN_009f6a60();
        (**(code **)(*piVar7 + 0xc))();
      }
      *(undefined4 *)(in_ECX + 0x14) = 0;
      *(float *)(in_ECX + 0x20) = DAT_00c7b640;
      *(float *)(in_ECX + 0x24) = DAT_00c7b644;
    }
  }
  else if (cVar2 == '\0') {
    if (param_3 == '\0') {
      if (*(int *)(in_ECX + 4) == 0) {
        fVar18 = 1.0;
      }
      else {
        fVar18 = *(float *)(*(int *)(in_ECX + 4) + 0x39c);
      }
      fVar18 = fVar18 + *(float *)(in_ECX + 0x14);
      fVar19 = (float)local_2c;
      if (fVar18 <= (float)local_2c) {
        fVar19 = fVar18;
      }
      *(float *)(in_ECX + 0x14) = fVar19;
    }
    puVar6 = (undefined4 *)FUN_009f33e0();
    *(undefined4 *)(in_ECX + 0x20) = *puVar6;
    *(undefined4 *)(in_ECX + 0x24) = puVar6[1];
  }
  if (((*(char *)((int)local_20 + 0x464) == '\0') ||
      (25.0 < *(float *)((int)local_20 + 0x444) || *(float *)((int)local_20 + 0x444) == 25.0)) ||
     (*(float *)((int)local_20 + 0x448) <= 0.0)) {
    iVar8 = *(int *)(in_ECX + 4);
    if (((iVar8 != 0) && (iVar12 = iVar8, *(int *)(iVar8 + 0x28) == 1)) ||
       ((iVar12 = 0, iVar8 == 0 || (*(int *)(iVar8 + 0x28) != 3)))) {
      if (iVar12 != 0) {
        iVar8 = *(int *)(iVar12 + 0x1338);
        if (iVar8 < 7) {
          iVar8 = 7;
        }
        *(int *)(iVar12 + 0x1338) = iVar8;
      }
      goto LAB_00a04a62;
    }
    iVar12 = *(int *)(iVar8 + 0xd50);
    iVar13 = 7;
    bVar17 = SBORROW4(iVar12,7);
    iVar1 = iVar12 + -7;
  }
  else {
    iVar8 = *(int *)(in_ECX + 4);
    if (((iVar8 != 0) && (iVar12 = iVar8, *(int *)(iVar8 + 0x28) == 1)) ||
       ((iVar12 = 0, iVar8 == 0 || (*(int *)(iVar8 + 0x28) != 3)))) {
      if (iVar12 != 0) {
        iVar8 = *(int *)(iVar12 + 0x1338);
        if (iVar8 < 0xf) {
          iVar8 = 0xf;
        }
        *(int *)(iVar12 + 0x1338) = iVar8;
      }
      goto LAB_00a04a62;
    }
    iVar12 = *(int *)(iVar8 + 0xd50);
    iVar13 = 0xf;
    bVar17 = SBORROW4(iVar12,0xf);
    iVar1 = iVar12 + -0xf;
  }
  if (bVar17 != iVar1 < 0) {
    iVar12 = iVar13;
  }
  *(int *)(iVar8 + 0xd50) = iVar12;
LAB_00a04a62:
  if (((*(char *)((int)local_20 + 0x464) != '\0') && (local_11 == '\0')) && ((char)local_44 == '\0')
     ) {
    iVar8 = *(int *)(in_ECX + 4);
    if (((iVar8 == 0) || (iVar12 = iVar8, *(int *)(iVar8 + 0x28) != 1)) &&
       ((iVar12 = 0, iVar8 != 0 && (*(int *)(iVar8 + 0x28) == 3)))) {
      iVar12 = *(int *)(iVar8 + 0xda8);
      if (iVar12 < 2) {
        iVar12 = 2;
      }
      *(int *)(iVar8 + 0xda8) = iVar12;
      ExceptionList = local_10;
      return;
    }
    if (iVar12 != 0) {
      iVar8 = *(int *)(iVar12 + 0x133c);
      if (iVar8 < 2) {
        iVar8 = 2;
      }
      *(int *)(iVar12 + 0x133c) = iVar8;
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

