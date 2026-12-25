/* Static decompiler output; not original source. Address 0x0050bbe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_0050bbe0(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  void **ppvVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float local_134;
  float local_130;
  undefined1 local_12c [8];
  undefined4 local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  int local_114;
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
  local_14 = -1;
  puStack_18 = &LAB_00af4245;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    return &local_1c;
  }
  ExceptionList = &local_1c;
  local_24 = uVar2;
  FUN_006bec40(local_12c,0);
  ppvVar4 = (void **)in_ECX[0x2d9];
  if (ppvVar4 != (void **)&DAT_00000004) {
    if ((ppvVar4 == (void **)&DAT_00000005) &&
       ((in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8), in_ECX[0x27] == 0 ||
        ((char)in_ECX[0x2b] == '\0')))) {
      piVar7 = in_ECX + 0xcf;
      FUN_006ff2a0(piVar7,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                   DAT_00c7910c,4,0,0);
      uVar6 = FUN_006eef60(uVar2);
      FUN_00428b20(1000,1,piVar7,&DAT_00c7b640,0,0,uVar6);
      uVar6 = FUN_006eef60();
      piVar5 = (int *)FUN_00428b20(1000,0x12,piVar7,&DAT_00c7b640,0,0,uVar6);
      (**(code **)(*piVar5 + 0xc))();
      FUN_0043ef30();
      iVar8 = FUN_006d8240();
      if (iVar8 < 1) {
        local_118 = 0x40e00000;
      }
      else {
        local_118 = 0x41200000;
      }
      local_114 = 0;
      FUN_006cb2e0(piVar7,&local_118,6,extraout_ECX_02);
      uVar6 = FUN_00435c70();
      ppvVar4 = (void **)(**(code **)(*in_ECX + 0x24))(uVar6);
    }
    goto LAB_0050c0b8;
  }
  if (in_ECX[0xb] == 2) {
    FUN_007e33c0(local_12c,0x3f99999a,0,1);
    if (in_ECX[0x3c7] == -1) {
      iVar8 = FUN_006ac760();
      if ((iVar8 != 0) &&
         (iVar8 = FUN_006be840(), fVar11 = *(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf],
         fVar12 = *(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0],
         fVar12 * fVar12 + fVar11 * fVar11 < 1600.0)) goto LAB_0050bcfa;
    }
    else {
      cVar1 = FUN_006d8260(9);
      if (cVar1 != '\0') {
LAB_0050bcfa:
        uVar13 = FUN_00435c70();
        (*(code *)((ulonglong)uVar13 >> 0x20))((int)uVar13);
      }
    }
    fVar11 = (float)in_ECX[0xdb] * 0.9;
  }
  else {
    if (in_ECX[0x3c7] == -1) {
      uVar6 = FUN_006be840();
      cVar1 = FUN_006d7d60(uVar6);
      if (cVar1 != '\0') goto LAB_0050bd4c;
      FUN_007e6300(1);
    }
    else {
LAB_0050bd4c:
      FUN_007e4940(local_12c,0);
      if (in_ECX[0x3c7] == -1) {
        if ((0 < in_ECX[0x2d4]) && (10 < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]))
        goto LAB_0050bd9a;
      }
      else {
        cVar1 = FUN_006d8290(10);
        if (cVar1 != '\0') {
LAB_0050bd9a:
          uVar10 = FUN_006eef60(uVar2);
          FUN_006d6ba0(0x8f,0x3f800000,uVar10 % 100 + 0x2d,0,0x3f800000);
        }
      }
    }
    fVar11 = (float)in_ECX[0xdb] * 0.8;
  }
  in_ECX[0xdb] = (int)fVar11;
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
  FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    uVar10 = local_3c;
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_3c - 4);
      uVar9 = local_28 + 0x24;
      if (0x1f < (local_3c - uVar10) - 4) goto LAB_0050bebd;
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_14 = -1;
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_40) {
    uVar10 = local_40 + 1;
    iVar8 = local_54;
    if (0xfff < uVar10) {
      iVar8 = *(int *)(local_54 + -4);
      uVar10 = local_40 + 0x24;
      if (0x1f < (local_54 - iVar8) - 4U) {
LAB_0050bebd:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar10);
  }
  if ((in_ECX[0x2d4] < 1) || (pcVar3 = "WalkOpenEye", in_ECX[0xb] == 2)) {
    pcVar3 = "Walk";
  }
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
    cVar1 = FUN_0040aaf0(pcVar3,1);
    uVar6 = extraout_ECX_00;
    if ((cVar1 != '\0') && (in_ECX[0x27] != 0)) {
      FUN_00408e00();
      uVar6 = extraout_ECX_01;
    }
  }
  else {
    FUN_0040a940(pcVar3,0);
    uVar6 = extraout_ECX;
  }
  if (in_ECX[0x3c7] == -1) {
    ppvVar4 = (void **)0xffffffff;
    if ((char)in_ECX[100] == '\0') goto LAB_0050c0b8;
    uVar10 = FUN_006eef60();
    ppvVar4 = (void **)(uVar10 / 300);
    if (uVar10 % 300 != 0) goto LAB_0050c0b8;
  }
  else {
    ppvVar4 = (void **)FUN_00956110(9,in_ECX[0x3c7],in_ECX,uVar6);
    if ((char)ppvVar4 == '\0') goto LAB_0050c0b8;
  }
  if (in_ECX[0xb] != 2) {
    ppvVar4 = (void **)FUN_0040a940("Explode",0);
    in_ECX[0x2d9] = 5;
  }
LAB_0050c0b8:
  uVar6 = 0x41200000;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    ppvVar4 = (void **)in_ECX[0xb];
    if (ppvVar4 == (void **)0x2) {
      ppvVar4 = (void **)(in_ECX[0x5a] & 0x1000000);
      if (ppvVar4 == (void **)0x0) {
        piVar7 = in_ECX + 0xcf;
        FUN_006ff2a0(piVar7,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                     DAT_00c7910c,4,0,0);
        uVar6 = FUN_006eef60(uVar2);
        FUN_00428b20(1000,1,piVar7,&DAT_00c7b640,0,0,uVar6);
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(1000,0x12,piVar7,&DAT_00c7b640,0,0,uVar6);
        ppvVar4 = (void **)(**(code **)(*piVar7 + 0xc))();
      }
    }
    else if (ppvVar4 == (void **)0x1) {
      iVar8 = FUN_006d8240();
      if (iVar8 < 1) {
        uVar6 = 0x40e00000;
      }
      local_114 = 0;
      local_118 = uVar6;
      uVar6 = FUN_0043ef30();
      FUN_006cb2e0(in_ECX + 0xcf,&local_118,7,uVar6);
      uVar6 = FUN_006eef60();
      ppvVar4 = (void **)FUN_00428b20(4,3,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
    }
    else if (-10.0 < (float)in_ECX[0xe0]) {
      ppvVar4 = (void **)(int)*(short *)((int)in_ECX + 0xc76);
      local_114 = 0;
      if (0 < 4 - (int)ppvVar4) {
        local_114 = 4 - (int)ppvVar4;
      }
      if (0 < local_114) {
        do {
          uVar10 = FUN_006eef60(uVar2);
          local_124 = 0xd;
          if (uVar10 % 0xb < 8) {
            if (uVar10 % 0xb == 7) {
              local_124 = 0xe;
            }
          }
          else {
            local_124 = 0x12;
          }
          iVar8 = FUN_006eef60(uVar2);
          local_11c = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                      2.3283064e-10 * 3.1415927;
          local_11c = local_11c + local_11c;
          iVar8 = FUN_006eef60();
          local_120 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                      2.3283064e-10 * 6.0;
          uVar6 = FUN_006eef60();
          fVar11 = local_11c;
          FUN_0041d540();
          local_134 = fVar11 * local_120 + (float)in_ECX[0xcf];
          fVar11 = local_11c;
          FUN_0041d520();
          local_130 = fVar11 * local_120 + (float)in_ECX[0xd0];
          ppvVar4 = (void **)FUN_00428b20(local_124,0,&local_134,&DAT_00c7b640,in_ECX,0,uVar6);
          ppvVar4[0x5a] = (void *)((uint)ppvVar4[0x5a] & 0xfffffffb);
          local_114 = local_114 + -1;
          ppvVar4[0x5b] = ppvVar4[0x5b];
        } while (local_114 != 0);
      }
    }
  }
  ExceptionList = local_1c;
  return ppvVar4;
}

