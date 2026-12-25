/* Static decompiler output; not original source. Address 0x005041d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_005041d0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float local_cc [11];
  float local_a0 [11];
  undefined1 local_74 [4];
  float local_70;
  float local_6c;
  float local_68;
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af413d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  pfVar4 = (float *)in_ECX[0x2d9];
  if (in_ECX[0xb] != 10) {
    if (pfVar4 == (float *)0x0) {
      ExceptionList = &local_1c;
      in_ECX[0x2d9] = 4;
      FUN_0040a380("WalkVert",0);
      if ((float *)(in_ECX + 0x79) == local_cc) {
        ExceptionList = local_1c;
        return local_cc;
      }
      in_ECX[0x81] = 0;
      in_ECX[0x82] = 0;
      in_ECX[0x79] = 0x3f800000;
      in_ECX[0x7a] = 0x3f800000;
      in_ECX[0x7b] = 0x3f800000;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0;
      in_ECX[0x7d] = 0x3f4ccccd;
      in_ECX[0x7e] = 0x3f47ae14;
      in_ECX[0x7f] = 0x3f3d70a4;
      in_ECX[0x80] = 0x3f800000;
      ExceptionList = local_1c;
      return (float *)0x0;
    }
    if (pfVar4 != (float *)&DAT_00000004) {
      if (pfVar4 != (float *)&DAT_00000008) {
        return pfVar4;
      }
      ExceptionList = &local_1c;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
      if (in_ECX[0x1f] != 0) {
        puStack_20 = &stack0xfffffffc;
        pfVar4 = (float *)FUN_0040add0("Shoot");
        if ((char)pfVar4 != '\0') {
          FUN_006d6ba0(0xf9,0x3f800000,10,0,0x3f4ccccd);
          iVar6 = FUN_006be840();
          local_6c = *(float *)(iVar6 + 0x33c) - (float)in_ECX[0xcf];
          local_68 = *(float *)(iVar6 + 0x340) - (float)in_ECX[0xd0];
          pfVar4 = (float *)FUN_00a10030(local_74);
          local_6c = *pfVar4 * 8.0;
          local_68 = pfVar4[1] * 8.0;
          uVar3 = FUN_006eef60();
          piVar5 = (int *)FUN_00428b20(0x33e,10,in_ECX + 0xcf,&local_6c,in_ECX,0,uVar3);
          pfVar4 = (float *)(**(code **)(*piVar5 + 0xc))();
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
          ExceptionList = local_1c;
          return pfVar4;
        }
      }
      in_ECX[0x2d9] = 4;
      ExceptionList = local_1c;
      return pfVar4;
    }
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar7 = local_28 + 1;
      uVar2 = local_3c;
      if (0xfff < uVar7) {
        uVar2 = *(uint *)(local_3c - 4);
        uVar7 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar2) - 4) goto LAB_0050472a;
      }
      FUN_00aef15c(uVar2,uVar7);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar2 = local_40 + 1;
      iVar6 = local_54;
      if (0xfff < uVar2) {
        iVar6 = *(int *)(local_54 + -4);
        uVar2 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar6) - 4U) {
LAB_0050472a:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar6,uVar2);
    }
    if ((in_ECX[0x5a] & 0x1000800U) == 0) {
      uVar14 = 1;
      uVar13 = 900;
      uVar12 = 0x3e99999a;
      uVar3 = FUN_006bec40(&local_6c,0);
      FUN_007e33c0(uVar3,uVar12,uVar13,uVar14);
      if (0 < in_ECX[0x2e8]) {
        in_ECX[0x2e8] = in_ECX[0x2e8] + -1;
      }
      pfVar4 = (float *)FUN_006be840();
      local_68 = pfVar4[0xcf];
      local_70 = pfVar4[0xd0];
      if (in_ECX[0x2e8] < 1) {
        fVar10 = ((float)in_ECX[0xd0] - local_70) * ((float)in_ECX[0xd0] - local_70) +
                 ((float)in_ECX[0xcf] - local_68) * ((float)in_ECX[0xcf] - local_68);
        FUN_00435a50();
        if ((120.0 <= fVar10) || (uVar2 = FUN_006eef60(), uVar2 % 0xf != 0)) {
          uVar2 = FUN_006eef60();
          pfVar4 = (float *)(uVar2 / 0x78);
          if (uVar2 % 0x78 != 0) goto LAB_0050496c;
        }
        FUN_00452bf0(&local_54);
        local_14 = 2;
        cVar1 = FUN_0040cae0("WalkHori",8);
        pcVar8 = "AttackHori";
        if (cVar1 == '\0') {
          pcVar8 = "AttackVert";
        }
        FUN_0040a380(pcVar8,0);
        local_14 = -1;
        if (0xf < local_40) {
          uVar2 = local_40 + 1;
          iVar6 = local_54;
          if (0xfff < uVar2) {
            iVar6 = *(int *)(local_54 + -4);
            uVar2 = local_40 + 0x24;
            if (0x1f < (local_54 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar6,uVar2);
        }
        in_ECX[0x2d9] = 8;
        local_6c = local_68 - (float)in_ECX[0xcf];
        local_68 = local_70 - (float)in_ECX[0xd0];
        pfVar4 = (float *)FUN_00a10030(local_74);
        fVar10 = *pfVar4;
        fVar11 = pfVar4[1];
        in_ECX[0x2e8] = 0x78;
        in_ECX[0xcd] = (int)(fVar10 * 12.0);
        in_ECX[0xce] = (int)(fVar11 * 12.0);
      }
    }
    else {
      iVar6 = FUN_006be840();
      local_6c = *(float *)(iVar6 + 0x33c);
      local_68 = *(float *)(iVar6 + 0x340);
      pfVar4 = (float *)FUN_007e4940(&local_6c,0);
      fVar10 = (float)in_ECX[0xdb];
      in_ECX[0xdb] = (int)(fVar10 * 0.8);
      if (0 < in_ECX[0x2d4]) {
        in_ECX[0xdb] = (int)(fVar10 * 0.8 * 0.8);
      }
    }
LAB_0050496c:
    if ((char)in_ECX[0x2d0] == '\0') {
      ExceptionList = local_1c;
      return pfVar4;
    }
    uVar2 = FUN_006eef60();
    if (uVar2 % 3 != 0) {
      ExceptionList = local_1c;
      return (float *)(uVar2 / 3);
    }
    pfVar4 = (float *)FUN_006d6ba0(0x74,0x3f800000,0x3c,0,0x3f800000);
    ExceptionList = local_1c;
    return pfVar4;
  }
  if (pfVar4 == (float *)0x0) {
    ExceptionList = &local_1c;
    in_ECX[0x5b] = in_ECX[0x5b] | 0x400;
    in_ECX[0x2d9] = 4;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x20d0011;
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(&DAT_00b1d6fc,0);
    if (in_ECX[0x1f] != 0) {
      FUN_00408e00();
    }
    pfVar4 = local_a0;
    if ((float *)(in_ECX + 0x79) != pfVar4) {
      pfVar4 = (float *)0x0;
      in_ECX[0x81] = 0;
      in_ECX[0x82] = 0;
      in_ECX[0x79] = 0x3f800000;
      in_ECX[0x7a] = 0x3f800000;
      in_ECX[0x7b] = 0x3f800000;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0;
      in_ECX[0x7d] = 0x3f4ccccd;
      in_ECX[0x7e] = 0x3f47ae14;
      in_ECX[0x7f] = 0x3f3d70a4;
      in_ECX[0x80] = 0x3f800000;
    }
    in_ECX[0x30d] = 0x41000000;
    in_ECX[0x2f0] = 8;
    *(undefined1 *)(in_ECX + 0x5d) = 1;
    ExceptionList = local_1c;
    return pfVar4;
  }
  ExceptionList = &local_1c;
  puStack_20 = &stack0xfffffffc;
  if ((float)in_ECX[5] <= 0.0) goto LAB_005043b0;
  local_68 = 1.0;
  puStack_20 = &stack0xfffffffc;
  uVar2 = FUN_006eef60(local_24);
  fVar10 = local_68;
  if (uVar2 % 3 == 0) {
    fVar10 = 2.0;
  }
  if ((in_ECX[6] & 4U) == 0) {
    if (0.0 < fVar10) goto LAB_00504349;
    fVar11 = (float)in_ECX[0xe0];
  }
  else {
    fVar10 = 4.0;
LAB_00504349:
    fVar11 = (float)in_ECX[0xe0] - fVar10;
    if ((float)in_ECX[0xe0] - fVar10 <= 1.0) {
      fVar11 = 1.0;
    }
    in_ECX[0xe0] = (int)fVar11;
  }
  in_ECX[3] = in_ECX[2];
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  if (fVar11 <= 1.0) {
    uVar3 = FUN_00435c70();
    pfVar4 = (float *)(**(code **)(*in_ECX + 0x24))(uVar3);
    ExceptionList = local_1c;
    return pfVar4;
  }
LAB_005043b0:
  in_ECX[0xd4] = -0x3e900000;
  in_ECX[0x61] = 6;
  if ((char)in_ECX[100] != '\0') {
    local_68 = 6.99248e-43;
    FUN_00956780();
    FUN_0092dc30(local_68,0x3f000000,2,0,0x3fc00000,0);
    in_ECX[0x2f0] = in_ECX[0x2f0] + -1;
    if (in_ECX[0x2f0] < 1) {
      uVar3 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar3);
    }
  }
  local_70 = (float)in_ECX[0xd8];
  if ((local_70 == DAT_00c7b640) && ((float)in_ECX[0xd9] == DAT_00c7b644)) {
    piVar5 = (int *)FUN_0067f070(&local_6c);
    in_ECX[0xd8] = *piVar5;
    local_68 = (float)piVar5[1];
    in_ECX[0xd9] = (int)local_68;
    local_70 = (float)in_ECX[0xd8];
  }
  else {
    local_68 = (float)in_ECX[0xd9];
  }
  fVar9 = local_70 * local_70 + local_68 * local_68;
  FUN_00435a50();
  fVar11 = local_70;
  fVar10 = local_68;
  if (0.0 < fVar9) {
    fVar11 = local_70 * ((float)in_ECX[0x30d] / fVar9);
    fVar10 = local_68 * ((float)in_ECX[0x30d] / fVar9);
  }
  in_ECX[0xd9] = (int)fVar10;
  in_ECX[0xd8] = (int)fVar11;
  fVar10 = fVar10 * fVar10 + fVar11 * fVar11 + (float)in_ECX[0x2ed] * (float)in_ECX[0x2ed];
  pfVar4 = (float *)FUN_00435a50();
  fVar10 = fVar10 / 10.0;
  if (fVar10 <= 0.1) {
    fVar10 = 0.1;
  }
  if (2.0 <= fVar10) {
    fVar10 = 2.0;
  }
  in_ECX[0x53] = (int)fVar10;
  ExceptionList = local_1c;
  return pfVar4;
}

