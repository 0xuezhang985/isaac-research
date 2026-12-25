/* Static decompiler output; not original source. Address 0x0093b760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093b760(int param_1,int param_2,int param_3,int param_4,float *param_5,undefined4 param_6,
                 undefined4 param_7)

{
  code *pcVar1;
  char cVar2;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  char cVar15;
  int in_ECX;
  float10 fVar16;
  float fVar17;
  undefined1 *puVar18;
  float fVar19;
  undefined1 *puVar20;
  undefined1 local_f8 [8];
  float local_f0;
  int *local_ec;
  undefined1 local_e5;
  float local_e4;
  float *local_e0;
  int *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [44];
  undefined1 local_94 [44];
  undefined1 local_68 [44];
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  char cVar3;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00b0b31d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar11 = *(int *)(in_ECX + 0x150);
  local_e0 = param_5;
  cVar2 = (char)param_7;
  cVar3 = (char)param_6;
  cVar6 = (char)param_1;
  cVar15 = (char)param_2;
  local_24 = uVar7;
  if (iVar11 == 3) {
    puVar18 = &stack0xfffffffc;
    if (param_4 == 1) {
      puStack_20 = &stack0xfffffffc;
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94054) &&
         (puStack_20 = &stack0xfffffffc, FUN_00aef29d(&DAT_00c94054,uVar7), DAT_00c94054 == -1)) {
        _DAT_00c94078 = 0;
        _DAT_00c94068 = 0;
        uRam00c9406c = 0;
        uRam00c94070 = 0;
        uRam00c94074 = 0;
        _DAT_00c9407c = 0;
        _DAT_00c94080 = 0;
        _DAT_00c94058 = 0x3f800000;
        uRam00c9405c = 0x3f333333;
        uRam00c94060 = 0x3f000000;
        uRam00c94064 = 0x3f800000;
        FUN_00aef253(&DAT_00c94054);
      }
      FUN_0093b580(param_6,param_7);
      pfVar8 = (float *)FUN_0093b530();
      local_d4 = local_cc * 20.0 + *pfVar8;
      local_d0 = local_c8 * 20.0 + pfVar8[1];
      uVar9 = FUN_006eef60();
      local_d8 = (int *)FUN_00428b20(1000,0x79,&local_d4,&DAT_00c7b640,0,0,uVar9);
      local_d8[0x5b] = local_d8[0x5b] | 0x40;
      local_d8[0x5a] = local_d8[0x5a];
      local_d8[0xd3] = (int)(local_cc * -8.0);
      local_d8[0xd4] = (int)(local_c8 * -8.0);
      local_d8[0x11e] = 0x40400000;
      (**(code **)(*local_d8 + 0x3c))(&DAT_00c94058,0xffffffff,0xff,0,1);
      uVar10 = *(uint *)(in_ECX + 0x4f28);
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar10 = *(uint *)(in_ECX + 0x4f28);
        if (uVar10 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(in_ECX + 0x4f2c) & 0x1f) ^ uVar10;
      uVar10 = uVar10 << ((byte)*(undefined4 *)(in_ECX + 0x4f30) & 0x1f) ^ uVar10;
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(in_ECX + 0x4f34) & 0x1f) ^ uVar10;
      *(uint *)(in_ECX + 0x4f28) = uVar10;
      fVar19 = (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) *
               2.3283062e-10 * 0.3 + 0.5;
      fVar17 = fVar19 * DAT_00c3793c;
      local_d8[0x3a] = (int)(fVar19 * DAT_00c37940);
      local_d8[0x39] = (int)fVar17;
      puVar18 = puStack_20;
    }
  }
  else if (iVar11 == 0xf) {
    puVar18 = &stack0xfffffffc;
    if (((param_2 == 0) && (puVar18 = &stack0xfffffffc, param_1 == 5)) &&
       (puVar18 = &stack0xfffffffc, param_4 != 2)) {
      puStack_20 = &stack0xfffffffc;
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94084) &&
         (puStack_20 = &stack0xfffffffc, FUN_00aef29d(&DAT_00c94084,uVar7), DAT_00c94084 == -1)) {
        FUN_004238f0(0x3f4ccccd);
        FUN_00aef253(&DAT_00c94084);
      }
      FUN_0093b530();
      if (cVar3 == '\0') {
        fVar17 = 10.0;
      }
      else {
        fVar17 = -10.0;
      }
      local_cc = fVar17 + local_cc;
      if (cVar2 == '\0') {
        fVar17 = 20.0;
      }
      else {
        fVar17 = -20.0;
      }
      local_c8 = fVar17 + local_c8;
      uVar9 = FUN_006eef60();
      local_d8 = (int *)FUN_00428b20(1000,0x79,&local_cc,&DAT_00c7b640,0,0,uVar9);
      local_d8[0x5b] = local_d8[0x5b] | 0x40;
      local_d8[0x5a] = local_d8[0x5a];
      (**(code **)(*local_d8 + 0x3c))(&DAT_00c94088,0xffffffff,0xff,0,1);
      puVar18 = &DAT_bf800000;
      local_d8[0x39] = 0x3e19999a;
      local_d8[0x3a] = 0x3e4ccccd;
      if (cVar3 == '\0') {
        puVar20 = (undefined1 *)0x3f800000;
      }
      else {
        puVar20 = &DAT_bf800000;
      }
      if (cVar2 == '\0') {
        puVar18 = (undefined1 *)0x3f800000;
      }
      local_d8[0x3b] = (int)((float)puVar18 * (float)puVar20 * -20.0);
      puVar18 = puStack_20;
    }
  }
  else {
    puVar18 = &stack0xfffffffc;
    if (iVar11 == 9) {
      if ((param_1 != 0) || (puVar18 = &stack0xfffffffc, param_2 != 0)) {
        puVar18 = &stack0xfffffffc;
        if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c940b4) &&
           (FUN_00aef29d(&DAT_00c940b4,uVar7), puVar18 = puStack_20, DAT_00c940b4 == -1)) {
          _DAT_00c940d8 = 0x3d808081;
          _DAT_00c940c8 = 0;
          uRam00c940cc = 0;
          uRam00c940d0 = 0;
          uRam00c940d4 = 0;
          _DAT_00c940b8 = 0;
          uRam00c940bc = 0;
          uRam00c940c0 = 0;
          uRam00c940c4 = 0x3f4ccccd;
          _DAT_00c940dc = 0x3d70f0f2;
          _DAT_00c940e0 = 0x3da8a8a9;
          FUN_00aef253(&DAT_00c940b4);
          puVar18 = puStack_20;
        }
        puStack_20 = puVar18;
        FUN_0093b580(param_6,param_7);
        pfVar8 = (float *)FUN_0093b530();
        fVar16 = (float10)FUN_007e9080();
        fVar17 = 1.5707964;
        local_d8 = (int *)(float)(fVar16 * (float10)40.0 + (float10)20.0);
        local_cc = local_f0 * (float)local_d8 + *pfVar8;
        local_c8 = (float)local_ec * (float)local_d8 + pfVar8[1];
        FUN_0041d540();
        fVar19 = 1.5707964;
        local_d8 = (int *)fVar17;
        FUN_0041d520();
        local_c4 = (float)local_ec * (float)local_d8;
        local_ec = (int *)(local_f0 * (float)local_d8 - (float)local_ec * fVar19);
        local_c4 = local_c4 + local_f0 * fVar19;
        fVar16 = (float10)FUN_007e9080();
        local_d8 = (int *)(float)(fVar16 * (float10)10.0 - (float10)10.0);
        local_cc = local_cc + (float)local_d8 * (float)local_ec;
        local_c8 = local_c8 + (float)local_d8 * local_c4;
        iVar11 = FUN_006eef60();
        local_d8 = (int *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                           2.3283064e-10 * 4.0 + 1.0);
        uVar9 = FUN_007e90f0();
        piVar12 = (int *)FUN_00428b20(1000,7,&local_cc,&DAT_00c7b640,0,0,uVar9);
        pcVar1 = *(code **)(*piVar12 + 0x3c);
        piVar12[0x39] = (int)local_d8;
        piVar12[0x3a] = (int)local_d8;
        (*pcVar1)(&DAT_00c940b8,0xffffffff,0xff,0,1);
        (**(code **)(*piVar12 + 0xc))();
        param_5 = local_e0;
        puVar18 = puStack_20;
        if (param_1 == 3) {
          FUN_0093b530();
          uVar9 = FUN_006eef60();
          iVar11 = FUN_00428b20(1000,0x8c,&local_d4,&DAT_00c7b640,0,0,uVar9);
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = (char *)0x0;
          local_3c[0] = (char *)FUN_0040cf00();
          local_2c = 0x2c;
          local_28 = 0x2f;
          builtin_strncpy(local_3c[0],"gfx/backdrop/15_The Dank Depths_details.anm2",0x2d);
          local_14 = 0;
          FUN_0040bd50(local_3c,1);
          local_14 = 0xffffffff;
          if (0xf < local_28) {
            uVar10 = local_28 + 1;
            pcVar14 = local_3c[0];
            if (0xfff < uVar10) {
              pcVar14 = *(char **)(local_3c[0] + -4);
              uVar10 = local_28 + 0x24;
              if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pcVar14,uVar10);
          }
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
          uVar9 = FUN_0070c570(local_94);
          FUN_004073d0(uVar9);
          cVar4 = FUN_0040a5d0("pillar",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(iVar11 + 0x8c) = 1;
            param_5 = local_e0;
          }
          *(uint *)(iVar11 + 0x168) = *(uint *)(iVar11 + 0x168) | 8;
          *(char *)(iVar11 + 0x148) = cVar3;
          *(char *)(iVar11 + 0x149) = cVar2;
          *(undefined4 *)(iVar11 + 0x16c) = *(undefined4 *)(iVar11 + 0x16c);
          puVar18 = puStack_20;
        }
      }
      puStack_20 = puVar18;
      puVar18 = puStack_20;
      if ((param_3 == 0) && ((param_4 == 1 || (param_4 == 3)))) {
        FUN_0093b530();
        uVar9 = FUN_006eef60();
        local_d8 = (int *)FUN_00428b20(1000,0x8c,local_f8,&DAT_00c7b640,0,0,uVar9);
        local_ec = local_d8 + 0x12;
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = (char *)0x0;
        local_3c[0] = (char *)FUN_0040cf00();
        local_2c = 0x2c;
        local_28 = 0x2f;
        builtin_strncpy(local_3c[0],"gfx/backdrop/15_The Dank Depths_details.anm2",0x2d);
        local_14 = 1;
        FUN_0040bd50(local_3c,1);
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar10 = local_28 + 1;
          pcVar14 = local_3c[0];
          if (0xfff < uVar10) {
            pcVar14 = *(char **)(local_3c[0] + -4);
            uVar10 = local_28 + 0x24;
            if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar14,uVar10);
        }
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
        if ((param_1 == 0) && (param_2 == 0)) {
          local_c4 = (float)CONCAT22(local_c4._2_2_,0x30);
        }
        else {
          uVar5 = 0x68;
          cVar4 = cVar6;
          if (param_1 == 0) {
            uVar5 = 0x76;
            cVar4 = cVar15;
          }
          local_c4._0_2_ = CONCAT11(cVar4 + '0',uVar5);
          local_c4 = (float)(CONCAT22(local_c4._2_2_,(undefined2)local_c4) & 0xff00ffff);
        }
        cVar4 = FUN_0040a5d0(&local_c4,1);
        piVar12 = local_ec;
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(piVar12 + 0x11) = 1;
          param_5 = local_e0;
        }
        *(char *)(local_ec + 0x40) = cVar3;
        *(char *)((int)local_d8 + 0x149) = cVar2;
        uVar9 = FUN_0070c570(local_68);
        FUN_004073d0(uVar9);
        local_d8[0x5a] = local_d8[0x5a] | 0x2008;
        local_d8[0x5b] = local_d8[0x5b];
        puVar18 = puStack_20;
      }
    }
  }
  puStack_20 = puVar18;
  local_c4 = (float)(*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) >> 9 &
                    0xffffff01);
  iVar11 = *(int *)(in_ECX + 0x150);
  if (iVar11 == 0x2d) {
    if (param_3 == 1) {
      if ((param_1 < 3) || ((param_1 - 1U & 1) != 0)) {
        if (param_2 < 3) {
          ExceptionList = local_1c;
          return;
        }
        if ((param_2 - 1U & 1) != 0) {
          ExceptionList = local_1c;
          return;
        }
      }
      if ((char)local_c4 != '\0') {
        ExceptionList = local_1c;
        return;
      }
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c940e4) &&
         (FUN_00aef29d(&DAT_00c940e4,uVar7), DAT_00c940e4 == -1)) {
        FUN_004238f0(0x3f800000);
        FUN_00aef253(&DAT_00c940e4);
      }
      FUN_0093b580(param_6,param_7);
      pfVar8 = (float *)FUN_0093b530();
      local_d0 = local_c8 * 20.0 + pfVar8[1];
      local_d4 = local_cc * 20.0 + *pfVar8;
      uVar9 = FUN_006eef60();
      iVar11 = FUN_007e9020(0x28);
      piVar12 = (int *)FUN_00428b20(1000,0x79,&local_d4,&DAT_00c7b640,0,iVar11 == 0,uVar9);
      piVar12[0x5b] = piVar12[0x5b] | 0x40;
      piVar12[0x5a] = piVar12[0x5a];
      piVar12[0xd3] = (int)(local_cc * -20.0);
      piVar12[0xd4] = (int)(local_c8 * -20.0);
      (**(code **)(*piVar12 + 0x3c))(&DAT_00c940e8,0xffffffff,0xff,0,1);
      fVar17 = DAT_00c37940 * 0.5;
      piVar12[0x39] = (int)(DAT_00c3793c * 0.5);
      piVar12[0x3a] = (int)fVar17;
      ExceptionList = local_1c;
      return;
    }
    if (param_3 != 0) {
      ExceptionList = local_1c;
      return;
    }
    if (param_4 != 1) {
      ExceptionList = local_1c;
      return;
    }
    if ((((param_1 != 3) && (param_1 != 5)) && (param_1 != 7)) && ((param_2 != 3 && (param_2 != 5)))
       ) {
      ExceptionList = local_1c;
      return;
    }
    FUN_0093b580(param_6,param_7);
    pfVar8 = (float *)FUN_0093b530();
    local_d4 = local_e4 * 20.0 + *pfVar8;
    local_d0 = (float)local_e0 * 20.0 + pfVar8[1];
    local_cc = local_d4 + local_e4 * 40.0;
    local_c8 = (float)local_e0 * 40.0 + local_d0;
    iVar11 = FUN_00456620(&local_cc);
    if (iVar11 != 0) {
      iVar11 = *(int *)(iVar11 + 4);
      if (iVar11 == 2) {
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 == 3) {
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 == 4) {
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 == 5) {
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 == 6) {
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 == 0xb) {
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 == 0xc) {
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 == 0xe) {
        ExceptionList = local_1c;
        return;
      }
    }
    uVar9 = FUN_006eef60();
    piVar12 = (int *)FUN_00428b20(1000,0x8c,&local_d4,&DAT_00c7b640,0,0,uVar9);
    local_d8 = (int *)-local_e4;
    *(uint *)((int)piVar12 + 0x16c) = *(uint *)((int)piVar12 + 0x16c) | 0x40;
    *(undefined4 *)((int)piVar12 + 0x168) = *(undefined4 *)((int)piVar12 + 0x168);
    *(float *)((int)piVar12 + 0x34c) = (float)local_d8 * 20.0;
    *(float *)((int)piVar12 + 0x350) = -(float)local_e0 * 20.0;
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_ec = piVar12;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x21;
    local_28 = 0x2f;
    builtin_strncpy(local_3c[0],"gfx/backdrop/02x_dross_pipes.anm2",0x22);
    local_14 = 2;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar7 = local_28 + 1;
      pcVar14 = local_3c[0];
      if (0xfff < uVar7) {
        pcVar14 = *(char **)(local_3c[0] + -4);
        uVar7 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar14,uVar7);
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
    uVar9 = FUN_0070c570(local_68);
    FUN_004073d0(uVar9);
    uVar7 = (uint)local_c4 >> 0x10;
    uVar5 = 0x68;
    if (param_1 == 0) {
      uVar5 = 0x76;
      cVar6 = cVar15;
    }
    local_c4._0_2_ = CONCAT11(cVar6 + '0',uVar5);
    local_c4 = (float)(CONCAT22((short)uVar7,(undefined2)local_c4) & 0xff00ffff);
    cVar6 = FUN_0040a5d0(&local_c4,1);
    if (cVar6 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)piVar12 + 0x8c) = 1;
      piVar12 = local_ec;
    }
    *(char *)((int)piVar12 + 0x148) = cVar3;
    *(char *)((int)piVar12 + 0x149) = cVar2;
    if ((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 0x1000) == 0) {
      ExceptionList = local_1c;
      return;
    }
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94114) &&
       (FUN_00aef29d(&DAT_00c94114), DAT_00c94114 == -1)) {
      _DAT_00c94138 = 0x3f19999a;
      _DAT_00c94128 = 0;
      uRam00c9412c = 0;
      uRam00c94130 = 0;
      uRam00c94134 = 0;
      _DAT_00c94118 = 0;
      uRam00c9411c = 0;
      uRam00c94120 = 0;
      uRam00c94124 = 0x3f800000;
      _DAT_00c9413c = 0x3ecccccd;
      _DAT_00c94140 = 0;
      FUN_00aef253(&DAT_00c94114);
    }
    if (param_1 == 0) {
      local_cc = (float)local_e0 * 6.0 + local_e4 * 28.0;
      local_c8 = (float)local_d8 * 6.0 + (float)local_e0 * 28.0;
    }
    else {
      local_cc = (float)local_e0 * 10.0 + local_e4 * 24.0;
      local_c8 = (float)local_d8 * 10.0 + (float)local_e0 * 24.0;
    }
    local_cc = local_cc + local_d4;
    local_c8 = local_c8 + local_d0;
    iVar11 = FUN_006eef60();
    local_d8 = (int *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 0.4 + 1.0);
    uVar9 = FUN_007e90f0();
    piVar12 = (int *)FUN_00428b20(1000,7,&local_cc,&DAT_00c7b640,0,0,uVar9);
    piVar12[0x39] = (int)local_d8;
    piVar12[0x3a] = (int)local_d8;
    (**(code **)(*piVar12 + 0x3c))(&DAT_00c94118,0xffffffff,0xff,0,1);
    (**(code **)(*piVar12 + 0xc))();
    ExceptionList = local_1c;
    return;
  }
  if (iVar11 != 0x20) {
    if (iVar11 != 0x3a) {
      if ((iVar11 == 0x2e) || (iVar11 == 0x3b)) {
        if ((param_3 != 0) && (param_3 != 1)) {
          ExceptionList = local_1c;
          return;
        }
        if ((param_1 < 2) && (param_2 < 2)) {
          ExceptionList = local_1c;
          return;
        }
        if (param_4 != 1) {
          ExceptionList = local_1c;
          return;
        }
        if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94144) &&
           (FUN_00aef29d(&DAT_00c94144,uVar7), DAT_00c94144 == -1)) {
          FUN_004238f0(0x3f800000);
          FUN_00aef253(&DAT_00c94144);
        }
        FUN_0093b580(param_6,param_7);
        pfVar8 = (float *)FUN_0093b530();
        local_d0 = local_c8 * 20.0 + pfVar8[1];
        local_d4 = local_cc * 20.0 + *pfVar8;
        uVar9 = FUN_006eef60();
        piVar12 = (int *)FUN_00428b20(1000,0x79,&local_d4,&DAT_00c7b640,0,0,uVar9);
        piVar12[0x5b] = piVar12[0x5b] | 0x40;
        piVar12[0x5a] = piVar12[0x5a];
        piVar12[0xd3] = (int)(local_cc * 16.0);
        piVar12[0xd4] = (int)(local_c8 * 16.0);
        piVar12[0x11e] = 0x40400000;
        (**(code **)(*piVar12 + 0x3c))(&DAT_00c94148,0xffffffff,0xff,0,1);
        fVar16 = (float10)FUN_007e9080();
        fVar17 = (float)(fVar16 * (float10)0.1 + (float10)0.2);
        piVar12[0x39] = (int)((ABS(local_c8) + 1.0) * fVar17);
        piVar12[0x3a] = (int)((ABS(local_cc) + 1.0) * fVar17);
        ExceptionList = local_1c;
        return;
      }
      if ((iVar11 == 0x21) || (iVar11 == 0x29)) {
        if ((param_1 != 2) && (((param_1 != 4 && (param_1 != 6)) && (param_2 != 3)))) {
          ExceptionList = local_1c;
          return;
        }
        FUN_0093b580(param_6,param_7);
        pfVar8 = (float *)FUN_0093b530();
        local_cc = local_d4 * 20.0 + *pfVar8;
        local_c8 = local_d0 * 20.0 + pfVar8[1];
        uVar9 = FUN_006eef60();
        iVar11 = FUN_00428b20(1000,0x8c,&local_cc,&DAT_00c7b640,0,0,uVar9);
        *(float *)(iVar11 + 0x34c) = -local_d4 * 20.0;
        *(float *)(iVar11 + 0x350) = -local_d0 * 20.0;
        uVar9 = FUN_0070c570(local_68);
        FUN_004073d0(uVar9);
        *(uint *)(iVar11 + 0x16c) = *(uint *)(iVar11 + 0x16c) | 0x40;
        *(undefined4 *)(iVar11 + 0x168) = *(undefined4 *)(iVar11 + 0x168);
        iVar13 = FUN_007e9020(3);
        if (iVar13 == 0) {
          pcVar14 = "gfx/backdrop/05x_mausoleumB_torches_off.anm2";
          if (*(int *)(in_ECX + 0x150) != 0x29) {
            pcVar14 = "gfx/backdrop/05x_mausoleum_torches_off.anm2";
          }
          FUN_0040c340(pcVar14);
          local_14 = 9;
        }
        else {
          pcVar14 = "gfx/backdrop/05x_mausoleumB_torches.anm2";
          if (*(int *)(in_ECX + 0x150) != 0x29) {
            pcVar14 = "gfx/backdrop/05x_mausoleum_torches.anm2";
          }
          FUN_0040c340(pcVar14);
          local_14 = 10;
        }
        FUN_0040bd50(local_3c,1);
        local_14 = 0xffffffff;
        FUN_0040d040();
        uVar7 = (uint)local_c4 >> 0x10;
        uVar5 = 0x68;
        if (param_1 == 0) {
          uVar5 = 0x76;
          cVar6 = cVar15;
        }
        local_c4._0_2_ = CONCAT11(cVar6 + '0',uVar5);
        local_c4 = (float)(CONCAT22((short)uVar7,(undefined2)local_c4) & 0xff00ffff);
        FUN_0040a380(&local_c4,1);
        *(char *)(iVar11 + 0x148) = cVar3;
        *(char *)(iVar11 + 0x149) = cVar2;
        ExceptionList = local_1c;
        return;
      }
      if (iVar11 != 0x2f) {
        ExceptionList = local_1c;
        return;
      }
      if ((((param_3 == 0) && (param_4 == 1)) &&
          (((1 < param_1 && (param_1 < 7)) || ((1 < param_2 && (param_2 < 5)))))) &&
         (iVar11 = FUN_007e9020(2), iVar11 == 0)) {
        FUN_0093b530();
        uVar9 = FUN_006eef60();
        iVar11 = FUN_00428b20(1000,0x8c,local_f8,&DAT_00c7b640,0,0,uVar9);
        FUN_0040c340("gfx/backdrop/06x_gehenna_wall_details.anm2");
        local_14 = 0xb;
        FUN_0040bd50(local_3c,1);
        local_14 = 0xffffffff;
        FUN_0040d040();
        uVar9 = FUN_0070c570(local_68);
        FUN_004073d0(uVar9);
        *(undefined4 *)(iVar11 + 0x35c) = 1;
        uVar5 = 0x68;
        uVar7 = (uint)local_c4 >> 0x10;
        if (param_1 == 0) {
          uVar5 = 0x76;
          cVar6 = cVar15;
        }
        local_c4._0_2_ = CONCAT11(cVar6 + '0',uVar5);
        local_c4 = (float)(CONCAT22((short)uVar7,(undefined2)local_c4) & 0xff00ffff);
        FUN_0040a380(&local_c4,1);
        *(char *)(iVar11 + 0x148) = cVar3;
        *(char *)(iVar11 + 0x149) = cVar2;
      }
      if (param_1 != 2) {
        ExceptionList = local_1c;
        return;
      }
      if (cVar2 != '\0') {
        ExceptionList = local_1c;
        return;
      }
      local_d8 = (int *)(in_ECX + 0x4f28);
      iVar11 = FUN_007e9020(3);
      if (iVar11 == 0) {
        ExceptionList = local_1c;
        return;
      }
      if (cVar3 == '\0') {
        local_d4 = *local_e0 - 52.0;
        local_d0 = local_e0[1] - 0.0;
      }
      else {
        local_d4 = local_e0[2] + 52.0;
        local_d0 = local_e0[3] + 0.0;
      }
      pfVar8 = (float *)FUN_0093b480();
      local_e4 = *pfVar8;
      local_e0 = (float *)pfVar8[1];
      uVar9 = FUN_006eef60();
      iVar11 = FUN_00428b20(1000,0x8c,&local_e4,&DAT_00c7b640,0,0,uVar9);
      *(uint *)(iVar11 + 0x16c) = *(uint *)(iVar11 + 0x16c) | 0x40;
      *(undefined4 *)(iVar11 + 0x168) = *(undefined4 *)(iVar11 + 0x168);
      FUN_0040c340("gfx/backdrop/06x_gehenna_chains.anm2");
      local_14 = 0xc;
      FUN_0040bd50(local_3c,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
      uVar9 = FUN_0070c570(local_c0);
      FUN_004073d0(uVar9);
      uVar9 = FUN_007e9020(2);
      FUN_0040a690(iVar11 + 0x60,uVar9);
      uVar7 = 0;
      *(char *)(iVar11 + 0x148) = cVar3;
      *(undefined1 *)(iVar11 + 0x149) = 0;
      *(undefined4 *)(iVar11 + 0x354) = 0x40000000;
      if (*(int *)(iVar11 + 200) == 0) {
        ExceptionList = local_1c;
        return;
      }
      do {
        iVar13 = FUN_007e9020(3);
        local_e5 = iVar13 == 0;
        iVar13 = FUN_0040b220(uVar7);
        uVar7 = uVar7 + 1;
        *(undefined1 *)(iVar13 + 0x74) = local_e5;
      } while (uVar7 < *(uint *)(iVar11 + 200));
      ExceptionList = local_1c;
      return;
    }
    uVar7 = (uint)local_c4 >> 8;
    local_c4 = (float)CONCAT31((int3)uVar7,1);
  }
  if (param_3 != 1) {
    if (param_3 == 2) {
      if (param_1 != 0) {
        ExceptionList = local_1c;
        return;
      }
      if (param_2 != 0) {
        ExceptionList = local_1c;
        return;
      }
      FUN_0093b530();
      uVar9 = FUN_006eef60();
      iVar11 = FUN_00428b20(1000,0x8c,local_f8,&DAT_00c7b640,0,0,uVar9);
      if ((char)local_c4 == '\0') {
        FUN_0040c340("gfx/backdrop/03x_mines_bg_details.anm2");
        local_14 = 6;
        FUN_0040bd50(local_3c,1);
        local_14 = 0xffffffff;
        FUN_0040d040();
      }
      else {
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = (char *)0x0;
        FUN_0040ccd0("gfx/backdrop/03x_mines_bg_details_dark.anm2",0x2b);
        local_14 = 5;
        FUN_0040bd50(local_3c,1);
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar7 = local_28 + 1;
          pcVar14 = local_3c[0];
          if (0xfff < uVar7) {
            pcVar14 = *(char **)(local_3c[0] + -4);
            uVar7 = local_28 + 0x24;
            if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar14,uVar7);
        }
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
      }
      uVar9 = FUN_0070c570(local_68);
      FUN_004073d0(uVar9);
      FUN_0040a380(&DAT_00b63104,1);
      *(uint *)(iVar11 + 0x168) = *(uint *)(iVar11 + 0x168) | 8;
      *(char *)(iVar11 + 0x148) = cVar3;
      *(char *)(iVar11 + 0x149) = cVar2;
      *(undefined4 *)(iVar11 + 0x16c) = *(undefined4 *)(iVar11 + 0x16c);
      ExceptionList = local_1c;
      return;
    }
    if (param_3 != 0) {
      ExceptionList = local_1c;
      return;
    }
    if (param_1 != 2) {
      ExceptionList = local_1c;
      return;
    }
    if (cVar2 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    iVar11 = FUN_007e9020(4);
    if (iVar11 != 0) {
      ExceptionList = local_1c;
      return;
    }
    if (cVar3 == '\0') {
      local_cc = *param_5 - 52.0;
      local_c8 = param_5[1] - 0.0;
    }
    else {
      local_cc = param_5[2] + 52.0;
      local_c8 = param_5[3] + 0.0;
    }
    pfVar8 = (float *)FUN_0093b480();
    local_d4 = *pfVar8;
    local_d0 = pfVar8[1];
    uVar9 = FUN_006eef60();
    iVar11 = FUN_00428b20(1000,0x8c,&local_d4,&DAT_00c7b640,0,0,uVar9);
    *(uint *)(iVar11 + 0x16c) = *(uint *)(iVar11 + 0x16c) | 0x40;
    *(undefined4 *)(iVar11 + 0x168) = *(undefined4 *)(iVar11 + 0x168);
    if ((char)local_c4 == '\0') {
      FUN_0040c340("gfx/backdrop/03x_mines_lanterns.anm2");
      local_14 = 8;
    }
    else {
      FUN_0040c340("gfx/backdrop/03x_mines_lanterns_dark.anm2");
      local_14 = 7;
    }
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    FUN_0040d040();
    uVar9 = FUN_0070c570(local_68);
    FUN_004073d0(uVar9);
    FUN_0040a690(iVar11 + 0x60,0);
    *(char *)(iVar11 + 0x148) = cVar3;
    *(undefined1 *)(iVar11 + 0x149) = 0;
    *(undefined4 *)(iVar11 + 0x354) = 0x40000000;
    FUN_0093b620(param_6,0);
    ExceptionList = local_1c;
    return;
  }
  if (param_1 != 0) {
    ExceptionList = local_1c;
    return;
  }
  if (param_2 != 0) {
    ExceptionList = local_1c;
    return;
  }
  FUN_0093b530();
  uVar9 = FUN_006eef60();
  iVar11 = FUN_00428b20(1000,0x8c,&local_d4,&DAT_00c7b640,0,0,uVar9);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_d8 = (int *)iVar11;
  local_3c[0] = (char *)FUN_0040cf00();
  local_28 = 0x2f;
  if ((char)local_c4 == '\0') {
    local_2c = 0x26;
    builtin_strncpy(local_3c[0],"gfx/backdrop/03x_mines_bg_details.anm2",0x27);
    local_14 = 4;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (local_28 < 0x10) goto LAB_0093cf41;
    uVar7 = local_28 + 1;
    pcVar14 = local_3c[0];
    if (0xfff < uVar7) {
      pcVar14 = *(char **)(local_3c[0] + -4);
      uVar7 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  else {
    local_2c = 0x2b;
    builtin_strncpy(local_3c[0],"gfx/backdrop/03x_mines_bg_details_dark.anm2",0x2c);
    local_14 = 3;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (local_28 < 0x10) goto LAB_0093cf41;
    uVar7 = local_28 + 1;
    pcVar14 = local_3c[0];
    if (0xfff < uVar7) {
      uVar7 = local_28 + 0x24;
      pcVar14 = *(char **)(local_3c[0] + -4);
      if ((char *)0x1f < local_3c[0] + (-4 - (int)*(char **)(local_3c[0] + -4))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  local_14 = 0xffffffff;
  FUN_00aef15c(pcVar14,uVar7);
LAB_0093cf41:
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  local_28 = 0xf;
  local_2c = 0;
  cVar6 = FUN_0040a5d0(&DAT_00b670e4,1);
  piVar12 = (int *)iVar11;
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar11 + 0x8c) = 1;
    piVar12 = local_d8;
  }
  *(char *)(iVar11 + 0x148) = cVar3;
  *(char *)((int)piVar12 + 0x149) = cVar2;
  uVar9 = FUN_0070c570(local_68);
  FUN_004073d0(uVar9);
  FUN_0093b620(param_6,param_7);
  *(uint *)((int)piVar12 + 0x168) = *(uint *)((int)piVar12 + 0x168) | 0x2008;
  *(undefined4 *)((int)piVar12 + 0x16c) = *(undefined4 *)((int)piVar12 + 0x16c);
  ExceptionList = local_1c;
  return;
}

