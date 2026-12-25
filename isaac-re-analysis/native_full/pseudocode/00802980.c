/* Static decompiler output; not original source. Address 0x00802980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00802980(void)

{
  char *pcVar1;
  short *psVar2;
  byte bVar3;
  short sVar4;
  code *pcVar5;
  int *piVar6;
  char cVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int **ppiVar14;
  float **ppfVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  short sVar18;
  char *in_ECX;
  byte *pbVar19;
  uint *puVar20;
  undefined1 *puVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  int *piVar28;
  bool bVar29;
  float in_XMM0_Da;
  float fVar30;
  float fVar31;
  undefined4 in_stack_fffff4f4;
  float in_stack_fffff4f8;
  float *in_stack_fffff4fc;
  int **in_stack_fffff500;
  undefined4 uVar32;
  int **ppiVar33;
  undefined8 uVar34;
  longlong lVar35;
  undefined4 uVar36;
  undefined4 local_ae0;
  undefined4 local_adc;
  undefined4 local_ad8;
  undefined4 local_ad4;
  undefined4 local_ad0;
  undefined4 local_acc;
  undefined4 local_ac8;
  undefined4 local_ac4;
  undefined4 local_ac0;
  undefined4 local_abc;
  undefined4 local_ab8;
  undefined4 local_ab4;
  undefined4 local_ab0;
  undefined4 local_aac;
  undefined4 local_aa8;
  undefined4 local_aa4;
  undefined4 local_aa0;
  undefined4 local_a9c;
  undefined4 local_a98;
  undefined4 local_a94;
  char local_a90 [4];
  int *local_a8c;
  int local_a84;
  undefined8 local_a7c;
  undefined4 local_a74;
  float local_a70 [2];
  undefined1 local_a68 [8];
  undefined1 local_a60 [8];
  float local_a58;
  undefined8 local_a54;
  int local_a4c;
  int *local_a48 [2];
  float local_a40;
  float *local_a3c;
  int *local_a38;
  float local_a34;
  int *local_a30;
  int *local_a2c;
  int *local_a28;
  float local_a24;
  int *local_a20;
  int *local_a1c;
  int *local_a18;
  float *local_a14;
  int local_a10;
  int *local_a0c;
  int *local_a08;
  int *local_a04;
  float local_a00;
  undefined8 local_9f8;
  float *local_9f0;
  int local_9ec;
  float *local_9e8;
  float *local_9e4;
  int *local_9e0;
  float local_9dc;
  char local_9d5;
  int *local_9d4;
  float local_9d0;
  char *local_9cc;
  int *local_9c8;
  int *local_9c4;
  uint *local_9c0;
  float *local_9bc;
  float *local_9b8;
  float *local_9b4;
  float *local_9b0;
  float *local_9ac;
  int *local_9a8;
  float *local_9a4;
  float *local_9a0;
  float *local_99c;
  int local_998 [448];
  int local_298 [3];
  float afStack_28c [37];
  int local_1f8;
  undefined1 *local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8 [113];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  pfVar23 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b014a8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  in_ECX[0x7220] = '\0';
  local_9cc = in_ECX;
  puVar16 = &stack0xfffffffc;
  if ((*in_ECX != '\0') &&
     (puVar16 = &stack0xfffffffc, (int)pfVar23[0x993e] - *(int *)(in_ECX + 0x11f0) == 1)) {
    puVar16 = &stack0xfffffffc;
    if ((((*(int *)(in_ECX + 8) == 5) &&
         (puVar16 = &stack0xfffffffc, *(int *)(*(int *)(in_ECX + 4) + 0x40) == 1)) &&
        ((((pfVar23[0x9a72] != 2.8026e-45 && (pfVar23[0x9a72] != 4.2039e-45)) ||
          (*pfVar23 != 9.80909e-45)) ||
         ((*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10) != 0 ||
          (puVar16 = &stack0xfffffffc, ((uint)pfVar23[0x60e7] & 0x1000) != 0)))))) &&
       (puVar16 = &stack0xfffffffc, *(int *)(in_ECX + 0x1bb0) != 0)) {
      local_9b0 = (float *)0xbe;
      FUN_00956780(local_24);
      in_stack_fffff500 = (int **)0x3f800000;
      in_stack_fffff4f8 = 1.17702e-38;
      in_stack_fffff4fc = local_9b0;
      FUN_0092dc30(local_9b0,0x3f800000,2,0,0x3f800000,0);
      pfVar23 = DAT_00c71678;
      puVar16 = puStack_20;
    }
    puStack_20 = puVar16;
    puVar16 = puStack_20;
    if (((uint)pfVar23[0x60e7] & 0x80000) == 0) {
      pfVar23[0x60e7] = (float)((uint)pfVar23[0x60e7] | 0x80000);
      iVar22 = *(int *)(in_ECX + 0xc);
      iVar11 = *(int *)(in_ECX + 0x10);
      if ((iVar22 < 2) || (iVar11 < 2)) {
        local_1f8 = -1;
      }
      else {
        local_1f8 = iVar22 + 1;
      }
      local_9a4 = (float *)(iVar22 + -2);
      if ((((int)local_9a4 < 0) || (iVar22 <= (int)local_9a4)) || (iVar11 < 2)) {
        local_1f4 = (undefined1 *)0xffffffff;
        if (1 < *(int *)(in_ECX + 0xc)) goto LAB_00802b01;
LAB_00802b10:
        local_1f0 = -1;
      }
      else {
        local_1f4 = (undefined1 *)(iVar22 + (int)local_9a4);
LAB_00802b01:
        iVar22 = iVar11 + -2;
        if ((iVar22 < 0) || (iVar11 <= iVar22)) goto LAB_00802b10;
        local_1f0 = iVar22 * *(int *)(in_ECX + 0xc) + 1;
      }
      iVar22 = iVar11 + -2;
      if ((((int)local_9a4 < 0) || (iVar26 = *(int *)(in_ECX + 0xc), iVar26 <= (int)local_9a4)) ||
         ((iVar22 < 0 || (iVar11 <= iVar22)))) {
        local_1ec = -1;
      }
      else {
        local_1ec = iVar22 * iVar26 + iVar26 + -2;
      }
      if (pfVar23[0x60e9] != pfVar23[0x60ea]) {
        FUN_00752830(pfVar23 + 0x60e9);
        local_14 = 0;
        iVar22 = FUN_009be6b0(0x89);
        pfVar23 = (float *)&DAT_00000004;
        if (iVar22 != 0) {
          iVar22 = FUN_007cb6e0(0x89);
          if (iVar22 == 2) {
            pfVar23 = (float *)&DAT_00000006;
          }
          else if (iVar22 == 3) {
            pfVar23 = (float *)&DAT_00000008;
          }
        }
        in_XMM0_Da = 1.4013e-45;
        local_a7c = 0x900000001;
        local_9b4 = (float *)(((int)local_a0c - local_a10) / 0x78);
        if (pfVar23 < local_9b4) {
          local_9b4 = pfVar23;
        }
        local_9a4 = (float *)0x0;
        local_9bc = (float *)&DAT_0000001d;
        local_a74 = 0x1d;
        if (0 < (int)local_9b4) {
          local_99c = (float *)0x0;
          local_9a8 = *(int **)(*(int *)(in_ECX + 4) + 0x58);
          do {
            uVar9 = (int)local_9b4 - (int)local_9a4;
            if (local_9a8 == (int *)0x0) {
              local_9a8 = (int *)uVar9;
              FUN_00a112c0();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            uVar10 = (uint)local_9a8 >> ((byte)local_a7c & 0x1f) ^ (uint)local_9a8;
            uVar10 = uVar10 << ((byte)((ulonglong)local_a7c >> 0x20) & 0x1f) ^ uVar10;
            local_9c0 = (uint *)(uVar10 >> ((byte)local_9bc & 0x1f) ^ uVar10);
            uVar10 = 0;
            if (uVar9 != 0) {
              uVar10 = (uint)local_9c0 % uVar9;
            }
            local_9a8 = (int *)uVar9;
            if ((float *)(uVar10 + (int)local_9a4) != local_9a4) {
              iVar22 = local_a10 + (int)(uVar10 + (int)local_9a4) * 0x78;
              FUN_004d3130((undefined1 *)((int)local_99c + local_a10));
              local_14._0_1_ = 1;
              FUN_004d3230(iVar22);
              FUN_004d3230(afStack_28c + 7);
              local_14 = (uint)local_14._1_3_ << 8;
              FUN_004d6ee0();
              in_ECX = local_9cc;
            }
            local_9b8 = (float *)(local_a10 + (int)local_99c);
            if (local_9c0 == (uint *)0x0) {
              FUN_00a112c0();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            uVar9 = (uint)local_9c0 >> ((byte)local_a7c & 0x1f) ^ (uint)local_9c0;
            uVar9 = uVar9 << ((byte)((ulonglong)local_a7c >> 0x20) & 0x1f) ^ uVar9;
            local_9a8 = (int *)(uVar9 >> ((byte)local_9bc & 0x1f) ^ uVar9);
            fVar30 = local_9b8[0xd];
            fVar31 = local_9b8[2];
            local_a38 = (int *)((float)((&local_1f8)[(uint)local_9a8 & 3] % *(int *)(in_ECX + 0xc))
                                * 40.0 + 40.0);
            in_XMM0_Da = (float)((&local_1f8)[(uint)local_9a8 & 3] / *(int *)(in_ECX + 0xc)) * 40.0
                         + 120.0;
            local_a34 = in_XMM0_Da;
            in_stack_fffff500 = (int **)FUN_00813520(local_a60,&local_a38,0x41c00000,0,0,0);
            in_stack_fffff4fc = (float *)local_9b8[1];
            in_stack_fffff4f8 = *local_9b8;
            in_stack_fffff4f4 = 0x802dc9;
            iVar22 = FUN_00428b20(in_stack_fffff4f8,in_stack_fffff4fc,in_stack_fffff500,
                                  &DAT_00c7b640,0,fVar31,fVar30);
            in_ECX = local_9cc;
            FUN_007ef420();
            local_99c = local_99c + 0x1e;
            local_9a4 = (float *)((int)local_9a4 + 1);
            *(undefined4 *)(iVar22 + 0x32c) = 0xffffffff;
          } while ((int)local_9a4 < (int)local_9b4);
        }
        local_14 = 0xffffffff;
        FUN_00708e20();
        pfVar23 = DAT_00c71678;
        puVar16 = puStack_20;
      }
    }
  }
  puStack_20 = puVar16;
  if (-1 < *(int *)(in_ECX + 0x7764)) {
    if ((*(int *)(in_ECX + 0x7764) == 0) && (pfVar23[0x60c1] == -NAN)) {
      iVar11 = FUN_00417870(0);
      iVar22 = *(int *)(iVar11 + 0x1774);
      if (iVar22 - *(int *)(iVar11 + 6000) >> 4 < 0x26f) {
        FUN_00a112c0();
        iVar22 = *(int *)(iVar11 + 0x1774);
      }
      uVar10 = (iVar22 - *(int *)(iVar11 + 6000) >> 4) - 1;
      uVar9 = 0x26e;
      if (uVar10 < 0x26e) {
        uVar9 = uVar10;
      }
      local_9c0 = (uint *)(uVar9 * 0x10 + *(int *)(iVar11 + 6000));
      local_9bc = DAT_00c71678;
      local_9a8 = (int *)FUN_007e90f0();
      iVar22 = 0;
      pfVar23 = (float *)0x0;
      local_9ec = 0;
      pfVar27 = (float *)0x0;
      local_9a0 = (float *)0x0;
      local_9e8 = (float *)0x0;
      local_9e4 = (float *)0x0;
      local_14 = 2;
      local_9d5 = '\0';
      piVar24 = (int *)0x0;
      local_99c = local_9bc + 0x6bcc;
      do {
        if (0 < *(short *)local_99c) {
          local_9a4 = (float *)(int)*(short *)local_99c;
          uVar10 = (int)pfVar27 - iVar22 >> 3;
          uVar9 = 0;
          if (uVar10 != 0) {
            do {
              if (*(int **)(iVar22 + uVar9 * 8) == piVar24) {
                piVar28 = (int *)(iVar22 + 4 + uVar9 * 8);
                *piVar28 = (int)(*piVar28 + (int)local_9a4);
                if (*piVar28 < 0) {
                  *(undefined4 *)(iVar22 + 4 + uVar9 * 8) = 0;
                }
                goto LAB_00802f59;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar10);
          }
          if (0 < (int)local_9a4) {
            local_a30 = piVar24;
            local_a2c = (int *)local_9a4;
            if (pfVar27 == local_9a0) {
              FUN_004a11c0();
              local_9a0 = local_9e4;
              iVar22 = local_9ec;
              pfVar27 = local_9e8;
            }
            else {
              *pfVar27 = (float)piVar24;
              pfVar27[1] = (float)local_9a4;
              pfVar27 = pfVar27 + 2;
              local_9e8 = pfVar27;
            }
          }
LAB_00802f59:
          local_9d5 = '\x01';
          pfVar23 = local_9a0;
        }
        in_ECX = local_9cc;
        piVar24 = (int *)((int)piVar24 + 1);
        local_99c = (float *)((int)local_99c + 2);
      } while (piVar24 < (int *)0x1f);
      pcVar1 = local_9cc;
      if (local_9d5 == '\0') {
        local_14 = 0xffffffff;
        if (iVar22 == 0) {
LAB_008030f1:
          pcVar1[0x7764] = '<';
          pcVar1[0x7765] = '\0';
          pcVar1[0x7766] = '\0';
          pcVar1[0x7767] = '\0';
        }
        else {
          if ((0xfff < (uint)(((int)pfVar23 - iVar22 >> 3) * 8)) &&
             (0x1f < (iVar22 - *(int *)(iVar22 + -4)) - 4U)) {
LAB_008030be:
            local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          FUN_00aef15c();
          local_9ec = 0;
          local_9e8 = (float *)0x0;
          local_9e4 = (float *)0x0;
          pcVar1[0x7764] = '<';
          pcVar1[0x7765] = '\0';
          pcVar1[0x7766] = '\0';
          pcVar1[0x7767] = '\0';
        }
      }
      else {
        in_XMM0_Da = 7.00649e-45;
        in_stack_fffff500 = (int **)0x803072;
        piVar24 = (int *)FUN_0049cbf0(local_9a8,0x900000005,7);
        psVar2 = (short *)((int)local_9bc + (int)piVar24 * 2 + 0x1af30);
        *psVar2 = *psVar2 + -1;
        local_14 = 0xffffffff;
        local_9a8 = piVar24;
        if (local_9ec != 0) {
          if ((0xfff < ((int)local_9e4 - local_9ec & 0xfffffff8U)) &&
             (0x1f < (local_9ec - *(int *)(local_9ec + -4)) - 4U)) goto LAB_008030be;
          FUN_00aef15c();
          local_9ec = 0;
          local_9e8 = (float *)0x0;
          local_9e4 = (float *)0x0;
        }
        if (piVar24 == (int *)0xffffffff) goto LAB_008030f1;
        iVar22 = *(int *)(in_ECX + 4);
        local_99c = (float *)0x0;
        if (*(short *)(*(int *)(iVar22 + 0x10) + 0x44) != 0) {
          local_9a4 = (float *)0x0;
          do {
            puVar20 = local_9c0;
            local_9bc = (float *)(*(int *)(*(int *)(iVar22 + 0x10) + 0x40) + (int)local_9a4);
            if ((((*(char *)(local_9bc + 2) == '\x01') &&
                 (piVar24 = (int *)local_9bc[1], *piVar24 == 5)) && ((short)piVar24[1] == 100)) &&
               (*(short *)((int)piVar24 + 6) == 0)) {
              iVar22 = *(short *)local_9bc + 1 +
                       (*(short *)((int)local_9bc + 2) + 1) * *(int *)(in_ECX + 0xc);
              local_9ac = DAT_00c71678 + 0x69d0;
              uVar9 = *local_9c0;
              local_a04 = (int *)((float)(iVar22 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0);
              in_XMM0_Da = (float)(iVar22 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
              local_a00 = in_XMM0_Da;
              if (uVar9 == 0) {
                FUN_00a112c0();
                uVar9 = *puVar20;
                if (uVar9 == 0) {
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              uVar9 = uVar9 >> ((byte)puVar20[1] & 0x1f) ^ uVar9;
              uVar9 = uVar9 << ((byte)puVar20[2] & 0x1f) ^ uVar9;
              uVar9 = uVar9 >> ((byte)puVar20[3] & 0x1f) ^ uVar9;
              *puVar20 = uVar9;
              local_9ac = (float *)FUN_00733610(local_9a8,uVar9,0,0,0);
              uVar9 = *puVar20;
              if (uVar9 == 0) {
                FUN_00a112c0();
                uVar9 = *puVar20;
                if (uVar9 == 0) {
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              uVar9 = uVar9 >> ((byte)puVar20[1] & 0x1f) ^ uVar9;
              uVar9 = uVar9 << ((byte)puVar20[2] & 0x1f) ^ uVar9;
              uVar9 = uVar9 >> ((byte)puVar20[3] & 0x1f) ^ uVar9;
              *puVar20 = uVar9;
              in_stack_fffff500 = &local_a04;
              in_stack_fffff4fc = (float *)&DAT_00000064;
              in_stack_fffff4f8 = 7.00649e-45;
              in_stack_fffff4f4 = 0x803273;
              iVar22 = FUN_00428b20(5,100,in_stack_fffff500,&DAT_00c7b640,0,local_9ac,uVar9);
              if ((iVar22 == 0) || (*(int *)(iVar22 + 0x28) != 5)) {
                iVar22 = 0;
              }
              sVar18 = *(short *)((int)local_9bc + 2);
              sVar4 = *(short *)local_9bc;
              iVar11 = *(int *)(in_ECX + 0xc);
              *(uint *)(iVar22 + 0x168) = *(uint *)(iVar22 + 0x168) | 0x40000;
              *(int *)(iVar22 + 0x32c) = sVar4 + 1 + (sVar18 + 1) * iVar11;
              *(undefined4 *)(iVar22 + 0x16c) = *(undefined4 *)(iVar22 + 0x16c);
              if ((*in_ECX != '\0') && (4 < (int)DAT_00c71678[0x993e] - *(int *)(in_ECX + 0x11f0)))
              {
                uVar12 = FUN_006eef60();
                in_stack_fffff500 = &local_a04;
                in_stack_fffff4fc = (float *)&DAT_0000000f;
                in_stack_fffff4f8 = 1.4013e-42;
                in_stack_fffff4f4 = 0x8032f5;
                FUN_00428b20(1000,0xf,in_stack_fffff500,&DAT_00c7b640,0,0,uVar12);
              }
            }
            iVar22 = *(int *)(in_ECX + 4);
            local_9a4 = local_9a4 + 4;
            local_99c = (float *)((int)local_99c + 1);
          } while (local_99c < (float *)(uint)*(ushort *)(*(int *)(iVar22 + 0x10) + 0x44));
        }
      }
    }
    *(int *)(in_ECX + 0x7764) = *(int *)(in_ECX + 0x7764) + -1;
  }
  iVar22 = FUN_009be080(0x28d,DAT_00c71678 + 0x6eaa,1);
  in_ECX[0x7768] = iVar22 != 0;
  cVar7 = FUN_009305f0(0x2a5);
  iVar22 = DAT_00c7169c;
  if (cVar7 != '\0') {
    FUN_007ea2d0();
    *(float *)(iVar22 + 0x2a2d4) = in_XMM0_Da;
  }
  if (in_ECX[0x7321] == '\0') {
    for (piVar24 = *(int **)(in_ECX + 0x7314); piVar24 != *(int **)(in_ECX + 0x7318);
        piVar24 = piVar24 + 4) {
      if ((*(int *)*piVar24 == 0) && (((int *)*piVar24)[1] == 0x40)) {
        FUN_009960b0(&DAT_00c5d108);
        break;
      }
    }
  }
  if (**(int **)(in_ECX + 4) == -0x14) {
    in_stack_fffff500 = (int **)0x3e8;
    in_stack_fffff4fc = (float *)local_a90;
    in_stack_fffff4f8 = 1.1773558e-38;
    FUN_0041af60(in_stack_fffff4fc,1000,0xa1,0xffffffff,0,0);
    local_14 = 3;
    if (local_a84 == 0) {
      uVar36 = 0;
      uVar34 = 1;
      uVar32 = 0x42200000;
      uVar12 = FUN_00812d00(local_a68);
      FUN_00813520(&local_a18,uVar12,uVar32,uVar34,uVar36);
      uVar12 = FUN_006eef60();
      in_stack_fffff500 = &local_a18;
      in_stack_fffff4fc = (float *)0xa1;
      in_stack_fffff4f8 = 1.4013e-42;
      in_stack_fffff4f4 = 0x803455;
      FUN_00428b20(1000,0xa1,in_stack_fffff500,&DAT_00c7b640,0,(int)DAT_00c71678[0x60c2] + 1000,
                   uVar12);
    }
    else {
      *(int *)(*local_a8c + 0x30) = (int)DAT_00c71678[0x60c2] + 1000;
    }
    if ((in_ECX[1] != '\0') && (*(float *)(in_ECX + 0x11f0) == DAT_00c71678[0x993e])) {
      uVar9 = *(uint *)(*(int *)(in_ECX + 4) + 0x5c);
      local_9a4 = (float *)&DAT_00000007;
      local_9f0 = (float *)&DAT_00000007;
      local_9f8 = 0x900000005;
      FUN_00813520(&local_9e0,in_ECX + 0x14,0,1,0,0);
      if (uVar9 == 0) {
        FUN_00a112c0();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      uVar9 = uVar9 >> ((byte)local_9f8 & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)((ulonglong)local_9f8 >> 0x20) & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)local_9a4 & 0x1f) ^ uVar9;
      uVar10 = uVar9 % 100;
      local_9a0 = (float *)0x32;
      if (uVar10 < 4) {
        local_9a0 = (float *)0x35;
      }
      else if (uVar10 < 9) {
        local_9a0 = (float *)0x34;
      }
      else if (uVar10 < 0x13) {
        local_9a0 = (float *)&DAT_00000033;
      }
      else if (uVar10 < 0x1d) {
        local_9a0 = (float *)0x168;
      }
      else if (uVar10 < 0x36) {
        local_9a0 = (float *)&DAT_0000003c;
      }
      uVar12 = FUN_006eef60();
      in_stack_fffff4f4 = 0x8035a6;
      FUN_00428b20(5,local_9a0,&local_9e0,&DAT_00c7b640,0,1,uVar12);
      in_stack_fffff500 = &local_a28;
      local_a28 = (int *)(*(float *)(in_ECX + 0x1c) + 0.0);
      local_a24 = *(float *)(in_ECX + 0x20) + 32.0;
      in_stack_fffff4fc = local_a70;
      in_stack_fffff4f8 = 1.1774295e-38;
      pfVar23 = (float *)FUN_00813520(in_stack_fffff4fc,in_stack_fffff500,0,1,0,0);
      local_9e0 = (int *)*pfVar23;
      local_9dc = pfVar23[1];
      if (uVar9 == 0) {
        FUN_00a112c0();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      uVar9 = uVar9 >> ((byte)local_9f8 & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)((ulonglong)local_9f8 >> 0x20) & 0x1f) ^ uVar9;
      piVar24 = (int *)(uVar9 >> ((byte)local_9a4 & 0x1f) ^ uVar9);
      uVar9 = (uint)piVar24 % 100;
      local_9a8 = piVar24;
      if (uVar9 < 0x19) {
        uVar12 = FUN_006eef60();
        uVar9 = 0x31;
LAB_0080366d:
        lVar35 = (ulonglong)uVar9 << 0x20;
        in_stack_fffff4fc = (float *)0x12c;
LAB_0080377c:
        in_stack_fffff500 = &local_9e0;
        in_stack_fffff4f8 = 7.00649e-45;
        in_stack_fffff4f4 = 0x803789;
        FUN_00428b20(5,in_stack_fffff4fc,in_stack_fffff500,&DAT_00c7b640,lVar35,uVar12);
      }
      else if (uVar9 < 0x32) {
        if ((*(char *)(DAT_00c7169c + 0x1b4) != '\0') ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (float *)0x0)) &&
            ((DAT_00c71678[0x998c] != 0.0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
          uVar12 = FUN_006eef60();
          lVar35 = 0x7a00000000;
          in_stack_fffff4fc = (float *)0x15e;
          goto LAB_0080377c;
        }
      }
      else if (uVar9 < 0x3c) {
        if ((*(char *)(DAT_00c7169c + 0x2bf) != '\0') ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (float *)0x0)) &&
            ((DAT_00c71678[0x998c] != 0.0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
          uVar12 = FUN_006eef60();
          uVar9 = 0x5a;
          goto LAB_0080366d;
        }
      }
      else if ((uVar9 < 0x3d) &&
              ((*(char *)(DAT_00c7169c + 0x1ba) != '\0' ||
               (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (float *)0x0)) &&
                ((DAT_00c71678[0x998c] != 0.0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))
               )))) {
        uVar12 = FUN_006eef60();
        lVar35 = 0x20b00000000;
        in_stack_fffff4fc = (float *)&DAT_00000064;
        goto LAB_0080377c;
      }
      if (piVar24 == (int *)0x0) {
        FUN_00a112c0();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      uVar9 = (uint)piVar24 >> ((byte)local_9f8 & 0x1f) ^ (uint)piVar24;
      uVar9 = uVar9 << ((byte)((ulonglong)local_9f8 >> 0x20) & 0x1f) ^ uVar9;
      if (((uVar9 >> ((byte)local_9a4 & 0x1f) ^ uVar9) & 3) == 0) {
        local_a3c = *(float **)(in_ECX + 0x20);
        local_a40 = *(float *)(in_ECX + 0x14);
        FUN_00813520(local_a48,&local_a40,0,1,0,0);
        uVar12 = FUN_006eef60();
        in_stack_fffff500 = local_a48;
        in_stack_fffff4fc = (float *)0x5a;
        in_stack_fffff4f8 = 7.00649e-45;
        in_stack_fffff4f4 = 0x803822;
        FUN_00428b20(5,0x5a,in_stack_fffff500,&DAT_00c7b640,0,0,uVar12);
      }
    }
    local_14 = 0xffffffff;
    if (local_a90[0] == '\0') {
      local_14 = 4;
      FUN_00a648b0();
      local_14 = 0xffffffff;
    }
  }
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c82670) &&
     (FUN_00aef29d(&DAT_00c82670), DAT_00c82670 == -1)) {
    _atexit(FUN_00b16550);
    FUN_00aef253(&DAT_00c82670);
  }
  if (DAT_00c82674 != DAT_00c82678) {
    DAT_00c82678 = DAT_00c82674;
  }
  if ((*in_ECX != '\0') && (DAT_00c71678[0x993e] == *(float *)(in_ECX + 0x11f0))) {
    if ((DAT_00c71678[0x9961] == 5.60519e-44) &&
       (local_9a4 = (float *)0x0, *(int *)(in_ECX + 0x1264) != 0)) {
      do {
        pfVar23 = *(float **)(*(int *)(in_ECX + 0x125c) + (int)local_9a4 * 4);
        if ((pfVar23 == (float *)0x0) ||
           ((((int)DAT_00c71678[0x9985] < 2 || (pfVar23[10] != 1.4013e-45)) &&
            (0x3dd < (int)pfVar23[10] - 10U)))) {
          local_9bc = (float *)0x0;
        }
        else {
          local_9bc = pfVar23;
          if (((((((uint)pfVar23[0x5a] & 0x20000000) == 0) &&
                (cVar7 = (**(code **)((int)*pfVar23 + 0x48))(), cVar7 != '\0')) &&
               ((-1 < (int)pfVar23[0xcb] &&
                ((fVar30 = pfVar23[10], fVar30 != 6.30584e-44 && (fVar30 != 1.17709e-43)))))) &&
              (fVar30 != 3.83956e-43)) &&
             ((fVar30 != 3.85357e-43 && ((fVar30 != 1.09301e-43 || (pfVar23[0xb] != 1.4013e-44))))))
          {
            if (DAT_00c82678 == DAT_00c8267c) {
              FUN_0042c920();
            }
            else {
              *DAT_00c82678 = pfVar23;
              DAT_00c82678 = DAT_00c82678 + 1;
            }
          }
        }
        local_9a4 = (float *)((int)local_9a4 + 1);
      } while (local_9a4 < *(int **)(in_ECX + 0x1264));
    }
    local_9a8 = (int *)FUN_00708250();
    if ((3 < (int)local_9a8) && (local_9b8 = (float *)0x0, *(int *)(in_ECX + 0x1264) != 0)) {
      do {
        pfVar23 = *(float **)(*(int *)(in_ECX + 0x125c) + (int)local_9b8 * 4);
        if ((pfVar23 == (float *)0x0) ||
           ((((int)DAT_00c71678[0x9985] < 2 || (pfVar23[10] != 1.4013e-45)) &&
            (0x3dd < (int)pfVar23[10] - 10U)))) {
          local_9a4 = (float *)0x0;
        }
        else {
          local_9a4 = pfVar23;
          if (((((uint)pfVar23[0x5a] & 0x20000000) == 0) &&
              (cVar7 = (**(code **)((int)*pfVar23 + 0x48))(), cVar7 != '\0')) &&
             ((-1 < (int)pfVar23[0xcb] &&
              (cVar7 = (**(code **)((int)*pfVar23 + 0x4c))(), cVar7 == '\0')))) {
            local_99c = (float *)((int)local_9a8 + -3);
            do {
              uVar9 = (uint)pfVar23[0xf7];
              if (uVar9 == 0) {
                FUN_00a112c0();
                uVar9 = (uint)pfVar23[0xf7];
                if (uVar9 == 0) {
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              uVar9 = uVar9 >> (SUB41(pfVar23[0xf8],0) & 0x1f) ^ uVar9;
              uVar9 = uVar9 << (SUB41(pfVar23[0xf9],0) & 0x1f) ^ uVar9;
              uVar9 = uVar9 >> (SUB41(pfVar23[0xfa],0) & 0x1f) ^ uVar9;
              pfVar23[0xf7] = (float)uVar9;
              if ((uVar9 & 1) == 0) {
                if (DAT_00c82678 == DAT_00c8267c) {
                  FUN_0042c920();
                  pfVar23 = local_9a4;
                }
                else {
                  *DAT_00c82678 = pfVar23;
                  DAT_00c82678 = DAT_00c82678 + 1;
                }
              }
              local_99c = (float *)((int)local_99c + -1);
            } while (0 < (int)local_99c);
          }
        }
        local_9b8 = (float *)((int)local_9b8 + 1);
      } while (local_9b8 < *(float **)(in_ECX + 0x1264));
    }
  }
  if (0 < *(int *)(in_ECX + 0x7298)) {
    *(int *)(in_ECX + 0x7298) = *(int *)(in_ECX + 0x7298) + -1;
  }
  if (*(int *)(in_ECX + 0x7238) != 0) {
    pfVar23 = *(float **)(in_ECX + 0x7234);
    local_9b8 = (float *)*pfVar23;
    if (local_9b8 != pfVar23) {
      do {
        fVar30 = local_9b8[4];
        if (((-1 < (int)fVar30) && ((int)fVar30 < *(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc)))
           && (*(undefined4 **)(in_ECX + (int)fVar30 * 4 + 0x24) != (undefined4 *)0x0)) {
          (**(code **)**(undefined4 **)(in_ECX + (int)fVar30 * 4 + 0x24))(1);
          pcVar1 = in_ECX + (int)fVar30 * 4 + 0x24;
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_9b8);
        pfVar23 = *(float **)(in_ECX + 0x7234);
      } while (local_9b8 != pfVar23);
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              ();
    pfVar23[1] = (float)pfVar23;
    *pfVar23 = (float)pfVar23;
    pfVar23[2] = (float)pfVar23;
    in_ECX[0x7238] = '\0';
    in_ECX[0x7239] = '\0';
    in_ECX[0x723a] = '\0';
    in_ECX[0x723b] = '\0';
  }
  iVar22 = *(int *)(in_ECX + 0x10);
  iVar11 = *(int *)(in_ECX + 0xc);
  local_99c = (float *)0x0;
  if (0 < iVar22 * iVar11) {
    piVar24 = (int *)(in_ECX + 0x24);
    do {
      if ((int *)*piVar24 != (int *)0x0) {
        (**(code **)(*(int *)*piVar24 + 8))();
      }
      iVar11 = *(int *)(in_ECX + 0xc);
      local_99c = (float *)((int)local_99c + 1);
      piVar24 = piVar24 + 1;
    } while ((int)local_99c < iVar11 * *(int *)(in_ECX + 0x10));
    iVar22 = *(int *)(in_ECX + 0x10);
  }
  local_9ac = (float *)0x3;
  local_9c0 = (uint *)0x3e8;
  if (((int)DAT_00c71678[0x993e] % 3 == 0) && (local_9b4 = (float *)0x0, 0 < iVar11 * iVar22)) {
    local_99c = (float *)(in_ECX + 0xe6c);
    piVar24 = (int *)(in_ECX + 0x76c);
    local_9b4 = (float *)0x0;
    do {
      iVar22 = *piVar24;
      iVar11 = iVar22 % 1000;
      if (iVar22 == 3999) {
        *piVar24 = 900;
      }
      else if (iVar11 < 0x385) {
        if (100 < iVar11) {
          iVar11 = 100;
        }
        *piVar24 = iVar22 - iVar11;
      }
      if ((ushort)(*(short *)local_99c - 1U) < 99) {
        iVar22 = *(short *)local_99c + -1;
        local_9d0 = 0.0;
        sVar18 = 0;
        if (0 < iVar22) {
          sVar18 = (short)iVar22;
        }
        *(short *)local_99c = sVar18;
      }
      local_99c = (float *)((int)local_99c + 2);
      local_9b4 = (float *)((int)local_9b4 + 1);
      piVar24 = piVar24 + 1;
    } while ((int)local_9b4 < *(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc));
  }
  iVar22 = FUN_009be080(0x226,DAT_00c71678 + 0x6eaa,1);
  if ((((iVar22 != 0) && (*in_ECX != '\0')) &&
      ((int)DAT_00c71678[0x993e] - *(int *)(in_ECX + 0x11f0) == 4)) &&
     ((*(int *)((int)DAT_00c71678[0x60c0] + 8) == 0x11 &&
      ((*(uint *)(*(int *)((int)DAT_00c71678[0x60c0] + 4) + 0x44) >> 3 & 1) == 0)))) {
    in_stack_fffff500 = (int **)&DAT_00000005;
    in_stack_fffff4fc = &local_a58;
    in_stack_fffff4f8 = 1.177697e-38;
    FUN_0041af60(in_stack_fffff4fc,5,100,0xffffffff,0,0);
    local_14 = 5;
    if (local_a4c == 0) {
      FUN_00833420();
    }
    local_14 = 0xffffffff;
    if (local_a58._0_1_ == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar20 = &DAT_00c7f618;
      }
      else {
        puVar20 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if ((int)local_a54 != 0) {
        uVar10 = *(uint *)((int)local_a54 + -4);
        uVar9 = *puVar20;
        *puVar20 = *puVar20 - uVar10;
        puVar20[1] = puVar20[1] - (uint)(uVar9 < uVar10);
        free((void *)((int)local_a54 + -4));
      }
      local_14 = 0xffffffff;
    }
  }
  if (((*(int *)(in_ECX + 8) == 0xb) || (*(int *)(in_ECX + 8) == 0x11)) &&
     (*(char *)(DAT_00c71678 + 0x997a) != '\0')) {
    FUN_00834350();
  }
  if (in_ECX[0x11f4] != '\0') {
    FUN_007fe220();
  }
  iVar22 = 0;
  if (0 < *(int *)(in_ECX + 0x12c8) + *(int *)(in_ECX + 0x12cc)) {
    iVar22 = *(int *)(in_ECX + 0x12c8) + *(int *)(in_ECX + 0x12cc);
  }
  if ((iVar22 < 1) && (0 < *(int *)(in_ECX + 0x7224))) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      FUN_00a112c0(1,"[Frame %d] ",*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
    }
    FUN_00a112c0();
  }
  *(int *)(in_ECX + 0x7224) = iVar22;
  FUN_004186c0(0);
  FUN_00993a70(0);
  if (in_ECX[0x1d0d] != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(int *)(in_ECX + 0x1d18) == 0x1a) {
    pbVar13 = *(byte **)(in_ECX + 0x1c38);
    if (pbVar13 != (byte *)0x0) {
      if (0xf < *(uint *)(pbVar13 + 0x14)) {
        pbVar13 = *(byte **)pbVar13;
      }
      pbVar19 = &DAT_00b1bc54;
      do {
        bVar3 = *pbVar13;
        bVar29 = bVar3 < *pbVar19;
        if (bVar3 != *pbVar19) {
LAB_00803ee0:
          uVar9 = -(uint)bVar29 | 1;
          goto LAB_00803ee5;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar13[1];
        bVar29 = bVar3 < pbVar19[1];
        if (bVar3 != pbVar19[1]) goto LAB_00803ee0;
        pbVar13 = pbVar13 + 2;
        pbVar19 = pbVar19 + 2;
      } while (bVar3 != 0);
      uVar9 = 0;
LAB_00803ee5:
      if ((uVar9 == 0) &&
         ((*(char *)(*(int *)(in_ECX + 0x1c38) + 0x34) == '\0' || (in_ECX[0x1c48] != '\0'))))
      goto LAB_00803f16;
    }
    cVar7 = FUN_0040a5d0();
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      in_ECX[0x1c48] = '\x01';
    }
  }
LAB_00803f16:
  FUN_0083a080();
  if ((*in_ECX != '\0') && ((int)DAT_00c71678[0x993e] - *(int *)(in_ECX + 0x11f0) == 1)) {
    FUN_007eb870();
  }
  if (in_ECX[0x7321] == '\0') {
    for (piVar24 = *(int **)(in_ECX + 0x7314); piVar24 != *(int **)(in_ECX + 0x7318);
        piVar24 = piVar24 + 4) {
      iVar22 = *(int *)*piVar24;
      if ((((iVar22 == 1) || (iVar22 == 3)) || (iVar22 == 4)) && (((int *)*piVar24)[1] == 0x1e1)) {
        uVar9 = FUN_006eef60();
        iVar22 = DAT_00c7169c;
        if (uVar9 % 10 == 0) {
          uVar9 = FUN_006eef60();
          if ((uVar9 & 1) == 0) {
            iVar11 = FUN_006eef60();
            fVar30 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 0.1 + 0.2;
          }
          else {
            iVar11 = FUN_006eef60();
            fVar30 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 0.5 + 1.5;
          }
          *(float *)(iVar22 + 0x2a2d0) = fVar30;
          *(float *)(iVar22 + 0x2a2d4) = fVar30;
          FUN_007df690();
          iVar22 = DAT_00c7169c;
          uVar9 = FUN_006eef60();
          if ((uVar9 & 3) == 0) {
            iVar11 = FUN_006eef60();
            fVar30 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 0.7 + 0.3;
          }
          else {
            fVar30 = 1.0;
          }
          fVar30 = fVar30 * *(float *)(DAT_00c7169c + 0x2a354);
          *(float *)(*(int *)(iVar22 + 0x29fbc) * 0x184 + 0x2a138 + iVar22) = fVar30;
          *(float *)(*(int *)(iVar22 + 0x29fbc) * 0x184 + 0x2a134 + iVar22) = fVar30;
        }
        else {
          *(undefined4 *)(DAT_00c7169c + 0x2a2d0) = 0x3f800000;
          *(undefined4 *)(iVar22 + 0x2a2d4) = 0x3f800000;
          FUN_007df690();
        }
        break;
      }
    }
  }
  FUN_00930820();
  FUN_008020d0();
  iVar22 = *(int *)(in_ECX + 4);
  local_9c4 = (int *)iVar22;
  if (((*(byte *)(iVar22 + 0x44) & 1) == 0) && (*(char *)(DAT_00c71678 + 0x997a) == '\0')) {
    iVar11 = 0;
    if (0 < *(int *)(in_ECX + 0x12c0) + *(int *)(in_ECX + 0x12c4)) {
      iVar11 = *(int *)(in_ECX + 0x12c0) + *(int *)(in_ECX + 0x12c4);
    }
    if (((iVar11 < 1) && (*(int *)(in_ECX + 0x723c) < 1)) && (*(int *)(in_ECX + 0x11ec) < 1)) {
      FUN_00823080(9);
      iVar22 = *(int *)(in_ECX + 4);
    }
  }
  if (*(char *)(DAT_00c71678 + 0x997a) == '\0') {
    iVar11 = 0;
    if (0 < *(int *)(in_ECX + 0x12c0) + *(int *)(in_ECX + 0x12c4)) {
      iVar11 = *(int *)(in_ECX + 0x12c0) + *(int *)(in_ECX + 0x12c4);
    }
    if ((0 < iVar11) || (0 < *(int *)(in_ECX + 0x723c))) goto LAB_00804293;
    if (*(int *)(in_ECX + 0x11ec) < 1) {
      if (*(int *)(in_ECX + 8) == 0x10) {
        iVar22 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10);
        if (iVar22 != 2) {
          if (iVar22 != 3) goto LAB_00804212;
          in_stack_fffff500 = (int **)DAT_00c71678[0x60ca];
          DAT_00c71678[0x60c7] = -NAN;
          in_stack_fffff4fc = (float *)0x80420d;
          FUN_006fd7c0(in_stack_fffff500,0xffffffff,0,0,0xffffffff);
        }
      }
      else {
LAB_00804212:
        fVar30 = *DAT_00c71678;
        if ((fVar30 != 1.82169e-44) &&
           ((((int)fVar30 < 1 || (6 < (int)fVar30)) || (((uint)DAT_00c71678[0x9953] & 0x10000) == 0)
            ))) {
          puVar20 = (uint *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a12c + DAT_00c7169c);
          *puVar20 = *puVar20 & 0xfffffffe;
        }
        piVar24 = (int *)(in_ECX + 0x724);
        local_99c = (float *)0x8;
        do {
          if (*piVar24 != 0) {
            FUN_00710dd0();
          }
          piVar24 = piVar24 + 1;
          local_99c = (float *)((int)local_99c + -1);
        } while (local_99c != (float *)0x0);
        if ((*(byte *)(*(int *)(in_ECX + 4) + 0x44) & 9) == 0) {
          FUN_008068f0(0);
        }
      }
    }
    else {
      *(int *)(in_ECX + 0x11ec) = *(int *)(in_ECX + 0x11ec) + -1;
    }
  }
  else {
LAB_00804293:
    in_ECX[0x11ec] = '\n';
    in_ECX[0x11ed] = '\0';
    in_ECX[0x11ee] = '\0';
    in_ECX[0x11ef] = '\0';
    if (*(int *)(in_ECX + 8) == 0x10) {
      uVar12 = *(undefined4 *)(in_ECX + 0x11ec);
      if (*(int *)(*(int *)(iVar22 + 0x10) + 0x10) == 3) {
        uVar12 = 0x14;
      }
      *(undefined4 *)(in_ECX + 0x11ec) = uVar12;
    }
  }
  piVar24 = (int *)(in_ECX + 0x724);
  local_99c = (float *)&DAT_00000008;
  do {
    if ((*piVar24 != 0) && (*(int *)(*piVar24 + 0xc) == 5)) {
      FUN_00710dd0();
    }
    piVar24 = piVar24 + 1;
    local_99c = (float *)((int)local_99c + -1);
  } while (local_99c != (float *)0x0);
  FUN_008024f0();
  FUN_007f01c0();
  local_9a0 = DAT_00c71678;
  local_9c4 = (int *)DAT_00c71678[1];
  fVar30 = *DAT_00c71678;
  if ((DAT_00c71678[0x9a72] == 2.8026e-45) || (fVar31 = fVar30, DAT_00c71678[0x9a72] == 4.2039e-45))
  {
    if ((int)fVar30 < 5) {
      fVar31 = (float)((int)fVar30 * 2 + -1);
    }
    else {
      fVar31 = 0.0;
      if (fVar30 == 7.00649e-45) {
        fVar31 = 1.4013e-44;
      }
    }
    local_9c4 = (int *)0x0;
  }
  if ((((fVar31 == 4.2039e-45) || (fVar31 == 5.60519e-45)) && (local_9c4 == (int *)0x0)) ||
     ((((fVar31 == 9.80909e-45 || (fVar31 == 1.12104e-44)) && (local_9c4 == (int *)0x0)) ||
      (((fVar31 == 7.00649e-45 || (fVar31 == 8.40779e-45)) && (local_9c4 == (int *)0x2)))))) {
    uVar9 = FUN_006eef60();
    if (uVar9 % 0x1e != 0) {
      local_9a0 = DAT_00c71678;
      goto LAB_0080439a;
    }
LAB_00804511:
    uVar12 = FUN_006eef60();
    iVar22 = FUN_006eef60();
    local_a1c = (int *)0xc1200000;
    in_stack_fffff500 = &local_a20;
    in_stack_fffff4fc = (float *)0x29;
    in_stack_fffff4f8 = 1.4013e-42;
    local_a20 = (int *)((*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) *
                        (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                        2.3283064e-10 + *(float *)(in_ECX + 0x14));
    in_stack_fffff4f4 = 0x804585;
    piVar24 = (int *)FUN_00428b20(1000,0x29,in_stack_fffff500,&DAT_00c7b640,0,0,uVar12);
    (**(code **)(*piVar24 + 0xc))();
  }
  else {
LAB_0080439a:
    if (((fVar31 == 4.2039e-45) || (fVar31 == 5.60519e-45)) && (local_9c4 == (int *)0x2)) {
      DAT_00c71678 = local_9a0;
      uVar9 = FUN_006eef60();
      if (uVar9 % 6 == 0) goto LAB_00804511;
      local_9a0 = DAT_00c71678;
    }
    if (((fVar31 == 9.80909e-45) || (fVar31 == 1.12104e-44)) && (local_9c4 == (int *)0x2)) {
      DAT_00c71678 = local_9a0;
      uVar9 = FUN_006eef60();
      if ((uVar9 & 7) == 0) goto LAB_00804511;
      local_9a0 = DAT_00c71678;
    }
    DAT_00c71678 = local_9a0;
    if ((fVar31 == 1.4013e-45) || (fVar31 == 2.8026e-45)) {
      if (local_9c4 == (int *)0x4) {
        uVar9 = FUN_006eef60();
        if ((uVar9 & 3) == 0) goto LAB_00804511;
        local_9a0 = DAT_00c71678;
      }
      DAT_00c71678 = local_9a0;
      if ((fVar31 == 1.4013e-45) || (fVar31 == 2.8026e-45)) {
        if (local_9c4 == (int *)0x5) {
          uVar9 = FUN_006eef60();
          if ((uVar9 & 3) == 0) goto LAB_00804511;
          local_9a0 = DAT_00c71678;
        }
        DAT_00c71678 = local_9a0;
        if ((((fVar31 == 1.4013e-45) || (fVar31 == 2.8026e-45)) && (local_9c4 == (int *)0x2)) &&
           (uVar9 = FUN_006eef60(), uVar9 % 0x14 == 0)) {
          uVar12 = FUN_006eef60();
          iVar22 = FUN_006eef60();
          local_9c4 = (int *)0xc1200000;
          in_stack_fffff500 = &local_9c8;
          in_stack_fffff4fc = (float *)0x57;
          in_stack_fffff4f8 = 1.4013e-42;
          local_9c8 = (int *)((*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) *
                              (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                              2.3283064e-10 + *(float *)(in_ECX + 0x14));
          in_stack_fffff4f4 = 0x8044ff;
          piVar24 = (int *)FUN_00428b20(1000,0x57,in_stack_fffff500,&DAT_00c7b640,0,0,uVar12);
          (**(code **)(*piVar24 + 0xc))();
        }
      }
    }
  }
  if (DAT_00c71678[0x9961] == 6.16571e-44) {
    FUN_0074f690(DAT_00c71678[0x60c1]);
LAB_008045cc:
    pfVar23 = DAT_00c71678;
    iVar22 = FUN_0082d030(0xffffffff);
    if (iVar22 == 0x1b) {
      uVar9 = (uint)pfVar23[0x993e] & 0x80000003;
      bVar29 = uVar9 == 0;
      if ((int)uVar9 < 0) {
        bVar29 = (uVar9 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if ((bVar29) && (uVar9 = FUN_006eef60(), uVar9 % 100 == 0)) {
        iVar22 = FUN_006eef60();
        DAT_00c71678[0x19dcd] =
             (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) * 2.3283064e-10 *
             0.6 + 1.3;
        iVar22 = FUN_006eef60();
        local_99c = (float *)0x1d8;
        local_9a8 = (int *)((float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                            2.3283064e-10 * 0.2 + 0.9);
        FUN_00956780();
        in_stack_fffff500 = (int **)0x3f800000;
        in_stack_fffff4f8 = 1.1780371e-38;
        in_stack_fffff4fc = local_99c;
        FUN_0092dc30(local_99c,0x3f800000,0x5a,0,local_9a8,0);
      }
    }
  }
  else if (DAT_00c71678[0x60c3] != 2.8026e-45) goto LAB_008045cc;
  FUN_00824800();
  FUN_00824a70();
  FUN_00824ee0();
  cVar7 = FUN_0074e9b0();
  pfVar23 = DAT_00c71678;
  if (cVar7 != '\0') {
    if ((*(char *)DAT_00c71678[0x60c0] == '\0') ||
       ((int)DAT_00c71678[0x993e] - *(int *)((char *)DAT_00c71678[0x60c0] + 0x11f0) < 2)) {
      DAT_00c71678[0x9946] = 1.0;
    }
    pfVar23[0x9947] = 1.0;
    pfVar23[0x9945] = 1.4013e-44;
  }
  piVar24 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
  if (((piVar24 != (int *)0x0) && (piVar24[2] == 0x10)) && (*piVar24 == 0x23)) {
    pfVar27 = (float *)(*(float *)(in_ECX + 0x20) - 30.0);
    local_9a0 = pfVar27;
    if (*in_ECX != '\0') {
      uVar9 = (int)pfVar23[0x993e] - *(int *)(in_ECX + 0x11f0) & 0x80000003;
      bVar29 = uVar9 == 0;
      if ((int)uVar9 < 0) {
        bVar29 = (uVar9 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if ((bVar29) && (pfVar25 = pfVar23 + 0x6eaa, (int)pfVar23[0x6eab] - (int)*pfVar25 >> 2 != 0))
      {
        uVar9 = 0;
        pfVar23 = DAT_00c71678;
        do {
          fVar30 = pfVar25[1];
          if ((int)fVar30 - (int)*pfVar25 >> 2 == 0) {
            FUN_00a112c0();
            fVar30 = pfVar25[1];
            pfVar23 = DAT_00c71678;
            pfVar27 = local_9a0;
          }
          local_9a8 = (int *)*pfVar25;
          if (uVar9 < (uint)((int)fVar30 - (int)local_9a8 >> 2)) {
            local_9a8 = local_9a8 + uVar9;
          }
          local_9a8 = (int *)*local_9a8;
          if (((float)pfVar27 <= (float)local_9a8[0xd0] + (float)local_9a8[0xdc]) &&
             (local_9a8[0x62] != 0)) {
            uVar12 = 0;
            local_aa8 = DAT_00c7b640;
            local_aa0 = DAT_00c7b640;
            local_ab8 = 0;
            local_ab4 = 0;
            local_ab0 = 0;
            local_aac = 0;
            local_aa4 = DAT_00c7b644;
            local_a9c = DAT_00c7b644;
            local_a98 = 0;
            local_a94 = 0;
            FUN_00682ed0();
            piVar24 = local_9a8;
            FUN_006ad750(&local_ab8,4,0x3f19999a,0x3f800000,0x3f800000,0x3fa66666,0x3f800000,
                         in_stack_fffff4f4,in_stack_fffff4f8,in_stack_fffff4fc,in_stack_fffff500,
                         0x3e20a0a1,0x3e20a0a1,0x3e20a0a1,uVar12);
            local_ad0 = DAT_00c7b640;
            local_acc = DAT_00c7b644;
            local_ac4 = DAT_00c7b644;
            local_ac8 = DAT_00c7b640;
            local_ae0 = 0;
            local_adc = 0;
            local_ad8 = 0;
            local_ad4 = 0;
            local_ac0 = 0;
            local_abc = 0;
            in_stack_fffff500 = (int **)0x3f800000;
            in_stack_fffff4fc = (float *)0x804968;
            (**(code **)(*piVar24 + 0x20))(0x3f800000,2,0,&local_ae0,0x1e);
            pfVar23 = DAT_00c71678;
            pfVar27 = local_9a0;
          }
          pfVar25 = pfVar23 + 0x6eaa;
          uVar9 = uVar9 + 1;
          in_ECX = local_9cc;
        } while (uVar9 < (uint)((int)pfVar23[0x6eab] - (int)*pfVar25 >> 2));
      }
    }
    uVar9 = FUN_006eef60();
    if ((uVar9 & 1) == 0) {
      iVar22 = FUN_006eef60();
      local_9a8 = (int *)((float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                          2.3283064e-10 * -2.8799999);
      iVar22 = FUN_006eef60();
      local_a20 = (int *)(((float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                           2.3283064e-10 - 0.5) * 0.4);
      local_a1c = local_9a8;
      iVar22 = FUN_006eef60();
      local_9a0 = (float *)(((float)local_9a0 - (*(float *)(in_ECX + 0x14) + 40.0)) *
                            (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                            2.3283064e-10 + *(float *)(in_ECX + 0x14) + 40.0);
      iVar22 = FUN_006eef60();
      local_a3c = local_9a0;
      local_a40 = (*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) *
                  (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                  2.3283064e-10 + *(float *)(in_ECX + 0x14);
      uVar12 = FUN_006eef60();
      piVar24 = (int *)FUN_00428b20(1000,0x42,&local_a40,&local_a20,0,10,uVar12);
      iVar22 = FUN_006eef60();
      fVar31 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) * 2.3283064e-10
               * 1.2 + 0.8;
      fVar30 = fVar31 * DAT_00c3793c;
      piVar24[0x3a] = (int)(fVar31 * DAT_00c37940);
      piVar24[0x39] = (int)fVar30;
      uVar9 = FUN_006eef60();
      if (uVar9 % (uint)local_9ac == 0) {
        piVar24[0xd6] = 0x42a00000;
      }
      else {
        piVar24[0xd7] = 1;
        piVar24[0x3f] = 0x3f19999a;
        piVar24[0x39] = (int)((float)piVar24[0x39] * 0.6);
        piVar24[0x3a] = (int)((float)piVar24[0x3a] * 0.6);
      }
      (**(code **)(*piVar24 + 0xc))();
    }
  }
  if (*(int *)(in_ECX + 0x70d8) < *(int *)(in_ECX + 0x70dc)) {
    *(int *)(in_ECX + 0x70d8) = *(int *)(in_ECX + 0x70d8) + 1;
    *(float *)(in_ECX + 0x70cc) = *(float *)(in_ECX + 0x70d4) + *(float *)(in_ECX + 0x70cc);
  }
  if (*(int *)(in_ECX + 0x70f4) < *(int *)(in_ECX + 0x70f8)) {
    *(float *)(in_ECX + 0x70e8) = *(float *)(in_ECX + 0x70f0) + *(float *)(in_ECX + 0x70e8);
    *(int *)(in_ECX + 0x70f4) = *(int *)(in_ECX + 0x70f4) + 1;
  }
  if (0 < *(int *)(in_ECX + 0x7214)) {
    local_9bc = (float *)(*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x18));
    local_9a4 = (float *)(*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14));
    *(int *)(in_ECX + 0x7214) = *(int *)(in_ECX + 0x7214) + -1;
    local_9b8 = (float *)0x20;
    ppfVar15 = &local_9b8;
    if ((int)*(float **)(in_ECX + 0x7218) < 0x20) {
      ppfVar15 = (float **)(in_ECX + 0x7218);
    }
    local_9b0 = (float *)0x0;
    if (0 < (int)*ppfVar15) {
      local_9ac = (float *)((float)local_9a4 + (float)local_9a4);
      local_9a8 = (int *)((float)local_9bc + (float)local_9bc + (float)local_9ac);
      do {
        iVar22 = FUN_006eef60();
        local_99c = (float *)((float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                              2.3283064e-10 * (float)local_9a8);
        if ((float)local_9a4 <= (float)local_99c) {
          if ((float)local_9a4 + (float)local_9bc <= (float)local_99c) {
            if ((float)local_9bc + (float)local_9ac <= (float)local_99c) {
              uVar12 = FUN_006eef60();
              iVar22 = FUN_006eef60();
              fVar30 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar27 = (float *)(fVar30 + fVar30);
              local_9b4 = pfVar27;
              FUN_0041d520();
              pfVar23 = local_9b4;
              local_9a0 = pfVar27;
              FUN_0041d540();
              ppiVar33 = &local_9c8;
              local_9c4 = (int *)((float)local_9a0 * 5.0);
              local_9c8 = (int *)((float)pfVar23 * 5.0);
              local_a18 = *(int **)(in_ECX + 0x14);
              ppiVar14 = &local_a18;
              local_a14 = (float *)((((float)local_99c + *(float *)(in_ECX + 0x18)) -
                                    (float)local_9ac) - (float)local_9bc);
            }
            else {
              uVar12 = FUN_006eef60();
              iVar22 = FUN_006eef60();
              fVar30 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar27 = (float *)(fVar30 + fVar30);
              local_9b4 = pfVar27;
              FUN_0041d520();
              pfVar23 = local_9b4;
              local_9a0 = pfVar27;
              FUN_0041d540();
              ppiVar33 = &local_9e0;
              local_9dc = (float)local_9a0 * 5.0;
              local_9e0 = (int *)((float)pfVar23 * 5.0);
              local_9d0 = *(float *)(in_ECX + 0x20);
              ppiVar14 = &local_9d4;
              local_9d4 = (int *)((((float)local_99c + *(float *)(in_ECX + 0x14)) - (float)local_9a4
                                  ) - (float)local_9bc);
            }
          }
          else {
            uVar12 = FUN_006eef60();
            iVar22 = FUN_006eef60();
            fVar30 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pfVar27 = (float *)(fVar30 + fVar30);
            local_9b4 = pfVar27;
            FUN_0041d520();
            pfVar23 = local_9b4;
            local_9a0 = pfVar27;
            FUN_0041d540();
            ppiVar33 = &local_a38;
            local_a34 = (float)local_9a0 * 5.0;
            local_a38 = (int *)((float)pfVar23 * 5.0);
            local_a04 = *(int **)(in_ECX + 0x1c);
            local_a00 = ((float)local_99c + *(float *)(in_ECX + 0x18)) - (float)local_9a4;
            ppiVar14 = &local_a04;
          }
        }
        else {
          uVar12 = FUN_006eef60();
          iVar22 = FUN_006eef60();
          fVar30 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pfVar27 = (float *)(fVar30 + fVar30);
          local_9b4 = pfVar27;
          FUN_0041d520();
          pfVar23 = local_9b4;
          local_9a0 = pfVar27;
          FUN_0041d540();
          ppiVar33 = &local_a28;
          local_a24 = (float)local_9a0 * 5.0;
          local_a28 = (int *)((float)pfVar23 * 5.0);
          local_a30 = (int *)((float)local_99c + *(float *)(in_ECX + 0x14));
          local_a2c = *(int **)(in_ECX + 0x18);
          ppiVar14 = &local_a30;
        }
        piVar24 = (int *)FUN_00428b20(1000,5,ppiVar14,ppiVar33,0,uVar12);
        iVar22 = *(int *)(in_ECX + 0x1d18);
        if (((iVar22 == 0x22) || (iVar22 == 0x2b)) || (iVar22 == 0x2c)) {
          (**(code **)(*piVar24 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
          iVar26 = iRam00c34e8c;
          iVar11 = iRam00c34e88;
          iVar22 = iRam00c34e84;
          if (piVar24 + 0x79 != (int *)&DAT_00c34e80) {
            piVar24[0x79] = _DAT_00c34e80;
            piVar24[0x7a] = iVar22;
            piVar24[0x7b] = iVar11;
            piVar24[0x7c] = iVar26;
            iVar26 = iRam00c34e9c;
            iVar11 = iRam00c34e98;
            iVar22 = iRam00c34e94;
            piVar24[0x7d] = _DAT_00c34e90;
            piVar24[0x7e] = iVar22;
            piVar24[0x7f] = iVar11;
            piVar24[0x80] = iVar26;
            *(undefined8 *)(piVar24 + 0x81) = DAT_00c34ea0;
            piVar24[0x83] = DAT_00c34ea8;
          }
        }
        (**(code **)(*piVar24 + 0xc))();
        local_9b0 = (float *)((int)local_9b0 + 1);
        ppfVar15 = &local_9b8;
        if ((int)*(float **)(in_ECX + 0x7218) < 0x20) {
          ppfVar15 = (float **)(in_ECX + 0x7218);
        }
      } while ((int)local_9b0 < (int)*ppfVar15);
    }
  }
  cVar7 = FUN_009305f0(0x123);
  if ((cVar7 != '\0') && (*(int *)(in_ECX + 8) != 0x10)) {
    fVar30 = *(float *)(in_ECX + 0x7240) + 0.1;
    *(float *)(in_ECX + 0x7240) = fVar30;
    if ((0.89 < fVar30) &&
       ((fVar30 < 0.91 &&
        (*(uint *)(*(int *)(in_ECX + 4) + 0x44) = *(uint *)(*(int *)(in_ECX + 4) + 0x44) | 0x100,
        (*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 5 & 1) != 0)))) {
      iVar22 = *(int *)(in_ECX + 0xc);
      local_99c = (float *)0x1;
      if (1 < iVar22 + -1) {
        do {
          iVar11 = *(int *)(in_ECX + 0x10);
          local_9b0 = (float *)0x1;
          if (1 < iVar11 + -1) {
            do {
              if (((((int)local_99c < 0) ||
                   (iVar22 = *(int *)(in_ECX + 0xc), iVar22 <= (int)local_99c)) ||
                  ((int)local_9b0 < 0)) || (iVar11 <= (int)local_9b0)) {
                iVar22 = *(int *)(in_ECX + 0xc);
              }
              else {
                pfVar23 = (float *)((int)local_9b0 * iVar22 + (int)local_99c);
                if (((-1 < (int)pfVar23) &&
                    (local_9ac = *(float **)(in_ECX + (int)pfVar23 * 4 + 0x24),
                    local_9ac != (float *)0x0)) && (local_9ac[1] == 9.80909e-45)) {
                  piVar24 = (int *)__RTDynamicCast(local_9ac,0,
                                                   &IsaacRepentancePlus::GridEntity::
                                                    RTTI_Type_Descriptor,
                                                   &IsaacRepentancePlus::GridEntity_Pit::
                                                    RTTI_Type_Descriptor,0);
                  (**(code **)(*piVar24 + 0x20))();
                  (**(code **)(*piVar24 + 4))();
                  iVar11 = *(int *)(in_ECX + 0x10);
                  iVar22 = *(int *)(in_ECX + 0xc);
                }
              }
              local_9b0 = (float *)((int)local_9b0 + 1);
            } while ((int)local_9b0 < iVar11 + -1);
          }
          local_99c = (float *)((int)local_99c + 1);
        } while ((int)local_99c < iVar22 + -1);
      }
    }
    if (1.0 < *(float *)(in_ECX + 0x7240)) {
      in_ECX[0x7240] = '\0';
      in_ECX[0x7241] = '\0';
      in_ECX[0x7242] = -0x80;
      in_ECX[0x7243] = '?';
    }
  }
  if ((0.0 < *(float *)(in_ECX + 0x7240)) && (fVar30 = *(float *)(in_ECX + 0x7740), 0.0 < fVar30)) {
    fVar31 = fVar30 * 0.92;
    *(float *)(in_ECX + 0x7740) = fVar31;
    if ((fVar31 < 0.2) && (0.2 <= fVar30)) {
      iVar22 = *(int *)(in_ECX + 0xc);
      local_99c = (float *)0x1;
      if (1 < iVar22 + -1) {
        do {
          iVar11 = *(int *)(in_ECX + 0x10);
          iVar26 = 1;
          if (1 < iVar11 + -1) {
            do {
              if (((((int)local_99c < 0) ||
                   (iVar22 = *(int *)(in_ECX + 0xc), iVar22 <= (int)local_99c)) || (iVar26 < 0)) ||
                 (iVar11 <= iVar26)) {
                iVar22 = *(int *)(in_ECX + 0xc);
              }
              else {
                pfVar23 = (float *)(iVar26 * iVar22 + (int)local_99c);
                if (((-1 < (int)pfVar23) &&
                    (local_9ac = *(float **)(in_ECX + (int)pfVar23 * 4 + 0x24),
                    local_9ac != (float *)0x0)) && (local_9ac[1] == 9.80909e-45)) {
                  __RTDynamicCast(local_9ac,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor
                                  ,&IsaacRepentancePlus::GridEntity_Pit::RTTI_Type_Descriptor,0);
                  FUN_00714610();
                  iVar11 = *(int *)(in_ECX + 0x10);
                  iVar22 = *(int *)(in_ECX + 0xc);
                }
              }
              iVar26 = iVar26 + 1;
            } while (iVar26 < iVar11 + -1);
          }
          local_99c = (float *)((int)local_99c + 1);
        } while ((int)local_99c < iVar22 + -1);
        fVar31 = *(float *)(in_ECX + 0x7740);
      }
    }
    if (fVar31 < 0.001) {
      in_ECX[0x7740] = '\0';
      in_ECX[0x7741] = '\0';
      in_ECX[0x7742] = '\0';
      in_ECX[0x7743] = '\0';
    }
    FUN_00823540();
  }
  if (((((uint)DAT_00c71678[0x60e7] & 0x4000) != 0) &&
      ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) & 0x4000) == 0)) &&
     ((*in_ECX != '\0' &&
      (((int)DAT_00c71678[0x993e] - *(int *)(in_ECX + 0x11f0) == 1 &&
       (cVar7 = FUN_006fd350(), cVar7 == '\0')))))) {
    FUN_00820910();
  }
  if (0 < *(int *)(in_ECX + 0x722c)) {
    *(int *)(in_ECX + 0x722c) = *(int *)(in_ECX + 0x722c) + -1;
  }
  FUN_00801ee0();
  FUN_00800500();
  if ((0 < *(int *)(in_ECX + 0x706c)) &&
     (iVar22 = *(int *)(in_ECX + 0x706c) + -1, *(int *)(in_ECX + 0x706c) = iVar22, iVar22 < 1)) {
    in_ECX[0x706c] = -1;
    in_ECX[0x706d] = -1;
    in_ECX[0x706e] = -1;
    in_ECX[0x706f] = -1;
    FUN_008158a0();
  }
  if ((((*(int *)(in_ECX + 8) == 2) &&
       (iVar22 = FUN_009be080(0x209,DAT_00c71678 + 0x6eaa,1), iVar22 != 0)) && (*in_ECX != '\0')) &&
     (1 < (int)DAT_00c71678[0x993e] - *(int *)(in_ECX + 0x11f0))) {
    iVar22 = *(int *)(in_ECX + 4);
    sVar18 = *(short *)(iVar22 + 0xac);
    if ((0 < sVar18) && ((sVar18 <= *(short *)(iVar22 + 0xae) || (*(short *)(iVar22 + 0xae) == -1)))
       ) {
      local_a58 = *(float *)(iVar22 + 0x58);
      local_a4c = 0x1b;
      local_a54 = 0x1b00000001;
      uVar8 = FUN_007e9020((int)sVar18);
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xae) = uVar8;
    }
  }
  iVar22 = *(int *)(in_ECX + 0x7230);
  if (0 < iVar22) {
    if (iVar22 % 5 == 0) {
      FUN_00813460(local_a48,0,0);
      uVar12 = FUN_006eef60();
      uVar36 = 0;
      uVar34 = 0xc5d83800c5d5dc;
      uVar32 = 0;
      uVar12 = FUN_00428b20(4,3,local_a48,&DAT_00c7b640,0,0,uVar12);
      __RTDynamicCast(uVar12,uVar32,uVar34,uVar36);
      iVar22 = *(int *)(in_ECX + 0x7230);
    }
    *(int *)(in_ECX + 0x7230) = iVar22 + -1;
  }
  if (in_ECX[0x7894] != '\0') {
    uVar9 = 0;
    if (*(int *)(in_ECX + 0x1264) != 0) {
      do {
        iVar22 = *(int *)(*(int *)(in_ECX + 0x125c) + uVar9 * 4);
        iVar11 = *(int *)(iVar22 + 0x28);
        if (iVar11 == 5) {
          FUN_006e17c0();
        }
        else if ((((1 < (int)DAT_00c71678[0x9985]) && (iVar11 == 1)) || (iVar11 - 10U < 0x3de)) &&
                (iVar22 = __RTDynamicCast(iVar22,0,&IsaacRepentancePlus::Entity::
                                                    RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
                iVar22 != 0)) {
          FUN_006da530();
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(in_ECX + 0x1264));
    }
    in_ECX[0x7894] = '\0';
  }
  if (in_ECX[0x7769] != '\0') {
    DAT_00c71674 = DAT_00c71674 + 1;
    local_9ec = 0;
    local_9e8 = (float *)0x0;
    local_9b4 = (float *)0x0;
    local_9e4 = (float *)0x0;
    local_14 = 7;
    memset(local_1e8,0,0x1c0);
    local_9a8 = (int *)(*(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc));
    iVar22 = 0;
    if (0 < (int)local_9a8) {
      do {
        iVar11 = FUN_007f0800(iVar22);
        *(char *)((int)local_1e8 + iVar22) = -(iVar11 != 0);
        iVar22 = iVar22 + 1;
      } while (iVar22 < (int)local_9a8);
    }
    local_9b0 = (float *)0x0;
    if (*(int *)(in_ECX + 0x1264) != 0) {
      do {
        piVar24 = *(int **)(*(int *)(in_ECX + 0x125c) + (int)local_9b0 * 4);
        if ((piVar24 == (int *)0x0) || (piVar24[10] != 5)) {
          local_9ac = (float *)0x0;
        }
        else {
          local_9ac = (float *)piVar24;
          if (piVar24[0xb] == 100) {
            iVar11 = (int)(((float)piVar24[0xcf] - 40.0) / 40.0 + 0.5);
            iVar22 = (int)(((float)piVar24[0xd0] - 120.0) / 40.0 + 0.5);
            if ((((-1 < iVar11) && (iVar11 < *(int *)(in_ECX + 0xc))) && (-1 < iVar22)) &&
               ((iVar22 < *(int *)(in_ECX + 0x10) &&
                (iVar11 = iVar22 * *(int *)(in_ECX + 0xc) + iVar11, -1 < iVar11)))) {
              *(undefined1 *)((int)local_1e8 + iVar11) = 1;
            }
            if (((*(char *)((int)piVar24 + 0x173) == '\0') && (piVar24[0x14d] == 0)) &&
               (((piVar24[0x5a] & 0x80000U) != 0 && (cVar7 = FUN_0072fe80(), cVar7 == '\0')))) {
              piVar24[0x5a] = piVar24[0x5a] & 0xfff7ffff;
              piVar24[0x5b] = piVar24[0x5b];
              if (local_9e8 == local_9b4) {
                FUN_0042c920();
                local_9b4 = local_9e4;
              }
              else {
                *local_9e8 = (float)piVar24;
                local_9e8 = local_9e8 + 1;
              }
            }
          }
        }
        local_9b0 = (float *)((int)local_9b0 + 1);
      } while (local_9b0 < *(float **)(in_ECX + 0x1264));
    }
    local_9e0 = (int *)0x0;
    local_9dc = 0.0;
    local_9e0 = (int *)FUN_00a0f4c0(0x18);
    pcVar1 = local_9cc;
    *local_9e0 = (int)local_9e0;
    local_9e0[1] = (int)local_9e0;
    local_9e0[2] = (int)local_9e0;
    *(undefined2 *)(local_9e0 + 3) = 0x101;
    local_14 = CONCAT31(local_14._1_3_,8);
    local_298[0] = -1;
    local_298[1] = 0;
    local_298[2] = 1;
    afStack_28c[0] = 0.0;
    local_9a4 = (float *)0x0;
    afStack_28c[1] = 0.0;
    afStack_28c[2] = -NAN;
    afStack_28c[3] = 0.0;
    afStack_28c[4] = 1.4013e-45;
    local_9a0 = (float *)((int)local_9e8 - local_9ec >> 2);
    afStack_28c[5] = -NAN;
    afStack_28c[6] = -NAN;
    afStack_28c[7] = 1.4013e-45;
    afStack_28c[8] = 1.4013e-45;
    local_9bc = (float *)0xffffffff;
    afStack_28c[9] = -NAN;
    afStack_28c[10] = 1.4013e-45;
    afStack_28c[0xb] = 1.4013e-45;
    afStack_28c[0xc] = -NAN;
    afStack_28c[0xd] = 1.4013e-45;
    afStack_28c[0xe] = -NAN;
    afStack_28c[0xf] = -NAN;
    afStack_28c[0x10] = 1.4013e-45;
    local_99c = afStack_28c;
    afStack_28c[0x11] = 1.4013e-45;
    afStack_28c[0x12] = 1.4013e-45;
    afStack_28c[0x13] = -NAN;
    afStack_28c[0x14] = -NAN;
    afStack_28c[0x15] = -NAN;
    afStack_28c[0x16] = 0.0;
    afStack_28c[0x17] = 0.0;
    afStack_28c[0x18] = 0.0;
    afStack_28c[0x19] = 0.0;
    afStack_28c[0x1a] = 0.0;
    afStack_28c[0x1b] = 1.4013e-45;
    afStack_28c[0x1c] = 0.0;
    afStack_28c[0x1d] = 0.0;
    afStack_28c[0x1e] = -NAN;
    afStack_28c[0x1f] = 0.0;
    afStack_28c[0x20] = 0.0;
    afStack_28c[0x21] = 0.0;
    afStack_28c[0x22] = 0.0;
    afStack_28c[0x23] = 0.0;
    afStack_28c[0x24] = 1.4013e-45;
    pfVar23 = local_9a0;
LAB_008058a0:
    local_9b8 = (float *)0x0;
    piVar24 = local_1e8;
    piVar28 = local_998;
    for (iVar22 = 0x70; iVar22 != 0; iVar22 = iVar22 + -1) {
      *piVar28 = *piVar24;
      piVar24 = piVar24 + 1;
      piVar28 = piVar28 + 1;
    }
    pfVar27 = (float *)0x0;
    local_9c4 = local_9e0;
    if (pfVar23 != (float *)0x0) {
      piVar24 = *(int **)(local_9cc + 0xc);
      local_9a8 = piVar24;
      do {
        iVar22 = *(int *)(local_9ec + (int)local_9b8 * 4);
        fVar30 = *(float *)(iVar22 + 0x33c);
        fVar31 = *(float *)(iVar22 + 0x340);
        iVar11 = (int)((fVar30 - 40.0) / 40.0 + 0.5);
        iVar22 = (int)((fVar31 - 120.0) / 40.0 + 0.5);
        if ((((iVar11 < 0) || ((int)piVar24 <= iVar11)) || (iVar22 < 0)) ||
           (*(int *)(local_9cc + 0x10) <= iVar22)) {
          iVar11 = -1;
        }
        else {
          iVar11 = (int)piVar24 * iVar22 + iVar11;
        }
        local_9ac = (float *)(iVar11 / (int)piVar24);
        local_9b0 = (float *)(iVar11 % (int)piVar24);
        if (((float)(int)local_9b0 * 40.0 + 40.0 == fVar30) &&
           ((float)(int)local_9ac * 40.0 + 120.0 == fVar31)) {
          puVar16 = (undefined1 *)((int)local_99c[-2] + (int)local_9ac);
          puVar21 = (undefined1 *)((int)local_99c[-3] + (int)local_9b0);
          if ((((int)puVar21 < 0) || (((int)piVar24 <= (int)puVar21 || ((int)puVar16 < 0)))) ||
             (*(int *)(local_9cc + 0x10) <= (int)puVar16)) {
            puVar21 = (undefined1 *)0xffffffff;
          }
          else {
            puVar21 = puVar21 + (int)puVar16 * (int)piVar24;
          }
          puVar16 = (undefined1 *)((int)*local_99c + (int)local_9ac);
          local_9ac = (float *)((int)local_99c[-1] + (int)local_9b0);
          if (((((int)local_9ac < 0) || ((int)piVar24 <= (int)local_9ac)) || ((int)puVar16 < 0)) ||
             (*(int *)(local_9cc + 0x10) <= (int)puVar16)) {
            piVar24 = (int *)0xffffffff;
          }
          else {
            piVar24 = (int *)((int)piVar24 * (int)puVar16 + (int)local_9ac);
          }
          if ((((int)puVar21 < 0) || ((int)piVar24 < 0)) ||
             ((local_998[(int)puVar21] != 0 || (local_998[(int)piVar24] != 0)))) goto LAB_00805bb8;
          local_998[(int)puVar21] = 1;
          local_998[(int)piVar24] = 1;
          local_998[iVar11] = 0;
          piVar24 = local_9a8;
        }
        local_9b8 = (float *)((int)local_9b8 + 1);
        pfVar27 = local_9a0;
        if (local_9a0 <= local_9b8) break;
      } while( true );
    }
    local_9bc = local_9a4;
    if (pfVar27 == (float *)0x0) goto LAB_0080603d;
    goto LAB_00805a6e;
  }
LAB_0080608e:
  if (DAT_00c82674 != DAT_00c82678) {
    piVar28 = (int *)0x0;
    local_a10 = 0;
    piVar24 = (int *)0x0;
    local_9c4 = (int *)0x0;
    local_a0c = (int *)0x0;
    local_9a4 = (float *)0x0;
    local_a08 = (int *)0x0;
    local_14 = 9;
    local_9c0 = (uint *)0x0;
    puVar17 = DAT_00c82674;
    piVar6 = local_9c4;
    pfVar23 = local_9a4;
    if ((int)DAT_00c82678 - (int)DAT_00c82674 >> 2 != 0) {
      do {
        iVar22 = puVar17[(int)local_9c0];
        iVar11 = *(int *)(iVar22 + 0x28);
        if ((((iVar11 == 0x1c) || (iVar11 == 0x13)) || (iVar11 == 0xef)) || (iVar11 == 0x59)) {
          if (piVar28 == piVar24) {
            local_9a8 = (int *)iVar22;
            FUN_0042c920();
            piVar24 = local_a08;
          }
          else {
            *piVar28 = iVar22;
            local_a0c = piVar28 + 1;
          }
          *(uint *)(iVar22 + 0x16c) = *(uint *)(iVar22 + 0x16c) | 0x4000;
          *(undefined4 *)(iVar22 + 0x168) = *(undefined4 *)(iVar22 + 0x168);
          puVar17 = DAT_00c82674;
          piVar28 = local_a0c;
        }
        local_9c0 = (uint *)((int)local_9c0 + 1);
        piVar6 = piVar28;
        pfVar23 = (float *)piVar24;
      } while (local_9c0 < (int *)((int)DAT_00c82678 - (int)puVar17 >> 2));
    }
    local_9a4 = pfVar23;
    local_9c4 = piVar6;
    local_9a8 = (int *)0x0;
    piVar24 = local_9c4;
    if ((int)DAT_00c82678 - (int)puVar17 >> 2 != 0) {
      do {
        fVar30 = (float)puVar17[(int)local_9a8];
        local_9b8 = *(float **)((int)fVar30 + 0x2c);
        local_99c = *(float **)((int)fVar30 + 0x33c);
        local_9a0 = *(float **)((int)fVar30 + 0x340);
        local_9bc = *(float **)((int)fVar30 + 0x28);
        local_9b4 = *(float **)((int)fVar30 + 0x30);
        local_9cc = *(char **)((int)fVar30 + 0x3ec);
        local_9d0 = fVar30;
        if ((*(uint *)((int)fVar30 + 0x16c) & 0x4000) == 0) {
          if (((((local_9bc == (float *)0x4e) || (local_9bc == (float *)0x24)) ||
               ((local_9bc == (float *)0x10a ||
                ((local_9bc == (float *)0x54 || (local_9bc == (float *)0x106)))))) ||
              (local_9bc == (float *)0x107)) || (local_9bc == (float *)&DAT_00000065)) {
            local_a38 = (int *)((float)local_99c - 60.0);
            local_a34 = (float)local_9a0 - 0.0;
            uVar12 = FUN_00802740();
            local_9b0 = (float *)FUN_00428b20(local_9bc,local_9b8,uVar12,&DAT_00c7b640,0,local_9b4,
                                              local_9cc);
            local_a04 = (int *)((float)local_99c + 60.0);
            local_a00 = (float)local_9a0 + 0.0;
LAB_008067bb:
            puVar17 = (undefined4 *)FUN_00802740();
            *(undefined4 *)((int)fVar30 + 0x33c) = *puVar17;
            *(undefined4 *)((int)fVar30 + 0x340) = puVar17[1];
            pfVar23 = local_9b0;
          }
          else {
            if (local_9bc == (float *)0x66) {
              local_a20 = (int *)((float)local_99c + 0.0);
              local_a1c = (int *)((float)local_9a0 + 30.0);
              uVar12 = FUN_00802740();
              local_9b0 = (float *)FUN_00428b20(local_9bc,local_9b8,uVar12,&DAT_00c7b640,0,local_9b4
                                                ,local_9cc);
              local_a40 = (float)local_99c - 0.0;
              local_a3c = (float *)((float)local_9a0 - 30.0);
              goto LAB_008067bb;
            }
            local_9c0 = *(uint **)((int)fVar30 + 0x370);
            if (*(int *)((int)fVar30 + 0x184) == 5) {
              iVar22 = FUN_006eef60();
              fVar31 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar31 = fVar31 + fVar31;
              local_9d0 = fVar31;
              FUN_0041d540();
              local_a28 = (int *)(fVar31 * 20.0 + (float)local_99c);
              fVar31 = local_9d0;
              FUN_0041d520();
              local_a24 = fVar31 * 20.0 + (float)local_9a0;
            }
            else {
              iVar22 = FUN_006eef60();
              fVar31 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar31 = fVar31 + fVar31;
              local_9d0 = fVar31;
              FUN_0041d540();
              local_a30 = (int *)(fVar31 * 20.0 + (float)local_99c);
              fVar31 = local_9d0;
              FUN_0041d520();
              local_a2c = (int *)(fVar31 * 20.0 + (float)local_9a0);
            }
            uVar12 = FUN_00802740();
            pfVar23 = (float *)FUN_00428b20(local_9bc,local_9b8,uVar12,&DAT_00c7b640,0,local_9b4,
                                            local_9cc);
          }
          if (pfVar23 != (float *)0x0) {
            pfVar23[0x5b] = (float)((uint)pfVar23[0x5b] | 0x80);
            pfVar23[0x5a] = pfVar23[0x5a];
            pfVar23[0xcb] = *(float *)((int)fVar30 + 0x32c);
          }
        }
        else {
          iVar22 = FUN_006eef60();
          fVar31 = (float)((double)iVar22 + (double)(&DAT_00bacb00)[-(iVar22 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar28 = (int *)(fVar31 + fVar31);
          local_9c0 = (uint *)piVar28;
          FUN_0041d520();
          puVar20 = local_9c0;
          local_9ac = (float *)piVar28;
          FUN_0041d540();
          if (*(int *)((int)fVar30 + 0x3c0) == 0) {
            pfVar23 = (float *)0x0;
            local_9f8 = 0;
            local_9b0 = (float *)0x0;
            local_9f0 = (float *)0x0;
            local_14 = CONCAT31(local_14._1_3_,10);
            local_9a0 = (float *)((float)local_9a0 + (float)local_9ac * 40.0);
            local_9c0 = (uint *)((float)puVar20 * 40.0 + (float)local_99c);
            fVar30 = local_9d0;
            do {
              local_a18 = (int *)local_9c0;
              local_a14 = local_9a0;
              local_9d0 = (float)FUN_00428b20(local_9bc,local_9b8,&local_a18,&DAT_00c7b640,0,
                                              local_9b4,local_9cc);
              if (pfVar23 == local_9b0) {
                FUN_0042c920();
                local_9b0 = local_9f0;
                pfVar23 = local_9f8._4_4_;
              }
              else {
                *pfVar23 = local_9d0;
                local_9f8 = CONCAT44(pfVar23 + 1,(int *)local_9f8);
                pfVar23 = pfVar23 + 1;
              }
              fVar30 = *(float *)((int)fVar30 + 0x3bc);
            } while ((fVar30 != 0.0) &&
                    (((1 < (int)DAT_00c71678[0x9985] && (*(int *)((int)fVar30 + 0x28) == 1)) ||
                     (*(int *)((int)fVar30 + 0x28) - 10U < 0x3de))));
            piVar24 = (int *)((int)pfVar23 - (int)(int *)local_9f8 >> 2);
            local_9d0 = 0.0;
            if (piVar24 != (int *)0x0) {
              piVar28 = (int *)0x0;
              do {
                (**(code **)(*(int *)((int *)local_9f8)[(int)piVar28] + 0xc))();
                piVar28 = (int *)((int)piVar28 + 1);
              } while (piVar28 < piVar24);
              local_9c0 = (uint *)0x0;
              local_9ac = (float *)(int *)local_9f8;
              piVar28 = local_9c4;
              do {
                iVar22 = (int)*local_9ac;
                *(uint *)(iVar22 + 0x16c) = *(uint *)(iVar22 + 0x16c) | 0x4080;
                *(undefined4 *)(iVar22 + 0x168) = *(undefined4 *)(iVar22 + 0x168);
                if ((float *)piVar28 == local_9a4) {
                  FUN_0042c920();
                  local_9a4 = (float *)local_a08;
                }
                else {
                  *piVar28 = (int)*local_9ac;
                  local_a0c = piVar28 + 1;
                }
                local_9ac = local_9ac + 1;
                local_9c0 = (uint *)((int)local_9c0 + 1);
                piVar28 = local_a0c;
              } while (local_9c0 < piVar24);
              local_9c4 = local_a0c;
            }
            piVar24 = local_9c4;
            local_14 = CONCAT31(local_14._1_3_,9);
            if ((int *)local_9f8 != (int *)0x0) {
              deallocate();
              local_9f8 = 0;
              local_9f0 = (float *)0x0;
            }
          }
        }
        local_9a8 = (int *)((int)local_9a8 + 1);
        puVar17 = DAT_00c82674;
      } while (local_9a8 < (uint)((int)DAT_00c82678 - (int)DAT_00c82674 >> 2));
    }
    uVar9 = 0;
    uVar10 = (int)piVar24 - local_a10 >> 2;
    if (uVar10 != 0) {
      do {
        iVar22 = *(int *)(local_a10 + uVar9 * 4);
        uVar9 = uVar9 + 1;
        *(uint *)(iVar22 + 0x16c) = *(uint *)(iVar22 + 0x16c) & 0xffffbfff;
        *(undefined4 *)(iVar22 + 0x168) = *(undefined4 *)(iVar22 + 0x168);
      } while (uVar9 < uVar10);
    }
    if (local_a10 != 0) {
      deallocate();
    }
  }
  ExceptionList = local_1c;
  return;
LAB_00805bb8:
  local_99c = local_99c + 4;
  local_9a4 = (float *)((int)local_9a4 + 1);
  pfVar23 = local_9a0;
  if (&DAT_00000009 < local_9a4) goto LAB_00805a6e;
  goto LAB_008058a0;
LAB_00805a6e:
  local_9a0 = (float *)0x0;
  do {
    local_9f8 = 0x300000003;
    local_9b8 = *(float **)(local_9ec + (int)local_9a0 * 4);
    local_9a4 = (float *)0x1d;
    local_9a8 = (int *)local_9b8[0xfb];
    if (local_9a8 == (int *)0x0) {
      FUN_00a112c0();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    uVar9 = (uint)local_9a8 >> 3 ^ (uint)local_9a8;
    uVar9 = uVar9 << 3 ^ uVar9;
    local_9ac = (float *)(uVar9 >> 0x1d ^ uVar9);
    if (local_9ac == (float *)0x0) {
      FUN_00a112c0();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    local_a04 = (int *)local_9b8[0xcf];
    local_a00 = local_9b8[0xd0];
    uVar9 = uVar9 >> 3 ^ (uint)local_9ac;
    uVar9 = uVar9 << 3 ^ uVar9;
    local_9ac = (float *)(uVar9 >> 0x1d ^ uVar9);
    iVar22 = (int)(((float)local_a04 - 40.0) / 40.0 + 0.5);
    iVar11 = (int)((local_a00 - 120.0) / 40.0 + 0.5);
    if (((iVar22 < 0) || (*(int *)(pcVar1 + 0xc) <= iVar22)) ||
       ((iVar11 < 0 || (*(int *)(pcVar1 + 0x10) <= iVar11)))) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = iVar11 * *(int *)(pcVar1 + 0xc) + iVar22;
    }
    local_9d0 = 0.0;
    local_9d4 = (int *)0x0;
    if ((((int)local_9bc < 0) ||
        ((float)((int)uVar9 % *(int *)(pcVar1 + 0xc)) * 40.0 + 40.0 != (float)local_a04)) ||
       ((float)((int)uVar9 / *(int *)(pcVar1 + 0xc)) * 40.0 + 120.0 != local_a00)) {
      puVar17 = (undefined4 *)FUN_00813520(local_a70,&local_a04,0x42700000,0,0,0);
      local_9b0 = (float *)*puVar17;
      local_99c = (float *)puVar17[1];
      iVar11 = (int)(((float)local_9b0 - 40.0) / 40.0 + 0.5);
      iVar22 = (int)(((float)local_99c - 120.0) / 40.0 + 0.5);
      if (((-1 < iVar11) && (iVar11 < *(int *)(pcVar1 + 0xc))) &&
         ((-1 < iVar22 &&
          ((iVar22 < *(int *)(pcVar1 + 0x10) &&
           (local_9a8 = (int *)(iVar22 * *(int *)(pcVar1 + 0xc) + iVar11), local_9a8 < 0x1c0)))))) {
        iVar22 = *(int *)(pcVar1 + (int)local_9a8 * 4 + 0x76c) % (int)local_9c0;
        if (iVar22 < 900) {
          *(int *)(pcVar1 + (int)local_9a8 * 4 + 0x76c) =
               (*(int *)(pcVar1 + (int)local_9a8 * 4 + 0x76c) - iVar22) + 900;
        }
      }
      pfVar23 = (float *)FUN_00813520(local_a68,&local_a04,0x42700000,1,0,0);
      local_9d4 = (int *)*pfVar23;
      local_9d0 = pfVar23[1];
    }
    else {
      local_99c = (float *)((float)local_298[(int)local_9bc * 4 + 1] * 40.0 + local_a00);
      local_9d0 = (float)(int)afStack_28c[(int)local_9bc * 4] * 40.0 + local_a00;
      local_9b0 = (float *)((float)local_298[(int)local_9bc * 4] * 40.0 + (float)local_a04);
      local_9d4 = (int *)((float)local_298[(int)local_9bc * 4 + 2] * 40.0 + (float)local_a04);
    }
    if (*(int *)(pcVar1 + 8) == 0x10) {
      local_9d0 = local_9d0 + 30.0;
      local_99c = (float *)((float)local_99c + 30.0);
    }
    if (local_9ac == (float *)0x0) {
      FUN_00a112c0();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    uVar10 = (uint)local_9ac >> ((byte)local_9f8 & 0x1f) ^ (uint)local_9ac;
    uVar10 = uVar10 << ((byte)((ulonglong)local_9f8 >> 0x20) & 0x1f) ^ uVar10;
    local_9a4 = (float *)FUN_00428b20(local_9b8[10],local_9b8[0xb],&local_9d4,&DAT_00c7b640,0,0,
                                      uVar10 >> ((byte)local_9a4 & 0x1f) ^ uVar10);
    uVar12 = FUN_006e1d70();
    FUN_006e1a80(uVar12);
    pfVar23 = local_9b8;
    if (-1 < (int)uVar9) {
      if (0x1bf < uVar9) {
        FUN_00aef86f();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      *(undefined1 *)((int)local_1e8 + uVar9) = 0;
    }
    iVar22 = (int)(((float)local_9d4 - 40.0) / 40.0 + 0.5);
    iVar11 = (int)((local_9d0 - 120.0) / 40.0 + 0.5);
    if ((((iVar22 < 0) || (*(int *)(pcVar1 + 0xc) <= iVar22)) || (iVar11 < 0)) ||
       (*(int *)(pcVar1 + 0x10) <= iVar11)) {
      iVar22 = -1;
    }
    else {
      iVar22 = iVar11 * *(int *)(pcVar1 + 0xc) + iVar22;
    }
    iVar26 = (int)(((float)local_9b0 - 40.0) / 40.0 + 0.5);
    iVar11 = (int)(((float)local_99c - 120.0) / 40.0 + 0.5);
    if (((iVar26 < 0) || (*(int *)(pcVar1 + 0xc) <= iVar26)) ||
       ((iVar11 < 0 || (*(int *)(pcVar1 + 0x10) <= iVar11)))) {
      iVar26 = -1;
    }
    else {
      iVar26 = iVar11 * *(int *)(pcVar1 + 0xc) + iVar26;
    }
    if (-1 < iVar22) {
      *(undefined1 *)((int)local_1e8 + iVar22) = 1;
    }
    if (-1 < iVar26) {
      *(undefined1 *)((int)local_1e8 + iVar26) = 1;
    }
    local_9b8[0xcf] = (float)local_9b0;
    local_9b8[0xd0] = (float)local_99c;
    local_9b8[0xcd] = (float)local_9b0;
    local_9b8[0xce] = (float)local_99c;
    if (0 < (int)local_9b8[0x14a]) {
      local_9a8 = (int *)local_9b8[0x14a];
      FUN_004288a0();
      if ((*(char *)((int)local_a08 + 0xd) != '\0') ||
         (piVar24 = local_a08, (int)pfVar23[0x14a] < local_a08[4])) {
        piVar24 = local_9e0;
      }
      if (piVar24 == local_9e0) {
        local_a14 = (float *)FUN_006eed30();
        local_a18 = (int *)pfVar23[0x14a];
        FUN_005cc710();
      }
      else {
        local_9a4[0x14a] = (float)piVar24[5];
      }
    }
    local_9a0 = (float *)((int)local_9a0 + 1);
  } while (local_9a0 < (float *)((int)local_9e8 - local_9ec >> 2));
LAB_0080603d:
  DAT_00c71674 = DAT_00c71674 + -1;
  pcVar1[0x7769] = '\0';
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ();
  FUN_00aef15c();
  local_14 = 0xffffffff;
  if (local_9ec != 0) {
    deallocate();
  }
  goto LAB_0080608e;
}

