/* Static decompiler output; not original source. Address 0x0082c7d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0082c7d0(float param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                int *param_10,int *param_11,float param_12)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *extraout_EDX;
  int *piVar11;
  int *piVar12;
  int *_Dst;
  size_t _Size;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *in_stack_ffffff64;
  int *piVar17;
  undefined4 local_70;
  int *local_68;
  int *local_64;
  float local_60;
  float local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  float local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  float local_3c;
  char local_35;
  float local_34;
  int *local_30;
  int local_2c [3];
  undefined8 local_20;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01ddd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_4c = param_1;
  local_35 = param_2;
  local_30 = (int *)CONCAT31(local_30._1_3_,param_2);
  local_48 = param_3;
  local_70 = param_9;
  local_3c = param_12;
  local_44 = param_10;
  iVar6 = DAT_00c71678[0x9954];
  iVar1 = DAT_00c71678[3];
  bVar3 = FUN_006f9400(local_14);
  bVar4 = FUN_006f95a0();
  if ((char)(~bVar4 & (bVar3 | (byte)iVar6 | (byte)iVar1)) < '\0') {
    local_20 = 0x1500000002;
    if (local_4c == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      iVar6 = (*pcVar2)();
      return iVar6;
    }
    uVar7 = (uint)local_4c >> 2 ^ (uint)local_4c;
    if ((((uVar7 >> 9 ^ uVar7) & 1) == 0) &&
       (in_stack_ffffff64 = param_11,
       iVar6 = FUN_0082d880(local_4c,local_30,local_48,param_4,param_5,param_6,param_7,param_8,
                            param_9,param_10,param_11,local_3c), iVar6 != 0)) {
      ExceptionList = local_10;
      return iVar6;
    }
  }
  piVar12 = local_30;
  _Dst = (int *)0x0;
  fVar14 = 0.0;
  local_40 = (int *)0x0;
  local_68 = (int *)0x0;
  local_64 = (int *)0x0;
  local_5c = 0.0;
  local_60 = 0.0;
  local_8 = 0;
  if (((*DAT_00c71678 == 0xc) && (local_48 != 0)) && (local_48 != 0x23)) {
    uVar7 = 1;
    local_70 = 0x14;
    do {
      if (uVar7 != 0xd) {
        FUN_0082ce40(&local_58,uVar7,param_4,param_5,param_6,param_7,param_8,0x14,local_44,param_11,
                     local_3c);
        local_8._0_1_ = 1;
        in_stack_ffffff64 = local_54;
        FUN_00753390(local_64,local_58,local_54,piVar12);
        local_8 = (uint)local_8._1_3_ << 8;
        FID_conflict__Tidy();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x12);
    local_5c = local_60;
    local_40 = local_68;
    _Dst = local_68;
    fVar14 = local_60;
  }
  else {
    in_stack_ffffff64 = param_11;
    ppiVar8 = (int **)FUN_0082ce40(&local_58,local_48,param_4,param_5,param_6,param_7,param_8,
                                   param_9,local_44,param_11,local_3c);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (&local_68 != ppiVar8) {
      local_30 = *ppiVar8;
      _Size = (int)ppiVar8[1] - (int)local_30;
      if ((int)_Size >> 2 != 0) {
        FUN_006a0d30((int)_Size >> 2);
        local_5c = local_60;
        local_40 = local_68;
        _Dst = local_68;
        fVar14 = local_60;
      }
      in_stack_ffffff64 = local_30;
      memmove(_Dst,local_30,_Size);
      local_64 = (int *)((int)_Dst + _Size);
    }
    FID_conflict__Tidy();
  }
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  if (_Dst != local_64) {
    piVar12 = (int *)0x0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    local_34 = 0.0;
    piVar10 = local_64;
    piVar13 = _Dst;
    do {
      fVar16 = fVar16 + *(float *)(*piVar13 + 0x34);
      piVar17 = (int *)0x82ca51;
      local_3c = fVar16;
      cVar5 = FUN_006da750();
      piVar11 = extraout_EDX;
      if ((cVar5 != '\0') && (piVar10 = local_64, *(int *)(*piVar13 + 0x38) == *local_44)) {
        if (piVar12 == extraout_EDX) {
          piVar17 = piVar13;
          FUN_0042c920(piVar12,piVar13);
          piVar11 = local_50;
          fVar16 = local_3c;
          in_stack_ffffff64 = piVar12;
        }
        else {
          *piVar12 = *piVar13;
          local_54 = piVar12 + 1;
          piVar11 = extraout_EDX;
          local_34 = fVar15;
        }
        fVar15 = local_34 + *(float *)(*piVar13 + 0x34);
        piVar12 = local_54;
        local_34 = fVar15;
      }
      _Dst = local_40;
      fVar14 = local_5c;
      piVar13 = piVar13 + 1;
    } while (piVar13 != piVar10);
    local_30 = piVar11;
    if (0.0 < fVar16) {
      local_20 = 0x1500000001;
      local_48 = 0x14;
      if (local_4c == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        iVar6 = (*pcVar2)();
        return iVar6;
      }
      uVar7 = (uint)local_4c >> 1 ^ (uint)local_4c;
      uVar7 = uVar7 << 0x15 ^ uVar7;
      piVar12 = (int *)(uVar7 >> 0x14 ^ uVar7);
      local_5c = (float)((double)(int)piVar12 + (double)(&DAT_00bacb00)[-((int)piVar12 >> 0x1f)]) *
                 2.3283062e-10;
      local_4c = (fVar15 / fVar16) * 9.99;
      if (local_58 == local_54) {
LAB_0082cd3d:
        if (local_40 != local_64) {
          fVar15 = 0.0;
          do {
            iVar6 = *local_40;
            fVar15 = fVar15 + *(float *)(iVar6 + 0x34);
            if (local_5c * fVar16 < fVar15) goto LAB_0082cd6a;
            local_40 = local_40 + 1;
          } while (local_40 != local_64);
        }
      }
      else {
        if (piVar12 == (int *)0x0) {
          local_40 = piVar12;
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar2 = (code *)swi(3);
          iVar6 = (*pcVar2)();
          return iVar6;
        }
        uVar7 = (uint)piVar12 >> 1 ^ (uint)piVar12;
        uVar7 = uVar7 << 0x15 ^ uVar7;
        uVar7 = uVar7 >> 0x14 ^ uVar7;
        if (local_4c <=
            (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
            2.3283062e-10) goto LAB_0082cd3d;
        if (local_58 != local_54) {
          fVar16 = 0.0;
          piVar10 = local_58;
          do {
            iVar6 = *piVar10;
            fVar16 = fVar16 + *(float *)(iVar6 + 0x34);
            if (local_5c * fVar15 < fVar16) goto LAB_0082cd6a;
            piVar10 = piVar10 + 1;
          } while (piVar10 != local_54);
        }
      }
      iVar6 = 0;
      goto LAB_0082ccd5;
    }
    puVar9 = (undefined4 *)FUN_00752c30(local_2c,in_stack_ffffff64,piVar17);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (0xf < (uint)puVar9[5]) {
      puVar9 = (undefined4 *)*puVar9;
    }
    FUN_00a112c0(1,
                 "[warn] GetRandomRoom: unable to find matching room \t\t\t\t(seed %x, StageID %d, Type %d, Shape %d, MinVariant %d, MaxVariant %d, MinDifficulty %d, MaxDifficulty %d, RequiredDoors %s, Subtype %d, \t\t\t\treturning NULL\n"
                 ,local_4c,local_48,param_4,param_5,param_6,param_7,param_8,local_70,puVar9,param_11
                );
    if (0xf < local_18) {
      uVar7 = local_18 + 1;
      iVar6 = local_2c[0];
      if (0xfff < uVar7) {
        iVar6 = *(int *)(local_2c[0] + -4);
        uVar7 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar6,uVar7);
    }
    if (local_58 != (int *)0x0) {
      uVar7 = (int)local_30 - (int)local_58 & 0xfffffffc;
      piVar12 = local_58;
      if (0xfff < uVar7) {
        piVar12 = (int *)local_58[-1];
        uVar7 = uVar7 + 0x23;
        if (0x1f < (uint)((int)local_58 + (-4 - (int)piVar12))) goto LAB_0082cd33;
      }
      FUN_00aef15c(piVar12,uVar7);
    }
  }
  if (_Dst != (int *)0x0) {
    uVar7 = (int)fVar14 - (int)_Dst & 0xfffffffc;
    piVar12 = _Dst;
    if (0xfff < uVar7) {
      piVar12 = (int *)_Dst[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)_Dst + (-4 - (int)piVar12))) {
LAB_0082cd33:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar12,uVar7);
  }
  ExceptionList = local_10;
  return 0;
LAB_0082cd6a:
  if ((iVar6 != 0) && (local_35 != '\0')) {
    fVar15 = *(float *)(iVar6 + 0x34) * 0.1;
    fVar16 = 1e-07;
    if (1e-07 <= fVar15) {
      fVar16 = fVar15;
    }
    *(float *)(iVar6 + 0x34) = fVar16;
  }
LAB_0082ccd5:
  local_40 = piVar12;
  if (local_58 != (int *)0x0) {
    uVar7 = (int)piVar11 - (int)local_58 & 0xfffffffc;
    piVar10 = local_58;
    if (0xfff < uVar7) {
      piVar10 = (int *)local_58[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)local_58 + (-4 - (int)piVar10))) goto LAB_0082cd33;
    }
    FUN_00aef15c(piVar10,uVar7);
  }
  if (_Dst != (int *)0x0) {
    uVar7 = (int)fVar14 - (int)_Dst & 0xfffffffc;
    piVar12 = _Dst;
    if (0xfff < uVar7) {
      piVar12 = (int *)_Dst[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)_Dst + (-4 - (int)piVar12))) goto LAB_0082cd33;
    }
    FUN_00aef15c(piVar12,uVar7);
  }
  ExceptionList = local_10;
  return iVar6;
}

