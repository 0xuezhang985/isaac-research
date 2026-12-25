/* Static decompiler output; not original source. Address 0x00561a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00561a20(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  undefined1 **ppuVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined1 local_13c [8];
  float local_134;
  float local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined1 *local_124;
  float local_120;
  float local_11c;
  char local_115;
  undefined1 local_114 [8];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint local_bc;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  int iStack_58;
  char acStack_54 [4];
  uint uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  char acStack_28 [4];
  uint uStack_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00af4e65;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar2;
  FUN_006bec40(local_13c,0);
  iVar3 = *(int *)(in_ECX + 0xb64);
  local_115 = '\0';
  if (iVar3 == 4) {
    FUN_007e33c0(local_13c,0x3f99999a,0,1);
    cVar1 = FUN_006ac710(5,0);
    if ((cVar1 != '\0') &&
       (iVar3 = FUN_006be840(), fVar9 = *(float *)(iVar3 + 0x33c) - *(float *)(in_ECX + 0x33c),
       fVar10 = *(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340),
       fVar10 * fVar10 + fVar9 * fVar9 < 1600.0)) {
      uVar11 = FUN_00435c70(uVar2);
      (*(code *)((ulonglong)uVar11 >> 0x20))((int)uVar11);
      local_115 = '\x01';
    }
    local_44 = 0xf;
    local_48 = 8;
    uStack_50 = uStack_50 & 0xffffff00;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    iStack_58._0_1_ = 'W';
    iStack_58._1_1_ = 'a';
    iStack_58._2_1_ = 'l';
    iStack_58._3_1_ = 'k';
    builtin_strncpy(acStack_54,"Vert",4);
    local_18 = 0xf;
    local_1c = 8;
    uStack_2c._0_1_ = 'W';
    uStack_2c._1_1_ = 'a';
    uStack_2c._2_1_ = 'l';
    uStack_2c._3_1_ = 'k';
    builtin_strncpy(acStack_28,"Hori",4);
    uStack_24 = uStack_24 & 0xffffff00;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    FUN_006c1330(&uStack_2c,&iStack_58,0x3dcccccd);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_18) {
      uVar8 = local_18 + 1;
      uVar2 = uStack_2c;
      if (0xfff < uVar8) {
        uVar2 = *(uint *)(uStack_2c - 4);
        uVar8 = local_18 + 0x24;
        if (0x1f < (uStack_2c - uVar2) - 4) goto LAB_00561c0c;
      }
      FUN_00aef15c(uVar2,uVar8);
    }
    local_8 = -1;
    local_1c = 0;
    local_18 = 0xf;
    uStack_2c = uStack_2c & 0xffffff00;
    if (0xf < local_44) {
      uVar2 = local_44 + 1;
      iVar3 = iStack_58;
      if (0xfff < uVar2) {
        iVar3 = *(int *)(iStack_58 + -4);
        uVar2 = local_44 + 0x24;
        if (0x1f < (iStack_58 - iVar3) - 4U) {
LAB_00561c0c:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar2);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      cVar1 = FUN_0040aaf0("HeadWalk",1);
      if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
    }
    else {
      FUN_0040a940("HeadWalk",0);
    }
    if (*(int *)(in_ECX + 0xbc0) < 1) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        if ((*(char *)(in_ECX + 0xb40) == '\0') || (uVar2 = FUN_006eef60(), (uVar2 & 0xf) != 0))
        goto LAB_005620e2;
      }
      else {
        cVar1 = FUN_006cae60(0,7);
        if (cVar1 == '\0') goto LAB_005620e2;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
      ppuVar7 = &local_124;
      if (*(char *)(in_ECX + 0x148) == '\0') {
        local_12c = (undefined1 *)0x3f800000;
        local_128 = (undefined1 *)0x0;
        ppuVar7 = &local_12c;
      }
      else {
        local_124 = &DAT_bf800000;
        local_120 = 0.0;
      }
      local_12c = *ppuVar7;
      local_128 = ppuVar7[1];
      iVar3 = FUN_006eef60();
      fVar9 = ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               60.0 - 30.0) * 0.017453292;
      local_11c = fVar9;
      FUN_0041d540();
      local_120 = fVar9;
      FUN_0041d520();
      fVar9 = local_120 * (float)local_128;
      local_120 = local_120 * (float)local_12c - local_11c * (float)local_128;
      local_11c = local_11c * (float)local_12c + fVar9;
      iVar3 = FUN_006eef60();
      fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              10.0 + 10.0;
      local_12c = (undefined1 *)(local_120 * fVar9);
      local_128 = (undefined1 *)(local_11c * fVar9);
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_00428b20(1000,0x8d,in_ECX + 0x33c,&local_12c,in_ECX,1,uVar4);
      piVar5[0x117] = 0xb4;
      piVar5[0x118] = 0xb4;
      (**(code **)(*piVar5 + 0xc))();
      uVar4 = FUN_006eef60();
      iVar3 = FUN_00428b20(1000,2,in_ECX + 0x33c,in_ECX + 0x360,0,1,uVar4);
      iVar6 = FUN_006eef60();
      *(float *)(iVar3 + 0xec) =
           (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
           360.0;
      FUN_0040a380(&DAT_00b1d534,0);
      local_6c = 0x3f800000;
      uStack_68 = 0x3f800000;
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x34c) = 0;
      *(undefined1 **)(iVar3 + 0x350) = &DAT_c1c80000;
      *(undefined4 *)(iVar3 + 0x354) = 500;
      local_5c = 0x3f99999a;
      iStack_58 = 0x3fb33333;
      acStack_54[0] = -0x66;
      acStack_54[1] = -0x67;
      acStack_54[2] = '\x19';
      acStack_54[3] = '?';
      uStack_50 = 0x3f800000;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      FUN_004073d0(&local_6c);
    }
  }
  else if (iVar3 == 8) {
    FUN_007e33c0(local_13c,0x3f800000,0,1);
    local_44 = 0xf;
    local_48 = 8;
    uStack_50 = uStack_50 & 0xffffff00;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    iStack_58._0_1_ = 'W';
    iStack_58._1_1_ = 'a';
    iStack_58._2_1_ = 'l';
    iStack_58._3_1_ = 'k';
    builtin_strncpy(acStack_54,"Vert",4);
    local_18 = 0xf;
    local_1c = 8;
    uStack_2c._0_1_ = 'W';
    uStack_2c._1_1_ = 'a';
    uStack_2c._2_1_ = 'l';
    uStack_2c._3_1_ = 'k';
    builtin_strncpy(acStack_28,"Hori",4);
    uStack_24 = uStack_24 & 0xffffff00;
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    FUN_006c1330(&uStack_2c,&iStack_58,0x3dcccccd);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (0xf < local_18) {
      uVar8 = local_18 + 1;
      uVar2 = uStack_2c;
      if (0xfff < uVar8) {
        uVar2 = *(uint *)(uStack_2c - 4);
        uVar8 = local_18 + 0x24;
        if (0x1f < (uStack_2c - uVar2) - 4) goto LAB_00562061;
      }
      FUN_00aef15c(uVar2,uVar8);
    }
    local_8 = -1;
    local_1c = 0;
    local_18 = 0xf;
    uStack_2c = uStack_2c & 0xffffff00;
    if (0xf < local_44) {
      uVar2 = local_44 + 1;
      iVar3 = iStack_58;
      if (0xfff < uVar2) {
        iVar3 = *(int *)(iStack_58 + -4);
        uVar2 = local_44 + 0x24;
        if (0x1f < (iStack_58 - iVar3) - 4U) {
LAB_00562061:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar2);
    }
    FUN_0040a940("HeadAttack",0);
    if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
  }
  else if ((iVar3 == 5) &&
          ((*(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8,
           *(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')))) {
    uVar11 = FUN_00435c70(uVar2);
    (*(code *)((ulonglong)uVar11 >> 0x20))((int)uVar11);
  }
LAB_005620e2:
  if ((*(char *)(in_ECX + 0x173) != '\0') &&
     (local_20 = *(uint *)(in_ECX + 0x168) & 0x1000000, local_20 == 0)) {
    if (local_115 == '\0') {
      FUN_0043ef30();
      local_134 = *(float *)(in_ECX + 0x360) * 0.3;
      local_130 = *(float *)(in_ECX + 0x364) * 0.3;
      local_bc = local_bc | 2;
      local_d8 = 0x3fc00000;
      uStack_d4 = 0x40000000;
      uStack_d0 = 0x3f000000;
      uStack_cc = 0x3f800000;
      local_108 = 0x3e99999a;
      local_10c = 0xc0a00000;
      fVar9 = local_130 * local_130 + local_134 * local_134;
      local_120 = local_134;
      local_11c = local_130;
      FUN_00435a50();
      if ((4.0 < fVar9) && (0.0 < fVar9)) {
        local_130 = (4.0 / fVar9) * local_11c;
        local_134 = (4.0 / fVar9) * local_120;
      }
      FUN_006cb2e0(in_ECX + 0x33c,&local_134,0,local_114);
    }
    else {
      local_30 = 0;
      uStack_2c = 0;
      acStack_28[0] = '\0';
      acStack_28[1] = '\0';
      acStack_28[2] = '\0';
      acStack_28[3] = '\0';
      uStack_24 = 0;
      local_40 = 0x3f666666;
      uStack_3c = 0x3f800000;
      uStack_38 = 0x3f000000;
      uStack_34 = 0x3f800000;
      local_1c = local_20;
      local_18 = local_20;
      FUN_00700060(in_ECX + 0x33c,0x42200000,0,0,0,0,&local_40,in_ECX,0x3f800000,1,4,0,0);
    }
  }
  ExceptionList = local_10;
  return;
}

