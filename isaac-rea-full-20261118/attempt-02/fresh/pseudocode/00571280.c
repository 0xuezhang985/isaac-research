/* Static decompiler output; not original source. Address 0x00571280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00571280(void)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  float **ppfVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  float *pfVar14;
  int iVar15;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  byte *pbVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  char *pcVar23;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  char local_10d;
  int *local_10c;
  undefined1 local_108 [4];
  float *local_104;
  undefined8 local_100;
  char local_f5;
  float local_f4;
  float local_f0;
  float *local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char *local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  int local_c0 [2];
  undefined1 local_b8 [8];
  float local_b0;
  float local_ac;
  char local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af502b;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_ec = (float *)in_ECX[0x2dd];
  local_f5 = '\0';
  local_10d = '\0';
  local_10c = in_ECX;
  local_24 = uVar7;
  if (local_ec == (float *)0x3) {
    if ((in_ECX[0x5b] & 0x4000000U) == 0) {
      return;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    cVar6 = FUN_006b5b90(0);
    if (cVar6 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    uVar8 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar8);
    local_100 = 0;
    if (in_ECX[0xb] == 0xb) {
      local_f4 = 2.3509887e-38;
    }
    else {
      local_f4 = 0.0;
    }
    local_ec = (float *)0x0;
    pcVar2 = *(code **)(*(int *)in_ECX[0x2df] + 0x20);
    piVar10 = local_10c;
    if ((int *)local_10c[0xf2] != (int *)0x0) {
      piVar10 = (int *)local_10c[0xf2];
    }
    FUN_00431310(piVar10);
    (*pcVar2)(0x41700000,local_f4,local_ec,&local_138,0x1e);
    iVar9 = local_10c[0x2df];
    local_10c[0x2e0] = 0;
    fVar21 = (float)local_10c[0xd9];
    *(float *)(iVar9 + 0x360) = (float)local_10c[0xd8] * 0.5 + *(float *)(iVar9 + 0x360);
    *(float *)(iVar9 + 0x364) = fVar21 * 0.5 + *(float *)(iVar9 + 0x364);
    ExceptionList = local_1c;
    return;
  }
  if (local_ec == (float *)0x1) {
    ExceptionList = &local_1c;
    puVar5 = &stack0xfffffffc;
    if ((1.0 < (float)in_ECX[0xe0]) && (puVar5 = &stack0xfffffffc, in_ECX[0xb] == 0xe)) {
      FUN_00417430(0,0x4000000);
      iVar9 = FUN_006ac760();
      puVar5 = puStack_20;
      if (iVar9 != 0) {
        uVar8 = FUN_006eef60();
        local_100 = CONCAT44(uVar8,(float)local_100);
        uVar17 = FUN_006eef60();
        pfVar14 = (float *)FUN_0067f070(local_108);
        iVar9 = FUN_006eef60();
        in_ECX = local_10c;
        fVar21 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10;
        fVar19 = fVar21 * pfVar14[1];
        fVar21 = fVar21 * *pfVar14;
        local_ac = fVar19 + fVar19 + (float)local_10c[0xd9];
        local_b0 = fVar21 + fVar21 + (float)local_10c[0xd8];
        piVar10 = (int *)FUN_00428b20(1000,0x8d,local_10c + 0xcf,&local_b0,0,uVar17 & 1,
                                      local_100._4_4_);
        piVar10[0xd] = 1;
        piVar10[0x117] = 0x3c;
        piVar10[0x118] = 0x3c;
        (**(code **)(*piVar10 + 0xc))();
        puVar5 = puStack_20;
      }
    }
    puStack_20 = puVar5;
    if (in_ECX[0xb] == 0x10) {
      if ((float)in_ECX[0xe0] <= 1.0) {
        piVar10 = in_ECX + 0x2fb;
        if (in_ECX[0x2fb] != 0) {
          *(undefined1 *)(in_ECX[0x2fb] + 0x171) = 1;
          local_104 = (float *)(*piVar10 + 0x3bc);
          if (*local_104 != 0.0) {
            local_100 = CONCAT44(local_104,(float)local_100);
            FUN_004cf210((int)&local_100 + 4);
          }
          *local_104 = 0.0;
          if (*piVar10 != 0) {
            local_100 = CONCAT44(piVar10,(float)local_100);
            FUN_004cf210((int)&local_100 + 4);
          }
          *piVar10 = 0;
        }
      }
      else {
        cVar6 = FUN_006ac710(3,0);
        if ((cVar6 != '\0') &&
           (local_104 = (float *)0x0,
           *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
          do {
            iVar9 = FUN_00417870(local_104);
            fVar21 = (float)in_ECX[0xd0] - *(float *)(iVar9 + 0x340);
            fVar19 = (float)in_ECX[0xcf] - *(float *)(iVar9 + 0x33c);
            fVar21 = fVar21 * fVar21 + fVar19 * fVar19;
            FUN_00435a50();
            if (fVar21 < *(float *)(iVar9 + 0x370) + 70.0) {
              iVar4 = *(int *)(iVar9 + 0x1d90);
              iVar15 = iVar4 + 4;
              if (4 < iVar15) {
                iVar15 = 4;
              }
              *(int *)(iVar9 + 0x1d90) = iVar15;
              if (0 < iVar4 != 0 < iVar15) {
                *(uint *)(iVar9 + 0x1574) = *(uint *)(iVar9 + 0x1574) | 99;
                FUN_00763570();
              }
            }
            local_104 = (float *)((int)local_104 + 1);
          } while (local_104 <
                   (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >>
                            2));
        }
        if (in_ECX[0x2fb] == 0) {
          uVar8 = FUN_006eef60();
          piVar10 = (int *)FUN_00428b20(1000,0x70,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
          FUN_004564b0(in_ECX);
          piVar10[0x37] = 0;
          piVar10[0x38] = -0x3f800000;
          piVar10[0xd5] = 10000;
          (**(code **)(*piVar10 + 0xc))();
          if (in_ECX[0x2fb] != 0) {
            local_100 = CONCAT44(in_ECX + 0x2fb,(float)local_100);
            FUN_004cf210((int)&local_100 + 4);
          }
          in_ECX[0x2fb] = (int)piVar10;
          FUN_004cdcf0(in_ECX + 0x2fb);
        }
      }
    }
    if ((in_ECX[0xb] == 0xf) && (iVar9 = FUN_006ac760(uVar7), iVar9 != 0)) {
      uVar8 = FUN_006eef60();
      piVar10 = (int *)FUN_00428b20(1000,0x2d,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
      piVar10[0xd] = 1;
      iVar9 = FUN_006eef60();
      fVar21 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
               0.4 + 0.8;
      fVar19 = fVar21 * DAT_00c37940;
      fVar21 = fVar21 * DAT_00c3793c;
      piVar10[0x117] = 0x3c;
      piVar10[0x3a] = (int)fVar19;
      piVar10[0x118] = 0x3c;
      piVar10[0x39] = (int)fVar21;
      (**(code **)(*piVar10 + 0xc))();
      in_ECX = local_10c;
    }
LAB_0057272c:
    if ((in_ECX[0x5b] & 0x4000000U) == 0) {
      ExceptionList = local_1c;
      return;
    }
    if (local_ec == (float *)0x2) {
      in_ECX[0xd4] = (int)((float)in_ECX[0x2ed] * (float)in_ECX[0xe7] * 0.5 + (float)in_ECX[0x2ec]);
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0xcd] = (int)DAT_00c7b640;
    in_ECX[0xce] = (int)DAT_00c7b644;
    fVar21 = (float)in_ECX[0x2ed] + 2.0;
    fVar19 = (float)in_ECX[0x2ed] * (float)in_ECX[0xe7] + (float)in_ECX[0x2ec];
    in_ECX[0x2ec] = (int)fVar19;
    in_ECX[0x2ed] = (int)fVar21;
    if (in_ECX[0xb] == 0xb) {
      fVar21 = fVar21 + 0.8;
      in_ECX[0x2ed] = (int)fVar21;
    }
    if (-26.0 <= fVar19) {
      in_ECX[0x61] = (fVar21 < -3.0) + 5;
    }
    else {
      in_ECX[0x61] = 3;
    }
    if (0.0 <= fVar19) {
      in_ECX[0x5b] = in_ECX[0x5b] & 0xfbffffff;
      in_ECX[0x5a] = in_ECX[0x5a];
      uVar8 = 0x1e7;
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.6);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.6);
      if (in_ECX[0xb] != 0xb) {
        uVar8 = 0x45;
      }
      FUN_006d6ba0(uVar8,0x3f800000,2,0,0x3f800000);
      fVar21 = 6.0 - (float)in_ECX[0xe0];
      if (fVar21 <= 1.0) {
        fVar21 = 1.0;
      }
      if (5.0 <= fVar21) {
        fVar21 = 5.0;
      }
      FUN_00420a80(local_b8,"State%d",(int)fVar21);
      cVar6 = FUN_0040a5d0(local_b8,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
        in_ECX = local_10c;
      }
      in_ECX[0x2ec] = 0;
      fVar19 = 0.0;
      in_ECX[0x2ed] = 0;
      in_ECX[0x61] = 5;
      in_ECX[0x62] = 4;
    }
    in_ECX[0xd4] = (int)fVar19;
    ExceptionList = local_1c;
    return;
  }
  ExceptionList = &local_1c;
  puStack_20 = &stack0xfffffffc;
  if (local_ec == (float *)0x2) goto LAB_0057272c;
  puStack_20 = &stack0xfffffffc;
  if (((in_ECX[0x5a] & 0x400U) != 0) && (puStack_20 = &stack0xfffffffc, in_ECX[0xb] == 0)) {
    in_ECX[0xb] = 1;
    puStack_20 = &stack0xfffffffc;
    local_d8 = (char *)FUN_0040cf00();
    local_c8 = 0x1f0000001b;
    builtin_strncpy(local_d8,"gfx/grid/grid_poop_gold.png",0x1c);
    local_14 = 0;
    FUN_0040bf30(0,&local_d8);
    local_14 = 0xffffffff;
    uVar8 = extraout_ECX;
    if (0xf < local_c8._4_4_) {
      uVar7 = local_c8._4_4_ + 1;
      pcVar23 = local_d8;
      if (0xfff < uVar7) {
        pcVar23 = *(char **)(local_d8 + -4);
        uVar7 = local_c8._4_4_ + 0x24;
        if ((char *)0x1f < local_d8 + (-4 - (int)pcVar23)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar23,uVar7);
      uVar8 = extraout_ECX_00;
    }
    FUN_0040c000(uVar8);
    local_f5 = '\x01';
  }
  if (in_ECX[0x2d9] != 0) {
    cVar6 = FUN_00417430(0,0x4000000);
    if (cVar6 == '\0') {
      local_ec = (float *)in_ECX[0xf2];
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
      if ((((local_ec != (float *)0x0) && (local_ec[10] == 1.4013e-45)) && (in_ECX[0xb] == 0xc)) &&
         ((cVar6 = FUN_006ac710(0x3c,0), cVar6 != '\0' && (1.0 < (float)in_ECX[0xe0])))) {
        if ((uint)in_ECX[0x300] < 3) {
          local_104 = (float *)0x0;
          FUN_0044bcc0(3,&local_104);
        }
        uVar7 = 0;
        fVar21 = (float)in_ECX[0x2ff];
        do {
          local_ac = fVar21;
          if (*(int *)(*(int *)(in_ECX[0x2fd] +
                               ((int)local_ac + uVar7 >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                      ((int)local_ac + uVar7 & 3) * 4) == 0) {
            local_f4 = (float)FUN_007599d0(1,in_ECX + 0xcf,0);
            if (local_f4 != 0.0) {
              local_ac = (float)in_ECX[0x2ff];
              uVar17 = (int)local_ac + uVar7 & 3;
              iVar9 = *(int *)(in_ECX[0x2fd] + ((int)local_ac + uVar7 >> 2 & in_ECX[0x2fe] - 1U) * 4
                              );
              local_ec = (float *)(iVar9 + uVar17 * 4);
              if (*(int *)(iVar9 + uVar17 * 4) != 0) {
                local_104 = local_ec;
                FUN_004cf210(&local_104);
              }
              fVar21 = local_f4;
              *local_ec = local_f4;
              FUN_004cdcf0(local_ec);
              if (*(int *)((int)fVar21 + 0x3bc) != 0) {
                local_104 = (float *)((int)fVar21 + 0x3bc);
                FUN_004cf210(&local_104);
              }
              *(undefined4 *)((int)fVar21 + 0x3bc) = in_ECX;
              FUN_004cdcf0((undefined4 *)((int)fVar21 + 0x3bc));
              FUN_006127b0(1);
            }
            break;
          }
          uVar7 = uVar7 + 1;
          fVar21 = (float)in_ECX[0x2ff];
        } while (uVar7 < 3);
      }
    }
    if (((float)in_ECX[0xcd] != DAT_00c7b640) || ((float)in_ECX[0xce] != DAT_00c7b644)) {
      FUN_004cdd80(in_ECX + 0xcd,900);
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    }
    if (((*(char *)((int)in_ECX + 0x173) == '\0') && (1.0 < (float)in_ECX[0xe0])) &&
       (in_ECX[0x3c7] != -1)) {
      FUN_006d82d0(&local_100);
      if (((float)local_100 == DAT_00c7b640) && (local_100._4_4_ == DAT_00c7b644)) {
        in_ECX[0x2ee] = 0;
      }
      else {
        fVar21 = (float)in_ECX[0xdb];
        local_ec = (float *)0x0;
        local_104 = (float *)(1.0 - (float)in_ECX[0x2ee]);
        ppfVar11 = &local_104;
        if (1.0 - (float)in_ECX[0x2ee] <= 0.0) {
          ppfVar11 = &local_ec;
        }
        pfVar14 = *ppfVar11;
        if (fVar21 != 0.0) {
          in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * local_100._4_4_ * (float)*ppfVar11) / fVar21 +
                              (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)local_100 * (float)pfVar14) / fVar21 +
                              (float)in_ECX[0xd8]);
        }
        fVar21 = (float)in_ECX[0xe7] * 0.2 + (float)in_ECX[0x2ec];
        if (1.0 <= fVar21) {
          fVar21 = 1.0;
        }
        in_ECX[0x2ee] = (int)fVar21;
      }
    }
    in_ECX[5] = 0;
    fVar21 = 0.0;
    iVar9 = in_ECX[2];
    iVar15 = in_ECX[3] - iVar9 >> 0x1f;
    if ((in_ECX[3] - iVar9) / 0x38 + iVar15 != iVar15) {
      local_ec = (float *)0x0;
      local_104 = (float *)0x0;
      do {
        if ((*(int *)(iVar9 + 0x10 + (int)local_ec) == 1000) &&
           (*(int *)(iVar9 + 0x14 + (int)local_ec) == 0x33)) {
          *(undefined4 *)(iVar9 + (int)local_ec) = 0;
        }
        local_104 = (float *)((int)local_104 + 1);
        fVar21 = *(float *)(iVar9 + (int)local_ec) + (float)in_ECX[5];
        local_ec = local_ec + 0xe;
        in_ECX[5] = (int)fVar21;
        iVar9 = in_ECX[2];
      } while (local_104 < (float *)((in_ECX[3] - iVar9) / 0x38));
    }
    fVar19 = 6.0 - (float)in_ECX[0xe0];
    if (fVar19 <= 1.0) {
      fVar19 = 1.0;
    }
    if (5.0 <= fVar19) {
      fVar19 = 5.0;
    }
    local_f4 = (float)(int)fVar19;
    if ((*(char *)((int)in_ECX + 0x173) != '\0') || (0.0 < fVar21)) {
      local_f0 = 1.0;
      if ((*(char *)((int)in_ECX + 0x173) != '\0') || ((in_ECX[6] & 4U) != 0)) {
        local_f0 = 4.0;
      }
      uVar7 = FUN_006eef60();
      if (uVar7 % 3 == 0) {
        local_f0 = local_f0 + 1.0;
      }
      if (((in_ECX[0xb] != 1) && (in_ECX[0xb] != 0xb)) && (uVar7 = FUN_006eef60(), uVar7 % 3 == 0))
      {
        local_f0 = local_f0 + 1.0;
      }
      if ((in_ECX[0xb] == 1) || (fVar21 = local_f0, in_ECX[0xb] == 0xb)) {
        iVar9 = FUN_006eef60();
        fVar21 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                  * 0.3 + 0.2) * local_f0;
      }
      iVar9 = in_ECX[2];
      iVar15 = (in_ECX[3] - iVar9) / 0x38;
      if (iVar15 == 0) {
        puVar12 = (undefined4 *)FUN_00431310(0);
      }
      else {
        puVar12 = (undefined4 *)(iVar9 + -0x28 + iVar15 * 0x38);
        local_e8 = *puVar12;
        uStack_e4 = puVar12[1];
        uStack_e0 = puVar12[2];
        uStack_dc = puVar12[3];
        puVar12 = (undefined4 *)(iVar9 + -0x18 + iVar15 * 0x38);
        local_d8 = (char *)*puVar12;
        uStack_d4 = puVar12[1];
        uStack_d0 = puVar12[2];
        uStack_cc = puVar12[3];
        puVar12 = &local_e8;
        local_c8 = *(undefined8 *)(iVar9 + -8 + iVar15 * 0x38);
      }
      local_138 = *puVar12;
      uStack_134 = puVar12[1];
      uStack_130 = puVar12[2];
      uStack_12c = puVar12[3];
      local_128 = puVar12[4];
      uStack_124 = puVar12[5];
      uStack_120 = puVar12[6];
      uStack_11c = puVar12[7];
      local_118 = *(undefined8 *)(puVar12 + 8);
      if (0.0 < fVar21) {
        fVar19 = (float)in_ECX[0xe0];
        fVar22 = fVar19 - fVar21;
        local_f5 = '\x01';
        if (fVar22 <= 1.0) {
          fVar22 = 1.0;
        }
        fVar20 = 6.0 - fVar22;
        in_ECX[0xe0] = (int)fVar22;
        if (fVar20 <= 1.0) {
          fVar20 = 1.0;
        }
        if (5.0 <= fVar20) {
          fVar20 = 5.0;
        }
        local_f0 = (float)(int)fVar20;
        switch(in_ECX[0xb]) {
        case 1:
          break;
        case 0xb:
          break;
        case 0xc:
          break;
        case 0xd:
          break;
        case 0xe:
          break;
        case 0xf:
          break;
        case 0x10:
        }
        local_ec = (float *)(in_ECX + 0xcf);
        local_100 = *(undefined8 *)(in_ECX + 0xcf);
        FUN_00716db0(in_ECX[0xfb],(int)((5.0 - fVar19) * 250.0),(int)(fVar21 * 250.0),0,in_ECX[0xd0]
                     ,&local_138);
        if ((int)local_f4 < (int)local_f0) {
          if (local_f4 == 0.0) {
            uVar7 = 0;
          }
          else {
            uVar7 = FUN_006eef60();
            uVar7 = uVar7 % (uint)local_f4;
          }
          local_100 = *(undefined8 *)local_ec;
          FUN_00716760(uVar7 + 1);
          uVar8 = FUN_006eef60();
          iVar9 = FUN_009be140(0x240,uVar8,0);
          local_100 = CONCAT44(iVar9,(float)local_100);
          local_104 = (float *)((int)local_f0 - (int)local_f4);
          in_ECX = local_10c;
          if ((iVar9 != 0) && (0 < (int)local_104)) {
            do {
              if ((local_f0 == 7.00649e-45) ||
                 ((cVar6 = FUN_0044bfb0(2), cVar6 != '\0' ||
                  (uVar7 = FUN_006eef60(), (uVar7 & 1) == 0)))) {
                FUN_006393a0(local_100._4_4_,&DAT_00c7b640);
              }
              local_104 = (float *)((int)local_104 + -1);
              in_ECX = local_10c;
            } while (local_104 != (float *)0x0);
          }
        }
        if ((local_f0 == 7.00649e-45) && ((int)local_f4 < 5)) {
          local_100 = *(undefined8 *)(in_ECX + 0xcf);
          FUN_00716b10();
          local_100 = *(undefined8 *)(in_ECX + 0xcf);
          FUN_007178c0(in_ECX[0xfb],0,0,&local_138);
          if (in_ECX[0xb] == 0xd) {
            uVar8 = FUN_006eef60();
            piVar10 = (int *)FUN_00428b20(1000,0x33,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
            piVar10[0x117] = 0x96;
            piVar10[0x118] = 0x96;
            (**(code **)(*piVar10 + 0xc))();
          }
          else if (in_ECX[0xb] == 0xe) {
            iVar9 = FUN_006eef60();
            local_f0 = 0.0;
            local_100 = CONCAT44((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                 * 2.3283064e-10 * 360.0,(float)local_100);
            do {
              fVar21 = local_f0;
              iVar9 = FUN_006eef60();
              local_f4 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                         2.3283064e-10 * 30.0 +
                         (((float)(int)fVar21 * 45.0 + local_100._4_4_) - 15.0);
              uVar8 = FUN_006eef60();
              uVar7 = FUN_006eef60();
              local_f4 = local_f4 * 0.017453292;
              iVar9 = FUN_006eef60();
              fVar21 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                       2.3283064e-10;
              local_104 = (float *)(fVar21 + fVar21 + 8.0);
              fVar21 = local_f4;
              FUN_0041d540();
              local_b0 = fVar21 * (float)local_104;
              fVar21 = local_f4;
              FUN_0041d520();
              local_ac = fVar21 * (float)local_104;
              piVar10 = (int *)FUN_00428b20(1000,0x8d,local_ec,&local_b0,0,uVar7 & 1,uVar8);
              piVar10[0xd] = 1;
              piVar10[0x117] = 0x96;
              piVar10[0x118] = 0x96;
              (**(code **)(*piVar10 + 0xc))();
              local_f0 = (float)((int)local_f0 + 1);
              in_ECX = local_10c;
            } while ((int)local_f0 < 8);
          }
          if ((in_ECX[0xf5] != 0) || ((in_ECX[0x5b] & 0x4000000U) != 0)) {
            (**(code **)(*in_ECX + 0x28))();
            ExceptionList = local_1c;
            return;
          }
        }
      }
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
      in_ECX[3] = in_ECX[2];
      in_ECX[5] = 0;
      in_ECX[6] = 0;
      in_ECX[7] = 0;
    }
    cVar6 = local_10d;
    if (local_f5 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    goto LAB_005721d7;
  }
  in_ECX[0x5b] = in_ECX[0x5b];
  in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x20d0011;
  in_ECX[0x3c6] = 7;
  switch(in_ECX[0xb]) {
  case 1:
    FUN_00420a80(local_a8,"gfx/grid/grid_poop_gold.png");
    break;
  default:
    iVar9 = FUN_007e9020(3);
    pcVar23 = "gfx/grid/grid_poop_%d.png";
    goto LAB_00571615;
  case 0xb:
    FUN_00420a80(local_a8,"gfx/grid/grid_poop_stone.png");
    break;
  case 0xc:
    FUN_00420a80(local_a8,"gfx/grid/grid_poop_corn.png");
    break;
  case 0xd:
    FUN_00420a80(local_a8,"gfx/grid/grid_poop_flaming.png");
    break;
  case 0xe:
    FUN_00420a80(local_a8,"gfx/grid/grid_poop_stinky.png");
    break;
  case 0xf:
    FUN_00420a80(local_a8,"gfx/grid/grid_poop_black.png");
    break;
  case 0x10:
    iVar9 = FUN_007e9020(3);
    pcVar23 = "gfx/grid/grid_poop_white_%d.png";
LAB_00571615:
    FUN_00420a80(local_a8,pcVar23,iVar9 + 1);
  }
  pcVar23 = local_a8;
  local_b0 = 0.0;
  local_ac = 2.10195e-44;
  local_c0[0] = 0;
  do {
    cVar6 = *pcVar23;
    pcVar23 = pcVar23 + 1;
  } while (cVar6 != '\0');
  FUN_0040ccd0(local_a8,(int)pcVar23 - (int)(local_a8 + 1));
  local_14 = 1;
  FUN_0040bf30(0,local_c0);
  local_14 = 0xffffffff;
  uVar8 = extraout_ECX_01;
  if (0xf < (uint)local_ac) {
    uVar7 = (int)local_ac + 1;
    iVar9 = local_c0[0];
    if (0xfff < uVar7) {
      iVar9 = *(int *)(local_c0[0] + -4);
      uVar7 = (int)local_ac + 0x24;
      if (0x1f < (local_c0[0] - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar7);
    uVar8 = extraout_ECX_02;
  }
  FUN_0040c000(uVar8);
  iVar9 = FUN_007e9020(2);
  *(bool *)(in_ECX + 0x52) = iVar9 != 0;
  if ((in_ECX[0xb] == 0xd) && (1.0 < (float)in_ECX[0xe0])) {
    uVar8 = FUN_006eef60();
    piVar10 = (int *)FUN_00428b20(1000,0x33,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar8);
    FUN_004564b0(in_ECX);
    piVar10[0x117] = -1;
    piVar10[0x118] = -1;
    if ((float)in_ECX[0x2fb] != 0.0) {
      local_104 = (float *)(in_ECX + 0x2fb);
      FUN_004cf210(&local_104);
    }
    in_ECX[0x2fb] = (int)piVar10;
    FUN_004cdcf0(in_ECX + 0x2fb);
    (**(code **)(*piVar10 + 0xc))();
    *(undefined1 *)((int)piVar10 + 0x171) = 0;
  }
  in_ECX[0x2d9] = 3;
  cVar6 = '\x01';
LAB_005721d7:
  fVar21 = 6.0 - (float)in_ECX[0xe0];
  if (fVar21 <= 1.0) {
    fVar21 = 1.0;
  }
  if (5.0 <= fVar21) {
    fVar21 = 5.0;
  }
  iVar9 = (int)fVar21;
  local_100 = CONCAT44(iVar9,(float)local_100);
  if ((iVar9 == 1) && (cVar6 != '\0')) {
    cVar6 = FUN_0040a5d0("Appear",1);
    if (cVar6 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
    ExceptionList = local_1c;
    return;
  }
  FUN_00420a80(&uStack_d0,"State%d",iVar9);
  pbVar3 = (byte *)in_ECX[0x1f];
  if (pbVar3 != (byte *)0x0) {
    pbVar13 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar13 = *(byte **)pbVar3;
    }
    pbVar16 = (byte *)&uStack_d0;
    do {
      bVar1 = *pbVar13;
      bVar18 = bVar1 < *pbVar16;
      if (bVar1 != *pbVar16) {
LAB_00572280:
        uVar7 = -(uint)bVar18 | 1;
        goto LAB_00572285;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar13[1];
      bVar18 = bVar1 < pbVar16[1];
      if (bVar1 != pbVar16[1]) goto LAB_00572280;
      pbVar13 = pbVar13 + 2;
      pbVar16 = pbVar16 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_00572285:
    if ((uVar7 == 0) && ((pbVar3[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_005722c4;
  }
  cVar6 = FUN_0040a5d0(&uStack_d0,1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
    in_ECX = local_10c;
  }
LAB_005722c4:
  if (local_100._4_4_ == 7.00649e-45) {
    in_ECX[0x62] = 0;
    in_ECX[0xd7] = 0;
    in_ECX[0xd5] = 0xc1c;
  }
  ExceptionList = local_1c;
  return;
}

