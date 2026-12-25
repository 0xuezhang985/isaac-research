/* Static decompiler output; not original source. Address 0x006cd410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

bool FUN_006cd410(int *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar14;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint extraout_ECX_09;
  uint extraout_ECX_10;
  uint extraout_ECX_11;
  uint extraout_ECX_12;
  uint extraout_ECX_13;
  uint extraout_ECX_14;
  uint extraout_ECX_15;
  uint extraout_ECX_16;
  uint extraout_ECX_17;
  uint extraout_ECX_18;
  uint extraout_ECX_19;
  uint extraout_ECX_20;
  uint extraout_ECX_21;
  uint extraout_ECX_22;
  uint extraout_ECX_23;
  uint extraout_ECX_24;
  char extraout_DL;
  char extraout_DL_00;
  code *pcVar15;
  bool bVar16;
  float fVar17;
  code *pcVar18;
  float local_134;
  code *local_130;
  float local_12c;
  code *local_128;
  int local_124;
  int iStack_120;
  float fStack_11c;
  int *piStack_118;
  undefined8 local_114;
  undefined1 local_10c [4];
  code *local_108;
  code *local_104;
  char local_fe;
  char local_fd;
  code *local_fc;
  undefined1 local_f5;
  undefined1 *local_f4;
  int *local_f0;
  code *local_ec;
  undefined1 local_e8 [20];
  float local_d4;
  undefined1 local_3c [16];
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afab2d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_f0 = param_1;
  local_14 = uVar6;
  iVar7 = FUN_00860d70(in_ECX,param_1,param_2);
  if (iVar7 == 1) {
    ExceptionList = local_10;
    return true;
  }
  if (iVar7 == -1) {
    ExceptionList = local_10;
    return false;
  }
  iVar7 = in_ECX[10];
  local_f5 = 1;
  if (iVar7 == 0x362) {
    puVar1 = (undefined1 *)param_1[10];
    if (puVar1 == (undefined1 *)0x2) {
      ExceptionList = local_10;
      return true;
    }
    if (puVar1 == &DAT_00000009) {
      ExceptionList = local_10;
      return true;
    }
    if (puVar1 == &DAT_00000004) {
      ExceptionList = local_10;
      return true;
    }
    iVar7 = in_ECX[10];
  }
  uVar14 = param_1[10];
  if (uVar14 == 1) {
    if ((iVar7 == 0x21) && (in_ECX[0xb] == 4)) {
      iVar7 = FUN_007cafe0();
      if (iVar7 == 2) {
        ExceptionList = local_10;
        return true;
      }
      cVar4 = FUN_007db6b0();
      if (cVar4 != '\0') {
        ExceptionList = local_10;
        return true;
      }
      uVar14 = extraout_ECX;
      if (*(char *)((int)param_1 + 0x20a9) != '\0') {
        ExceptionList = local_10;
        return true;
      }
    }
  }
  else if (uVar14 == 2) {
    uVar10 = FUN_00435c20(&DAT_00c34c50,uVar6);
    local_124 = param_1[0x10a];
    iStack_120 = param_1[0x10b];
    fStack_11c = (float)param_1[0x10c];
    piStack_118 = (int *)param_1[0x10d];
    puVar8 = (uint *)FUN_00417170(uVar10);
    uVar14 = *puVar8 | puVar8[1];
    if ((((uVar14 == 0) && (uVar14 = puVar8[2] | puVar8[3], uVar14 == 0)) && (in_ECX[10] == 0x29))
       && (in_ECX[0xb] == 4)) {
      fStack_11c = (float)param_1[0xd8];
      piStack_118 = (int *)param_1[0xd9];
      cVar4 = FUN_006d4a00(fStack_11c,piStack_118);
      uVar14 = extraout_ECX_00;
      if ((cVar4 == '\0') &&
         (cVar4 = FUN_00417430(0x1000000,0), uVar14 = extraout_ECX_01, cVar4 == '\0')) {
        iVar7 = FUN_006eef60();
        FUN_006b6470(0xab,2,0,(float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                              2.3283064e-10 * 0.08 + 0.85);
        uVar14 = extraout_ECX_02;
        if (in_ECX[0x2e8] < 1) {
          local_fc = (code *)0x0;
          local_108 = (code *)0x3f800000;
          FUN_00452bf0(local_2c);
          local_8 = 0;
          cVar4 = FUN_0040cae0(&DAT_00b1cde4,2);
          if (cVar4 == '\0') {
            cVar4 = FUN_0040cae0(&DAT_00b60d94,4);
            if (cVar4 != '\0') {
              if ((char)in_ECX[0x52] == '\0') {
                local_fc = (code *)0x3f800000;
              }
              else {
                local_fc = (code *)&DAT_bf800000;
              }
              local_108 = (code *)0x0;
            }
          }
          else {
            local_fc = (code *)0x0;
            local_108 = (code *)&DAT_bf800000;
          }
          fStack_11c = (float)param_1[0xd8];
          piStack_118 = (int *)param_1[0xd9];
          pfVar13 = (float *)FUN_00a10030(&local_114);
          if (ABS((float)local_108 * pfVar13[1] + (float)local_fc * *pfVar13) < 0.3) {
            fStack_11c = (float)param_1[0xcf] - (float)in_ECX[0xcf];
            piStack_118 = (int *)((float)param_1[0xd0] - (float)in_ECX[0xd0]);
            puVar9 = (undefined4 *)FUN_00a10030(&local_114);
            local_fc = (code *)*puVar9;
            local_108 = (code *)puVar9[1];
          }
          FUN_0043ef30();
          iVar7 = 1;
          pfVar13 = (float *)&DAT_00b64e30;
          do {
            if ((float)param_1[0x108] <= *pfVar13 + 0.05) break;
            pfVar13 = pfVar13 + 1;
            iVar7 = iVar7 + 1;
          } while ((int)pfVar13 < 0xb64e60);
          iVar12 = 0xd;
          if (iVar7 < 0xd) {
            iVar12 = iVar7;
          }
          local_d4 = ((float)iVar12 - 3.0) / 3.0;
          fVar17 = (float)local_fc * (float)param_1[0xd8] + (float)local_108 * (float)param_1[0xd9];
          fVar17 = fVar17 + fVar17;
          fStack_11c = (float)param_1[0xd8] - (float)local_fc * fVar17;
          piStack_118 = (int *)((float)param_1[0xd9] - (float)local_108 * fVar17);
          FUN_006cb2e0(in_ECX + 0xcf,&fStack_11c,0,local_e8);
          local_8 = 0xffffffff;
          uVar14 = extraout_ECX_03;
          if (0xf < local_18) {
            uVar6 = local_18 + 1;
            iVar7 = local_2c[0];
            if (0xfff < uVar6) {
              iVar7 = *(int *)(local_2c[0] + -4);
              uVar6 = local_18 + 0x24;
              if (0x1f < (local_2c[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar7,uVar6);
            uVar14 = extraout_ECX_04;
          }
        }
      }
    }
  }
  if (((param_1[10] == 1) && (in_ECX[10] == 0x3c5)) && (in_ECX[0xb] == 10)) {
    uVar10 = FUN_00812c90(in_ECX + 0xcd);
    local_114 = CONCAT44(uVar10,(float)local_114);
    local_128 = (code *)0x0;
    local_fc = (code *)0x724;
    do {
      local_128 = local_128 + 1;
      if (((local_128 < &DAT_00000009) &&
          (local_108 = *(code **)((int)local_fc + *(int *)(DAT_00c71678 + 0x18300)),
          local_108 != (code *)0x0)) && (cVar4 = FUN_0070f680(), cVar4 != '\0')) {
        cVar4 = FUN_009e3560(local_114._4_4_,*(undefined4 *)(local_108 + 0x24));
        if (cVar4 != '\0') {
          iVar7 = -1;
          iVar12 = *(int *)(local_108 + 0x394);
          if (iVar12 < -99) {
            piVar11 = (int *)FUN_00740bc0(iVar12,0xffffffff);
            iVar7 = piVar11[3];
            uVar10 = *(undefined4 *)(local_108 + 0x164);
            iVar12 = *piVar11;
          }
          else {
            uVar10 = *(undefined4 *)(local_108 + 0x164);
          }
          FUN_006fd7c0(iVar12,uVar10,0x13,param_1,iVar7);
          local_130 = (code *)(DAT_00c71678 + 0x1ba70);
          if (*(int **)(DAT_00c71678 + 0x1ba70) != in_ECX) {
            if (*(int **)(DAT_00c71678 + 0x1ba70) != (int *)0x0) {
              local_114 = CONCAT44(local_130,(float)local_114);
              FUN_004cf210((int)&local_114 + 4);
            }
            *(int **)local_130 = in_ECX;
            FUN_004cdcf0(local_130);
          }
          puVar8 = (uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44);
          *puVar8 = *puVar8 | 4;
          FUN_007abe20("MinecartEnter");
          param_1[0x6c7] = in_ECX[0xcd];
          param_1[0x6c8] = in_ECX[0xce];
          *(undefined1 *)(param_1 + 0x104) = 0;
          ExceptionList = local_10;
          return true;
        }
      }
      uVar14 = (int)local_fc + 4;
      local_fc = (code *)uVar14;
    } while (uVar14 < 0x744);
  }
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (param_1[10] != 1)) {
    local_fc = (code *)param_1[10];
    if (local_fc + -10 < (code *)0x3de) goto LAB_006cda58;
  }
  else {
    local_fc = (code *)0x1;
LAB_006cda58:
    if (((in_ECX[0x5b] & 0x80000U) != 0) ||
       (cVar4 = FUN_00417430(0,0x80000), uVar14 = extraout_ECX_05, cVar4 != '\0')) {
      iVar7 = FUN_006a89f0();
      iVar12 = FUN_006a89f0();
      uVar14 = extraout_ECX_06;
      param_1 = local_f0;
      if (iVar12 != iVar7) {
        local_f5 = 0;
      }
    }
  }
  if ((in_ECX[10] == 0x3c5) || (in_ECX[0xf5] != 0)) {
    if (local_fc == (code *)0x3c5) {
      ExceptionList = local_10;
      return true;
    }
    if (param_1[0xf5] != 0) {
      ExceptionList = local_10;
      return true;
    }
  }
  cVar4 = (char)param_2;
  if ((*(byte *)(in_ECX + 0x3c6) & 4) != 0) {
    in_ECX[0x2df] = (int)param_1;
    *(char *)(in_ECX + 0x2de) = cVar4;
    in_ECX[0x2e0] = -1;
    in_ECX[0x2dd] = 3;
    FUN_006c2990();
    in_ECX[0x2dd] = 0;
    if (0 < in_ECX[0x2e0]) {
      ExceptionList = local_10;
      return false;
    }
    uVar14 = extraout_ECX_07;
    if (in_ECX[0x2e0] == 0) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
  }
  iVar7 = in_ECX[10];
  if (iVar7 == 0x355) {
    if (in_ECX[0x2f0] == 2) {
      puVar1 = (undefined1 *)param_1[10];
      if (puVar1 == &DAT_00000004) {
        ExceptionList = local_10;
        return true;
      }
      if (puVar1 == (undefined1 *)0x2) {
        ExceptionList = local_10;
        return true;
      }
      if (puVar1 == &DAT_00000009) {
        ExceptionList = local_10;
        return true;
      }
      in_ECX[0x2f0] = 1;
      uVar10 = FUN_00407170();
      FUN_0040b220(0);
      FUN_004071f0(uVar10);
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.5);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.5);
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfbffffff;
      in_ECX[0x5b] = in_ECX[0x5b];
      iVar7 = in_ECX[10];
      uVar14 = extraout_ECX_08;
      goto LAB_006cdbd1;
    }
  }
  else {
LAB_006cdbd1:
    if (iVar7 == 0x397) {
      if (param_1[10] == 0x21) {
        ExceptionList = local_10;
        return true;
      }
    }
    else if (iVar7 == 0x21) {
      if (param_1[10] == 0x397) {
        ExceptionList = local_10;
        return true;
      }
    }
    else if ((iVar7 == 0x332) &&
            ((((in_ECX[0xb] == 0 || (in_ECX[0xb] == 1)) && (param_1[10] == 1)) &&
             (cVar5 = FUN_007c3380(), uVar14 = extraout_ECX_11, cVar5 != '\0')))) {
      pcVar18 = *(code **)(*in_ECX + 0x20);
      FUN_00431310(local_f0);
      (*pcVar18)(0x42c80000,0,0,local_3c,0x1e);
      ExceptionList = local_10;
      return false;
    }
  }
  iVar7 = in_ECX[10];
  if (iVar7 == 0x21) {
    if (in_ECX[0xb] == 0xb) {
      cVar5 = FUN_006ac530();
      uVar14 = extraout_ECX_09;
      if ((cVar5 != '\0') && ((param_1[10] != 0x21 || (param_1[0xb] != 0xb)))) {
        FUN_004567b0();
        cVar5 = FUN_004567b0();
        uVar14 = extraout_ECX_10;
        if (cVar5 == extraout_DL) {
          ExceptionList = local_10;
          return true;
        }
      }
LAB_006cdccd:
      if (in_ECX[0xb] == 0xb) goto LAB_006cdcd7;
    }
  }
  else {
    if (iVar7 == 0x332) {
      if ((in_ECX[0xb] == 0) && (param_1[10] == 0x21)) {
        FUN_006c0f30(0x332,2,in_ECX[0xc],0xffffffff);
        ExceptionList = local_10;
        return false;
      }
LAB_006cdcd7:
      if ((param_1[10] == 0x332) || ((param_1[10] == 0x21 && (param_1[0xb] == 0xb)))) {
        FUN_004567b0();
        cVar5 = FUN_004567b0();
        uVar14 = extraout_ECX_12;
        if (cVar5 == extraout_DL_00) {
          ExceptionList = local_10;
          return true;
        }
      }
    }
    else if (iVar7 == 0x21) goto LAB_006cdccd;
    iVar7 = in_ECX[10];
    if (iVar7 == 0x333) {
      if (((((param_1[10] == 1) && (cVar5 = FUN_00417430(0x20000000,0), cVar5 == '\0')) ||
           (param_1 == (int *)in_ECX[0xf1])) ||
          (((cVar5 = FUN_00417430(0x20000000,0), uVar14 = extraout_ECX_13, cVar5 != '\0' &&
            (cVar5 = FUN_006ac530(), uVar14 = extraout_ECX_14, cVar5 != '\0')) &&
           (cVar5 = FUN_00417430(0x20000000,0), uVar14 = extraout_ECX_15, cVar5 == '\0')))) &&
         (cVar5 = FUN_00417430(0x1000000,0), uVar14 = extraout_ECX_16, cVar5 == '\0')) {
        FUN_006ff2a0(in_ECX + 0xcf,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,
                     DAT_00c79108,DAT_00c7910c,4,0,0);
        uVar10 = FUN_006eef60();
        FUN_00428b20(1000,1,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10);
        (**(code **)(*in_ECX + 0x28))();
        ExceptionList = local_10;
        return false;
      }
      if (param_1[10] == 0x335) {
        ExceptionList = local_10;
        return true;
      }
      if (param_1[10] == 0x38a) {
        ExceptionList = local_10;
        return true;
      }
    }
    else if (iVar7 == 0x13) {
      if ((in_ECX[0xb] == 3) && (param_1[10] == 0x329)) {
        ExceptionList = local_10;
        return true;
      }
    }
    else if (((iVar7 == 0x396) && (in_ECX[0x2d9] == 6)) &&
            (((param_1[10] == 0xd9 || (param_1[10] == 0x366)) &&
             (8 < *(int *)(DAT_00c71678 + 0x264f8) - param_1[0xca])))) {
      pcVar18 = *(code **)(*param_1 + 0x20);
      FUN_00431310(in_ECX);
      (*pcVar18)(0x41200000,0,0,local_3c,0x1e);
      uVar14 = extraout_ECX_17;
    }
  }
  piVar11 = local_f0;
  iVar7 = in_ECX[10];
  piVar2 = piVar11;
  if (iVar7 == 0x336) {
    if ((in_ECX[0x2d9] == 0x10) && ((local_f0[10] == 1 || (local_f0 == (int *)in_ECX[0xf1])))) {
      uVar10 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar10);
      iVar7 = in_ECX[10];
      uVar14 = extraout_ECX_18;
      goto LAB_006cdebf;
    }
LAB_006cdeed:
    piVar11 = piVar2;
    if (iVar7 == 0x38a) goto LAB_006cdef4;
  }
  else {
LAB_006cdebf:
    piVar2 = local_f0;
    if ((iVar7 != 0x38a) || (in_ECX[0xb] != 1)) goto LAB_006cdeed;
    if (piVar11[10] == 1) {
      uVar10 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar10);
      iVar7 = in_ECX[10];
      uVar14 = extraout_ECX_19;
      piVar2 = piVar11;
      goto LAB_006cdeed;
    }
LAB_006cdef4:
    if ((in_ECX[0xf5] != 0) && (10.0 < *(float *)(in_ECX[0xf5] + 3000))) {
      local_130 = *(code **)(*piVar11 + 0x20);
      cVar5 = FUN_006ac530();
      if (cVar5 == '\0') {
        FUN_00431310(in_ECX);
        uVar10 = 0x3f800000;
      }
      else {
        FUN_00431310(in_ECX);
        uVar10 = 0x41c80000;
      }
      (*local_130)(uVar10,0,0,local_3c,0x1e);
      uVar14 = extraout_ECX_20;
    }
  }
  if (in_ECX[10] == 0x393) {
    bVar16 = in_ECX[0xb] == 1;
  }
  else {
    bVar16 = in_ECX[10] == 0x37d;
  }
  if ((bVar16) && (cVar5 = FUN_006ac560(0), uVar14 = extraout_ECX_21, cVar5 != '\0')) {
    fVar17 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
    FUN_00435a50();
    uVar14 = extraout_ECX_22;
    if ((10.0 < fVar17) && (cVar5 = FUN_00431640(piVar11), uVar14 = extraout_ECX_23, cVar5 == '\0'))
    {
      FUN_00431620(piVar11);
      pcVar18 = *(code **)(*piVar11 + 0x20);
      FUN_00431310(in_ECX);
      (*pcVar18)(0x41c80000,0,0,local_3c,0x1e);
      uVar14 = extraout_ECX_24;
    }
  }
  piVar11 = local_f0;
  if (in_ECX[10] == 0x387) {
    cVar5 = FUN_005add40(local_f0,uVar14);
    if (cVar5 != -1) {
      ExceptionList = local_10;
      return cVar5 != '\0';
    }
    if ((piVar11[10] == 0x387) && (in_ECX[0xb] == 10)) {
      ExceptionList = local_10;
      return true;
    }
  }
  iVar7 = in_ECX[10];
  if (iVar7 == 0x390) {
    if (piVar11[10] == 0x390) {
      ExceptionList = local_10;
      return true;
    }
  }
  else if (iVar7 == 0x3b7) {
    if (piVar11[10] == 0x3b7) {
      if (in_ECX[0xb] != 10) {
        ExceptionList = local_10;
        return true;
      }
      cVar4 = (**(code **)(*piVar11 + 0x4c))();
      if (cVar4 != '\0') {
        ExceptionList = local_10;
        return true;
      }
      if ((float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9] <=
          225.0) {
        ExceptionList = local_10;
        return true;
      }
      uVar10 = FUN_00435c70();
      (**(code **)(*piVar11 + 0x20))(0x43480000,0,0,uVar10,0x1e);
      ExceptionList = local_10;
      return true;
    }
  }
  else if (iVar7 == 0x19) {
    if ((in_ECX[0x2d9] == 5) && (piVar11[10] == 1)) {
      uVar10 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar10);
      ExceptionList = local_10;
      return false;
    }
  }
  else if ((((iVar7 == 0x38e) && (piVar11[10] == 0x355)) && (cVar5 = FUN_006ac560(0), cVar5 != '\0')
           ) && (0.0 <= (float)piVar11[0xd4])) {
    pcVar18 = *(code **)(*piVar11 + 0x24);
    FUN_00431310(in_ECX);
    (*pcVar18)(local_3c);
  }
  piVar11 = local_f0;
  if (in_ECX[10] == 0x38d) {
    if (local_f0[10] == 0x38d) {
      ExceptionList = local_10;
      return true;
    }
    if (((in_ECX[0xb] == 10) && (in_ECX[0xc] != 0)) &&
       ((cVar5 = FUN_006ac560(0), cVar5 != '\0' && (60.0 < (float)piVar11[0xe9])))) {
      local_130 = (code *)*piVar11;
      if (piVar11[10] == 0x355) {
        FUN_00431310(in_ECX);
        (**(code **)((int)local_130 + 0x24))(local_3c);
        ExceptionList = local_10;
        return true;
      }
      FUN_00431310(in_ECX);
      (**(code **)((int)local_130 + 0x20))(0x40a00000,0,0,local_3c,0x1e);
      ExceptionList = local_10;
      return true;
    }
  }
  local_ec = (code *)in_ECX[10];
  if (local_ec == (code *)0x333) {
    if (in_ECX[0xb] == 1) {
      bVar16 = piVar11 == (int *)in_ECX[0xef];
LAB_006ce1ed:
      if (bVar16) {
        ExceptionList = local_10;
        return true;
      }
    }
  }
  else if (local_ec == (code *)0x37d) {
    cVar5 = FUN_00a10630(&DAT_00c7b640);
    if (cVar5 != '\0') {
      bVar16 = piVar11[10] == 0x37d;
      goto LAB_006ce1ed;
    }
  }
  else if (local_ec == (code *)0x32f) {
    if (piVar11[10] == 0x32f) {
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return true;
      }
      local_130 = (code *)in_ECX[0xd8];
      fStack_11c = (((float)in_ECX[0xcf] - (float)local_130) - (float)piVar11[0xcf]) +
                   (float)piVar11[0xd8];
      piStack_118 = (int *)((((float)in_ECX[0xd0] - (float)in_ECX[0xd9]) - (float)piVar11[0xd0]) +
                           (float)piVar11[0xd9]);
      local_114._4_4_ = (code *)in_ECX[0xd9];
      FUN_00a10030(&local_12c);
      fVar17 = (float)local_128 * (float)local_114._4_4_ + (float)local_130 * local_12c;
      in_ECX[0xd8] = (int)((float)local_130 - local_12c * 2.0 * fVar17);
      in_ECX[0xd9] = (int)((float)local_114._4_4_ - (float)local_128 * 2.0 * fVar17);
      fVar17 = (float)local_128 * (float)piVar11[0xd9] + (float)piVar11[0xd8] * local_12c;
      piVar11[0xd8] = (int)((float)piVar11[0xd8] - local_12c * 2.0 * fVar17);
      piVar11[0xd9] = (int)((float)piVar11[0xd9] - (float)local_128 * 2.0 * fVar17);
      ExceptionList = local_10;
      return true;
    }
  }
  else if ((local_ec == (code *)0x390) && (piVar11[10] == 0x355)) {
    pcVar18 = *(code **)(*piVar11 + 0x24);
    FUN_00431310(in_ECX);
    (*pcVar18)(local_3c);
    ExceptionList = local_10;
    return true;
  }
  local_104 = (code *)piVar11[0xb];
  local_f4 = (undefined1 *)piVar11[10];
  local_108 = (code *)in_ECX[0xb];
  if (local_ec == (code *)0x3c4) {
    if (local_f4 != (undefined1 *)0x1) goto LAB_006ce4af;
    in_ECX[0x2ec] = 0;
LAB_006ce3ee:
    if (local_ec == (code *)0x355) {
      if (piVar11[10] == 0x355) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
      if (piVar11 == (int *)in_ECX[0xf2]) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
  }
  else {
    if (local_ec == (code *)0x19c) {
      local_ec = (code *)in_ECX[0x2f2];
      local_108 = (code *)in_ECX[0x2f3];
    }
LAB_006ce4af:
    if (local_f4 == (undefined1 *)0x19c) {
      local_f4 = (undefined1 *)piVar11[0x2f2];
      local_104 = (code *)piVar11[0x2f3];
    }
    local_130 = local_104;
    local_114 = CONCAT44(local_f4,(float)local_114);
    local_128 = local_ec;
    local_fc = local_108;
    if (local_ec == (code *)&DAT_00000027) {
      if (((local_108 == (code *)0x16) && (cVar5 = FUN_006b5b90(0), cVar5 != '\0')) &&
         (cVar5 = FUN_00417430(0x20000000,0), cVar5 == '\0')) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
    else if (local_ec == (code *)0x124) {
      if ((piVar11[10] == 1) && (-4 < in_ECX[0x2f0])) {
        in_ECX[0x2f0] = 0;
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
    else if (local_ec == (code *)0x21) {
      if (((local_108 == (code *)0xa) || (local_108 == (code *)0xc)) ||
         (local_108 == (code *)&DAT_0000000d)) {
        if (piVar11[10] == 4) {
          ExceptionList = local_10;
          return true;
        }
        cVar5 = FUN_006ac530();
        if (cVar5 != '\0') {
          local_114._4_4_ = *(code **)(*piVar11 + 0x20);
          cVar4 = FUN_00417430(0x20000000,0);
          if (cVar4 == '\0') {
            FUN_00431310(in_ECX);
            (*local_114._4_4_)(0,2,0,local_3c,0x1e);
            ExceptionList = local_10;
            return (bool)local_f5;
          }
          FUN_00431310(in_ECX);
          (*local_114._4_4_)(0x41200000,2,0,local_3c,0x1e);
          ExceptionList = local_10;
          return (bool)local_f5;
        }
      }
    }
    else {
      local_130 = local_104;
      local_114 = CONCAT44(local_f4,(float)local_114);
      local_128 = local_108;
      local_fc = local_ec;
      if (local_ec == (code *)0x328) {
        if (piVar11[10] == 1) {
          if (0 < in_ECX[0x2e8]) {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
          if (in_ECX[0xc] == 0) {
            pfVar13 = (float *)FUN_00557f70(&fStack_11c,0);
            fVar17 = (pfVar13[1] - (float)in_ECX[0xd0]) * (pfVar13[1] - (float)in_ECX[0xd0]) +
                     (*pfVar13 - (float)in_ECX[0xcf]) * (*pfVar13 - (float)in_ECX[0xcf]);
            FUN_00435a50();
            if (30.0 < fVar17) {
              ExceptionList = local_10;
              return (bool)local_f5;
            }
          }
        }
        cVar5 = FUN_006ac530();
        if (cVar5 != '\0') {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        if (piVar11[10] == 4) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
      }
      else if (local_ec == (code *)0x32a) {
        if ((int *)in_ECX[0xef] == piVar11) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        piStack_118 = (int *)piVar11[10];
        if (piStack_118 == (int *)0x32a) {
          if ((int *)in_ECX[0xef] != (int *)0x0) {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
        }
        else {
          piVar11 = local_f0;
          if ((piStack_118 == (int *)0x2) && (in_ECX[0x61] == 6)) {
            in_ECX[0x2ec] = 0;
          }
        }
      }
      else {
        local_114 = CONCAT44(local_104,(float)local_114);
        local_130 = local_108;
        piStack_118 = (int *)local_f4;
        if (local_ec == (code *)0x364) {
          if (piVar11[10] == 0x364) {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
          if (piVar11[10] == 0x358) {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
        }
        else {
          if (local_ec != (code *)0xde) goto LAB_006ce3ee;
          if (piVar11[10] == 0x16) {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
        }
      }
    }
  }
  if (((in_ECX[0xd] == 0x369) && (in_ECX[0xef] != 0)) && (cVar5 = FUN_006ac530(), cVar5 != '\0')) {
    ExceptionList = local_10;
    return (bool)local_f5;
  }
  if (((piVar11[10] == 1) && ((local_ec == (code *)0x124 || (local_ec == (code *)0xf5)))) &&
     (cVar5 = FUN_007c3380(), cVar5 != '\0')) {
    pcVar18 = *(code **)(*in_ECX + 0x20);
    FUN_00431310(local_f0);
    (*pcVar18)(0x41200000,4,0,local_3c,0x1e);
    ExceptionList = local_10;
    return (bool)local_f5;
  }
  if (local_ec == (code *)0x134) {
    if (piVar11[10] == 0x19d) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    piVar2 = (int *)in_ECX[0xef];
    if (piVar11 == piVar2) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    if (((piVar11[10] == 0x134) && (piVar2 != (int *)0x0)) && (piVar2 == (int *)piVar11[0xef])) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
  }
  else if (local_ec == (code *)0x194) {
    if (piVar11[10] == 0x19b) {
      if (piVar11[0xb] != 0) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
    else if ((piVar11[10] == 4) && (in_ECX[0xd] == 0x19b)) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    if (((in_ECX[0xd] == 0x19b) && (local_f4 == (undefined1 *)0x19b)) && (0x1e < in_ECX[0x104])) {
      fStack_11c = (float)in_ECX[0xcf] - (float)piVar11[0xcf];
      piStack_118 = (int *)((float)in_ECX[0xd0] - (float)piVar11[0xd0]);
      FUN_00a10030(&local_114);
      fVar17 = (float)local_114._4_4_ * (float)in_ECX[0xd9] + (float)in_ECX[0xd8] * (float)local_114
      ;
      fVar17 = fVar17 + fVar17;
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] - fVar17 * (float)local_114);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - (float)local_114._4_4_ * fVar17);
    }
  }
  else {
    if (((local_ec == (code *)&DAT_00000027) || (local_ec == (code *)0xfb)) &&
       ((local_f4 == (undefined1 *)0x19a && (cVar5 = FUN_0040a4d0("RollLoop"), cVar5 != '\0'))))
    goto LAB_006ceb08;
    if (((local_ec == (code *)0x19a) && (cVar5 = FUN_0040a4d0("RollLoop"), cVar5 != '\0')) &&
       ((local_f4 == (undefined1 *)0x2 && (piVar11[0xd] == 1)))) {
      fVar17 = (float)piVar11[0xd9];
      in_ECX[0xd8] = (int)((float)piVar11[0xd8] * 0.3 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(fVar17 * 0.3 + (float)in_ECX[0xd9]);
    }
  }
  cVar5 = FUN_00417430(0x1000000,0);
  if (((cVar5 != '\0') && (local_f4 == (undefined1 *)0x1)) &&
     (cVar5 = (**(code **)(*in_ECX + 0x4c))(), cVar5 == '\0')) {
LAB_006ceb08:
    uVar10 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar10);
    ExceptionList = local_10;
    return (bool)local_f5;
  }
  cVar5 = FUN_00417430(0x20000000,0);
  if (cVar5 != '\0') {
    FUN_00431310(piVar11);
    cVar5 = FUN_006acd10(local_3c);
    if (cVar5 != '\0') {
      if (local_f4 == (undefined1 *)0x1) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
      if (local_f4 == (undefined1 *)0x3) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
      cVar5 = FUN_006ac530();
      if ((cVar5 != '\0') && (cVar5 = FUN_00417430(0x20000000,0), cVar5 != '\0')) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
  }
  if ((cVar4 == '\0') && (local_f4 == &DAT_00000009)) {
    ExceptionList = local_10;
    return (bool)local_f5;
  }
  piStack_118 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 8);
  if ((((piStack_118 == (int *)&DAT_0000000b) || (piStack_118 == (int *)&DAT_00000011)) ||
      ((cVar5 = FUN_006f8120(), cVar5 != '\0' && (piStack_118 == (int *)0x1)))) ||
     (cVar5 = FUN_00417430(0,0x80), cVar5 != '\0')) {
    if (in_ECX[0x2d9] == 1) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    if (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 10) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
  }
  cVar5 = FUN_00417430(0x100,0x100000);
  if (((((cVar5 == '\0') && (cVar5 = FUN_00417430(0x100,0x100000), cVar5 == '\0')) &&
       (in_ECX[10] != 0x322)) && ((piVar11[10] != 0x322 && ((int *)in_ECX[0x3ce] != piVar11)))) &&
     ((cVar5 = FUN_006ac530(), cVar5 == '\0' || ((int *)piVar11[0x3ce] != in_ECX)))) {
    local_fe = '\0';
  }
  else {
    local_fe = '\x01';
  }
  if (local_f4 == (undefined1 *)0x28) {
    if (local_ec != (code *)0x28) goto LAB_006ced9b;
    if (local_fe == '\0') {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    local_fd = '\0';
  }
  else {
    if (local_f4 == (undefined1 *)0xda) {
      if (local_ec == (code *)0xda) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
LAB_006ced9b:
      if ((((local_ec == (code *)&DAT_0000001f) || (local_ec == (code *)0x15)) ||
          (local_ec == (code *)&DAT_00000017)) ||
         ((local_ec == (code *)&DAT_00000037 || (local_ec == (code *)0xf3)))) {
        local_fd = '\x01';
        goto LAB_006cedc6;
      }
    }
    else {
      if (local_f4 == (undefined1 *)0x3e) {
        if (local_ec == (code *)0x3e) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        goto LAB_006ced9b;
      }
      if (local_f4 != (undefined1 *)0x119) {
        if (local_f4 == (undefined1 *)0x104) {
          if (local_ec == (code *)0x104) goto joined_r0x006ced80;
        }
        else if ((local_f4 == &DAT_0000001c) && (local_ec == (code *)0x1e)) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        goto LAB_006ced9b;
      }
      if (local_ec != (code *)0x119) goto LAB_006ced9b;
joined_r0x006ced80:
      if (local_fe == '\0') {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
    local_fd = '\0';
  }
LAB_006cedc6:
  if (((local_f4 == &DAT_0000001f) || (local_f4 == (undefined1 *)0x15)) ||
     ((local_f4 == &DAT_00000017 ||
      ((local_f4 == &DAT_00000037 || (local_f4 == (undefined1 *)0xf3)))))) {
    bVar16 = true;
  }
  else {
    bVar16 = false;
  }
  if (local_fd == '\0') {
    if (local_ec == (code *)0xed) goto LAB_006cee0b;
LAB_006cee5c:
    if ((((local_f4 == (undefined1 *)0x55) || (local_f4 == (undefined1 *)0x1e)) &&
        ((local_ec == (code *)0xce || (local_ec == (code *)0xcf)))) && (local_fe == '\0')) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    if (local_f4 != (undefined1 *)0xd8) {
      if ((local_f4 == (undefined1 *)0x121) && (local_ec == (code *)0x100)) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
      goto LAB_006cee47;
    }
    if (local_ec != (code *)0xd8) goto LAB_006cee47;
    if ((local_108 == (code *)0x1) && (local_104 == (code *)0x1)) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    if ((int *)piVar11[0xef] == in_ECX) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
  }
  else {
    if ((bVar16) && (local_fe == '\0')) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
LAB_006cee0b:
    if (local_f4 != (undefined1 *)0x191) goto LAB_006cee5c;
    if ((local_fe == '\0') &&
       (iVar7 = __RTDynamicCast(piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
       *(int *)(iVar7 + 0xb64) == 0x10)) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
LAB_006cee47:
    if (local_ec == (code *)0x123) {
      if (local_f4 != (undefined1 *)0x123) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
    else if (local_f4 == (undefined1 *)0x123) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
  }
  if (cVar4 == '\0') {
    if (local_f4 != (undefined1 *)0x1) {
      if ((local_f4 != (undefined1 *)0x3) || (cVar5 = FUN_0060d8c0(), cVar5 == '\0'))
      goto LAB_006cf3ac;
      pcVar18 = *(code **)(*piVar11 + 0x20);
      FUN_00431310(in_ECX);
      (*pcVar18)(in_ECX[0xe2],0,0,local_3c,0x1e);
      goto LAB_006cf430;
    }
    local_fc = (code *)__RTDynamicCast(piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
    if (in_ECX[10] == 0x362) {
      iVar7 = FUN_00813ce0();
      if (iVar7 < 0x10) {
        ExceptionList = local_10;
        return true;
      }
      piVar2 = *(int **)(local_fc + 0x1fc0);
      if (((piVar2 != (int *)0x0) && (piVar2 != in_ECX)) &&
         ((piVar2 != (int *)in_ECX[0xef] &&
          ((piVar2 != (int *)in_ECX[0xf0] && ((code *)in_ECX[0xf2] != local_fc)))))) {
        ExceptionList = local_10;
        return true;
      }
      if ((undefined1 *)in_ECX[0x2d9] == &DAT_00000005) {
        ExceptionList = local_10;
        return true;
      }
      if ((undefined1 *)in_ECX[0x2d9] == &DAT_0000000d) {
        ExceptionList = local_10;
        return true;
      }
    }
    local_114 = 0;
    piStack_118 = (int *)in_ECX[0xe2];
    if (local_ec == (code *)0x21) {
      local_128 = (code *)0x2;
    }
    else if (((local_ec == (code *)0x379) && (in_ECX[0x2d9] == 0x10)) && (in_ECX[0x2f1] == 99)) {
      local_128 = (code *)0x2;
    }
    else {
      local_128 = (code *)0x0;
    }
    local_130 = (code *)0x0;
    if (((*(uint *)(in_ECX[0xcc] + 0xd8) & 1) == 0) || (cVar5 = FUN_004f8940(9), cVar5 == '\0')) {
      if ((*(uint *)(in_ECX[0xcc] + 0xd8) & 2) == 0) {
LAB_006cf06f:
        if (local_ec == (code *)0x371) {
          bVar16 = in_ECX[0x2d9] == 6;
        }
        else {
          if (local_ec != (code *)0x379) goto LAB_006cf09b;
          cVar5 = FUN_00417430(0x10,0);
          bVar16 = cVar5 == '\0';
        }
        if (!bVar16) goto LAB_006cf219;
      }
      else if ((local_ec != (code *)0x332) || (local_108 != (code *)0x2)) {
        cVar5 = FUN_004f8940(0x179);
        if (cVar5 != '\0') goto LAB_006cf219;
        goto LAB_006cf06f;
      }
LAB_006cf09b:
      if (0.0 < (float)piStack_118) {
        pcVar18 = *(code **)(*(int *)local_fc + 0x20);
        piVar11 = piStack_118;
        FUN_00431310(in_ECX);
        cVar5 = (*pcVar18)(piVar11,local_128,local_130,local_3c,0x1e);
        pcVar18 = local_fc;
        piVar11 = local_f0;
        if ((((cVar5 != '\0') && (*(char *)((int)in_ECX + 0xc63) != '\0')) && (in_ECX[0x319] == 3))
           && (0 < *(int *)(local_fc + 0x1368))) {
          FUN_00759400(0xffffffff);
          uVar6 = FUN_006eef60();
          pcVar15 = (code *)(uVar6 % 3 + 1);
          local_130 = *(code **)(pcVar18 + 0x1368);
          if ((int)pcVar15 < (int)*(code **)(pcVar18 + 0x1368)) {
            local_130 = pcVar15;
          }
          if (0 < (int)local_130) {
            piStack_118 = in_ECX + 0xcf;
            local_114 = CONCAT44(local_130,(float)local_114);
            do {
              uVar10 = FUN_006eef60();
              pfVar13 = (float *)FUN_0067f070(local_10c);
              iVar7 = FUN_006eef60();
              local_12c = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                          2.3283064e-10 * 5.0 + 2.0;
              local_128 = (code *)(local_12c * pfVar13[1]);
              local_12c = local_12c * *pfVar13;
              FUN_00428b20(5,0x14,piStack_118,&local_12c,0,1,uVar10);
              iVar7 = (int)local_114._4_4_ + -1;
              local_114 = CONCAT44(iVar7,(float)local_114);
            } while (iVar7 != 0);
          }
          FUN_00759400(-(int)local_130);
          piVar11 = local_f0;
        }
      }
    }
LAB_006cf219:
    cVar5 = FUN_007706e0(0xec,0);
    if ((((cVar5 != '\0') && (cVar5 = FUN_006d4db0(), cVar5 != '\0')) &&
        ((local_ec != (code *)0xf5 &&
         ((local_ec != (code *)&DAT_0000001c && (cVar5 = FUN_006ac560(0), cVar5 != '\0')))))) &&
       (local_ec != (code *)0xd5)) {
      (**(code **)(*in_ECX + 0x28))();
      cVar5 = FUN_007706e0(0xca,0);
      piStack_118 = (int *)(uint)(cVar5 != '\0');
      uVar10 = FUN_006eef60();
      piStack_118 = (int *)FUN_00428b20(0xf5,piStack_118,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10);
      uVar10 = FUN_00435ad0(0x3f800000,0x27,0x19,0x16);
      FUN_00456380(uVar10);
      if (in_ECX[0xf5] != 0) {
        FUN_004cf120(piStack_118);
      }
    }
    if ((char)in_ECX[0x5d] != '\0') {
      uVar10 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar10);
    }
    if ((in_ECX[10] == 0x3d) && (((in_ECX[0xb] == 5 || (in_ECX[0xb] == 6)) && (in_ECX[0x2d9] == 8)))
       ) {
      FUN_0054ccc0(piVar11);
      ExceptionList = local_10;
      return true;
    }
LAB_006cf430:
    piVar11 = local_f0;
    if ((local_ec == (code *)0x21) && (cVar5 = FUN_006ac530(), cVar5 != '\0')) {
      pcVar18 = *(code **)(*piVar11 + 0x20);
      FUN_00431310(in_ECX);
      (*pcVar18)(0x41800000,2,0,local_3c,0x1e);
      piVar11 = local_f0;
    }
  }
  else {
LAB_006cf3ac:
    if (local_ec == (code *)0x29) {
      iVar7 = in_ECX[0x2d9];
    }
    else if (local_ec == (code *)0x20) {
      iVar7 = in_ECX[0x2d9];
    }
    else {
      if (local_ec != (code *)0xed) goto LAB_006cf430;
      iVar7 = in_ECX[0x2d9];
    }
    if (iVar7 == 8) {
      if (((local_f4 != (undefined1 *)0x2) && (local_f4 != (undefined1 *)0x3)) &&
         (local_f4 != (undefined1 *)0x1)) {
        in_ECX[0x2d9] = 4;
        FUN_007e6fa0();
        in_ECX[0xcd] = DAT_00c7b640;
        in_ECX[0xce] = DAT_00c7b644;
      }
      goto LAB_006cf430;
    }
  }
  if (((cVar4 == '\0') && (cVar5 = FUN_006ac530(), cVar5 != '\0')) &&
     (local_ec == (code *)&DAT_0000003f)) {
    if (in_ECX[0x2d9] != 8) goto LAB_006cf6e7;
    uVar10 = FUN_00435c70();
    (**(code **)(*piVar11 + 0x20))(0x41200000,0,0,uVar10,0x1e);
    bVar16 = false;
  }
  else if (local_ec == (code *)&DAT_0000001c) {
    if ((in_ECX[0x2d9] == 8) && ((local_f4 == &DAT_00000017 || (local_f4 == (undefined1 *)0x55)))) {
      uVar10 = FUN_00435c70();
      (**(code **)(*piVar11 + 0x20))(0x41a00000,0,0,uVar10,0x1e);
      FUN_006d6ba0(0x8e,0x3f800000,2,0,0x3f800000);
    }
LAB_006cf529:
    bVar16 = true;
  }
  else {
    if (local_ec == (code *)0x63) {
      if ((in_ECX[0x2d9] == 8) && (local_f4 == &DAT_0000000e)) {
        pcVar18 = *(code **)(*piVar11 + 0x24);
        FUN_00431310(in_ECX);
        (*pcVar18)(local_3c);
        bVar16 = false;
        goto LAB_006cf52b;
      }
    }
    else if (local_ec == (code *)0x109) {
      if (((in_ECX[0x2d9] == 8) && (in_ECX[0x2f0] == 1)) && (local_f4 == &DAT_00000027)) {
        pcVar18 = *(code **)(*piVar11 + 0x24);
        FUN_00431310(in_ECX);
        (*pcVar18)(local_3c);
        bVar16 = false;
        goto LAB_006cf52b;
      }
    }
    else if (local_ec == (code *)0x42) {
      if (in_ECX[0xb] == 0x14) {
        if (local_f4 == (undefined1 *)0x42) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        cVar5 = FUN_006ac560(0);
        if (cVar5 != '\0') {
          pcVar18 = *(code **)(*piVar11 + 0x20);
          FUN_00431310(in_ECX);
          (*pcVar18)(0x41a00000,0,0,local_3c,0x1e);
        }
        if (local_f4 != (undefined1 *)0x1) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
      }
    }
    else if (local_ec == (code *)&DAT_0000002c) {
      if (local_f4 == (undefined1 *)0x53) {
        pcVar18 = *(code **)(*piVar11 + 0x20);
        FUN_00431310(in_ECX);
        (*pcVar18)(0x41200000,0,0,local_3c,0x1e);
        bVar16 = false;
        goto LAB_006cf52b;
      }
    }
    else if (local_ec == (code *)0x36e) {
      if ((local_f4 == (undefined1 *)0x36e) && (local_fe == '\0')) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
    else if ((((local_ec == (code *)&DAT_00000013) || (local_ec == (code *)0x59)) ||
             (local_ec == (code *)0xef)) || (local_ec == (code *)0x396)) goto LAB_006cf529;
LAB_006cf6e7:
    bVar16 = false;
  }
LAB_006cf52b:
  piVar11 = local_f0;
  if ((((local_f4 == &DAT_00000013) || (local_f4 == (undefined1 *)0x59)) ||
      (local_f4 == (undefined1 *)0xef)) ||
     ((local_f4 == &DAT_0000001c || (local_f4 == (undefined1 *)0x396)))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((bVar16) && (bVar3)) {
    cVar5 = FUN_006a8c60(local_f0);
    if (cVar5 != '\0') {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
    cVar5 = FUN_006a8c60(piVar11);
    if ((cVar5 == '\0') && (local_fe == '\0')) {
      ExceptionList = local_10;
      return (bool)local_f5;
    }
  }
  if (((local_ec == (code *)&DAT_00000023) && (local_f4 == &DAT_00000023)) &&
     (cVar5 = FUN_006a8c60(piVar11), cVar5 != '\0')) {
    ExceptionList = local_10;
    return true;
  }
  if (cVar4 == '\0') {
    if (local_f4 != &DAT_00000004) {
LAB_006cf88b:
      if (local_ec != (code *)0x24) {
        if (local_ec == (code *)&DAT_00000011) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        goto LAB_006cf8ad;
      }
      if (piVar11[0xd] == 0x24) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
      goto LAB_006cfb46;
    }
    if (local_ec == (code *)&DAT_0000001c) {
      if ((in_ECX[0xef] == 0) && (in_ECX[0x2d9] == 8)) {
        in_ECX[0x2d9] = 0x10;
LAB_006cf7e0:
        in_ECX[0x104] = 0;
        iVar7 = __RTDynamicCast(piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor,0);
        if (iVar7 != 0) {
          FUN_006a92a0(0);
          *(undefined1 *)(iVar7 + 0x448) = 0;
          *(undefined4 *)(iVar7 + 0x410) = 0x23;
          *(undefined4 *)(iVar7 + 0x414) = 0x23;
          *(undefined4 *)(iVar7 + 0x188) = 0;
          *(undefined1 *)(iVar7 + 0x171) = 0;
          *(int *)(iVar7 + 0x33c) = in_ECX[0xcf];
          *(int *)(iVar7 + 0x340) = in_ECX[0xd0];
          *(int *)(iVar7 + 0x360) = DAT_00c7b640;
          *(int *)(iVar7 + 0x364) = DAT_00c7b644;
          FUN_006d0c20(iVar7);
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
    else {
      if (local_ec != (code *)0x3e) goto LAB_006cf88b;
      if ((((in_ECX[0xb] == 3) && (in_ECX[0xef] == 0)) &&
          ((in_ECX[0x2d9] == 6 || (in_ECX[0x2d9] == 4)))) && (in_ECX[0x2f0] == 2)) {
        in_ECX[0x2d9] = 5;
        goto LAB_006cf7e0;
      }
    }
  }
  else {
LAB_006cf8ad:
    if (local_ec == (code *)0xd5) {
      if (in_ECX[0x2d9] == 7) {
        in_ECX[0x2f0] = (int)local_f4;
        in_ECX[0x2f1] = (int)local_104;
        if (local_f4 == (undefined1 *)0x1) {
          iVar7 = __RTDynamicCast(piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor);
          if ((*(char *)(iVar7 + 0x410) != '\0') && (cVar4 = FUN_007c3100(0,0,0), cVar4 == '\0')) {
            in_ECX[0x2f0] = *(int *)(iVar7 + 0x28);
            in_ECX[0x2f1] = *(int *)(iVar7 + 0x2c);
            in_ECX[0x2d9] = 0x10;
            FUN_006ae630();
            in_ECX[0x5a] = in_ECX[0x5a] | 1;
            *(undefined1 *)(in_ECX + 0xec) = 1;
            in_ECX[0x5b] = in_ECX[0x5b];
            in_ECX[0x62] = 0;
            in_ECX[0x104] = 0;
            FUN_007b9a60();
            ExceptionList = local_10;
            return (bool)local_f5;
          }
          goto LAB_006cfe40;
        }
        cVar4 = FUN_00417430(0x100,0);
        if ((((cVar4 != '\0') || (cVar4 = FUN_00417430(0,0x100000), cVar4 != '\0')) &&
            (cVar4 = FUN_006ac560(0), cVar4 != '\0')) &&
           (cVar4 = (**(code **)(*piVar11 + 0x4c))(), cVar4 == '\0')) {
          (**(code **)(*piVar11 + 0x28))();
          in_ECX[0x2f0] = (int)local_f4;
          in_ECX[0x2f1] = (int)local_104;
          in_ECX[0x2d9] = 0x10;
          *(undefined1 *)(in_ECX + 0xec) = 1;
          in_ECX[0x104] = 0;
          ExceptionList = local_10;
          return (bool)local_f5;
        }
      }
LAB_006cfb46:
      if (local_f4 == &DAT_00000009) {
        if (local_ec == (code *)0x127) {
LAB_006cfb67:
          uVar10 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar10);
        }
      }
      else if ((local_f4 == (undefined1 *)0x127) && (local_ec == (code *)&DAT_00000009))
      goto LAB_006cfb67;
      if (local_ec == (code *)0x125) {
        if (in_ECX[0xb] == 0) {
          fStack_11c = (float)in_ECX[0xcf] - (float)piVar11[0xcf];
          piStack_118 = (int *)((float)in_ECX[0xd0] - (float)piVar11[0xd0]);
          pfVar13 = (float *)FUN_00a10030(&local_134);
          piStack_118 = (int *)*pfVar13;
          local_114 = CONCAT44(pfVar13[1],(float)local_114);
          iVar7 = FUN_006eef60();
          fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10;
          fStack_11c = (float)piStack_118 * 9.0 * fVar17;
          piStack_118 = (int *)((float)local_114._4_4_ * 9.0 * fVar17);
          FUN_004314b0(&fStack_11c,0);
        }
      }
      else if (local_ec == (code *)0x196) {
        cVar4 = FUN_006ac530();
        if ((cVar4 != '\0') && (local_f4 != (undefined1 *)0x125)) {
          fVar17 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                   (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
          FUN_00435a50();
          if ((1.0 < fVar17) &&
             (0.0 < ((float)piVar11[0xd0] - (float)in_ECX[0xd0]) * (float)in_ECX[0xd9] +
                    ((float)piVar11[0xcf] - (float)in_ECX[0xcf]) * (float)in_ECX[0xd8])) {
            uVar10 = FUN_00435c70();
            (**(code **)(*piVar11 + 0x20))(0x41c80000,0x40,0,uVar10,0x1e);
          }
        }
        if (in_ECX[0x2d9] == 0x136) {
          if (piVar11[10] == 3) {
            if (piVar11[0xb] == 900) {
LAB_006cfd53:
              in_ECX[0x104] = 100;
            }
          }
          else if ((piVar11[10] == 1) && ((float)piVar11[0xdf] == 1000.0)) goto LAB_006cfd53;
        }
        if ((piVar11[10] == 5) && (piVar11[0xb] == 100)) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
      }
      else if (local_ec == (code *)0x128) {
        if (local_f4 == (undefined1 *)0x128) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        if (local_f4 == (undefined1 *)0x197) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
      }
      else if (local_ec == (code *)0x197) {
        if (local_f4 == (undefined1 *)0x128) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        cVar4 = FUN_006ac530();
        if ((cVar4 == '\0') && (local_f4 != (undefined1 *)0x1)) {
          bVar16 = local_f4 == (undefined1 *)0x3;
          goto LAB_006cfa86;
        }
      }
      else if (((local_ec == (code *)0x36d) && (cVar4 = FUN_006ac530(), cVar4 != '\0')) &&
              ((0.0 < (float)in_ECX[0xe2] && (cVar4 = FUN_00431640(piVar11), cVar4 == '\0')))) {
        FUN_00431620(piVar11);
        pcVar18 = *(code **)(*piVar11 + 0x20);
        FUN_00431310(in_ECX);
        (*pcVar18)(0x40a00000,0,0,local_3c,0x1e);
      }
    }
    else {
      if (local_ec == (code *)0xde) {
        if (local_f4 == (undefined1 *)0xde) {
          if (local_fe == '\0') {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
          goto LAB_006cfe40;
        }
        goto LAB_006cfb46;
      }
      if (local_ec == (code *)&DAT_0000001d) {
        if (((local_f4 == (undefined1 *)0x106) || (local_f4 == (undefined1 *)0x107)) &&
           (local_fe == '\0')) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        goto LAB_006cfb46;
      }
      if (local_ec == (code *)0x112) {
        if (local_f4 == (undefined1 *)0x112) {
          ExceptionList = local_10;
          return (bool)local_f5;
        }
        goto LAB_006cfb46;
      }
      if (local_ec != (code *)0xd4) {
        if (local_ec == (code *)0xf5) {
          if (piVar11[0x61] != 5) {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
          goto LAB_006cfb46;
        }
        if (local_ec == (code *)0x192) {
          if (((in_ECX[0x2d9] == 8) || (in_ECX[0x2d9] == 4)) && (local_f4 == (undefined1 *)0xd9)) {
            in_ECX[0xe0] = (int)((float)piVar11[0xe0] + (float)in_ECX[0xe0]);
            pcVar18 = *(code **)(*piVar11 + 0x24);
            FUN_00431310(in_ECX);
            (*pcVar18)(local_3c);
            goto LAB_006cfe40;
          }
LAB_006cfb13:
          if (local_f4 == (undefined1 *)0x127) {
            ExceptionList = local_10;
            return (bool)local_f5;
          }
        }
        else if (local_ec == (code *)0x105) goto LAB_006cfb13;
        if ((local_ec == (code *)0x127) && (local_f4 == (undefined1 *)0x1)) {
          uVar10 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar10);
          goto LAB_006cfe40;
        }
        goto LAB_006cfb46;
      }
      bVar16 = local_f4 == (undefined1 *)0xd4;
LAB_006cfa86:
      if (!bVar16) {
        ExceptionList = local_10;
        return (bool)local_f5;
      }
    }
  }
LAB_006cfe40:
  piVar11 = local_f0;
  if ((in_ECX[10] == 0x322) && (cVar4 = FUN_006ac530(), cVar4 != '\0')) {
    cVar4 = FUN_00431640(piVar11);
    if (cVar4 != '\0') goto LAB_006d0068;
    FUN_00431620(piVar11);
    if (in_ECX[0xb] == 1) {
      pcVar18 = (code *)0x41700000;
    }
    else {
      pcVar18 = (code *)0x40f00000;
    }
  }
  else {
    cVar4 = FUN_006ac530();
    if ((cVar4 == '\0') ||
       ((cVar4 = FUN_006b5b90(0), cVar4 == '\0' || (cVar4 = FUN_006b5b90(0), cVar4 == '\0'))))
    goto LAB_006d0068;
    local_fd = FUN_00417430(0x100,0);
    cVar4 = FUN_00417430(0x100,0);
    if (((local_fd == cVar4) &&
        (((int *)in_ECX[0xf1] != piVar11 && ((int *)in_ECX[0x3ce] != piVar11)))) ||
       (((float)in_ECX[0xe2] <= 0.0 || (cVar4 = FUN_00431640(piVar11), cVar4 != '\0'))))
    goto LAB_006d0068;
    FUN_00431620(piVar11);
    fVar17 = ((float)in_ECX[0xe1] + 110.0) / 100.0;
    FUN_006dac30();
    local_108 = (code *)(fVar17 * 33.0);
    cVar4 = FUN_00417430(0,0x10000000);
    if ((cVar4 != '\0') && (1 < *(int *)(DAT_00c71678 + 0x26614))) {
      local_108 = (code *)in_ECX[0xe2];
    }
    if ((in_ECX[10] == 0x27) && (in_ECX[0xb] == 0x16)) {
      local_108 = (code *)0x41400000;
    }
    cVar4 = FUN_00417430(0x20000000,0);
    if (cVar4 != '\0') {
      pcVar18 = (code *)((float)local_108 * 0.25);
      local_108 = (code *)0x40600000;
      if ((float)pcVar18 <= 3.5) {
        local_108 = pcVar18;
      }
    }
    cVar4 = FUN_00417430(0,0x100000);
    pcVar18 = local_108;
    if (((cVar4 != '\0') && (cVar4 = FUN_00417430(0x20000100,0), pcVar18 = local_108, cVar4 == '\0')
        ) && (cVar4 = (**(code **)(*in_ECX + 0x4c))(), pcVar18 = local_108, cVar4 == '\0')) {
      pcVar18 = (code *)((float)local_108 * 0.5);
    }
  }
  pcVar15 = *(code **)(*piVar11 + 0x20);
  FUN_00431310(in_ECX);
  (*pcVar15)(pcVar18,0,0,local_3c,0x1e);
  piVar11 = local_f0;
LAB_006d0068:
  cVar4 = FUN_00417430(0,0x8000);
  if (cVar4 != '\0') {
    fVar17 = (float)in_ECX[0xc2] * (float)in_ECX[0xc2] + (float)in_ECX[0xc3] * (float)in_ECX[0xc3];
    FUN_00435a50();
    if (6.0 < fVar17) {
      cVar4 = FUN_00417430(0,0x20000);
      if ((cVar4 == '\0') || (cVar4 = FUN_006ac530(), cVar4 == '\0')) {
        cVar4 = FUN_006ac560(0);
        if ((cVar4 != '\0') &&
           ((cVar4 = FUN_00417430(0,0x10000), cVar4 != '\0' &&
            (cVar4 = FUN_00431640(piVar11), cVar4 == '\0')))) {
          FUN_00431620(piVar11);
          iVar7 = FUN_004360f0();
          fVar17 = (float)(iVar7 + -1);
          uVar10 = FUN_00435c70();
          (**(code **)(*piVar11 + 0x20))(fVar17 + fVar17 + 10.0,0,0,uVar10,0x1e);
        }
      }
      else {
        cVar4 = FUN_00417430(0,0x20000);
        if (cVar4 == '\0') {
          uVar10 = FUN_00435c70();
          (**(code **)(*piVar11 + 0x20))(0x420c0000,0x1000000,0,uVar10,0x1e);
        }
        else {
          fStack_11c = (float)piVar11[0xcf] - (float)in_ECX[0xcf];
          piStack_118 = (int *)((float)piVar11[0xd0] - (float)in_ECX[0xd0]);
          FUN_00a0ffc0();
          FUN_00a10030(&local_114);
          local_134 = fStack_11c + (float)local_114;
          local_130 = (code *)((float)local_114._4_4_ + (float)piStack_118);
          pfVar13 = (float *)FUN_00a10030(&local_114);
          fStack_11c = *pfVar13 * 18.0;
          piStack_118 = (int *)(pfVar13[1] * 18.0);
          local_fd = FUN_00417430(1,0);
          piVar11[0x5a] = piVar11[0x5a] & 0xfffffffe;
          piVar11[0x5b] = piVar11[0x5b];
          FUN_00431310(in_ECX);
          FUN_006b7a80(local_3c,&fStack_11c,200,1);
          if (local_fd != '\0') {
            piVar11[0x5a] = piVar11[0x5a] | 1;
            piVar11[0x5b] = piVar11[0x5b];
          }
        }
        uVar10 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar10);
      }
    }
  }
  if (((in_ECX[10] == 0x27) && (in_ECX[0xb] == 0x16)) &&
     (cVar4 = FUN_00417430(0x100,0), cVar4 != '\0')) {
    cVar4 = FUN_006ac530();
    if (cVar4 != '\0') {
      ExceptionList = local_10;
      return true;
    }
    ExceptionList = local_10;
    return false;
  }
  ExceptionList = local_10;
  return false;
}

