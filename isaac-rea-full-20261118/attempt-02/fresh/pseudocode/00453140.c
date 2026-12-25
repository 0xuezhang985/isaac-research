/* Static decompiler output; not original source. Address 0x00453140 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00453140(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  byte *pbVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  float *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  undefined4 *puVar16;
  int *piVar17;
  code *pcVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  float local_d8;
  float local_d4;
  undefined1 local_d0 [4];
  float *local_cc;
  undefined4 local_c8;
  float *local_c4;
  float local_c0;
  float *local_bc;
  float *local_b8;
  char local_b1;
  float local_b0;
  float local_ac;
  float local_a8;
  char local_a1;
  float local_a0;
  float *local_9c;
  float *local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  char local_84 [12];
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  char *local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_4c [16];
  float local_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af249d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_9c = (float *)in_ECX[0xb];
  fVar15 = (float)((int)in_ECX[0xe9] - (int)in_ECX[0xe8]);
  local_cc = in_ECX;
  local_a0 = fVar15;
  local_a1 = FUN_009be990(local_24);
  if (in_ECX[0x2d9] == 0.0) {
    local_98 = (float *)0x0;
    FUN_0044bcc0(1,&local_98);
  }
  uVar13 = (uint)in_ECX[0x2ff] & 3;
  iVar10 = *(int *)((int)in_ECX[0x2fd] + ((int)in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4);
  local_b8 = (float *)(iVar10 + uVar13 * 4);
  if ((*(int *)(iVar10 + uVar13 * 4) == 0) &&
     (local_98 = (float *)FUN_0040b430(&DAT_00b1d57c), local_98 != (float *)0x0)) {
    uVar3 = FUN_006eef60();
    local_a8 = (float)FUN_00428b20(1000,0x7a,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar3);
    local_bc = (float *)((int)local_a8 + 0x3bc);
    if (*(int *)((int)local_a8 + 0x3bc) != 0) {
      local_c4 = local_bc;
      FUN_004cf210(&local_c4);
    }
    *local_bc = (float)in_ECX;
    FUN_004cdcf0(local_bc);
    if ((undefined4 *)*local_98 == (undefined4 *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)*local_98;
    }
    *(undefined4 *)((int)local_a8 + 0x450) = uVar3;
    if (*local_b8 != 0.0) {
      local_bc = local_b8;
      FUN_004cf210(&local_bc);
    }
    *local_b8 = local_a8;
    FUN_004cdcf0(local_b8);
    *(undefined1 *)(local_98 + 0x1d) = 0;
  }
  if (local_9c != (float *)0x0) {
    if (local_9c != (float *)0x1) {
      if (local_9c != (float *)0x2) goto LAB_004560df;
      if (in_ECX[0x2d9] == 0.0) {
        FUN_0040a380("BigHoleOpen",1);
        in_ECX[0x2d9] = 4.2039e-45;
        *(undefined1 *)(in_ECX + 0x30f) = 0;
        *(undefined1 *)(in_ECX + 0xec) = 1;
        in_ECX[0xe2] = 0.0;
        in_ECX[0x62] = 4.2039e-45;
        in_ECX[0xd6] = -100.0;
        goto LAB_00454a73;
      }
      fVar15 = in_ECX[0xef];
      in_ECX[0xd6] = -100.0;
      if (fVar15 == 0.0) goto LAB_00454a98;
      if (*(float *)((int)fVar15 + 0x380) <= in_ECX[0xe0]) {
        in_ECX[0xe0] = *(float *)((int)fVar15 + 0x380);
      }
      else {
        *(float *)((int)fVar15 + 0x380) = in_ECX[0xe0];
      }
      if (*(char *)((int)in_ECX + 0x173) != '\0') {
        uVar23 = FUN_00435c70();
        (*(code *)((ulonglong)uVar23 >> 0x20))((int)uVar23);
      }
      if (in_ECX[0x2d9] != 4.2039e-45) goto LAB_004560df;
      if (in_ECX[0x104] == 0.0) {
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          in_ECX[0x104] = 1.4013e-45;
        }
        goto LAB_004560df;
      }
      FUN_00452bf0(local_68);
      local_b1 = FUN_004561b0();
      FUN_0040d040();
      if (local_b1 != '\0') {
        uVar13 = 0;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          do {
            FUN_00417870(uVar13);
            FUN_00452c60();
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                   *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
        }
        iVar10 = FUN_00452d40();
        in_ECX[0x2f0] = (float)((int)in_ECX[0x2f0] + iVar10);
        fVar15 = in_ECX[0x104];
        in_ECX[0x104] = (float)((int)fVar15 + 1);
        if ((0x3c < (int)fVar15) && (local_a1 == '\0')) {
          FUN_0040a380("BigHoleClose",0);
        }
        goto LAB_004560df;
      }
      if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) goto LAB_004560df;
      (**(code **)((int)*in_ECX + 0x28))();
      if ((int)in_ECX[0x2f0] < 2) {
        if (in_ECX[0x2f0] == 1.4013e-45) {
          uVar3 = FUN_006eef60();
          uStack_58 = 0;
          uVar11 = FUN_0081e9d0(local_d0,0);
          uVar24 = 2;
          goto LAB_004560aa;
        }
      }
      else {
        uVar3 = FUN_006eef60();
        uStack_58 = 0;
        uVar11 = FUN_0081e9d0(&local_2c,0);
        uVar24 = 3;
LAB_004560aa:
        iVar10 = FUN_00428b20(0x19b,1,uVar11,&uStack_58,in_ECX,uVar24,uVar3);
        *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
        *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) & 0xfffffffb;
      }
      in_ECX[0x2f0] = 0.0;
      goto LAB_004560df;
    }
    if (in_ECX[0x2d9] == 0.0) {
      *(undefined1 *)(in_ECX + 0x30f) = 0;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      cVar2 = FUN_0040a5d0("SmallHoleOpen",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      fVar15 = in_ECX[0xc];
      in_ECX[0x62] = 0.0;
      if (((uint)fVar15 & 1) != 0) {
        *(undefined1 *)(in_ECX + 0x52) = 1;
      }
      if (fVar15 == 0.0) {
LAB_00454a56:
        in_ECX[0x2d9] = 4.2039e-45;
      }
      else if ((uint)fVar15 < 3) {
        in_ECX[0x2d9] = 1.12104e-44;
      }
      else if ((uint)fVar15 < 5) {
        in_ECX[0x2d9] = 1.26117e-44;
      }
      else if ((uint)fVar15 < 7) {
        in_ECX[0x2d9] = 1.4013e-44;
      }
      else {
        if (8 < (uint)fVar15) goto LAB_00454a56;
        in_ECX[0x2d9] = 1.54143e-44;
      }
      uVar13 = FUN_006eef60();
      if ((uVar13 & 1) != 0) {
        in_ECX[0x2f1] = 4.2039e-44;
      }
LAB_00454a73:
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0x10000);
      in_ECX[0x5b] = in_ECX[0x5b];
      ExceptionList = local_1c;
      return;
    }
    fVar20 = in_ECX[0xef];
    if (fVar20 == 0.0) {
LAB_00454a98:
      (**(code **)((int)*in_ECX + 0x28))();
      ExceptionList = local_1c;
      return;
    }
    if (*(float *)((int)fVar20 + 0x380) <= in_ECX[0xe0]) {
      in_ECX[0xe0] = *(float *)((int)fVar20 + 0x380);
    }
    else {
      *(float *)((int)fVar20 + 0x380) = in_ECX[0xe0];
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      uVar23 = FUN_00435c70();
      (*(code *)((ulonglong)uVar23 >> 0x20))((int)uVar23);
      fVar15 = local_a0;
      if ((((int)in_ECX[0xc] - 7U < 2) &&
          (cVar2 = FUN_0040b090("BombExplode"), fVar15 = local_a0, cVar2 == '\0')) &&
         (in_ECX[0x2f2] == 0.0)) {
        uVar3 = FUN_006eef60();
        local_b0 = 0.0;
        local_ac = 0.0;
        piVar8 = (int *)FUN_00428b20(0x194,0,in_ECX + 0xcf,&local_b0,in_ECX[0xef],0,uVar3);
        fVar15 = (float)piVar8[0xe1];
        piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
        piVar8[0x5b] = piVar8[0x5b];
        piVar8[0xe1] = (int)(fVar15 * 0.2);
        piVar8[0xe0] = (int)(fVar15 * 0.2);
        piVar8[0x104] = 0;
        piVar8[0x2d9] = 3;
        piVar8[0x61] = 3;
        piVar8[0x2f0] = 0x2d;
        (**(code **)(*piVar8 + 0xc))();
        fVar15 = local_a0;
      }
    }
    switch(in_ECX[0x2d9]) {
    case 4.2039e-45:
      in_ECX[0xd6] = -100.0;
      if (in_ECX[0x104] == 0.0) {
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          in_ECX[0xe2] = 1.0;
          in_ECX[0x104] = 1.4013e-45;
          in_ECX[0x62] = 4.2039e-45;
        }
      }
      else {
        FUN_00452bf0(local_68);
        local_b1 = FUN_0040cae0("SmallHoleOpen",0xd);
        if (0xf < uStack_58._4_4_) {
          uVar13 = (int)uStack_58._4_4_ + 1;
          pcVar12 = local_68[0];
          if (0xfff < uVar13) {
            pcVar12 = *(char **)(local_68[0] + -4);
            uVar13 = (int)uStack_58._4_4_ + 0x24;
            if ((char *)0x1f < local_68[0] + (-4 - (int)pcVar12)) {
LAB_00454c84:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar12,uVar13);
        }
        uStack_58 = 0xf00000000;
        local_68[0] = (char *)((uint)local_68[0] & 0xffffff00);
        if (local_b1 == '\0') {
          in_ECX[0x62] = 0.0;
          goto LAB_00455d86;
        }
        uVar13 = 0;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          do {
            FUN_00417870(uVar13);
            FUN_00452c60();
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                   *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
        }
        iVar10 = FUN_00452d40();
        fVar20 = (float)((int)in_ECX[0x2f0] + iVar10);
        in_ECX[0x2f0] = fVar20;
        fVar15 = in_ECX[0x104];
        in_ECX[0x104] = (float)((int)fVar15 + (int)local_a0);
        if ((0x1e < (int)fVar15 + (int)local_a0) && (local_a1 == '\0')) {
          if (fVar20 == 1.4013e-45) {
            in_ECX[0x2d9] = 1.26117e-44;
          }
          else if ((int)fVar20 < 2) {
            FUN_0040a380("SmallHoleClose",0);
          }
          else {
            in_ECX[0x2d9] = 1.4013e-44;
          }
          in_ECX[0x104] = 0.0;
          in_ECX[0x2f0] = 0.0;
          local_98 = (float *)0x375;
          FUN_00956780();
          FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
        }
      }
      break;
    case 7.00649e-45:
      in_ECX[0xd8] = in_ECX[0xd8] * 0.0;
      in_ECX[0xd9] = in_ECX[0xd9] * 0.0;
LAB_00455d86:
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        (**(code **)((int)*in_ECX + 0x28))();
      }
      break;
    case 1.12104e-44:
      fVar20 = in_ECX[0x104];
      in_ECX[0xd6] = 0.0;
      if (fVar20 == 0.0) {
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          pfVar5 = in_ECX + 0x2f1;
          *pfVar5 = (float)((int)*pfVar5 - (int)fVar15);
          if ((int)*pfVar5 < 0) {
            *(undefined1 *)(in_ECX + 0xec) = 0;
            in_ECX[0x62] = 5.60519e-45;
            in_ECX[0xe2] = 1.0;
            FUN_0040a380("HandSlap",0);
            local_98 = (float *)0x370;
            FUN_00956780();
            FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
            local_9c = (float *)FUN_00703850(in_ECX + 0xcf,0x4b18967f);
            pfVar5 = in_ECX + 0xf1;
            if (in_ECX[0xf1] != 0.0) {
              local_cc = pfVar5;
              FUN_004cf210(&local_cc);
            }
            *pfVar5 = (float)local_9c;
            if (local_9c != (float *)0x0) {
              FUN_004cdcf0(pfVar5);
            }
            in_ECX[0x104] = 1.4013e-45;
          }
        }
      }
      else if (0 < (int)fVar20) {
        if (fVar20 == 2.8026e-45) {
          fVar15 = in_ECX[0xf1];
          if (fVar15 != 0.0) {
            fVar20 = *(float *)((int)fVar15 + 0x340);
            in_ECX[0xd8] = *(float *)((int)fVar15 + 0x33c) - in_ECX[0xcf];
            in_ECX[0xd9] = fVar20 - in_ECX[0xd0];
          }
          pfVar5 = (float *)FUN_00a10030(&uStack_58);
          fVar15 = pfVar5[1];
          in_ECX[0xd8] = *pfVar5 * 3.0;
          in_ECX[0xd9] = fVar15 * 3.0;
        }
        else {
          in_ECX[0xd8] = in_ECX[0xd8] * 0.0;
          in_ECX[0xd9] = in_ECX[0xd9] * 0.0;
        }
        cVar2 = FUN_0040b030(&DAT_00b1d6fc);
        if (cVar2 == '\0') {
          cVar2 = FUN_0040b030(&DAT_00b1d6f4);
          if (cVar2 != '\0') {
            in_ECX[0x104] = 1.4013e-45;
          }
        }
        else {
          in_ECX[0x104] = 2.8026e-45;
        }
        cVar2 = FUN_0040b030(&DAT_00b1d710);
        if (cVar2 != '\0') {
          FUN_006b6c20(local_4c,&DAT_00b1d710);
          if (0.0 < local_2c) {
            if ((*(uint *)(DAT_00c71678 + 0x26544) >> 5 & 1) != 0) {
              iVar10 = FUN_006b5f10(1);
              *(undefined4 *)(iVar10 + 4) = 1;
              FUN_0042eef0(local_4c);
            }
            FUN_0041a790(&local_60,local_4c,0xffffffff);
            local_14 = 4;
            local_a0 = 0.0;
            if (uStack_58._4_4_ != (float *)0x0) {
              do {
                pfVar5 = *(float **)(local_60._4_4_ + (int)local_a0 * 4);
                local_b8 = pfVar5;
                if (((pfVar5[0x62] != 0.0) && (pfVar5[0x61] != 5.60519e-45)) && (pfVar5 != in_ECX))
                {
                  FUN_006a9ba0(&uStack_90,&DAT_00c7b640);
                  local_ac = 0.0;
                  local_b0 = 0.0;
                  cVar2 = FUN_00945470(&local_b0);
                  if (cVar2 != '\0') {
                    local_a8 = pfVar5[0xd0] - in_ECX[0xd0];
                    local_98 = (float *)(pfVar5[0xcf] - in_ECX[0xcf]);
                    fVar20 = local_a8 * local_a8 + (float)local_98 * (float)local_98;
                    FUN_00435a50();
                    fVar15 = local_a8;
                    pfVar6 = local_98;
                    if (0.0 < fVar20) {
                      fVar15 = (1.0 / fVar20) * local_a8;
                      pfVar6 = (float *)((1.0 / fVar20) * (float)local_98);
                    }
                    pfVar5[0xd8] = (float)pfVar6 * 5.0 + pfVar5[0xd8];
                    pfVar5[0xd9] = fVar15 * 5.0 + pfVar5[0xd9];
                    if ((pfVar5[10] == 1.4013e-45) || (pfVar5[10] == 4.2039e-45)) {
                      pcVar18 = *(code **)((int)*pfVar5 + 0x20);
                      FUN_00431310(in_ECX);
                      uVar3 = 0x3f800000;
                    }
                    else {
                      pcVar18 = *(code **)((int)*pfVar5 + 0x20);
                      FUN_00431310(in_ECX);
                      uVar3 = 0x41c80000;
                    }
                    (*pcVar18)(uVar3,0,0,&uStack_90,0x1e);
                  }
                }
                local_a0 = (float)((int)local_a0 + 1);
              } while ((uint)local_a0 < uStack_58._4_4_);
            }
            local_14 = 0xffffffff;
            FUN_004175b0();
          }
          local_94 = 0x3f800000;
          uStack_90 = 0x3f800000;
          uStack_8c = 0x3f800000;
          uStack_88 = 0x3f19999a;
          local_74 = 0;
          builtin_strncpy(local_84,"333?333?333?",0xc);
          uStack_78 = 0x3f800000;
          local_70 = 0;
          local_6c = 0;
          FUN_006b6550(local_4c,&local_94);
          local_b0 = 60.0;
          local_ac = 40.0;
          FUN_006b68c0(local_4c,&local_b0);
          FUN_00703670(6);
          FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          FUN_0040a380("SmallHoleClose",0);
          in_ECX[0x2d9] = 7.00649e-45;
          FUN_009568e0(0x375,2,0,0x3f800000);
        }
      }
      break;
    case 1.26117e-44:
      in_ECX[0xd6] = 0.0;
      if (in_ECX[0x104] == 0.0) {
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          in_ECX[0xe2] = 1.0;
          *(undefined1 *)(in_ECX + 0xec) = 0;
          in_ECX[0x62] = 5.60519e-45;
          FUN_0040a380("HandThrow",0);
          FUN_009568e0(0x370,2,0,0x3f800000);
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
          uVar3 = 3;
          local_60 = 0;
          local_a0 = 4.2039e-45;
          uStack_58 = 0;
          uVar13 = FUN_006eef60();
          if (uVar13 % 100 < 10) {
            uVar3 = 4;
            local_a0 = 5.60519e-45;
LAB_004553bc:
          }
          else {
            if (0x1d < uVar13 % 100) goto LAB_004553bc;
            if (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240) <= 0.0) {
              uVar3 = 8;
              local_a0 = 1.12104e-44;
              local_60._0_4_ = DAT_00c34c00;
              local_60._4_4_ = DAT_00c34c04;
              uStack_58._0_4_ = DAT_00c34c08;
              uStack_58._4_4_ = (float *)DAT_00c34c0c;
            }
            else {
              uVar3 = 0x10;
              local_a0 = 2.24208e-44;
              local_60._0_4_ = DAT_00c34b90;
              local_60._4_4_ = DAT_00c34b94;
              uStack_58._0_4_ = DAT_00c34b98;
              uStack_58._4_4_ = (float *)DAT_00c34b9c;
            }
          }
          uVar11 = FUN_006eef60();
          iVar10 = FUN_00428b20(4,uVar3,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar11);
          *(undefined1 *)(iVar10 + 0x171) = 0;
          *(undefined4 *)(iVar10 + 0x188) = 0;
          *(undefined4 *)(iVar10 + 0x184) = 0;
          FUN_006a92a0(in_ECX);
          *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) | 0x20;
          *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
          *(undefined1 *)(iVar10 + 0x463) = 1;
          *(undefined4 *)(iVar10 + 0x438) = (undefined4)local_60;
          *(int *)(iVar10 + 0x43c) = local_60._4_4_;
          *(undefined4 *)(iVar10 + 0x440) = (undefined4)uStack_58;
          *(float **)(iVar10 + 0x444) = uStack_58._4_4_;
          if ((local_a0 == 4.2039e-45) || (local_a0 == 5.60519e-45)) {
            uVar13 = FUN_006eef60();
            iVar4 = uVar13 % 10 + 0x23;
            *(int *)(iVar10 + 0x410) = iVar4;
            *(int *)(iVar10 + 0x414) = iVar4;
          }
          FUN_006d0c20(iVar10);
        }
      }
      else if (in_ECX[0x104] == 1.4013e-45) {
        cVar2 = FUN_0040b030("Shoot");
        if (cVar2 != '\0') {
          local_cc = (float *)in_ECX[0x2fb];
          if ((local_cc != (float *)0x0) && (local_cc[10] == 5.60519e-45)) {
            pfVar5 = in_ECX + 0xcf;
            iVar10 = FUN_00703950(pfVar5);
            local_b0 = *(float *)(iVar10 + 0x33c) - *pfVar5;
            local_ac = *(float *)(iVar10 + 0x340) - in_ECX[0xd0];
            pfVar9 = (float *)FUN_00a10030(&uStack_58);
            pfVar6 = local_cc;
            local_c4 = (float *)(*pfVar9 * 15.0);
            local_98 = (float *)(pfVar9[1] * 15.0);
            local_9c = (float *)((float)local_c4 * 3.0 + *pfVar5);
            local_bc = (float *)((float)local_98 + in_ECX[0xd0]);
            FUN_006a92a0(in_ECX);
            pfVar6[0x5a] = (float)((uint)pfVar6[0x5a] & 0xffffffdf);
            pfVar6[0xcf] = (float)local_9c;
            pfVar6[0xd0] = (float)local_bc;
            pfVar6[0x5b] = pfVar6[0x5b];
            pfVar6[0xd8] = (float)local_c4;
            pfVar6[0x62] = 5.60519e-45;
            *(undefined1 *)((int)pfVar6 + 0x171) = 1;
            pfVar6[0x107] = -4.0;
            pfVar6[0xd3] = 0.0;
            pfVar6[0xd4] = -24.0;
            pfVar6[0xd9] = (float)local_98;
            (**(code **)((int)*pfVar6 + 0xc))();
            FUN_006d0c20(0);
          }
          FUN_006d6ba0(0xfc,0x3f800000,2,0,0x3f800000);
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          FUN_0040a380("SmallHoleClose",0);
          FUN_009568e0(0x375,2,0,0x3f800000);
          in_ECX[0x2d9] = 7.00649e-45;
        }
      }
      break;
    case 1.4013e-44:
      in_ECX[0xd6] = 0.0;
      if (in_ECX[0x104] == 0.0) {
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          pcVar12 = "HandBombs";
LAB_004556d6:
          in_ECX[0xe2] = 1.0;
          in_ECX[0x62] = 5.60519e-45;
          *(undefined1 *)(in_ECX + 0xec) = 0;
          FUN_0040a380(pcVar12,0);
          FUN_009568e0(0x370,2,0,0x3f800000);
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
        }
      }
      else if (in_ECX[0x104] == 1.4013e-45) {
        cVar2 = FUN_0040b030("Shoot");
        if (cVar2 != '\0') {
          pfVar5 = in_ECX + 0xcf;
          iVar10 = FUN_00703950(pfVar5);
          local_b0 = *(float *)(iVar10 + 0x33c) - *pfVar5;
          local_ac = *(float *)(iVar10 + 0x340) - in_ECX[0xd0];
          pfVar6 = (float *)FUN_00a10030(&uStack_58);
          local_98 = (float *)0x3;
          local_cc = (float *)(*pfVar6 * 12.0);
          local_bc = (float *)(pfVar6[1] * 12.0);
          local_c4 = (float *)((float)local_cc * 2.5);
          local_d4 = (float)local_cc * 3.0 + *pfVar5;
          local_ac = (float)local_bc + in_ECX[0xd0];
          local_a8 = (float)local_bc * 2.5;
          local_a0 = -80.0;
          do {
            uVar3 = FUN_006eef60();
            pfVar6 = (float *)(local_a0 * 0.017453292);
            local_b8 = pfVar6;
            FUN_0041d540();
            pfVar5 = local_b8;
            local_9c = pfVar6;
            FUN_0041d520();
            local_2c = (float)local_cc * (float)local_9c - (float)local_bc * (float)pfVar5;
            local_28 = (float)local_cc * (float)pfVar5 + (float)local_bc * (float)local_9c;
            pfVar5 = local_b8;
            FUN_0041d540();
            pfVar6 = local_b8;
            local_9c = pfVar5;
            FUN_0041d520();
            uStack_58 = CONCAT44(local_a8 * (float)local_9c + (float)local_c4 * (float)pfVar6 +
                                 local_ac,((float)local_c4 * (float)local_9c -
                                          local_a8 * (float)pfVar6) + local_d4);
            iVar10 = FUN_00428b20(4,3,&uStack_58,&local_2c,in_ECX,0,uVar3);
            local_a0 = local_a0 + 80.0;
            *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) & 0xfffffffb;
            *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
            *(undefined4 *)(iVar10 + 0x438) = 0;
            *(undefined4 *)(iVar10 + 0x43c) = 0;
            *(undefined4 *)(iVar10 + 0x440) = 0;
            *(undefined4 *)(iVar10 + 0x444) = 0;
            *(undefined1 *)(iVar10 + 0x463) = 1;
            if (*(float *)(iVar10 + 0x3bc) != 0.0) {
              local_9c = (float *)(iVar10 + 0x3bc);
              FUN_004cf210(&local_9c);
            }
            *(undefined4 *)(iVar10 + 0x3bc) = in_ECX;
            FUN_004cdcf0((undefined4 *)(iVar10 + 0x3bc));
            iVar4 = FUN_006eef60();
            *(undefined4 *)(iVar10 + 0x34c) = 0;
            *(undefined4 *)(iVar10 + 0x350) = 0xc1c00000;
            fVar15 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10;
            *(float *)(iVar10 + 0x41c) = -3.0 - (fVar15 + fVar15);
            uVar13 = FUN_006eef60();
            iVar4 = uVar13 % 10 + 0x23;
            *(int *)(iVar10 + 0x410) = iVar4;
            *(int *)(iVar10 + 0x414) = iVar4;
            if (*(int *)(iVar10 + 0x7c) != 0) {
              FUN_00408d00(*(int *)(*(int *)(iVar10 + 0x7c) + 0x30) + -1);
            }
            local_98 = (float *)((int)local_98 + -1);
          } while (local_98 != (float *)0x0);
          FUN_006d6ba0(0xfc,0x3f800000,2,0,0x3f800000);
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          FUN_0040a380("SmallHoleClose",0);
          FUN_009568e0(0x375,2,0,0x3f800000);
          in_ECX[0x2d9] = 7.00649e-45;
        }
      }
      break;
    case 1.54143e-44:
      in_ECX[0xd6] = 0.0;
      if (in_ECX[0x104] == 0.0) {
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          pcVar12 = "HandLittleHorn";
          goto LAB_004556d6;
        }
      }
      else if (0 < (int)in_ECX[0x104]) {
        cVar2 = FUN_0040b030(&DAT_00b1d6fc);
        if (cVar2 != '\0') {
          FUN_006d6ba0(0x19f,0x3f800000,2,0,0x3f800000);
        }
        cVar2 = FUN_0040b030("Shoot");
        if (cVar2 != '\0') {
          iVar10 = FUN_006eef60();
          FUN_006d6ba0(0x19e,0x3f800000,2,0,
                       (float)((int)in_ECX[0x104] + -1) * 0.1 + 0.98 +
                       (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10 * 0.05);
          cVar2 = FUN_00417430(0,0x10000000);
          if (cVar2 != '\0') {
            FUN_0041af60(&local_60,0x194,1,0xffffffff,0,0);
            FUN_004175b0();
          }
          uVar3 = FUN_006eef60();
          iVar10 = FUN_00428b20(0x194,1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar3);
          cVar2 = FUN_00417430(0,0x10000000);
          if (cVar2 != '\0') {
            *(undefined4 *)(iVar10 + 0x380) = 0x40a00000;
            *(undefined4 *)(iVar10 + 900) = 0x40a00000;
          }
          fVar15 = (90.0 - (float)((int)in_ECX[0x104] + -2) * 30.0) * 0.017453292;
          local_ac = fVar15;
          FUN_0041d540();
          local_d4 = fVar15 * 10.0;
          fVar21 = local_ac;
          FUN_0041d520();
          *(float *)(iVar10 + 0x360) = local_d4;
          *(float *)(iVar10 + 0x364) = fVar21 * 10.0;
          fVar15 = in_ECX[0xcf];
          fVar20 = in_ECX[0xd0];
          *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) & 0xfffffffb;
          *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
          *(float *)(iVar10 + 0x33c) = local_d4 + fVar15;
          *(float *)(iVar10 + 0x340) = fVar21 * 10.0 + fVar20;
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
        }
        cVar2 = FUN_0040b030(&DAT_00b1d6f4);
        if (cVar2 != '\0') {
          *(undefined1 *)(in_ECX + 0xec) = 1;
          in_ECX[0x62] = 0.0;
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          FUN_0040a380("SmallHoleClose",0);
          FUN_009568e0(0x375,2,0,0x3f800000);
          in_ECX[0x2d9] = 7.00649e-45;
        }
      }
    }
    cVar2 = FUN_0040b030(&DAT_00b1d5b0);
    if (cVar2 != '\0') {
      FUN_009568e0(0x371,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b030("Crack");
    if (cVar2 != '\0') {
      FUN_009568e0(0x376,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b030(&DAT_00b1d644);
    if (cVar2 != '\0') {
      FUN_009568e0(0x377,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b030("Shake");
    if (cVar2 != '\0') {
      FUN_009568e0(0x378,2,0,0x3f800000);
    }
    goto LAB_004560df;
  }
  if (in_ECX[0x2d9] == 0.0) {
    FUN_0040a380("Appear",0);
    in_ECX[0x2d9] = 4.2039e-45;
    ExceptionList = local_1c;
    return;
  }
  switch(in_ECX[0x2d9]) {
  case 4.2039e-45:
    in_ECX[0xd6] = 0.0;
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      fVar20 = in_ECX[0x104];
      bVar19 = false;
      if (fVar20 == 0.0) {
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          FUN_0040a380(&DAT_00b1bc54,0);
          in_ECX[0x62] = 5.60519e-45;
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + (int)fVar15);
          *(undefined1 *)(in_ECX + 0xec) = 0;
        }
        break;
      }
    }
    else {
      fVar20 = in_ECX[0x104];
      bVar19 = fVar20 == 0.0;
    }
    if (!bVar19 && -1 < (int)fVar20) {
      local_9c = (float *)((int)fVar20 + (int)fVar15);
      in_ECX[0x104] = (float)local_9c;
      cVar2 = FUN_00417430(0,0x10000000);
      if (((cVar2 == '\0') ||
          ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
         (0xf < (int)local_9c)) {
        cVar2 = FUN_0040a4d0("PopDown");
        if (cVar2 == '\0') {
          FUN_0040a380("PopDown",0);
        }
        else {
          cVar2 = FUN_0040b030(&DAT_00b1d5b0);
          if (cVar2 != '\0') {
            local_98 = (float *)0x372;
            FUN_00956780();
            FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
          }
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          local_98 = (float *)0x36a;
          FUN_00956780();
          FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
          FUN_0040a380("BigHoleClose",0);
          in_ECX[0x2d9] = 5.60519e-45;
          in_ECX[0x104] = 0.0;
        }
      }
      else {
        cVar2 = FUN_00417430(0,0x10000000);
        if (((cVar2 != '\0') && ((in_ECX[0x1f] == 0.0 || (*(char *)(in_ECX + 0x23) == '\0')))) &&
           (cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1), cVar2 != '\0')) {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
    }
    break;
  case 5.60519e-45:
    if (in_ECX[0x104] == 0.0) {
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x62] = 0.0;
        in_ECX[0xd6] = -100.0;
        in_ECX[0x104] = 1.4013e-45;
        uVar13 = FUN_006eef60();
        iVar10 = FUN_0042a270();
        local_a0 = 0.0;
        local_bc = (float *)((uint)(7 < iVar10) * 2 + 2 + (uVar13 & 1));
        if (local_bc != (float *)0x0) {
LAB_004535e0:
          local_98 = *(float **)(DAT_00c71678 + 0x18300);
          FUN_006eef60();
          local_a8 = 0.0;
LAB_00453604:
          local_a8 = (float)((int)local_a8 + 1);
          FUN_0081e9d0(&uStack_58,0);
          fVar15 = in_ECX[0xdc] * 0.75;
          local_9c = (float *)(DAT_00c71678 + 0x18300);
          FUN_00812f50(&local_b0,&uStack_58,fVar15,fVar15,fVar15);
          fVar15 = 0.0;
          if (local_98[0x499] != 0.0) {
            piVar8 = (int *)local_98[0x497];
            do {
              iVar10 = *piVar8;
              if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar10 + 0x28) != 1)) {
                iVar4 = *(int *)(iVar10 + 0x28);
                if (((9 < iVar4) && (((iVar4 < 1000 && (iVar4 != 0x21)) && (iVar4 != 0x11)))) &&
                   (iVar4 != 0x124)) {
                  if (iVar4 == 0x375) {
                    bVar19 = *(int *)(iVar10 + 0x2c) == 10;
                  }
                  else {
                    if ((iVar4 == 0x3c0) || (iVar4 == 0x3c5)) goto LAB_0045374a;
                    bVar19 = iVar4 == 0xf5;
                  }
                  if (!bVar19) goto LAB_004536fb;
                }
              }
              else {
                iVar4 = 1;
LAB_004536fb:
                if (((*(char *)(iVar10 + 0x173) == '\0') && (iVar4 == 0x19b)) &&
                   ((*(int *)(iVar10 + 0x2c) == 1 &&
                    (fVar20 = *(float *)(iVar10 + 0x33c) - local_b0,
                    fVar22 = *(float *)(iVar10 + 0x340) - local_ac,
                    fVar21 = in_ECX[0xdc] + in_ECX[0xdc],
                    fVar22 * fVar22 + fVar20 * fVar20 < fVar21 * fVar21)))) goto LAB_0045378b;
              }
LAB_0045374a:
              fVar15 = (float)((int)fVar15 + 1);
              piVar8 = piVar8 + 1;
              if ((uint)local_98[0x499] <= (uint)fVar15) break;
            } while( true );
          }
          iVar10 = 0;
          if ((uint)local_a0 < 2) {
            uVar13 = FUN_006eef60();
            uVar14 = (uint)((ulonglong)uVar13 % 100);
            if (uVar14 < 0x32) {
              iVar10 = 1;
            }
            else {
              iVar10 = (-(uint)(uVar14 < 0x5a) & 0xfffffffe) + 5;
            }
            if ((local_a0 == 0.0) && (uVar14 + (int)(((ulonglong)uVar13 % 100) / 10) * -10 == 0)) {
              local_d8 = local_b0 + 0.0;
              local_d4 = local_ac + 80.0;
              cVar2 = FUN_00813360(&local_d8,0);
              if (cVar2 != '\0') {
                FUN_0041af60(&fStack_34,0x194,1,0xffffffff,0,0);
                local_a1 = (uint)local_28 < 2;
                if (fStack_34._0_1_ == '\0') {
                  local_14 = 0;
                  FUN_00a648b0(0,0);
                  local_14 = 0xffffffff;
                }
                if (local_a1 != '\0') {
                  iVar10 = 7;
                }
              }
            }
            iVar10 = iVar10 + (int)local_a0;
          }
          uVar3 = FUN_006eef60();
          local_c8 = 0;
          local_c4 = (float *)0x0;
          iVar10 = FUN_00428b20(0x19b,1,&local_b0,&local_c8,in_ECX,iVar10,uVar3);
          *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) & 0xfffffffb;
          *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
          *(float *)(iVar10 + 900) = in_ECX[0xe1];
          *(float *)(iVar10 + 0x380) = in_ECX[0xe0];
          if (*(float *)(iVar10 + 0x3bc) != 0.0) {
            local_9c = (float *)(iVar10 + 0x3bc);
            FUN_004cf210(&local_9c);
          }
          *(undefined4 *)(iVar10 + 0x3bc) = in_ECX;
          FUN_004cdcf0((undefined4 *)(iVar10 + 0x3bc));
          *(undefined4 *)(iVar10 + 0x188) = 0;
          fVar15 = local_a8;
          goto LAB_00453941;
        }
      }
      else {
        in_ECX[0x62] = 0.0;
        if (0.0 < in_ECX[5]) {
          pfVar6 = (float *)in_ECX[3];
          for (pfVar5 = (float *)in_ECX[2]; pfVar5 != pfVar6; pfVar5 = pfVar5 + 0xe) {
            if (((uint)pfVar5[2] & 0x2000) == 0) {
              *pfVar5 = *pfVar5 * 0.0;
            }
          }
        }
      }
    }
    else {
      fVar15 = (float)((int)in_ECX[0x104] + (int)fVar15);
      in_ECX[0x104] = fVar15;
      if ((int)fVar15 < 0x6a) {
LAB_00453d8f:
        if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) == '\0')) {
          pfVar5 = (float *)in_ECX[0x1f];
          if (0xf < (uint)pfVar5[5]) {
            pfVar5 = (float *)*pfVar5;
          }
          pcVar12 = "BigHoleOpen";
          do {
            bVar1 = *(byte *)pfVar5;
            bVar19 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_00453dd6:
              uVar13 = -(uint)bVar19 | 1;
              goto LAB_00453ddb;
            }
            if (bVar1 == 0) break;
            bVar1 = *(byte *)((int)pfVar5 + 1);
            bVar19 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_00453dd6;
            pfVar5 = (float *)((int)pfVar5 + 2);
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          uVar13 = 0;
LAB_00453ddb:
          if ((uVar13 == 0) && (local_a1 == '\0')) {
            piVar8 = (int *)in_ECX[0xf0];
            in_ECX[0x62] = 5.60519e-45;
            if (piVar8 == (int *)0x0) {
              *(undefined1 *)(in_ECX + 0xec) = 0;
              if ((int)in_ECX[0x2f0] < 1) {
                in_ECX[0x2d9] = 1.82169e-44;
                FUN_0040a380("PopUp",0);
                FUN_006d6ba0(0xe,0x3f800000,2,0,0x3f800000);
                FUN_006d6ba0(0x369,0x3f800000,2,0,0x3f800000);
              }
              else {
                in_ECX[0x2d9] = 2.24208e-44;
                FUN_0040a380("PopUpDizzy",0);
                in_ECX[0x2f1] = 2.10195e-43;
                in_ECX[0x2f0] = 0.0;
              }
              in_ECX[0x104] = 0.0;
              in_ECX[0xd6] = 0.0;
            }
            else {
              *(undefined1 *)(in_ECX + 0xec) = 0;
              iVar10 = FUN_006ac760();
              if (iVar10 != 0) {
                local_bc = (float *)piVar8[0xf0];
                local_9c = in_ECX + 0xf0;
                FUN_004cf210(&local_9c);
                in_ECX[0xf0] = (float)local_bc;
                if (local_bc != (float *)0x0) {
                  FUN_004cdcf0(in_ECX + 0xf0);
                }
                piVar8[0xcf] = (int)in_ECX[0xcf];
                piVar8[0xd0] = (int)in_ECX[0xd0];
                piVar8[0x104] = 0;
                piVar8[0x105] = 0;
                (**(code **)(*piVar8 + 0xc))();
                (**(code **)(*piVar8 + 0x28))();
              }
              FUN_004530e0();
            }
          }
        }
      }
      else {
        pfVar5 = (float *)in_ECX[0x1f];
        if (pfVar5 == (float *)0x0) goto LAB_00453b59;
        if (*(char *)(in_ECX + 0x23) == '\0') {
          pfVar6 = pfVar5;
          if (0xf < (uint)pfVar5[5]) {
            pfVar6 = (float *)*pfVar5;
          }
          pcVar12 = "BigHoleOpen";
          do {
            bVar1 = *(byte *)pfVar6;
            bVar19 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_00453a20:
              uVar13 = -(uint)bVar19 | 1;
              goto LAB_00453a25;
            }
            if (bVar1 == 0) break;
            bVar1 = *(byte *)((int)pfVar6 + 1);
            bVar19 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_00453a20;
            pfVar6 = (float *)((int)pfVar6 + 2);
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          uVar13 = 0;
LAB_00453a25:
          if (uVar13 == 0) goto LAB_00453d8f;
        }
        if ((pfVar5 == (float *)0x0) || (*(char *)(in_ECX + 0x23) == '\0')) {
LAB_00453b59:
          local_a8 = 0.0;
          fVar15 = in_ECX[0xdc];
LAB_00453b70:
          local_a8 = (float)((int)local_a8 + 1);
          local_9c = (float *)(fVar15 * 0.45);
          local_bc = (float *)(fVar15 * 1.15);
          uVar3 = FUN_0081e9d0(&uStack_58,0);
          FUN_00812f50(&local_b0,uVar3,local_9c,local_bc,local_9c);
          local_c4 = (float *)(DAT_00c71678 + 0x18300);
          local_98 = (float *)0x0;
          local_9c = *(float **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
          if (local_9c != (float *)0x0) {
            local_bc = *(float **)(DAT_00c71678 + 0x26614);
            puVar16 = *(undefined4 **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
            do {
              pfVar5 = (float *)*puVar16;
              if ((1 < (int)local_bc) && (pfVar5[10] == 1.4013e-45)) {
                fVar15 = 1.4013e-45;
                goto LAB_00453c9f;
              }
              fVar15 = pfVar5[10];
              if (((((int)fVar15 - 10U < 0x3de) && (fVar15 != 4.62428e-44)) &&
                  (fVar15 != 2.38221e-44)) && (fVar15 != 4.09179e-43)) {
                if (fVar15 != 1.24015e-42) {
                  if (((fVar15 != 1.34525e-42) && (fVar15 != 1.35225e-42)) &&
                     (fVar15 != 3.43318e-43)) goto LAB_00453c9f;
                  goto LAB_00453cbc;
                }
                if (pfVar5[0xb] != 1.4013e-44) {
LAB_00453c9f:
                  if (((*(char *)((int)pfVar5 + 0x173) != '\0') || (pfVar5 == in_ECX)) ||
                     ((fVar15 != 5.75934e-43 && (fVar15 != 5.66125e-43)))) goto LAB_00453cbc;
                  goto LAB_00453cc1;
                }
              }
              else {
LAB_00453cbc:
                if (fVar15 == 5.60519e-45) {
LAB_00453cc1:
                  fVar15 = in_ECX[0xdc];
                  if ((pfVar5[0xd0] - local_ac) * (pfVar5[0xd0] - local_ac) +
                      (pfVar5[0xcf] - local_b0) * (pfVar5[0xcf] - local_b0) <
                      (fVar15 + pfVar5[0xdc]) * (fVar15 + pfVar5[0xdc])) goto LAB_00453d24;
                }
              }
              puVar16 = puVar16 + 1;
              local_98 = (float *)((int)local_98 + 1);
              if (local_9c <= local_98) break;
            } while( true );
          }
          FUN_0040a380("BigHoleOpen",0);
          in_ECX[0xcf] = local_b0;
          in_ECX[0xd0] = local_ac;
          fVar15 = local_a8;
          goto LAB_00453d72;
        }
        pfVar5 = (float *)in_ECX[0x1f];
        if (0xf < (uint)pfVar5[5]) {
          pfVar5 = (float *)*pfVar5;
        }
        pcVar12 = "BigHoleOpen";
        do {
          bVar1 = *(byte *)pfVar5;
          bVar19 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_00453a72:
            uVar13 = -(uint)bVar19 | 1;
            goto LAB_00453a77;
          }
          if (bVar1 == 0) break;
          bVar1 = *(byte *)((int)pfVar5 + 1);
          bVar19 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_00453a72;
          pfVar5 = (float *)((int)pfVar5 + 2);
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_00453a77:
        if (uVar13 != 0) goto LAB_00453b59;
        cVar2 = FUN_0040b030("Crack");
        if (cVar2 != '\0') {
          local_98 = (float *)0x36b;
          FUN_00956780();
          FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
        }
        cVar2 = FUN_0040b030(&DAT_00b1d644);
        if (cVar2 != '\0') {
          local_98 = (float *)0x36c;
          FUN_00956780();
          FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
        }
        cVar2 = FUN_0040b030("Shake");
        if (cVar2 == '\0') break;
        local_98 = (float *)0x36d;
LAB_004547fb:
        FUN_00956780();
        FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
      }
    }
    break;
  case 1.82169e-44:
    in_ECX[0xd6] = 0.0;
    if (in_ECX[0x104] == 0.0) {
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        fVar15 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - in_ECX[0xd0];
        if (fVar15 < in_ECX[0xdc] || fVar15 == in_ECX[0xdc]) {
          in_ECX[0x2d9] = 4.2039e-45;
        }
        else {
          uVar13 = FUN_006eef60();
          if (uVar13 % 100 < 0x23) {
            pcVar12 = "Charge2";
          }
          else {
            pcVar12 = "Charge3";
            if (0x27 < uVar13 % 100) {
              pcVar12 = "Charge";
            }
          }
          FUN_0040a380(pcVar12,0);
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
          local_98 = (float *)0x374;
          FUN_00956780();
          FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
        }
        *(undefined1 *)(in_ECX + 0xec) = 0;
        in_ECX[0x62] = 5.60519e-45;
      }
    }
    else {
      in_ECX[0x104] = (float)((int)in_ECX[0x104] + (int)fVar15);
      cVar2 = FUN_0040b030("Shoot");
      if (cVar2 != '\0') {
        fVar15 = 1.4013e-45;
        local_a0 = 1.4013e-45;
        local_3c = 5.0;
        uStack_38 = 0x40a00000;
        fStack_34 = 15.0;
        uStack_30 = 0x40e00000;
        local_2c = -15.0;
        local_28 = 7.0;
        if (in_ECX[0x1f] != 0.0) {
          if (*(char *)(in_ECX + 0x23) != '\0') {
            pfVar5 = (float *)in_ECX[0x1f];
            if (0xf < (uint)pfVar5[5]) {
              pfVar5 = (float *)*pfVar5;
            }
            pcVar12 = "Charge";
            do {
              bVar1 = *(byte *)pfVar5;
              bVar19 = bVar1 < (byte)*pcVar12;
              if (bVar1 != *pcVar12) {
LAB_004540d0:
                uVar13 = -(uint)bVar19 | 1;
                goto LAB_004540d5;
              }
              if (bVar1 == 0) break;
              bVar1 = *(byte *)((int)pfVar5 + 1);
              bVar19 = bVar1 < (byte)pcVar12[1];
              if (bVar1 != pcVar12[1]) goto LAB_004540d0;
              pfVar5 = (float *)((int)pfVar5 + 2);
              pcVar12 = pcVar12 + 2;
            } while (bVar1 != 0);
            uVar13 = 0;
LAB_004540d5:
            if ((uVar13 == 0) &&
               (iVar10 = FUN_00703850(in_ECX + 0xcf,0x4b18967f), fVar15 = in_ECX[0xcf],
               *(float *)(iVar10 + 0x33c) <= fVar15 && fVar15 != *(float *)(iVar10 + 0x33c))) {
              local_3c = -5.0;
            }
          }
          fVar15 = 1.4013e-45;
          if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) {
            pfVar5 = (float *)in_ECX[0x1f];
            if (0xf < (uint)pfVar5[5]) {
              pfVar5 = (float *)*pfVar5;
            }
            pcVar12 = "Charge2";
            do {
              bVar1 = *(byte *)pfVar5;
              bVar19 = bVar1 < (byte)*pcVar12;
              if (bVar1 != *pcVar12) {
LAB_00454153:
                uVar13 = -(uint)bVar19 | 1;
                goto LAB_00454158;
              }
              if (bVar1 == 0) break;
              bVar1 = *(byte *)((int)pfVar5 + 1);
              bVar19 = bVar1 < (byte)pcVar12[1];
              if (bVar1 != pcVar12[1]) goto LAB_00454153;
              pfVar5 = (float *)((int)pfVar5 + 2);
              pcVar12 = pcVar12 + 2;
            } while (bVar1 != 0);
            uVar13 = 0;
LAB_00454158:
            if (uVar13 == 0) {
              fVar15 = 2.8026e-45;
              local_a0 = fVar15;
            }
            else {
              pfVar5 = (float *)in_ECX[0x1f];
              if (0xf < (uint)pfVar5[5]) {
                pfVar5 = (float *)*pfVar5;
              }
              pcVar12 = "Charge3";
              do {
                bVar1 = *(byte *)pfVar5;
                bVar19 = bVar1 < (byte)*pcVar12;
                if (bVar1 != *pcVar12) {
LAB_00454191:
                  uVar13 = -(uint)bVar19 | 1;
                  goto LAB_00454196;
                }
                if (bVar1 == 0) break;
                bVar1 = *(byte *)((int)pfVar5 + 1);
                bVar19 = bVar1 < (byte)pcVar12[1];
                if (bVar1 != pcVar12[1]) goto LAB_00454191;
                pfVar5 = (float *)((int)pfVar5 + 2);
                pcVar12 = pcVar12 + 2;
              } while (bVar1 != 0);
              uVar13 = 0;
LAB_00454196:
              local_a0 = fVar15;
              if (uVar13 == 0) {
                fVar15 = 4.2039e-45;
                local_a0 = fVar15;
              }
            }
          }
        }
        local_74 = 0x3e19999a;
        local_9c = in_ECX + 0xcf;
        local_70 = 0x3e19999a;
        local_84[0] = '\0';
        local_84[1] = '\0';
        local_84[2] = '\0';
        local_84[3] = '\0';
        local_84[4] = '\0';
        local_84[5] = '\0';
        local_84[6] = '\0';
        local_84[7] = '\0';
        local_84[8] = '\0';
        local_84[9] = '\0';
        local_84[10] = '\0';
        local_84[0xb] = '\0';
        uStack_78 = 0;
        local_6c = 0x3e19999a;
        local_94 = 0;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0x3f4ccccd;
        iVar10 = FUN_006b6830(local_9c,&local_94);
        *(undefined4 *)(iVar10 + 0x34c) = 0;
        *(undefined1 **)(iVar10 + 0x350) = &DAT_c1c80000;
        cVar2 = FUN_00417430(0,0x10000000);
        if (cVar2 != '\0') {
          FUN_0041af60(&local_60,0x194,1,0xffffffff,0,0);
          fVar15 = (float)(2 - (int)uStack_58._4_4_);
          local_a0 = fVar15;
          FUN_004175b0();
        }
        local_a8 = 0.0;
        if (0 < (int)fVar15) {
          local_b8 = &local_3c;
          if (fVar15 == 2.8026e-45) {
            local_b8 = &fStack_34;
          }
          do {
            local_98 = (float *)0x0;
            if ((fVar15 == 2.8026e-45) || (1 < (int)local_a8)) {
              local_98 = (float *)0x1;
            }
            local_d8 = *local_b8;
            local_d4 = local_b8[1];
            uVar3 = FUN_006eef60();
            local_c0 = *local_b8 * 2.0 + *local_9c;
            local_bc = (float *)(local_b8[1] * 2.0 + local_9c[1]);
            iVar10 = FUN_00428b20(0x194,1,&local_c0,&local_d8,in_ECX,local_98,uVar3);
            if (((uint)in_ECX[0x5b] & 0x10000000) != 0) {
              *(undefined4 *)(iVar10 + 0x380) = 0x40a00000;
              *(undefined4 *)(iVar10 + 900) = 0x40a00000;
            }
            *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) & 0xfffffffb;
            *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
            local_68[0] = (char *)FUN_0040cf00();
            uStack_58 = 0x2f00000028;
            builtin_strncpy(local_68[0],"gfx/effects/Effect_088_DarkSmoke_Big.png",0x29);
            local_14 = 1;
            FUN_0040bf30(0,local_68);
            local_14 = 0xffffffff;
            uVar3 = extraout_ECX;
            if (0xf < uStack_58._4_4_) {
              uVar13 = (int)uStack_58._4_4_ + 1;
              pcVar12 = local_68[0];
              if (0xfff < uVar13) {
                pcVar12 = *(char **)(local_68[0] + -4);
                uVar13 = (int)uStack_58._4_4_ + 0x24;
                if ((char *)0x1f < local_68[0] + (-4 - (int)pcVar12)) goto LAB_00454c84;
              }
              FUN_00aef15c(pcVar12,uVar13);
              uVar3 = extraout_ECX_00;
            }
            FUN_0040c000(uVar3);
            local_ac = -DAT_00c37940;
            local_b0 = -DAT_00c3793c;
            FUN_006ac2a0(*(float *)(iVar10 + 0x370) * 1.5,local_b0,local_ac,0xffffffff);
            local_a8 = (float)((int)local_a8 + 1);
            local_b8 = local_b8 + 2;
            fVar15 = local_a0;
          } while ((int)local_a8 < (int)local_a0);
        }
        FUN_006d6ba0(0x379,0x3f800000,2,0,0x3f800000);
      }
      cVar2 = FUN_0040b090("Shoot");
      if (cVar2 != '\0') {
        FUN_00452eb0();
      }
      FUN_004530e0();
      if ((in_ECX[0xf0] != 0.0) && (cVar2 = FUN_0040b090("BombExplode"), cVar2 != '\0')) {
        local_98 = (float *)0x373;
        FUN_00956780();
        FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
        piVar8 = (int *)in_ECX[0xf0];
        if (((piVar8 != (int *)0x0) && (piVar8[10] == 4)) ||
           (piVar17 = (int *)0x0, bVar19 = piVar8 != (int *)0x0, piVar8 = piVar17, bVar19)) {
          local_9c = in_ECX + 0xf0;
          FUN_004cf210(&local_9c);
          piVar17 = piVar8;
        }
        in_ECX[0xf0] = 0.0;
        if (piVar17 != (int *)0x0) {
          fVar15 = in_ECX[0xcf];
          fVar20 = in_ECX[0xd0];
          piVar17[0x104] = 0;
          piVar17[0x105] = 0;
          piVar17[0xcf] = (int)(fVar15 + 0.0);
          piVar17[0xd0] = (int)(fVar20 + 2.0);
          (**(code **)(*piVar17 + 0xc))();
        }
      }
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        piVar8 = (int *)in_ECX[0xf0];
        if (piVar8 == (int *)0x0) {
          if ((int)in_ECX[0x2f0] < 1) {
            in_ECX[0x2d9] = 4.2039e-45;
          }
          else {
            in_ECX[0x104] = 1.4013e-45;
            in_ECX[0x2d9] = 2.24208e-44;
            FUN_0040a380("DizzyLoop",0);
            in_ECX[0x2f1] = 2.10195e-43;
            in_ECX[0x2f0] = 0.0;
          }
        }
        else {
          *(undefined1 *)(in_ECX + 0xec) = 0;
          local_9c = in_ECX + 0xf0;
          FUN_004cf210(&local_9c);
          in_ECX[0xf0] = 0.0;
          piVar8[0xcf] = (int)in_ECX[0xcf];
          piVar8[0xd0] = (int)in_ECX[0xd0];
          piVar8[0x104] = 0;
          piVar8[0x105] = 0;
          (**(code **)(*piVar8 + 0xc))();
          (**(code **)(*piVar8 + 0x28))();
        }
      }
    }
    break;
  case 2.24208e-44:
    in_ECX[0x62] = 5.60519e-45;
    in_ECX[0xd6] = 0.0;
    if (in_ECX[0x104] == 0.0) {
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x104] = 1.4013e-45;
        FUN_0040a380("DizzyLoop",0);
      }
    }
    else {
      if (0.0 < in_ECX[5]) {
        pfVar6 = (float *)in_ECX[3];
        for (pfVar5 = (float *)in_ECX[2]; pfVar5 != pfVar6; pfVar5 = pfVar5 + 0xe) {
          *pfVar5 = *pfVar5 * 1.2;
        }
      }
      in_ECX[0x2f1] = (float)((int)in_ECX[0x2f1] - (int)fVar15);
      if ((int)in_ECX[0x2f1] < 1) {
        pfVar5 = (float *)in_ECX[0x1f];
        if ((pfVar5 != (float *)0x0) && (*(char *)(in_ECX + 0x23) == '\0')) {
          pfVar6 = pfVar5;
          if (0xf < (uint)pfVar5[5]) {
            pfVar6 = (float *)*pfVar5;
          }
          pcVar12 = "DizzyEnd";
          do {
            bVar1 = *(byte *)pfVar6;
            bVar19 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_00454768:
              uVar13 = -(uint)bVar19 | 1;
              goto LAB_0045476d;
            }
            if (bVar1 == 0) break;
            bVar1 = *(byte *)((int)pfVar6 + 1);
            bVar19 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_00454768;
            pfVar6 = (float *)((int)pfVar6 + 2);
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          uVar13 = 0;
LAB_0045476d:
          if (uVar13 == 0) {
            in_ECX[0x2d9] = 4.2039e-45;
            in_ECX[0x104] = 0.0;
            in_ECX[0x2f1] = 0.0;
            break;
          }
        }
        if ((pfVar5 != (float *)0x0) && (*(char *)(in_ECX + 0x23) != '\0')) {
          pbVar7 = (byte *)in_ECX[0x1f];
          if (pbVar7 == (byte *)0x0) {
            pbVar7 = &DAT_00b1a4ec;
          }
          else if (0xf < *(uint *)(pbVar7 + 0x14)) {
            pbVar7 = *(byte **)pbVar7;
          }
          pcVar12 = "DizzyEnd";
          do {
            bVar1 = *pbVar7;
            bVar19 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_004547d7:
              uVar13 = -(uint)bVar19 | 1;
              goto LAB_004547dc;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar19 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_004547d7;
            pbVar7 = pbVar7 + 2;
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          uVar13 = 0;
LAB_004547dc:
          if (uVar13 == 0) break;
        }
        FUN_0040a380("DizzyEnd",0);
        local_98 = (float *)0x36f;
        goto LAB_004547fb;
      }
    }
  }
  goto switchD_0045334c_caseD_5;
LAB_00453d24:
  if (0x31 < (int)local_a8) goto LAB_00453d3a;
  goto LAB_00453b70;
LAB_0045378b:
  if (0x31 < (int)local_a8) goto code_r0x004537a0;
  goto LAB_00453604;
code_r0x004537a0:
  fVar15 = (float)((int)local_a8 + 1);
LAB_00453941:
  if (0x31 < (int)fVar15) {
    FUN_00a112c0(4,"Failed to find safe spawn location for Big Horn\'s Small Hole\n");
  }
  local_a0 = (float)((int)local_a0 + 1);
  if ((int)local_bc <= (int)local_a0) goto switchD_0045334c_caseD_5;
  goto LAB_004535e0;
LAB_00453d3a:
  fVar15 = (float)((int)local_a8 + 1);
LAB_00453d72:
  if (0x31 < (int)fVar15) {
    FUN_00a112c0(4,"Failed to find safe for big horn to move to\n");
  }
switchD_0045334c_caseD_5:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_98 = (float *)0x36e;
    FUN_00956780();
    FUN_0092dc30(local_98,0x3f800000,2,0,0x3f800000,0);
    pfVar5 = in_ECX + 0xf0;
    piVar8 = (int *)in_ECX[0xf0];
    while (piVar8 != (int *)0x0) {
      local_bc = (float *)piVar8[0xf0];
      local_9c = pfVar5;
      FUN_004cf210(&local_9c);
      *pfVar5 = (float)local_bc;
      if (local_bc != (float *)0x0) {
        FUN_004cdcf0(pfVar5);
      }
      (**(code **)(*piVar8 + 0x28))();
      in_ECX = local_cc;
      piVar8 = (int *)*pfVar5;
    }
    FUN_0041af60(&local_60,in_ECX[10],0xffffffff,0xffffffff,0,0);
    local_14 = 2;
    local_98 = (float *)0x0;
    if (uStack_58._4_4_ != (float *)0x0) {
      iVar10 = local_60._4_4_;
      do {
        local_cc = *(float **)(iVar10 + (int)local_98 * 4);
        if ((((local_cc != in_ECX) && (local_cc[0xb] != 0.0)) && ((float *)local_cc[0xef] == in_ECX)
            ) && (*(char *)((int)local_cc + 0x173) == '\0')) {
          pcVar18 = *(code **)((int)*local_cc + 0x24);
          FUN_00431310(in_ECX);
          (*pcVar18)(local_4c);
          iVar10 = local_60._4_4_;
        }
        local_98 = (float *)((int)local_98 + 1);
      } while (local_98 < uStack_58._4_4_);
    }
    if ((char)local_60 == '\0') {
      local_14 = 3;
      FUN_00a648b0(0,0);
    }
  }
LAB_004560df:
  if (((in_ECX[0xb] != 1.4013e-45) || (in_ECX[0x2d9] != 1.12104e-44)) || ((int)in_ECX[0x104] < 1)) {
    in_ECX[0xdb] = 0.0;
  }
  ExceptionList = local_1c;
  return;
}

