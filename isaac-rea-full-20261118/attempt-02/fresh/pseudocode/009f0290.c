/* Static decompiler output; not original source. Address 0x009f0290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f0290(char *param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  int *in_XMM3_Da;
  double dVar16;
  undefined1 local_108 [8];
  int local_100;
  undefined4 local_fc;
  int local_f8 [4];
  int local_e8;
  int *local_e4;
  int local_e0;
  int *local_dc;
  int *local_d8;
  int local_d4;
  undefined4 local_d0;
  char *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  int *local_bc;
  int local_b8;
  int *local_b4;
  float local_b0;
  int *local_ac;
  int local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  undefined4 *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined1 local_14;
  undefined3 uStack_13;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xff;
  uStack_13 = 0xffffff;
  puStack_18 = &LAB_00b0ffeb;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_b0 = 0.0;
  local_f8[0] = *param_2;
  local_f8[1] = param_2[1];
  local_f8[2] = param_2[2];
  local_f8[3] = param_2[3];
  local_e8 = param_2[4];
  local_cc = param_1;
  local_e0 = param_4;
  local_80 = (int *)0x0;
  local_b4 = (int *)0x0;
  local_68[0] = 0;
  local_58 = 0;
  local_54 = 0xf;
  local_4c = 0;
  local_50 = 0;
  local_a4 = in_XMM3_Da;
  local_98 = local_e8;
  local_8c = in_XMM3_Da;
  local_24 = uVar3;
  FUN_00a0f550();
  local_9c = 0;
  if (0xf < local_54) {
    uVar11 = local_54 + 1;
    iVar4 = local_68[0];
    if (0xfff < uVar11) {
      iVar4 = *(int *)(local_68[0] + -4);
      uVar11 = local_54 + 0x24;
      if (0x1f < (local_68[0] - iVar4) - 4U) goto LAB_009f1197;
    }
    FUN_00aef15c(iVar4,uVar11,uVar3);
  }
  local_68[0] = 0;
  local_58 = 0;
  local_54 = 0xf;
  local_4c = 0;
  local_50 = 0;
  FUN_00a0f550();
  local_a8 = 0;
  if (0xf < local_54) {
    uVar11 = local_54 + 1;
    iVar4 = local_68[0];
    if (0xfff < uVar11) {
      iVar4 = *(int *)(local_68[0] + -4);
      uVar11 = local_54 + 0x24;
      if (0x1f < (local_68[0] - iVar4) - 4U) goto LAB_009f1197;
    }
    FUN_00aef15c(iVar4,uVar11,uVar3);
  }
  local_a0 = 0;
  local_88 = (int *)0x0;
  local_ac = (int *)0x0;
  local_74 = (int *)0x0;
  local_70 = (int *)0x0;
  local_6c = (int *)0x0;
  local_dc = (int *)0x0;
  local_d8 = (int *)0x0;
  local_d4 = 0;
  local_d0 = 0;
  local_14 = 1;
  uStack_13 = 0;
  FUN_009f1be0();
  piVar9 = local_dc;
  local_14 = 0;
  if (local_dc != (int *)0x0) {
    piVar10 = local_d8;
    piVar6 = local_dc;
    if (local_dc != local_d8) {
      do {
        uVar3 = piVar6[5];
        if (0xf < uVar3) {
          iVar4 = *piVar6;
          uVar11 = uVar3 + 1;
          iVar8 = iVar4;
          if (0xfff < uVar11) {
            iVar8 = *(int *)(iVar4 + -4);
            uVar11 = uVar3 + 0x24;
            if (0x1f < (iVar4 - iVar8) - 4U) goto LAB_009f1197;
          }
          FUN_00aef15c(iVar8,uVar11);
          piVar10 = local_d8;
        }
        piVar6[4] = 0;
        piVar6[5] = 0xf;
        *(undefined1 *)piVar6 = 0;
        piVar6 = piVar6 + 0x10;
      } while (piVar6 != piVar10);
    }
    uVar3 = local_d4 - (int)piVar9 & 0xffffffc0;
    piVar10 = piVar9;
    if (0xfff < uVar3) {
      piVar10 = (int *)piVar9[-1];
      uVar3 = uVar3 + 0x23;
      if ((undefined1 *)0x1f < (undefined1 *)((int)piVar9 + (-4 - (int)piVar10))) goto LAB_009f1197;
    }
    FUN_00aef15c(piVar10,uVar3);
    param_4 = local_e0;
  }
  puVar13 = (undefined4 *)(*(int *)(param_4 + 4) + -0x10);
  local_58 = 0;
  local_54 = 0xf;
  local_68[0] = 0;
  local_4c = 0;
  local_50 = 0;
  local_78 = puVar13;
  FUN_00a0f550();
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c = 0;
  _local_14 = CONCAT31(uStack_13,2);
  if (local_70 == local_6c) {
    FUN_009f1f70(local_70,local_68);
  }
  else {
    FUN_009f1ef0();
    local_70 = local_70 + 0x10;
  }
  local_14 = 0;
  if (0xf < local_54) {
    uVar3 = local_54 + 1;
    iVar4 = local_68[0];
    if (0xfff < uVar3) {
      iVar4 = *(int *)(local_68[0] + -4);
      uVar3 = local_54 + 0x24;
      if (0x1f < (local_68[0] - iVar4) - 4U) {
LAB_009f1197:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar3);
  }
  local_94 = local_70 + -0x10;
  piVar9 = local_70 + -10;
  *piVar9 = 0;
  local_bc = local_70 + -8;
  local_70[-9] = 0;
  *local_bc = local_f8[0];
  local_70[-7] = local_f8[1];
  local_70[-6] = local_f8[2];
  local_70[-5] = local_f8[3];
  local_70[-4] = local_98;
  local_70[-3] = (int)local_a4;
  local_70[-2] = 0;
  local_70[-1] = 0;
  if (*local_cc != '\0') {
    local_e4 = (int *)(float)((double)param_3 + (double)(&DAT_00bacb00)[-(param_3 >> 0x1f)]);
    do {
      local_7c = local_80;
      if (local_cc[local_a0] == '<') {
        cVar2 = FUN_009f1380(local_cc,piVar9,&local_b4,local_f8,&local_8c,local_a4,&local_a0,
                             &local_9c,&local_a8);
        local_98 = local_e8;
        if (cVar2 == '\0') {
          local_80 = local_b4;
          goto LAB_009f06d2;
        }
      }
      else {
LAB_009f06d2:
        local_fc = CONCAT31(local_fc._1_3_,local_cc[local_a0]);
        FUN_0059c4c0();
        if (*(char *)(local_b8 + 0x18) == '\0') {
LAB_009f0762:
          iVar4 = 0;
        }
        else {
          local_84 = (int *)(int)local_cc[local_a0];
          piVar9 = (int *)(local_b8 + 0x58);
          _Find_lower_bound<>(local_108,&local_84);
          if ((*(char *)(local_100 + 0xd) != '\0') ||
             (iVar4 = local_100, local_84 < *(int **)(local_100 + 0x10))) {
            iVar4 = *piVar9;
          }
          if (iVar4 == *piVar9) {
            iVar4 = *(int *)(local_b8 + 0x60);
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x14);
          }
          if (iVar4 == -1) goto LAB_009f0762;
          iVar4 = (int)*(short *)(*(int *)(local_b8 + 0x40) + 0x10 + iVar4 * 0x14);
        }
        local_a0 = local_a0 + 1;
        local_b4 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                           (float)local_8c + (float)local_80);
      }
      local_c8 = (int *)((float)local_b4 - (float)local_7c);
      local_80 = local_b4;
      if ((float)local_c8 + (float)local_ac <= (float)local_e4) {
        local_ac = (int *)((float)local_c8 + (float)local_ac);
        local_88 = (int *)((float)local_c8 + (float)local_88);
      }
      else {
        uVar5 = FUN_00aefca0();
        puVar13[3] = uVar5;
        fVar1 = (float)local_74[6];
        local_b0 = (float)*(ushort *)(local_b8 + 0x2c) * *(float *)(local_b8 + 0x68) *
                   (float)local_a4 + local_b0;
        for (piVar9 = local_74; piVar9 != local_70; piVar9 = piVar9 + 0x10) {
          piVar9[7] = (int)local_b0;
          piVar9[6] = (int)((float)piVar9[6] - fVar1);
        }
        uVar5 = FUN_00aefca0();
        puVar13[3] = uVar5;
        local_84 = (int *)puVar13[1];
        piVar9 = (int *)*puVar13;
        local_ac = local_88;
        local_80 = local_88;
        local_b4 = local_88;
        local_c4 = piVar9;
        if ((0x3f < (uint)((int)local_84 - (int)piVar9)) &&
           (local_90 = piVar9 + 0x10, piVar10 = local_90, piVar9 != local_84)) {
          do {
            if (piVar10 == local_84) break;
            if ((float)piVar9[0xd] == (float)piVar10[0xd]) {
              piVar6 = piVar9 + 8;
              local_c0 = (int *)0xc;
              piVar12 = piVar10 + 8;
              do {
                if (*piVar6 != *piVar12) goto LAB_009f09aa;
                piVar6 = piVar6 + 1;
                piVar12 = piVar12 + 1;
                bVar15 = (int *)0x3 < local_c0;
                local_c0 = local_c0 + -1;
              } while (bVar15);
              if ((piVar9[0xe] != piVar10[0xe]) || (piVar9[0xf] != piVar10[0xf])) goto LAB_009f09aa;
              piVar6 = piVar10;
              if (0xf < (uint)piVar10[5]) {
                piVar6 = (int *)*piVar10;
              }
              FUN_004997f0(piVar6,piVar10[4]);
              piVar12 = (int *)local_78[1];
              local_c0 = piVar10 + 0x10;
              piVar6 = piVar10;
              local_84 = piVar12;
              if (local_c0 != piVar12) {
                piVar10 = piVar10 + 6;
                do {
                  if (piVar10 + -6 != local_c0) {
                    FUN_0040d040();
                    iVar4 = local_c0[1];
                    iVar8 = local_c0[2];
                    iVar7 = local_c0[3];
                    piVar10[-6] = *local_c0;
                    piVar10[-5] = iVar4;
                    piVar10[-4] = iVar8;
                    piVar10[-3] = iVar7;
                    *(undefined8 *)(piVar10 + -2) = *(undefined8 *)(local_c0 + 4);
                    piVar10[0xe] = 0;
                    piVar10[0xf] = 0xf;
                    *(undefined1 *)local_c0 = 0;
                  }
                  local_c0 = local_c0 + 0x10;
                  *piVar10 = piVar10[0x10];
                  piVar10[1] = piVar10[0x11];
                  piVar10[2] = piVar10[0x12];
                  piVar10[3] = piVar10[0x13];
                  piVar10[4] = piVar10[0x14];
                  piVar10[5] = piVar10[0x15];
                  piVar10[6] = piVar10[0x16];
                  piVar10[7] = piVar10[0x17];
                  piVar10[8] = piVar10[0x18];
                  piVar10[9] = piVar10[0x19];
                  piVar10 = piVar10 + 0x10;
                  piVar6 = local_90;
                  piVar9 = local_c4;
                } while (local_c0 != piVar12);
              }
              FUN_0040d040();
              local_78[1] = local_78[1] + -0x40;
              local_84 = (int *)local_78[1];
            }
            else {
LAB_009f09aa:
              piVar6 = piVar10 + 0x10;
              piVar9 = piVar10;
              local_c4 = piVar10;
              local_90 = piVar6;
            }
            piVar10 = piVar6;
          } while (piVar9 != local_84);
        }
        iVar4 = local_e0;
        local_dc = (int *)0x0;
        local_d8 = (int *)0x0;
        local_d4 = 0;
        local_d0 = 0;
        local_14 = 3;
        puVar13 = *(undefined4 **)(local_e0 + 4);
        if (puVar13 == *(undefined4 **)(local_e0 + 8)) {
          FUN_009f1d90(puVar13,&local_dc);
        }
        else {
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          *(int *)(local_e0 + 4) = *(int *)(local_e0 + 4) + 0x10;
        }
        iVar8 = local_d4;
        local_c4 = local_dc;
        local_90 = local_d8;
        local_14 = 0;
        if (local_dc != (int *)0x0) {
          piVar9 = local_d8;
          piVar10 = local_dc;
          if (local_dc != local_d8) {
            do {
              if (0xf < (uint)piVar10[5]) {
                iVar4 = *piVar10;
                iVar7 = iVar4;
                if ((0xfff < piVar10[5] + 1U) &&
                   (iVar7 = *(int *)(iVar4 + -4), 0x1f < (iVar4 - iVar7) - 4U)) goto LAB_009f1197;
                FUN_00aef15c(iVar7);
                piVar9 = local_90;
              }
              piVar10[4] = 0;
              piVar10[5] = 0xf;
              *(undefined1 *)piVar10 = 0;
              piVar10 = piVar10 + 0x10;
            } while (piVar10 != piVar9);
          }
          if ((0xfff < (iVar8 - (int)local_c4 & 0xffffffc0U)) &&
             ((undefined1 *)0x1f < (undefined1 *)((int)local_c4 + (-4 - local_c4[-1]))))
          goto LAB_009f1197;
          FUN_00aef15c();
          local_dc = (int *)0x0;
          local_d8 = (int *)0x0;
          local_d4 = 0;
          iVar4 = local_e0;
        }
        iVar8 = local_9c;
        puVar13 = (undefined4 *)(*(int *)(iVar4 + 4) + -0x10);
        local_78 = puVar13;
        if (local_9c != 0) {
          if ((local_94[0xe] != 0) || (local_94[4] != 0)) {
            local_58 = 0;
            local_54 = 0xf;
            local_68[0] = 0;
            local_4c = 0;
            local_50 = 0;
            local_38 = 0;
            local_48 = 0x3f800000;
            uStack_44 = 0x3f800000;
            uStack_40 = 0x3f800000;
            uStack_3c = 0x3f800000;
            local_34 = 0x3f800000;
            local_30 = 0;
            local_2c = 0;
            _local_14 = CONCAT31(uStack_13,4);
            if (local_70 == local_6c) {
              FUN_009f1f70(local_70,local_68);
            }
            else {
              FUN_009f1ef0();
              local_70 = local_70 + 0x10;
            }
            local_14 = 0;
            if (0xf < local_54) {
              if ((0xfff < local_54 + 1) && (0x1f < (local_68[0] - *(int *)(local_68[0] + -4)) - 4U)
                 ) goto LAB_009f1197;
              FUN_00aef15c();
            }
            local_94 = local_70 + -0x10;
            local_70[-10] = (int)local_88;
            local_70[-9] = (int)local_b0;
          }
          local_80 = (int *)((float)local_c8 + (float)local_88);
          local_bc = local_94 + 8;
          local_94[8] = local_f8[0];
          local_94[9] = local_f8[1];
          local_94[10] = local_f8[2];
          local_94[0xb] = local_f8[3];
          local_94[0xc] = local_98;
          local_94[0xd] = (int)local_8c;
          local_94[0xe] = iVar8;
          local_94[0xf] = local_a8;
          local_b4 = local_80;
          local_ac = local_80;
        }
      }
      piVar9 = local_f8;
      uVar3 = 0xc;
      piVar10 = local_bc;
      do {
        if (*piVar9 != *piVar10) goto LAB_009f0cc3;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
        bVar15 = 3 < uVar3;
        uVar3 = uVar3 - 4;
      } while (bVar15);
      if ((((float)local_8c != (float)local_94[0xd]) || (local_9c != local_94[0xe])) ||
         (local_a8 != local_94[0xf])) {
LAB_009f0cc3:
        if ((local_94[0xe] != 0) || (local_94[4] != 0)) {
          local_58 = 0;
          local_54 = 0xf;
          local_68[0] = 0;
          local_4c = 0;
          local_50 = 0;
          local_38 = 0;
          local_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          uStack_40 = 0x3f800000;
          uStack_3c = 0x3f800000;
          local_34 = 0x3f800000;
          local_30 = 0;
          local_2c = 0;
          _local_14 = CONCAT31(uStack_13,5);
          if (local_70 == local_6c) {
            FUN_009f1f70(local_70,local_68);
          }
          else {
            FUN_009f1ef0();
            local_70 = local_70 + 0x10;
          }
          local_14 = 0;
          if (0xf < local_54) {
            if ((0xfff < local_54 + 1) && (0x1f < (local_68[0] - *(int *)(local_68[0] + -4)) - 4U))
            goto LAB_009f1197;
            FUN_00aef15c();
          }
          local_94 = local_70 + -0x10;
          local_70[-10] = (int)local_80;
          local_70[-9] = (int)local_b0;
        }
        local_bc = local_94 + 8;
        *local_bc = local_f8[0];
        local_94[9] = local_f8[1];
        local_94[10] = local_f8[2];
        local_94[0xb] = local_f8[3];
        local_94[0xc] = local_98;
        local_94[0xe] = local_9c;
        local_94[0xd] = (int)local_8c;
        local_94[0xf] = local_a8;
        *(int **)((((int)local_70 - (int)local_74 & 0xffffffc0U) - 0x28) + (int)local_74) = local_7c
        ;
      }
      if (local_9c == 0) {
        piVar9 = local_94 + 6;
      }
      else {
        local_88 = (int *)0x0;
        local_7c = local_70;
        piVar9 = local_74;
        puVar14 = puVar13;
        if (local_74 != local_70) {
          do {
            puVar13 = local_78;
            iVar4 = puVar14[1];
            local_7c = local_70;
            if (iVar4 == local_78[2]) {
              FUN_009f2150(iVar4,piVar9);
            }
            else {
              FUN_0040cf50();
              iVar8 = piVar9[7];
              *(int *)(iVar4 + 0x18) = piVar9[6];
              *(int *)(iVar4 + 0x1c) = iVar8;
              *(int *)(iVar4 + 0x20) = piVar9[8];
              *(int *)(iVar4 + 0x24) = piVar9[9];
              *(int *)(iVar4 + 0x28) = piVar9[10];
              *(int *)(iVar4 + 0x2c) = piVar9[0xb];
              *(int *)(iVar4 + 0x30) = piVar9[0xc];
              *(int *)(iVar4 + 0x34) = piVar9[0xd];
              *(int *)(iVar4 + 0x38) = piVar9[0xe];
              *(int *)(iVar4 + 0x3c) = piVar9[0xf];
              local_78[1] = local_78[1] + 0x40;
              puVar13 = local_78;
            }
            piVar9 = piVar9 + 0x10;
            local_7c = local_70;
            puVar14 = puVar13;
          } while (piVar9 != local_70);
          piVar9 = local_70;
          piVar10 = local_74;
          if (local_74 != local_70) {
            do {
              if (0xf < (uint)piVar10[5]) {
                iVar4 = *piVar10;
                iVar8 = iVar4;
                if ((0xfff < piVar10[5] + 1U) &&
                   (iVar8 = *(int *)(iVar4 + -4), 0x1f < (iVar4 - iVar8) - 4U)) goto LAB_009f1197;
                FUN_00aef15c(iVar8);
                piVar9 = local_7c;
              }
              piVar10[4] = 0;
              piVar10[5] = 0xf;
              *(undefined1 *)piVar10 = 0;
              piVar10 = piVar10 + 0x10;
            } while (piVar10 != piVar9);
          }
        }
        piVar9 = local_74;
        local_9c = 0;
        local_58 = 0;
        local_54 = 0xf;
        local_68[0] = 0;
        local_4c = 0;
        local_50 = 0;
        local_70 = local_74;
        FUN_00a0f550();
        local_34 = 0x3f800000;
        local_30 = 0;
        local_2c = 0;
        _local_14 = CONCAT31(uStack_13,6);
        if (piVar9 == local_6c) {
          FUN_009f1f70(piVar9,local_68);
        }
        else {
          FUN_009f1ef0();
          local_70 = local_70 + 0x10;
        }
        local_14 = 0;
        if (0xf < local_54) {
          if ((0xfff < local_54 + 1) && (0x1f < (local_68[0] - *(int *)(local_68[0] + -4)) - 4U))
          goto LAB_009f1197;
          FUN_00aef15c();
        }
        local_94 = local_70 + -0x10;
        piVar9 = local_70 + -10;
        local_bc = local_70 + -8;
        local_70[-9] = (int)local_b0;
        *piVar9 = (int)local_80;
        *local_bc = local_f8[0];
        local_70[-7] = local_f8[1];
        local_70[-6] = local_f8[2];
        local_70[-5] = local_f8[3];
        local_70[-4] = local_98;
        local_70[-3] = (int)local_8c;
        local_70[-2] = 0;
        local_70[-1] = local_a8;
      }
      if (local_94[4] != 0) {
        piVar10 = local_94;
        if (0xf < (uint)local_94[5]) {
          piVar10 = (int *)*local_94;
        }
        if (*(char *)(local_94[4] + -1 + (int)piVar10) == ' ') {
          local_88 = (int *)0x0;
          local_7c = local_70;
          piVar9 = local_74;
          if (local_74 != local_70) {
            do {
              local_7c = local_70;
              if (puVar13[1] == puVar13[2]) {
                FUN_009f2150(puVar13[1],piVar9);
              }
              else {
                FUN_009f20f0();
                puVar13[1] = puVar13[1] + 0x40;
              }
              piVar6 = local_70;
              piVar9 = piVar9 + 0x10;
              local_7c = local_70;
              piVar10 = local_74;
            } while (piVar9 != local_70);
            for (; piVar10 != piVar6; piVar10 = piVar10 + 0x10) {
              FUN_0040d040();
              puVar13 = local_78;
            }
          }
          piVar9 = local_74;
          local_58 = 0;
          local_54 = 0xf;
          local_68[0] = 0;
          local_4c = 0;
          local_50 = 0;
          local_70 = local_74;
          FUN_00a0f550();
          local_34 = 0x3f800000;
          local_30 = 0;
          local_2c = 0;
          _local_14 = CONCAT31(uStack_13,7);
          if (piVar9 == local_6c) {
            FUN_009f1f70(piVar9,local_68);
          }
          else {
            FUN_009f1ef0();
            local_70 = local_70 + 0x10;
          }
          local_14 = 0;
          if (0xf < local_54) {
            if ((0xfff < local_54 + 1) && (0x1f < (local_68[0] - *(int *)(local_68[0] + -4)) - 4U))
            goto LAB_009f1197;
            FUN_00aef15c();
          }
          local_94 = local_70 + -0x10;
          piVar9 = local_70 + -10;
          local_bc = local_70 + -8;
          local_70[-9] = (int)local_b0;
          *piVar9 = (int)local_80;
          *local_bc = local_f8[0];
          local_70[-7] = local_f8[1];
          local_70[-6] = local_f8[2];
          local_70[-5] = local_f8[3];
          local_70[-4] = local_98;
          local_70[-2] = local_9c;
          local_70[-3] = (int)local_8c;
          local_70[-1] = local_a8;
        }
      }
    } while (local_cc[local_a0] != '\0');
  }
  piVar9 = local_74;
  if (local_74 != local_70) {
    do {
      local_7c = local_70;
      if (puVar13[1] == puVar13[2]) {
        FUN_009f2150(puVar13[1],piVar9);
      }
      else {
        FUN_009f20f0();
        puVar13[1] = puVar13[1] + 0x40;
      }
      piVar6 = local_70;
      piVar9 = piVar9 + 0x10;
      local_7c = local_70;
      piVar10 = local_74;
    } while (piVar9 != local_70);
    for (; piVar10 != piVar6; piVar10 = piVar10 + 0x10) {
      FUN_0040d040();
      puVar13 = local_78;
    }
  }
  piVar9 = (int *)puVar13[1];
  piVar10 = (int *)*puVar13;
  local_7c = piVar10;
  local_70 = local_74;
  if ((((int)piVar9 - (int)piVar10 & 0xffffffc0U) != 0) &&
     (local_90 = piVar10 + 0x10, piVar10 != piVar9)) {
    local_a4 = piVar10 + 0x20;
    piVar6 = local_90;
    do {
      if (piVar6 == piVar9) break;
      cVar2 = FUN_009ef9a0();
      if (cVar2 == '\0') {
        piVar12 = piVar6 + 0x10;
        local_a4 = local_a4 + 0x10;
        piVar10 = piVar6;
        local_90 = piVar12;
        local_7c = piVar6;
      }
      else {
        local_e4 = (int *)local_78[1];
        local_c8 = local_a4;
        piVar12 = piVar6;
        if (local_a4 != local_e4) {
          piVar9 = local_a4 + -10;
          piVar6 = local_a4;
          do {
            FUN_004215a0();
            *piVar9 = piVar9[0x10];
            piVar6 = piVar6 + 0x10;
            piVar9[1] = piVar9[0x11];
            piVar9[2] = piVar9[0x12];
            piVar9[3] = piVar9[0x13];
            piVar9[4] = piVar9[0x14];
            piVar9[5] = piVar9[0x15];
            piVar9[6] = piVar9[0x16];
            piVar9[7] = piVar9[0x17];
            piVar9[8] = piVar9[0x18];
            piVar9[9] = piVar9[0x19];
            piVar12 = local_90;
            piVar9 = piVar9 + 0x10;
            piVar10 = local_7c;
          } while (piVar6 != local_e4);
        }
        FUN_0040d040();
        local_78[1] = local_78[1] + -0x40;
      }
      piVar9 = (int *)local_78[1];
      piVar6 = piVar12;
    } while (piVar10 != piVar9);
  }
  dVar16 = ceil((double)(float)local_ac);
  local_c8 = (int *)(float)dVar16;
  uVar5 = FUN_00af0800();
  piVar10 = local_70;
  local_78[3] = uVar5;
  piVar9 = local_74;
  if (local_74 != (int *)0x0) {
    for (; piVar9 != piVar10; piVar9 = piVar9 + 0x10) {
      FUN_0040d040();
    }
    FUN_009f1d50(local_74,(int)local_6c - (int)local_74 >> 6);
  }
  ExceptionList = local_1c;
  return;
}

