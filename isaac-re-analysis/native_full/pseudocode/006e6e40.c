/* Static decompiler output; not original source. Address 0x006e6e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006e6e40(int param_1)

{
  code *pcVar1;
  float *pfVar2;
  int *piVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *in_ECX;
  int extraout_ECX;
  float fVar12;
  float *pfVar13;
  float fVar14;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  uint local_a4 [4];
  int *local_94 [3];
  uint local_88;
  int local_84;
  float local_80;
  float local_7c;
  uint local_78;
  float *local_74;
  float local_70;
  float local_6c;
  int local_68;
  float *local_64;
  char local_5d;
  float local_5c;
  int *local_58;
  char local_51;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afb180;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_68 = param_1;
  local_58 = in_ECX;
  local_24 = uVar6;
  puVar4 = &stack0xfffffffc;
  if ((param_1 == 0) &&
     (local_68 = FUN_00703ab0(in_ECX + 0xcf,1,0,0), puVar4 = puStack_20, local_68 == 0)) {
    local_68 = FUN_00417870(0);
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  if (in_ECX[0xc] == 0) {
    ExceptionList = local_1c;
    return 0;
  }
  cVar5 = FUN_0040a5d0(&DAT_00b1d644,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0(uVar6);
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
  local_5c = 3.08286e-44;
  FUN_00956780();
  FUN_0092dc30(local_5c,0x3f800000,2,0,0x3f800000,0);
  iVar8 = in_ECX[0xb];
  if (((iVar8 == 0x3c) || (iVar8 == 0x35)) || (iVar8 == 0x37)) {
    local_5c = 2.18603e-43;
    FUN_00956780();
    FUN_0092dc30(local_5c,0x3f800000,2,0,0x3f800000,0);
    FUN_00929b40(0xc6,1);
  }
  uVar7 = FUN_006eef60();
  pfVar2 = (float *)(in_ECX + 0xcf);
  local_74 = pfVar2;
  iVar8 = FUN_00428b20(1000,0xf,pfVar2,&DAT_00c7b640,0,2,uVar7);
  fVar12 = (float)in_ECX[0x39];
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  *(float *)(iVar8 + 0x350) = fVar12 * -10.0;
  *(float *)(iVar8 + 0x34c) = fVar12 * 0.0;
  fVar12 = (float)in_ECX[0x3a];
  *(float *)(iVar8 + 0xe4) = (float)in_ECX[0x39] * 0.8;
  *(float *)(iVar8 + 0xe8) = fVar12 * 0.8;
  if ((undefined4 *)(iVar8 + 0xf0) != &local_50) {
    *(undefined4 *)(iVar8 + 0x100) = 0;
    *(undefined4 *)(iVar8 + 0x104) = 0;
    *(undefined4 *)(iVar8 + 0x108) = 0;
    *(undefined4 *)(iVar8 + 0x10c) = 0;
    *(undefined8 *)(iVar8 + 0x110) = 0;
    *(undefined4 *)(iVar8 + 0xf0) = 0x3f800000;
    *(undefined4 *)(iVar8 + 0xf4) = 0x3f800000;
    *(undefined4 *)(iVar8 + 0xf8) = 0x3f800000;
    *(undefined4 *)(iVar8 + 0xfc) = 0x3e99999a;
    *(undefined4 *)(iVar8 + 0x118) = 0;
  }
  *(undefined4 *)(iVar8 + 0x358) = 0x40800000;
  local_5d = '\0';
  local_5c = (float)in_ECX[0xb];
  local_51 = *(char *)((int)in_ECX + 0x52f);
  FUN_006dae40(local_94,1,local_68);
  piVar3 = local_94[0];
  local_14 = 0;
  local_58[0xc] = 0;
  piVar10 = DAT_00c71678;
  if ((local_58[0xb] != 0x35) || (local_84 != 0)) {
    local_a4[0] = local_58[0xf7];
    local_a4[1] = 2;
    local_a4[2] = 7;
    local_a4[3] = 9;
    local_70 = 0.0;
    piVar10 = local_58;
    uVar6 = local_88;
LAB_006e7189:
    iVar8 = local_68;
    local_78 = uVar6;
    if (uVar6 == local_88 + local_84) goto LAB_006e79a8;
    if (piVar3 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *piVar3;
    }
    if (**(int **)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) == 5) {
      if (piVar3 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar3;
      }
      if (*(int *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 4) !=
          100) goto LAB_006e746d;
      if (local_5c == 5.46506e-43) {
        if (piVar3 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar3;
        }
        if (*(int *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 8) ==
            0x244) {
          FUN_00929a20(0x19f);
          piVar10 = local_58;
        }
      }
      if (piVar10[0xb] == 100) {
        if (piVar3 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar3;
        }
        local_64 = *(float **)
                    (*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 0xc);
        if (piVar3 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar3;
        }
        local_6c = *(float *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4)
                             + 8);
        if (piVar3 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar3;
        }
        if (piVar3 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *piVar3;
        }
        piVar10 = (int *)FUN_00428b20(**(undefined4 **)
                                        (*(int *)(iVar9 + 4) +
                                        (*(int *)(iVar9 + 8) - 1U & uVar6) * 4),
                                      *(undefined4 *)
                                       (*(int *)(*(int *)(iVar8 + 4) +
                                                (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 4),
                                      local_74,&DAT_00c7b640,0,local_6c,local_64);
      }
      else {
        if (piVar3 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar3;
        }
        if (piVar3 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *piVar3;
        }
        FUN_006e30a0(5,*(undefined4 *)
                        (*(int *)(*(int *)(iVar9 + 4) + (*(int *)(iVar9 + 8) - 1U & uVar6) * 4) + 4)
                     ,*(undefined4 *)
                       (*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 8),
                     0,0,0);
        piVar10 = local_58;
      }
      if ((((local_5c == 5.04467e-43) && (DAT_00c71678[0x9a72] != 2)) && (DAT_00c71678[0x9a72] != 3)
          ) && ((*DAT_00c71678 == 0xb && (DAT_00c71678[0x60b4] == DAT_00c71678[0x60c1])))) {
        FUN_006eea30(0xfffffffe);
        uVar7 = FUN_006eef60();
        piVar11 = (int *)FUN_00428b20(1000,0xf,piVar10 + 0xcf,&DAT_00c7b640,0,0,uVar7);
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        local_30 = 0;
        local_40 = 0x40000000;
        uStack_3c = 0x3ecccccd;
        uStack_38 = 0x3ecccccd;
        uStack_34 = 0x3f800000;
        uStack_2c = 0;
        local_28 = 0;
        (**(code **)(*piVar11 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
      }
      if (piVar10[0xb] == 100) {
        piVar10[0xcd] = (int)*local_74;
        piVar10[0xce] = (int)local_74[1];
        if ((int)local_5c < 0x169) {
          if (local_5c == 5.04467e-43) {
            uVar7 = 5;
          }
          else {
            switch(local_5c) {
            case 7.00649e-44:
              uVar7 = 10;
              break;
            case 7.14662e-44:
              uVar7 = 6;
              break;
            case 7.28675e-44:
            case 7.56701e-44:
              uVar7 = 7;
              break;
            case 7.42688e-44:
              uVar7 = 8;
              if (local_51 != '\0') {
                uVar7 = 0x11;
              }
              break;
            case 7.70714e-44:
              uVar7 = 0xc;
              if (local_51 != '\0') {
                uVar7 = 0x12;
              }
              break;
            case 7.84727e-44:
              uVar7 = 0xd;
              break;
            case 7.9874e-44:
              uVar7 = 0xe;
              if (local_51 != '\0') {
                uVar7 = 0x13;
              }
              break;
            default:
              goto switchD_006e73d9_caseD_3a;
            case 8.40779e-44:
              uVar7 = 4;
              if (local_51 != '\0') {
                uVar7 = 0x10;
              }
            }
          }
        }
        else {
          if (local_5c != 5.46506e-43) goto switchD_006e73d9_caseD_3a;
          uVar7 = 0xb;
        }
        FUN_006e1a80(uVar7);
      }
switchD_006e73d9_caseD_3a:
      local_5d = '\x01';
      piVar10 = local_58;
    }
    else {
LAB_006e746d:
      if (piVar3 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar3;
      }
      if (**(int **)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) == 0) {
        if (piVar3 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar3;
        }
        if (*(int *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 4) !=
            1) goto LAB_006e74e4;
        FUN_007499a0(0,0);
        DAT_00c71678[0x60c6] = -1;
        FUN_006fd7c0(0xffffffff,0xffffffff,3,local_68,0xffffffff);
        uVar6 = uVar6 + 1;
        piVar10 = local_58;
        goto LAB_006e7189;
      }
LAB_006e74e4:
      if (piVar3 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar3;
      }
      if (**(int **)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) == 0x55) {
        local_64 = (float *)(piVar10 + 0xcf);
        if (uVar6 == local_88) {
          local_6c = (float)DAT_00c71678[0x60c0];
          iVar8 = *(int *)(local_68 + 0x1450);
          if (((*(int *)(local_68 + 0x1450) == 0) &&
              (iVar8 = *(int *)(local_68 + 0x144c), *(int *)(local_68 + 0x144c) == 0)) &&
             (iVar8 = local_68, *(int *)(local_68 + 0x200c) != 0)) {
            iVar8 = FUN_006a8990();
          }
          local_ac = (*(float *)(iVar8 + 0x33c) + *local_64) * 0.5;
          local_a8 = (*(float *)(iVar8 + 0x340) + local_64[1]) * 0.5;
          FUN_00813520(&local_b4,&local_ac,0x428c0000,0,0,0);
          FUN_006c2750(local_58 + 0xcf,local_58,local_b4,local_b0,0,0xc1f00000);
          uVar6 = uVar6 + 1;
          piVar10 = local_58;
        }
        else {
          FUN_006c2750(local_64,piVar10,DAT_00c7b640,DAT_00c7b644,0,0xc1f00000);
          uVar6 = uVar6 + 1;
          piVar10 = local_58;
        }
        goto LAB_006e7189;
      }
      if (piVar3 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar3;
      }
      if (**(int **)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) == 3) {
        if (piVar3 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar3;
        }
        if (*(int *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 4) ==
            0x2b) {
          FUN_007599d0(1,local_74,0);
          uVar6 = uVar6 + 1;
          piVar10 = local_58;
        }
        else {
          if (piVar3 == (int *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = *piVar3;
          }
          if (*(int *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4) + 4)
              != 0x49) goto LAB_006e7467;
          *(int *)(local_68 + 0x1370) = *(int *)(local_68 + 0x1370) + 1;
          FUN_00638e30(&DAT_00c7b640);
          uVar6 = uVar6 + 1;
          piVar10 = local_58;
        }
        goto LAB_006e7189;
      }
      local_6c = 1.0;
      if ((piVar10[0xb] == 0x39) && (local_6c = (float)(int)local_70 * 0.05 + 0.4, 1.0 <= local_6c))
      {
        local_6c = 1.0;
      }
      if (piVar3 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar3;
      }
      local_7c = *(float *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar6) * 4);
      FUN_006ee440(0,local_a4);
      local_c4 = local_bc * local_6c;
      local_c0 = local_b8 * local_6c;
      if (local_a4[0] == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        uVar7 = (*pcVar1)();
        return uVar7;
      }
      local_a4[0] = local_a4[0] >> ((byte)local_a4._4_8_ & 0x1f) ^ local_a4[0];
      local_a4[0] = local_a4[0] << (SUB81(local_a4._4_8_,4) & 0x1f) ^ local_a4[0];
      local_a4[0] = local_a4[0] >> ((byte)local_a4[3] & 0x1f) ^ local_a4[0];
      local_64 = (float *)0xe;
      if (local_a4[0] == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        uVar7 = (*pcVar1)();
        return uVar7;
      }
      uVar6 = local_a4[0] >> 3 ^ local_a4[0];
      uVar6 = uVar6 << 1 ^ uVar6;
      uVar6 = uVar6 >> 0xe ^ uVar6;
      fVar12 = (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
               2.3283062e-10 * 3.14;
      pfVar13 = (float *)(fVar12 + fVar12);
      local_64 = pfVar13;
      FUN_0041d540();
      pfVar2 = local_74;
      local_cc = (float)pfVar13 + *local_74;
      pfVar13 = local_64;
      FUN_0041d520();
      local_c8 = (float)pfVar13 + pfVar2[1];
      piVar11 = (int *)FUN_0085bed0(&local_cc,&local_c4,0);
      if ((piVar11[10] == 5) && (local_58[0xb] == 0x39)) {
        piVar11[0x155] = (int)local_70 / 2;
      }
      (**(code **)(*piVar11 + 0xc))();
      local_70 = (float)((int)local_70 + 1);
      if (((1 < DAT_00c71678[0x9985]) && (piVar11[10] == 1)) || (piVar11[10] - 10U < 0x3de)) {
        local_7c = *local_74;
        local_80 = local_74[1];
        local_6c = local_7c - *(float *)(local_68 + 0x33c);
        local_64 = (float *)(local_80 - *(float *)(local_68 + 0x340));
        fVar14 = (float)local_64 * (float)local_64 + local_6c * local_6c;
        FUN_00435a50();
        fVar12 = local_6c;
        pfVar2 = local_64;
        if (0.0 < fVar14) {
          fVar12 = local_6c * (20.0 / fVar14);
          pfVar2 = (float *)((float)local_64 * (20.0 / fVar14));
        }
        piVar11[0xcf] = (int)(local_7c + fVar12);
        piVar11[0xd0] = (int)(local_80 + (float)pfVar2);
        goto switchD_006e73d9_caseD_3a;
      }
      piVar10 = local_58;
      if ((piVar11[10] == 5) && (cVar5 = FUN_006ee340(), piVar10 = local_58, cVar5 != '\0')) {
        fVar12 = (float)local_58[0x3a];
        piVar11[0x39] = (int)((float)local_58[0x39] * 0.8);
        piVar11[0x3a] = (int)(fVar12 * 0.8);
        uVar6 = local_78 + 1;
        goto LAB_006e7189;
      }
    }
LAB_006e7467:
    uVar6 = local_78 + 1;
    goto LAB_006e7189;
  }
  local_58[0x152] = 0;
  *(undefined1 *)(piVar10[0x60c0] + 0x7894) = 1;
  if (1 < piVar10[0x9985]) {
    uVar7 = FUN_006eef60();
    FUN_00428b20(1000,0xf,pfVar2,&DAT_00c7b640,0,0,uVar7);
    local_5c = 3.71344e-43;
    FUN_00956780();
    FUN_0092dc30(local_5c,0x3f333333,2,0,0x3f800000,0);
    (**(code **)(*local_58 + 0x28))();
  }
LAB_006e7b68:
  FUN_006da850();
  piVar10 = local_94[0];
  local_94[0] = (int *)0x0;
  FUN_00aef15c(piVar10,8);
  ExceptionList = local_1c;
  return 1;
LAB_006e79a8:
  pfVar2 = (float *)(piVar10 + 0xcf);
  if (local_5d != '\0') {
    local_70 = (float)piVar10[0xd0] - *(float *)(local_68 + 0x340);
    local_5c = *pfVar2 - *(float *)(local_68 + 0x33c);
    fVar12 = local_70 * local_70 + local_5c * local_5c;
    local_80 = fVar12;
    if (fVar12 < 1600.0) {
      local_7c = *(float *)(local_68 + 0x360);
      local_64 = *(float **)(local_68 + 0x364);
      FUN_00435a50();
      if (0.0 < fVar12) {
        local_70 = (1.0 / fVar12) * local_70;
        local_5c = (1.0 / fVar12) * local_5c;
      }
      fVar12 = local_80;
      FUN_00435a50();
      fVar12 = (40.0 - fVar12) * 0.4;
      *(float *)(iVar8 + 0x360) = (local_7c - fVar12 * local_5c) * 0.5;
      *(float *)(iVar8 + 0x364) = ((float)local_64 - fVar12 * local_70) * 0.5;
      piVar10 = local_58;
    }
    piVar10[0x151] = 0x14;
  }
  if (piVar10[0xb] == 0x35) {
    piVar10[0x152] = 0x3c;
  }
  if (((1 < DAT_00c71678[0x9985]) && (cVar5 = FUN_006ee340(), cVar5 != '\0')) &&
     (extraout_ECX != 0x35)) {
    uVar7 = FUN_006eef60();
    FUN_00428b20(1000,0xf,pfVar2,&DAT_00c7b640,0,0,uVar7);
    local_64 = (float *)0x109;
    FUN_00956780();
    FUN_0092dc30(local_64,0x3f333333,2,0,0x3f800000,0);
    (**(code **)(*local_58 + 0x28))();
  }
  *(undefined1 *)(DAT_00c71678[0x60c0] + 0x7894) = 1;
  goto LAB_006e7b68;
}

