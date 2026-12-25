/* Static decompiler output; not original source. Address 0x004e0dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004e0dd0(void)

{
  undefined1 uVar1;
  void **ppvVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  int *in_ECX;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float local_e4;
  float local_e0;
  int *local_dc;
  int *local_d8;
  float local_d4;
  int *local_d0;
  undefined1 local_cc [4];
  int local_c8;
  int *local_c4;
  int *local_c0;
  float local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0 [6];
  int local_98;
  char local_94 [12];
  undefined4 local_88;
  uint local_84;
  uint local_6c;
  char local_68 [12];
  undefined4 local_5c;
  uint local_58;
  ulonglong local_54;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [4];
  uint local_34;
  undefined8 local_30;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00af3b43;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  piVar11 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  if (in_ECX[0x2dd] == 3) {
    uVar7 = in_ECX[0x2df];
    if (uVar7 != in_ECX[0xf2]) {
      return uVar7;
    }
    in_ECX[0x2e0] = 0;
    return uVar7;
  }
  uVar7 = in_ECX[0xb];
  local_c0 = piVar11;
  local_b8 = in_ECX;
  if (in_ECX[0x2dd] == 1) {
    if (uVar7 != 0) {
      return uVar7;
    }
    iVar6 = in_ECX[0x2e9];
    uVar7 = local_24;
    ppvVar2 = &local_1c;
    puStack_20 = &stack0xfffffffc;
    while ((ExceptionList = ppvVar2, 0 < iVar6 &&
           (fVar13 = ((float)iVar6 * (float)in_ECX[0xe1]) / 3.0,
           (float)in_ECX[0xe0] <= fVar13 && fVar13 != (float)in_ECX[0xe0]))) {
      in_ECX[0x2e9] = iVar6 + -1;
      local_b0[0] = (int *)0xed;
      FUN_00956780(uVar7);
      FUN_0092dc30(local_b0[0],0x3f800000,2,0,0x3f800000,0);
      pcVar4 = "RightEye";
      if (in_ECX[0x2e9] != 1) {
        pcVar4 = "LeftEye";
      }
      FUN_006b6af0(&local_dc,pcVar4);
      local_b0[0] = local_dc;
      local_c4 = (int *)((float)local_dc + (float)in_ECX[0xcf]);
      local_c0 = (int *)((float)in_ECX[0xd0] + 0.0);
      uVar5 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(1000,2,&local_c4,&DAT_00c7b640,0,2,uVar5);
      (**(code **)(*piVar11 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff);
      piVar11[0x37] = 0;
      piVar11[0x38] = (int)local_d8;
      piVar11[0xd6] = 0x41200000;
      uVar5 = FUN_006eef60();
      if (in_ECX[0x2e9] == 1) {
        local_e4 = 3.0;
      }
      else {
        local_e4 = -3.0;
      }
      local_bc = (float)local_b0[0] + (float)in_ECX[0xcf];
      local_e0 = 5.0;
      local_b8 = (int *)((float)in_ECX[0xd0] + 0.0);
      piVar11 = (int *)FUN_00428b20(0x33f,10,&local_bc,&local_e4,in_ECX,0,uVar5);
      piVar11[0x5a] = piVar11[0x5a] & 0xfffffffb;
      piVar11[0x5b] = piVar11[0x5b];
      if (piVar11[0xef] != 0) {
        local_b0[0] = piVar11 + 0xef;
        FUN_004cf210(local_b0);
      }
      piVar11[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar11 + 0xef);
      (**(code **)(*piVar11 + 0xc))();
      iVar6 = in_ECX[0x2e9];
      ppvVar2 = ExceptionList;
    }
    local_b0[0] = (int *)((float)iVar6 * 48.0);
    iVar6 = FUN_0040b220();
    *(int **)(iVar6 + 0x94) = local_b0[0];
    uVar7 = FUN_0040b220();
    *(int **)(uVar7 + 0x94) = local_b0[0];
    ExceptionList = local_1c;
    return uVar7;
  }
  if (uVar7 == 0x14) {
    uVar7 = in_ECX[0x2d9];
    if (0xd < uVar7) {
      return uVar7;
    }
    switch(uVar7) {
    case 0:
      ExceptionList = &local_1c;
      in_ECX[0x2d9] = 4;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b1bc54,0);
      if (in_ECX[0x3c7] == -1) {
        uVar7 = FUN_006eef60();
        in_ECX[0x2e8] = uVar7 % 0x96 + 0x3c;
      }
      else {
        in_ECX[0x2e8] = 0x3c;
      }
      goto LAB_004e2ae3;
    default:
      return (uint)(&switchD_004e110f::switchdataD_004e2b28)[uVar7];
    case 4:
      goto switchD_004e110f_caseD_4;
    case 6:
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b602e8,0);
      local_b0[0] = (int *)((float)in_ECX[0x2ec] + 0.7);
      in_ECX[0x2ec] = (int)local_b0[0];
      local_b8 = (int *)((float)local_b0[0] + (float)in_ECX[0x2ed]);
      in_ECX[0x2ed] = (int)local_b8;
      in_ECX[0xd4] = (int)local_b8;
      iVar6 = FUN_006ac760();
      if (iVar6 == 0) {
        uVar7 = 0;
        piVar14 = local_b8;
        piVar11 = local_b0[0];
      }
      else {
        iVar6 = FUN_006eef60();
        fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.3 + 0.4;
        local_b8 = (int *)(fVar13 * DAT_00c37940);
        local_b0[0] = (int *)(fVar13 * DAT_00c3793c);
        uVar5 = FUN_006eef60();
        iVar6 = FUN_00428b20(1000,0x16,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar5);
        *(int **)(iVar6 + 0xe4) = local_b0[0];
        *(int **)(iVar6 + 0xe8) = local_b8;
        *(undefined4 *)(iVar6 + 0x45c) = 0x1e;
        *(undefined4 *)(iVar6 + 0x460) = 0x1e;
        uVar5 = FUN_006eef60();
        piVar11 = (int *)FUN_00428b20(1000,7,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5);
        iVar6 = FUN_006eef60();
        fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.5;
        fVar13 = fVar16 * DAT_00c3793c;
        piVar11[0x3a] = (int)(fVar16 * DAT_00c37940 * (float)local_b8);
        piVar11[0x39] = (int)(fVar13 * (float)local_b0[0]);
        uVar7 = (**(code **)(*piVar11 + 0xc))();
        piVar14 = (int *)in_ECX[0x2ed];
        piVar11 = (int *)in_ECX[0x2ec];
      }
      if ((float)piVar14 <= -(float)piVar11) {
        ExceptionList = local_1c;
        return uVar7;
      }
      in_ECX[0xd4] = 0;
      in_ECX[0x2ed] = 0;
      in_ECX[0x2ec] = 0;
      in_ECX[0x2d9] = 4;
      in_ECX[0x61] = 5;
      in_ECX[0x62] = 4;
      FUN_006d6ba0(0x102,0x3f800000,2,0,0x3f800000);
      FUN_0040a380(&DAT_00b1d574,0);
      FUN_006d7cf0(&DAT_00c7b640,in_ECX + 0x79,&DAT_00c7b640);
      uVar5 = FUN_006eef60();
      uVar7 = FUN_00428b20(1000,0x16,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar5);
      fVar13 = DAT_00c37940;
      fVar16 = DAT_00c3793c * 1.4;
      *(undefined4 *)(uVar7 + 0x45c) = 0x1e;
      *(undefined4 *)(uVar7 + 0x460) = 0x1e;
      *(float *)(uVar7 + 0xe4) = fVar16;
      *(float *)(uVar7 + 0xe8) = fVar13 * 1.4;
      ExceptionList = local_1c;
      return uVar7;
    case 0xd:
      ExceptionList = &local_1c;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
      puStack_20 = &stack0xfffffffc;
      uVar7 = FUN_0040b030();
      if ((char)uVar7 != '\0') {
        local_b0[0] = (int *)0x109;
        FUN_00956780();
        FUN_0092dc30(local_b0[0],0x3f800000,2,0,0x3f800000,0);
        local_c4 = (int *)0x0;
        local_c0 = (int *)0xc0c00000;
        FUN_006d7cf0(&local_c4,in_ECX + 0x79,&DAT_00c7b640);
        local_dc = (int *)((float)in_ECX[0xcf] + 0.0);
        local_d8 = (int *)((float)in_ECX[0xd0] + 10.0);
        uVar5 = FUN_006eef60();
        uVar7 = FUN_00428b20(0x17,0,&local_dc,&DAT_00c7b640,in_ECX,0,uVar5);
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
        ExceptionList = local_1c;
        return uVar7;
      }
      uVar7 = FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x2d9] = 4;
      ExceptionList = local_1c;
      return uVar7;
    }
  }
  if (uVar7 == 10) {
    uVar7 = in_ECX[0x2d9];
    if (uVar7 != 0) {
      if (uVar7 != 4) {
        return uVar7;
      }
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b1dce4,0);
      if ((in_ECX[0xef] == 0) || (*(char *)(in_ECX[0xef] + 0x173) != '\0')) {
        FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))();
      }
      uVar7 = FUN_006eef60();
      if ((uVar7 & 3) == 0) {
        FUN_006eef60();
        FUN_006b64d0();
      }
      local_34 = in_ECX[0xfb];
      local_28 = 7;
      local_30 = 0x900000005;
      FUN_006bec40(&local_c4,0);
      iVar6 = in_ECX[0xef];
      if (iVar6 == 0) {
        local_d0 = local_c0;
        local_b4 = local_c4;
      }
      else {
        local_b4 = local_c4;
        local_d0 = local_c0;
        fVar13 = ((float)in_ECX[0xd0] - (float)local_c0) * ((float)in_ECX[0xd0] - (float)local_c0) +
                 ((float)in_ECX[0xcf] - (float)local_c4) * ((float)in_ECX[0xcf] - (float)local_c4);
        FUN_00435a50();
        if (240.0 < fVar13) {
          local_b4 = *(int **)(iVar6 + 0x33c);
          local_d0 = *(int **)(iVar6 + 0x340);
        }
      }
      fVar12 = (float10)FUN_007e9080();
      local_d4 = (float)fVar12;
      fVar13 = ((float)in_ECX[0xd0] - (float)local_d0) * ((float)in_ECX[0xd0] - (float)local_d0) +
               ((float)in_ECX[0xcf] - (float)local_b4) * ((float)in_ECX[0xcf] - (float)local_b4);
      FUN_00435a50();
      fVar13 = (fVar13 - 200.0) / 800.0;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      if (1.0 <= fVar13) {
        fVar13 = 1.0;
      }
      local_b8 = (int *)(40.0 - fVar13 * 40.0);
      local_dc = (int *)((float)local_b4 - (float)in_ECX[0xcf]);
      local_d8 = (int *)((float)local_d0 - (float)in_ECX[0xd0]);
      FUN_00a10030();
      if (in_ECX[0x3c7] == -1) {
        local_b0[0] = local_c0;
        local_b4 = local_c4;
        iVar6 = -1;
      }
      else {
        pfVar8 = (float *)FUN_006d82d0();
        iVar6 = in_ECX[0x3c7];
        local_b4 = (int *)*pfVar8;
        local_b0[0] = (int *)pfVar8[1];
        local_b8 = (int *)((float)local_b8 * 0.5);
      }
      fVar13 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]) / 60.0 + local_d4) *
               6.2831855;
      FUN_0041d520();
      fVar13 = fVar13 * (float)local_b8 * 0.017453292;
      local_b8 = (int *)fVar13;
      FUN_0041d540();
      local_d4 = fVar13;
      uVar7 = FUN_0041d520();
      fVar13 = (float)local_b0[0] * local_d4;
      local_b0[0] = (int *)((float)local_b4 * local_d4 - (float)local_b0[0] * (float)local_b8);
      local_b4 = (int *)((float)local_b4 * (float)local_b8 + fVar13);
      if (iVar6 == -1) {
        local_b8 = (int *)0x0;
        local_d4 = 0.0;
        local_d0 = (int *)0x0;
        FUN_006d0c60(&local_34,in_ECX[10],in_ECX[0xb]);
        uVar7 = 0;
        if (local_28 != 0) {
          do {
            piVar11 = *(int **)((int)local_30 + uVar7 * 4);
            if (piVar11 != in_ECX) {
              local_d8 = (int *)((float)in_ECX[0xd0] - (float)piVar11[0xd0]);
              local_e0 = (float)in_ECX[0xcf] - (float)piVar11[0xcf];
              fVar13 = (float)local_d8 * (float)local_d8 + local_e0 * local_e0;
              FUN_00435a50();
              if (0.0 < fVar13) {
                local_b8 = (int *)((int)local_b8 + 1);
                fVar16 = fVar13 * 0.1 + 10.0;
                local_d4 = (((float)local_d8 / fVar13) / fVar16) * 10.0 + local_d4;
                local_d0 = (int *)(((local_e0 / fVar13) / fVar16) * 10.0 + (float)local_d0);
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_28);
          if (0 < (int)local_b8) {
            local_c4 = (int *)((float)local_d0 / (float)(int)local_b8 + (float)local_b0[0]);
            local_c0 = (int *)(local_d4 / (float)(int)local_b8 + (float)local_b4);
            FUN_00a0ffc0();
            local_b4 = local_c0;
            local_b0[0] = local_c4;
          }
        }
        uVar7 = FUN_004175b0();
      }
      in_ECX[0xd8] = (int)((float)local_b0[0] * 0.6 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)local_b4 * 0.6 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      in_ECX[0xdb] = 0x3f59999a;
      ExceptionList = local_1c;
      return uVar7;
    }
    ExceptionList = &local_1c;
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    in_ECX[0x3c6] = 4;
    in_ECX[0x2d9] = 4;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x61] = 3;
    puStack_20 = &stack0xfffffffc;
LAB_004e2ae3:
    uVar7 = FUN_004071f0();
    ExceptionList = local_1c;
    return uVar7;
  }
  ExceptionList = &local_1c;
  FUN_006d8e40();
  iVar6 = in_ECX[0x2d9];
  if (iVar6 == 0) {
    in_ECX[0x3c6] = 1;
    in_ECX[0x2d9] = 4;
    FUN_0040a6e0("WalkVert",0);
    if (in_ECX[0x3c7] == -1) {
      uVar7 = FUN_006eef60();
      iVar6 = uVar7 % 0x96 + 0x3c;
    }
    else {
      iVar6 = 0x3c;
    }
    in_ECX[0x2e8] = iVar6;
    in_ECX[0x2f0] = 0;
    iVar6 = FUN_006eef60();
    fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             360.0;
    FUN_00682740();
    in_ECX[0x2ed] = (int)fVar13;
    in_ECX[0x2ec] = (int)fVar13;
    in_ECX[0x2e9] = 2;
    iVar6 = FUN_0040b220();
    *(undefined4 *)(iVar6 + 0x94) = 0x42c00000;
    iVar6 = FUN_0040b220();
    *(undefined4 *)(iVar6 + 0x94) = 0x42c00000;
    goto LAB_004e2ae3;
  }
  if (iVar6 != 4) {
    if (iVar6 == 8) {
      FUN_006d9050();
      cVar3 = FUN_0040b030();
      if (cVar3 != '\0') {
        FUN_006d6ba0(0xd5,0x3f19999a,10,0,0x3f800000);
        local_c4 = (int *)0x0;
        local_c0 = (int *)0xc1a00000;
        local_b0[0] = (int *)((float)in_ECX[0x2f1] * 0.017453292);
        FUN_006d7cf0(&local_c4,local_b8 + 0x79,&DAT_00c7b640);
        uVar5 = FUN_006eef60();
        piVar11 = local_b0[0];
        FUN_0041d540();
        local_c4 = (int *)((float)piVar11 * 10.0);
        piVar11 = local_b0[0];
        FUN_0041d520();
        local_c0 = (int *)((float)piVar11 * 10.0);
        piVar11 = (int *)FUN_00428b20(0x33f,0x14,in_ECX + 0xcf,&local_c4,local_b8,0,uVar5);
        piVar11[0x5a] = piVar11[0x5a] & 0xfffffffb;
        piVar11[0x5b] = piVar11[0x5b];
        (**(code **)(*piVar11 + 0xc))();
        piVar11[0x2d9] = 6;
        FUN_0040a380(&DAT_00b602e8,1);
        piVar11[0x2ec] = -0x3f000000;
        piVar11[0x2ed] = -0x3e900000;
        piVar11[0xd4] = -0x3e900000;
        piVar11[0x62] = 2;
        in_ECX = local_b8;
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x2d9] = 4;
        in_ECX[0x104] = 0;
        if (in_ECX[0x3c7] == -1) {
          uVar7 = FUN_006eef60();
          iVar6 = uVar7 % 0xb4 + 0x5a;
        }
        else {
          iVar6 = 0x5a;
        }
        in_ECX[0x2e8] = iVar6;
      }
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.4);
    }
    goto LAB_004e26fb;
  }
  local_84 = 0xf;
  local_88 = 8;
  local_98._0_1_ = 'W';
  local_98._1_1_ = 'a';
  local_98._2_1_ = 'l';
  local_98._3_1_ = 'k';
  builtin_strncpy(local_94,"Vert",5);
  local_58 = 0xf;
  local_5c = 8;
  local_6c._0_1_ = 'W';
  local_6c._1_1_ = 'a';
  local_6c._2_1_ = 'l';
  local_6c._3_1_ = 'k';
  builtin_strncpy(local_68,"Vert",5);
  local_40 = 0xf;
  local_44 = 9;
  local_54 = 0x686769526b6c6157;
  local_4c = 0x74;
  local_4b = 0;
  local_28 = 0xf;
  local_30 = CONCAT44(8,(int)local_30);
  local_3c._0_1_ = 'W';
  local_3c._1_1_ = 'a';
  local_3c._2_1_ = 'l';
  local_3c._3_1_ = 'k';
  builtin_strncpy(local_38,"Left",4);
  local_34 = local_34 & 0xffffff00;
  local_14._0_1_ = 4;
  local_14._1_3_ = 0;
  FUN_006c1870(&local_3c,&local_54,&local_6c,&local_98,0x3dcccccd);
  local_14._0_1_ = 3;
  uVar1 = (undefined1)local_14;
  local_14._0_1_ = 3;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    uVar7 = local_3c;
    if (0xfff < uVar9) {
      uVar7 = *(uint *)(local_3c - 4);
      uVar9 = local_28 + 0x24;
      if (0x1f < (local_3c - uVar7) - 4) goto LAB_004e20c8;
    }
    FUN_00aef15c(uVar7,uVar9);
  }
  local_14._0_1_ = 2;
  local_30 = local_30 & 0xffffffff;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    iVar6 = (int)local_54;
    if (0xfff < uVar7) {
      iVar6 = *(int *)((int)local_54 + -4);
      uVar7 = local_40 + 0x24;
      uVar1 = (undefined1)local_14;
      if (0x1f < ((int)local_54 - iVar6) - 4U) goto LAB_004e20c8;
    }
    FUN_00aef15c(iVar6,uVar7);
  }
  local_14._0_1_ = 1;
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffffffffffff00;
  if (0xf < local_58) {
    uVar9 = local_58 + 1;
    uVar7 = local_6c;
    if (0xfff < uVar9) {
      uVar7 = *(uint *)(local_6c - 4);
      uVar9 = local_58 + 0x24;
      uVar1 = (undefined1)local_14;
      if (0x1f < (local_6c - uVar7) - 4) goto LAB_004e20c8;
    }
    FUN_00aef15c(uVar7,uVar9);
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c = local_6c & 0xffffff00;
  if (0xf < local_84) {
    uVar7 = local_84 + 1;
    iVar6 = local_98;
    if (0xfff < uVar7) {
      iVar6 = *(int *)(local_98 + -4);
      uVar7 = local_84 + 0x24;
      uVar1 = (undefined1)local_14;
      if (0x1f < (local_98 - iVar6) - 4U) {
LAB_004e20c8:
        local_14._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar7);
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
  if (in_ECX[0x3c7] == -1) {
    cVar3 = FUN_00417430(0x1000b00,0);
    if ((cVar3 != '\0') || (in_ECX[0x3ce] != 0)) {
      in_ECX[0x2f0] = 10;
    }
    cVar3 = FUN_00417430(0x200,0);
    if (cVar3 == '\0') {
      cVar3 = FUN_00417430(0x100,0);
      if ((cVar3 == '\0') && (in_ECX[0x3ce] == 0)) {
        cVar3 = FUN_00417430(0x1000800,0);
        if (cVar3 != '\0') {
          iVar6 = FUN_006be840();
          fVar13 = (float)in_ECX[0xd0] - *(float *)(iVar6 + 0x340);
          FUN_00499d60();
          in_ECX[0x2ec] = (int)(fVar13 * 57.295776);
        }
      }
      else {
        local_d8 = (int *)FUN_006be840();
        cVar3 = FUN_006ac710(5,in_ECX[8]);
        if (cVar3 != '\0') {
          local_e0 = (float)in_ECX[0xcf];
          local_b0[0] = (int *)in_ECX[0xd0];
          local_d4 = (float)in_ECX[0xd8];
          local_d0 = (int *)in_ECX[0xd9];
          local_b4 = (int *)in_ECX[0xdb];
          FUN_007e3260();
          local_dc = (int *)local_d8[0xcf];
          local_d8 = (int *)local_d8[0xd0];
          FUN_007e33c0(&local_dc,0x3f800000,900,1);
          fVar13 = (float)in_ECX[0xd9];
          FUN_00499d60();
          in_ECX[0x2ec] = (int)(fVar13 * 57.295776);
          in_ECX[0xcf] = (int)local_e0;
          in_ECX[0xd0] = (int)local_b0[0];
          in_ECX[0xd8] = (int)local_d4;
          in_ECX[0xd9] = (int)local_d0;
          in_ECX[0xdb] = (int)local_b4;
          piVar11 = local_c0;
        }
      }
    }
    else {
      uVar7 = FUN_006eef60();
      if (uVar7 % 5 == 0) {
        iVar6 = FUN_006eef60();
        fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 360.0;
        FUN_00682740();
        in_ECX[0x2ec] = (int)fVar13;
      }
    }
    in_ECX[0x2f0] = in_ECX[0x2f0] - (int)piVar11;
    piVar14 = (int *)((float)in_ECX[0x2ed] * 0.017453292);
    local_c0 = piVar14;
    FUN_0041d540();
    local_b0[0] = piVar14;
    FUN_0041d520();
    in_ECX[0xd8] = (int)((float)local_b0[0] * 1.2 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)local_c0 * 1.2 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    iVar6 = in_ECX[0x2ed];
    FUN_00682a50();
    in_ECX[0x2ed] = iVar6;
    if (((char)in_ECX[100] != '\0') && (uVar7 = FUN_006eef60(), (uVar7 & 3) == 0)) {
      fVar13 = (float)in_ECX[0x68];
      fVar13 = (float)local_c0 -
               (fVar13 + fVar13) *
               (fVar13 * (float)local_c0 + (float)in_ECX[0x67] * (float)local_b0[0]);
      FUN_00499d60();
      in_ECX[0x2ec] = (int)(fVar13 * 57.295776);
    }
    if (in_ECX[0x2f0] < 1) {
      iVar6 = FUN_006eef60();
      fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               360.0;
      FUN_00682740();
      in_ECX[0x2ec] = (int)fVar13;
      uVar7 = FUN_006eef60();
      in_ECX[0x2f0] = uVar7 % 0x78 + 0x2d;
    }
  }
  else {
    pfVar8 = (float *)FUN_006d82d0();
    fVar13 = pfVar8[1];
    in_ECX[0xd8] = (int)(*pfVar8 * 1.2 * 1.25 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(fVar13 * 1.2 * 1.25 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
  }
  uVar7 = FUN_006eef60();
  if (uVar7 % 0x50 == 0) {
    FUN_006d6ba0(0xa7,0x3f800000,0x3c,0,0x3f19999a);
  }
  if (in_ECX[0x2e8] < 1) {
LAB_004e256a:
    uVar9 = 0;
    FUN_006d0c60(&local_34,0x33f,0x14);
    uVar7 = 0;
    if (local_28 != 0) {
      do {
        if (((*(uint *)(*(int *)((int)local_30 + uVar7 * 4) + 0x168) & 0x20000000) != 0) ==
            ((in_ECX[0x5a] & 0x20000000U) != 0)) {
          uVar9 = uVar9 + 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_28);
      in_ECX = local_b8;
      if (2 < uVar9) {
        local_b8[0x2e8] = 0x3c;
      }
    }
    FUN_004175b0();
    iVar6 = in_ECX[0x2e8];
  }
  else {
    iVar6 = in_ECX[0x2e8] - (int)piVar11;
    in_ECX[0x2e8] = iVar6;
    if (iVar6 < 1) goto LAB_004e256a;
  }
  if ((iVar6 < 1) && ((in_ECX[0x3c7] == -1 || (cVar3 = FUN_006cae60(0,7), cVar3 != '\0')))) {
    in_ECX[0x2d9] = 8;
    if (in_ECX[0x3c7] == -1) {
      uVar7 = FUN_006eef60();
      in_ECX[0x2f1] = uVar7 % 0x5a + 0x2d;
    }
    else {
      iVar6 = FUN_006d85a0();
      fVar13 = *(float *)(iVar6 + 4);
      FUN_00499d60();
      piVar11 = (int *)(fVar13 * 57.295776);
      FUN_00682740();
      local_c0 = piVar11;
      if (((float)piVar11 < 45.0) || (135.0 < (float)piVar11)) {
        in_ECX[0x2f1] = 0x5a;
        FUN_006d9050();
      }
      else {
        dVar17 = floor((double)(float)piVar11);
        local_c0 = (int *)(float)dVar17;
        in_ECX[0x2f1] = (int)dVar17;
        FUN_006d9050();
      }
    }
    FUN_0040a380("Attack",0);
    in_ECX[0x104] = 0;
  }
LAB_004e26fb:
  if (0.0 < (float)in_ECX[5]) {
    iVar10 = (int)((float)in_ECX[5] * 12.0);
    iVar6 = 1;
    if (1 < iVar10) {
      iVar6 = iVar10;
    }
    in_ECX[0x2e8] = in_ECX[0x2e8] - iVar6;
  }
  uVar7 = FUN_006eef60();
  uVar9 = uVar7 / 6;
  if (uVar7 % 6 == 0) {
    FUN_006eef60();
    uVar9 = FUN_006b64d0();
  }
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    ExceptionList = local_1c;
    return uVar9;
  }
  FUN_006b66c0(in_ECX + 0xcf,in_ECX + 0x79);
  uVar5 = FUN_006eef60();
  piVar11 = (int *)FUN_00428b20(1000,0x84,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5);
  uVar5 = FUN_004238f0();
  (**(code **)(*piVar11 + 0x3c))(uVar5,0xffffffff,0xff,0,1);
  (**(code **)(*piVar11 + 0xc))();
  uVar7 = FUN_00417430(0x1000000,0x200000);
  if ((char)uVar7 != '\0') {
    ExceptionList = local_1c;
    return uVar7;
  }
  local_bc = 0.0;
  local_b8 = (int *)0xc1e00000;
  local_b0[0] = (int *)0x4;
  do {
    iVar6 = FUN_006eef60();
    piVar14 = (int *)((-45.0 - (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                               2.3283064e-10 * 90.0) * 0.017453292);
    local_c0 = piVar14;
    FUN_0041d540();
    piVar11 = local_c0;
    local_d8 = piVar14;
    FUN_0041d520();
    local_e4 = (float)local_d8 * 7.0;
    local_e0 = (float)piVar11 * 7.0;
    uVar5 = FUN_00407170();
    piVar11 = (int *)FUN_006d7cf0(&local_bc,uVar5,&local_e4);
    iVar6 = FUN_006eef60();
    piVar11[0xd5] = 500;
    piVar11[0x3b] =
         (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
              360.0);
    (**(code **)(*piVar11 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff);
    local_b0[0] = (int *)((int)local_b0[0] + -1);
  } while (local_b0[0] != (int *)0x0);
  piVar11 = (int *)FUN_0060af00(0xf,0);
  piVar11[0xcf] = in_ECX[0xcf];
  piVar11[0xd0] = in_ECX[0xd0];
  if (*(char *)((int)in_ECX + 0xc63) == '\0') {
    iVar6 = -1;
  }
  else {
    iVar6 = in_ECX[0x319];
  }
  piVar11[0x114] = iVar6;
  uVar7 = in_ECX[0x5b];
  piVar11[0x5a] = piVar11[0x5a] | in_ECX[0x5a] & 0x20000100U;
  piVar11[0x5b] = piVar11[0x5b] | uVar7 & 0x400000;
  piVar11[0x11e] = in_ECX[0x30e];
  uVar7 = (**(code **)(*piVar11 + 0xc))();
  ExceptionList = local_1c;
  return uVar7;
switchD_004e110f_caseD_4:
  uVar7 = in_ECX[0x1f];
  if (uVar7 != 0) {
    if (*(char *)(uVar7 + 0x34) != '\0') {
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      FUN_007e5340(0x3f400000,0);
      fVar13 = (float)in_ECX[0xe7];
      fVar16 = 0.85;
      if (fVar13 != 1.0) {
        fVar16 = 0.85 / ((fVar13 + 0.85) - fVar13 * 0.85);
      }
      fVar15 = 0.8;
      in_ECX[0xd8] = (int)(fVar16 * (float)in_ECX[0xd8]);
      if (fVar13 != 1.0) {
        fVar15 = 0.8 / ((fVar13 + 0.8) - fVar13 * 0.8);
      }
      in_ECX[0xd9] = (int)(fVar15 * (float)in_ECX[0xd9]);
      if (0 < in_ECX[0x2e8]) {
        uVar7 = in_ECX[0x2e8] - (int)piVar11;
        in_ECX[0x2e8] = uVar7;
        if (0 < (int)uVar7) {
          ExceptionList = local_1c;
          return uVar7;
        }
      }
      uVar7 = FUN_006eef60();
      if (uVar7 % 0xf != 0) {
        ExceptionList = local_1c;
        return uVar7 / 0xf;
      }
      FUN_0040a380(&DAT_00b1de50,0);
      in_ECX[0x2d9] = 0xd;
      uVar7 = FUN_006eef60();
      in_ECX[0x2e8] = uVar7 % 0x96 + 0x3c;
      FUN_006d0c60(local_cc,in_ECX[10],in_ECX[0xb]);
      local_14 = 0;
      local_b0[0] = (int *)0x0;
      iVar6 = local_c8;
      if (local_c0 != (int *)0x0) {
        do {
          piVar11 = *(int **)(iVar6 + (int)local_b0[0] * 4);
          if ((piVar11 != in_ECX) &&
             (iVar6 = local_c8,
             ((piVar11[0x5a] & 0x20000000U) != 0) == ((in_ECX[0x5a] & 0x20000000U) != 0))) {
            uVar7 = FUN_006eef60();
            iVar10 = uVar7 % 0x96 + 0x3c;
            iVar6 = piVar11[0x2e8];
            if (piVar11[0x2e8] < iVar10) {
              iVar6 = iVar10;
            }
            piVar11[0x2e8] = iVar6;
            iVar6 = local_c8;
          }
          local_b0[0] = (int *)((int)local_b0[0] + 1);
        } while (local_b0[0] < local_c0);
      }
      uVar7 = FUN_004175b0();
      ExceptionList = local_1c;
      return uVar7;
    }
    if ((char)in_ECX[0x23] != '\0') goto LAB_004e1341;
  }
  ExceptionList = &local_1c;
  puStack_20 = &stack0xfffffffc;
  uVar7 = FUN_0040a380(&DAT_00b1bc54,0);
LAB_004e1341:
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
  ExceptionList = local_1c;
  return uVar7;
}

