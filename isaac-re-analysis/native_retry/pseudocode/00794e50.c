/* Supplementary 90-second decompile; original bytes unchanged. */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00794e50(float *param_1)

{
  char *pcVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  float *pfVar17;
  float fVar18;
  bool bVar19;
  float10 fVar20;
  undefined1 auVar22 [12];
  float fVar21;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 local_1610 [40];
  undefined1 local_15e8 [832];
  undefined4 local_12a8;
  undefined4 local_12a4;
  float local_df8;
  int local_de8;
  undefined4 local_dd8;
  undefined4 local_dc8;
  int local_db8;
  char local_db0;
  float local_c4c;
  float local_c48;
  int local_c2c;
  undefined4 local_c28;
  int local_c24;
  int local_c20;
  undefined4 local_c1c;
  undefined4 local_c18;
  undefined4 local_c14;
  undefined4 local_c10;
  uint local_c0c;
  float *local_c08;
  int local_c04;
  undefined4 local_c00;
  int local_bfc;
  undefined4 local_bf8;
  undefined4 local_bf4;
  undefined4 local_bf0;
  float local_bec;
  undefined4 local_be8;
  float local_be4;
  float local_be0;
  undefined4 local_bdc;
  float local_bd8;
  undefined4 local_bd4;
  float local_bd0;
  undefined4 local_bcc;
  undefined4 local_bc8;
  undefined4 local_bc4;
  undefined4 local_bc0;
  undefined4 local_bbc;
  undefined4 local_bb8;
  undefined4 local_bb4;
  float local_bb0;
  undefined4 local_bac;
  float local_ba8;
  undefined4 local_ba4;
  undefined4 local_ba0;
  undefined4 local_b9c;
  undefined4 local_b98;
  float local_b84;
  float local_b80;
  undefined4 local_b7c;
  undefined4 local_b78;
  undefined4 local_b74;
  undefined4 local_b70;
  undefined4 local_b6c;
  undefined4 local_b68;
  undefined4 local_b64;
  undefined4 local_b60;
  float local_b5c;
  float local_b58;
  undefined4 local_b54;
  undefined4 local_b50;
  undefined4 local_b4c;
  float local_b48;
  undefined4 local_b44;
  undefined4 local_b40;
  undefined4 local_b3c;
  undefined4 local_b38;
  uint local_b34;
  float local_b2c;
  undefined4 local_b28;
  float *local_b24;
  float local_b20;
  undefined4 local_b1c;
  int local_b18;
  float local_b14;
  undefined4 local_b10;
  undefined4 local_b0c;
  float local_b08;
  float local_b04;
  float local_b00;
  vector<unsigned_int,std::allocator<unsigned_int>_> local_af8 [60];
  undefined4 local_abc;
  undefined4 local_ab8;
  undefined4 local_aac;
  float local_aa0;
  float local_a9c;
  float local_a70;
  float *local_a6c;
  float local_a68;
  float *local_a64;
  vector<unsigned_int,std::allocator<unsigned_int>_> local_a4c [12];
  float local_a40;
  float *local_a3c;
  float *local_a38;
  float *local_a34;
  float *local_a30;
  char local_a29;
  float *local_a28;
  float *local_a24;
  float local_a20;
  float *local_a1c;
  float *local_a14;
  char local_a0d;
  float *local_a0c;
  float *local_a08;
  float *local_a04;
  float *local_a00;
  float *local_9fc;
  undefined1 local_368 [16];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00aff8a0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(DAT_00c71678 + 0x1ba78) != 0) {
    return;
  }
  ExceptionList = &local_1c;
  local_a24 = param_1;
  puVar3 = &stack0xfffffffc;
  if ((*(char *)(param_1 + 0x4e6) != '\0') &&
     (cVar4 = FUN_0040a4d0(), puVar3 = puStack_20, cVar4 != '\0')) {
    ExceptionList = local_1c;
    return;
  }
  puStack_20 = puVar3;
  FUN_007d3200();
  piVar8 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10);
  if (((piVar8 != (int *)0x0) && (piVar8[2] == 0x10)) && (*piVar8 == 0x23)) {
    pfVar7 = param_1 + 0x567;
    local_a34 = (float *)0x0;
    do {
      if ((pfVar7[-7] == 5.91348e-43) && ((int)*pfVar7 < 3)) {
        *pfVar7 = 4.2039e-45;
        FUN_007c38c0();
      }
      local_a34 = (float *)((int)local_a34 + 1);
      pfVar7 = pfVar7 + 8;
    } while (local_a34 < 4);
  }
  cVar4 = FUN_00771550();
  local_a6c = DAT_00baa454;
  pfVar7 = DAT_00baa454;
  if (((cVar4 != '\0') && (pcVar1 = *(char **)(DAT_00c71678 + 0x18300), *pcVar1 != '\0')) &&
     ((*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar1 + 0x11f0) == 1 &&
      ((*(int *)(pcVar1 + 8) == 5 && (pcVar1[1] != '\0')))))) {
    local_a34 = (float *)((uint)local_a34 & 0xffffff00);
    cVar4 = FUN_00771620();
    if ((cVar4 != '\0') || (cVar4 = FUN_007706e0(), cVar4 != '\0')) {
      local_a34 = (float *)CONCAT31(local_a34._1_3_,1);
    }
    uVar16 = 0;
    do {
      iVar6 = FUN_007c38c0();
      if (iVar6 != 0) break;
      uVar16 = uVar16 + 1;
    } while (uVar16 < 4);
    local_abc = 0xaa;
    FUN_00956780();
    FUN_0092dc30();
    FUN_006eef60();
    FUN_00428b20();
    iVar6 = __RTDynamicCast();
    *(undefined4 *)(iVar6 + 0xdc) = 0;
    *(undefined4 *)(iVar6 + 0xe0) = 0xc1c00000;
    *(undefined4 *)(iVar6 + 0x358) = 0x3f800000;
  }
  local_a34 = param_1 + 0x542;
  local_a0d = FUN_00930680();
  cVar4 = FUN_007706e0();
  if ((((((cVar4 != '\0') && (cVar4 = FUN_009305f0(), cVar4 == '\0')) || (local_a0d != '\0')) &&
       ((**(char **)(DAT_00c71678 + 0x18300) != '\0' &&
        (0x1e < *(int *)(DAT_00c71678 + 0x264f8) -
                *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0))))) &&
      (cVar4 = FUN_006ac710(), cVar4 != '\0')) &&
     ((uVar16 = FUN_006eef60(), uVar16 % 5 == 0 &&
      (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) != 6)))) {
    iVar6 = FUN_0041af60();
    uVar16 = *(uint *)(iVar6 + 0xc);
    if (local_db0 == '\0') {
      local_14 = 0;
      FUN_00a648b0();
      local_14 = 0xffffffff;
    }
    if (uVar16 < 2) {
      FUN_006eef60();
      local_a3c = (float *)param_1[0xcf];
      local_a08 = (float *)param_1[0xd0];
      pfVar7 = (float *)FUN_0067f070();
      local_a28 = (float *)(*pfVar7 * DAT_00baa904);
      local_a04 = (float *)(pfVar7[1] * DAT_00baa904);
      iVar6 = FUN_006eef60();
      pfVar7 = (float *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        DAT_00ba9ff4);
      FUN_00a0fe90();
      piVar8 = (int *)FUN_00428b20();
      FUN_00417290();
      FUN_00435d60();
      (**(code **)(*piVar8 + 0x40))();
      (**(code **)(*piVar8 + 0xc))();
    }
  }
  iVar6 = FUN_00421770();
  if (iVar6 == 0x16) {
    iVar6 = FUN_004074b0();
    if ((0x7080 < iVar6) && (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
      pcVar2 = *(code **)((int)*param_1 + 0x20);
      FUN_00435c70();
      (*pcVar2)();
    }
  }
  else {
    iVar6 = FUN_00421770();
    if (((iVar6 == 0x18) && (*(char *)((int)param_1 + 0x173) == '\0')) && ((int)param_1[0x4da] < 1))
    {
      pcVar2 = *(code **)((int)*param_1 + 0x24);
      FUN_00435c70();
      (*pcVar2)();
      FUN_00435c70();
      local_12a8 = 0x125;
      local_12a4 = 0;
      FUN_006dad80();
    }
  }
  if (param_1[0x4f0] == 1.54143e-44) {
    FUN_00421800();
    cVar4 = FUN_00929aa0();
    if ((cVar4 != '\0') && (cVar4 = FUN_009305f0(), cVar4 == '\0')) {
      FUN_009302e0();
    }
  }
  iVar6 = FUN_00930980();
  if ((iVar6 != 0) && (*(int *)(iVar6 + 8) % 5 == 0)) {
    FUN_00407480();
    FUN_00813460();
    FUN_006eef60();
    FUN_00428b20();
    local_a28 = (float *)__RTDynamicCast();
    if (local_a28 != (float *)0x0) {
      puVar9 = (undefined4 *)FUN_00780560();
      pfVar7 = (float *)*puVar9;
      FUN_006a6910();
    }
  }
  iVar6 = FUN_00930980();
  if ((iVar6 != 0) && (*(int *)(iVar6 + 8) % 5 == 0)) {
    FUN_00407480();
    FUN_00407480();
    FUN_0081e9d0();
    FUN_00813520();
    iVar6 = FUN_0067f010();
    if (iVar6 == 0) {
      FUN_00407480();
      local_a0c = (float *)FUN_00428a50();
      FUN_00424510();
      local_14 = 1;
      uVar16 = FUN_004176f0();
      std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve(local_af8,uVar16);
      pfVar17 = (float *)0x0;
      local_9fc = (float *)0x0;
      iVar6 = FUN_004176f0();
      if (iVar6 != 0) {
        do {
          FUN_00417620();
          cVar4 = FUN_006ac560();
          if (cVar4 != '\0') {
            FUN_00407480();
            FUN_00417620();
            puVar9 = (undefined4 *)FUN_00417290();
            local_a20 = (float)*puVar9;
            pfVar7 = (float *)puVar9[1];
            local_a1c = pfVar7;
            iVar6 = FUN_007f0780();
            pfVar17 = local_9fc;
            if (iVar6 == 0) {
              FUN_00417620();
              FUN_0042c850();
            }
          }
          pfVar17 = (float *)((int)pfVar17 + 1);
          local_9fc = pfVar17;
          pfVar10 = (float *)FUN_004176f0();
        } while (pfVar17 < pfVar10);
      }
      iVar6 = FUN_00417840();
      if (iVar6 != 0) {
        FUN_00407480();
        FUN_00417840();
        FUN_0067f010();
        FUN_0042c810();
        FUN_00417290();
        FUN_00813520();
        FUN_007dd3b0();
      }
      local_14 = 0xffffffff;
      FID_conflict__Tidy();
    }
    FUN_00407480();
    iVar6 = FUN_007f0780();
    if (iVar6 == 0) {
      FUN_00407480();
      FUN_00407480();
      FUN_00812c90();
      FUN_004565e0();
    }
    FUN_006eef60();
    piVar8 = (int *)FUN_00428b20();
    pcVar2 = *(code **)(*piVar8 + 0x40);
    fVar20 = (float10)FUN_005b1570();
    local_a04 = (float *)(float)fVar20;
    FUN_0060d040();
    local_a28 = (float *)((float)pfVar7 + (float)local_a04);
    (*pcVar2)();
    FUN_006a92a0();
    param_1 = local_a24;
  }
  FUN_0042ca00();
  FUN_0072fd10();
  iVar6 = FUN_00930a00();
  if ((iVar6 != 0) && (*(int *)(iVar6 + 8) % 5 == 0)) {
    FUN_00407170();
    FUN_00703be0();
    FUN_00704360();
    FUN_006eef60();
    piVar8 = (int *)FUN_00428b20();
    FUN_00435e90();
    (**(code **)(*piVar8 + 0xc))();
  }
  FUN_0042ca00();
  FUN_0072fda0();
  local_a28 = (float *)FUN_00930a00();
  if ((local_a28 != (float *)0x0) && (*(int *)((int)local_a28 + 8) % 10 == 0)) {
    FUN_006eef60();
    FUN_00428b20();
    iVar6 = __RTDynamicCast();
    if (iVar6 != 0) {
      FUN_00780560();
      FUN_006a6910();
      if (1 < *(int *)((int)local_a28 + 4)) {
        FUN_005cd560();
        FUN_00435c20();
        FUN_006a6910();
        FUN_006a6930();
      }
    }
  }
  FUN_0042ca00();
  FUN_0072fda0();
  iVar6 = FUN_00930a00();
  auVar23 = ZEXT416(DAT_00baa81c);
  local_a04 = DAT_00baa81c;
  if ((iVar6 != 0) && ((*(byte *)(iVar6 + 8) & 1) == 0)) {
    FUN_00407480();
    local_a00 = (float *)FUN_00812c90();
    FUN_00407480();
    local_a28 = (float *)FUN_00436060();
    if ((local_a28 == (float *)0x0) ||
       ((iVar6 = FUN_004073c0(), iVar6 == 1 || (iVar6 = FUN_004073c0(), iVar6 == 10)))) {
      FUN_00407480();
      cVar4 = FUN_007ea190();
      if (cVar4 == '\0') {
        local_a0c = (float *)FUN_00753a00();
        pfVar7 = (float *)0x0;
        local_9fc = (float *)0x0;
        cVar4 = FUN_007706e0();
        if (cVar4 == '\0') {
          FUN_004361c0();
          cVar4 = FUN_009305f0();
          if (cVar4 != '\0') goto LAB_00795a1c;
        }
        else {
LAB_00795a1c:
          FUN_005b17c0();
          uVar16 = FUN_007e9020();
          local_9fc = pfVar7;
          if (uVar16 < 0x21) {
            pfVar7 = (float *)&DAT_00000006;
            local_9fc = pfVar7;
          }
        }
        cVar4 = FUN_00771550();
        if (cVar4 != '\0') {
          local_9fc = (float *)0x21;
          iVar6 = FUN_007cb6e0();
          if (iVar6 == 2) {
            local_9fc = (float *)0x42;
          }
          else if (iVar6 == 3) {
            local_9fc = (float *)0x64;
          }
          FUN_005cbd00();
          uVar16 = FUN_007e9020();
          bVar19 = uVar16 < local_9fc;
          local_9fc = pfVar7;
          if (bVar19) {
            pfVar7 = (float *)&DAT_00000005;
            local_9fc = pfVar7;
          }
        }
        cVar4 = FUN_007706e0();
        if (cVar4 != '\0') {
          iVar6 = FUN_007e9020();
          auVar23 = ZEXT416((uint)(param_1[0x55b] * (float)DAT_00baa81c));
          local_9fc = pfVar7;
          if (iVar6 - (int)(param_1[0x55b] * (float)DAT_00baa81c) < 0x1a) {
            local_9fc = (float *)0x3;
          }
        }
        FUN_00407480();
        FUN_007e90f0();
        FUN_007ebca0();
        FUN_00704360();
        FUN_006b6470();
        FUN_007a6300();
      }
    }
  }
  cVar4 = FUN_009305f0();
  if (cVar4 == '\0') {
    cVar4 = FUN_009305f0();
    if ((cVar4 != '\0') && (iVar6 = FUN_00930980(), *(int *)(iVar6 + 8) != 0)) {
      local_9fc = (float *)FUN_00930980();
      FUN_00428cd0();
      FUN_007e24c0();
      goto LAB_00795cf2;
    }
    cVar4 = FUN_009305f0();
    if (cVar4 != '\0') {
      local_9fc = (float *)FUN_00930980();
      FUN_00428cd0();
      FUN_007e24c0();
      goto LAB_00795cf2;
    }
    cVar4 = FUN_009305f0();
    if (cVar4 != '\0') {
      local_9fc = (float *)FUN_00930980();
      cVar4 = FUN_006ac710();
      if ((cVar4 != '\0') && (iVar6 = FUN_0067f010(), iVar6 != 0)) {
        FUN_00428cd0();
        FUN_0067efe0();
        FUN_007e24c0();
        FUN_00428cd0();
        iVar6 = FUN_0067f010();
        if (iVar6 == 0) {
          auVar22 = ZEXT812(0);
        }
        else {
          auVar22._4_8_ = 0;
          auVar22._0_4_ = DAT_00baa454;
        }
        auVar23._12_4_ = 0;
        auVar23._0_12_ = auVar22;
        FUN_007e2510();
      }
      goto LAB_00795cf2;
    }
  }
  else {
    local_9fc = (float *)FUN_00930980();
    FUN_00428cd0();
    FUN_007e24c0();
LAB_00795cf2:
    if (local_9fc != (float *)0x0) {
      fVar21 = local_9fc[2];
      if ((int)fVar21 < 0x1f) {
        local_9fc = *(float **)((int)*param_1 + 0x3c);
        if (((uint)fVar21 & 1) == 0) {
          auVar23 = ZEXT416(DAT_00baa454);
          FUN_00435ad0();
        }
        else {
          FUN_00757980();
        }
        (*(code *)local_9fc)();
      }
      else {
        uVar16 = (uint)fVar21 & 0x80000003;
        bVar19 = uVar16 == 0;
        if ((int)uVar16 < 0) {
          bVar19 = (uVar16 - 1 | 0xfffffffc) == 0xffffffff;
        }
        if (bVar19) {
          FUN_00407170();
          iVar6 = FUN_0067f010();
          if (iVar6 == 0) {
            local_a00 = (float *)0x32;
          }
          else {
            iVar6 = FUN_0067f010();
            if (iVar6 == 0) {
              local_a00 = (float *)0x32;
            }
            else {
              iVar6 = FUN_0067f010();
              if (iVar6 == 0) {
                local_a00 = (float *)0x32;
              }
              else {
                iVar6 = FUN_0067f010();
                if (iVar6 == 0) {
                  local_a00 = (float *)0x46;
                }
                else {
                  FUN_0067f010();
                  local_a00 = (float *)0x46;
                }
              }
            }
          }
          FUN_00682f50();
          FUN_00683010();
          (**(code **)((int)*param_1 + 0x3c))();
        }
      }
    }
  }
  iVar6 = FUN_00930980();
  if ((((iVar6 != 0) ||
       ((cVar4 = FUN_00417430(), cVar4 != '\0' && ((float *)param_1[0xa3] == param_1)))) ||
      ((param_1[0x4f0] == 3.08286e-44 && (0 < (int)param_1[0x7bd])))) &&
     (iVar6 = FUN_0067f010(), iVar6 == 0)) {
    FUN_006eef60();
    FUN_00428b20();
    piVar8 = (int *)__RTDynamicCast();
    FUN_0067efe0();
    auVar23._0_4_ = auVar23._0_4_ * (float)DAT_00baa2d0 + DAT_00baa198;
    local_b00 = auVar23._0_4_;
    FUN_00a104e0();
    FUN_0042d9b0();
    (**(code **)(*piVar8 + 0xc))();
  }
  iVar6 = FUN_00930980();
  if (iVar6 == 0) {
    if (param_1[0x511] != 0.0) {
      FUN_006a92a0();
      FUN_006b5b50();
    }
  }
  else if (param_1[0x560] == 4.56823e-43) {
    if (*(int *)(iVar6 + 8) == 1) {
      FUN_009304a0();
      FUN_0060d090();
      pcVar2 = *(code **)((int)*param_1 + 0x20);
      FUN_00431310();
      (*pcVar2)();
      FUN_009302e0();
    }
  }
  else {
    FUN_009304a0();
  }
  FUN_00424530();
  iVar6 = FUN_004f8930();
  if (iVar6 != 0) {
    FUN_00424530();
    cVar4 = FUN_0074ef70();
    if (cVar4 != '\0') {
      FUN_00424530();
      cVar4 = FUN_004f88f0();
      if (cVar4 != '\0') {
        local_a28 = (float *)FUN_00930a30();
        if (local_a28 == (float *)0x0) {
LAB_007960af:
          FUN_00930390();
        }
        else if (*(int *)((int)local_a28 + 8) == 1) {
          if (5 < *(int *)((int)local_a28 + 4)) {
            pcVar2 = *(code **)((int)*param_1 + 0x20);
            FUN_00431310();
            (*pcVar2)();
          }
          goto LAB_007960af;
        }
        auVar23._0_12_ = ZEXT812(0);
        auVar23._12_4_ = 0;
        FUN_0042f2a0();
        local_9fc = auVar23._0_4_;
        if ((float)local_9fc < DAT_00baa44c) {
          FUN_00757980();
          FUN_00407170();
          fVar21 = DAT_00baa304;
          FUN_00a155c0();
          auVar23 = ZEXT416(DAT_00baa2d0);
          local_a28 = (float *)fVar21;
          FUN_00a155c0();
          FUN_00435a80();
          FUN_004072e0();
          FUN_004071f0();
          (**(code **)((int)*param_1 + 0x3c))();
        }
      }
    }
  }
  local_a28 = (float *)FUN_007911c0();
  if (-1 < (int)local_a28) {
    iVar6 = FUN_00791320();
    local_a28 = (float *)param_1[(int)local_a28 * 8 + 0x562];
    local_9fc = (float *)((float)(int)local_a28 / (float)iVar6);
    auVar23 = ZEXT416((uint)DAT_00baa44c);
    if ((float)local_9fc < DAT_00baa44c) {
      FUN_00757980();
      FUN_00407170();
      if ((local_a28 == (float *)0x0) && (cVar4 = FUN_009305f0(), cVar4 != '\0')) {
        iVar6 = FUN_006a9c10();
        fVar21 = (float)iVar6 * DAT_00baa708 * (float)DAT_00baa2d0;
        FUN_00417160();
        local_9fc = (float *)(fVar21 * (float)DAT_00baa2d0 + (float)DAT_00baa2d0);
        fVar21 = DAT_00baa304;
        FUN_00a155c0();
        local_a28 = (float *)fVar21;
        FUN_00a155c0();
        auVar23 = ZEXT416((uint)((float)local_9fc * DAT_00baa244));
        FUN_0040d0e0(0x3f800000,(float)local_9fc * DAT_00baa1d4,(float)local_9fc * DAT_00baa244);
      }
      else {
        fVar21 = DAT_00baa304;
        FUN_00a155c0();
        auVar23 = ZEXT416(DAT_00baa2d0);
        local_a28 = (float *)fVar21;
        FUN_00a155c0();
        FUN_00435a80();
      }
      FUN_004072e0();
      FUN_004071f0();
      (**(code **)((int)*param_1 + 0x3c))();
    }
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    FUN_00407480();
    iVar6 = FUN_00813ce0();
    if (iVar6 % 0xb4 == 0) {
      FUN_007c9000();
    }
  }
  cVar4 = FUN_007706e0();
  if ((cVar4 != '\0') && (cVar4 = FUN_006dacd0(), cVar4 == '\0')) {
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 == '\0') {
      cVar4 = FUN_006ac710();
      if (cVar4 == '\0') goto LAB_00796537;
      iVar6 = FUN_0067f010();
      cVar4 = iVar6 != 0;
    }
    else {
      cVar4 = FUN_006ac710();
    }
    if (cVar4 != '\0') {
      FUN_00758a70();
      FUN_006b6470();
      FUN_006eef60();
      FUN_00428b20();
      __RTDynamicCast();
      FUN_00a0fe90();
      FUN_004563c0();
      FUN_00435cf0();
    }
  }
LAB_00796537:
  cVar4 = FUN_007706e0();
  if (((cVar4 != '\0') && (cVar4 = FUN_006ac710(), cVar4 != '\0')) &&
     (uVar16 = FUN_0067f010(), 1 < uVar16)) {
    FUN_006eef60();
    FUN_00428b20();
    piVar8 = (int *)__RTDynamicCast();
    FUN_0067efe0();
    local_b04 = auVar23._0_4_ * (float)DAT_00baa2d0 + DAT_00baa198;
    FUN_00a104e0();
    FUN_0042d9b0();
    (**(code **)(*piVar8 + 0xc))();
  }
  cVar4 = FUN_00930640();
  if (((cVar4 == '\0') && (cVar4 = FUN_00771550(), cVar4 != '\0')) &&
     ((cVar4 = FUN_006ac710(), cVar4 != '\0' && (iVar6 = FUN_0067f010(), iVar6 == 0)))) {
    FUN_0042ca00();
    FUN_0072fd70();
    FUN_00435f80();
    iVar6 = FUN_007cb6e0();
    iVar11 = FUN_0067f010();
    local_db8 = iVar6 * (iVar11 + 3) * 0x1e;
    FUN_00930220();
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 != '\0') {
      FUN_00417860();
      iVar6 = FUN_00417840();
      if (iVar6 != 0) {
        uVar16 = 0;
        do {
          FUN_00417860();
          local_9fc = (float *)FUN_009b92c0();
          if ((local_9fc != param_1) && (pfVar7 = (float *)FUN_0040c3a0(), local_9fc != pfVar7)) {
            FUN_00431310();
            FUN_006add70();
          }
          uVar16 = uVar16 + 1;
          FUN_00417860();
          uVar12 = FUN_00417840();
        } while (uVar16 < uVar12);
      }
    }
  }
  cVar4 = FUN_009305f0();
  auVar24 = ZEXT416(DAT_00baa630);
  local_a28 = DAT_00baa630;
  if (cVar4 == '\0') {
    cVar4 = FUN_007706e0();
    if (((cVar4 != '\0') || (iVar6 = FUN_007c7960(), iVar6 == 299)) &&
       (auVar24 = ZEXT416((uint)param_1[0x559]), param_1[0x559] != DAT_00ba9fe4)) {
      param_1[0x559] = 0.0;
      param_1[0x55d] = (float)((uint)param_1[0x55d] | 0x10);
LAB_00796889:
      FUN_00763570();
    }
  }
  else {
    FUN_00407480();
    iVar6 = FUN_004566b0();
    if ((iVar6 != 0) ||
       (auVar24 = ZEXT416(DAT_00baa630),
       (float)DAT_00baa630 < param_1[0x55a] || (float)DAT_00baa630 == param_1[0x55a])) {
      auVar24 = ZEXT416((uint)param_1[0x55a]);
      if ((param_1[0x55a] < (float)DAT_00baa630) ||
         (iVar6 = FUN_00930980(), *(int *)(iVar6 + 8) != 0)) {
        auVar24 = ZEXT416((uint)(param_1[0x559] + _DAT_00baa034));
        param_1[0x559] = param_1[0x559] + _DAT_00baa034;
        param_1[0x55d] = (float)((uint)param_1[0x55d] | 0x1010);
        goto LAB_00796889;
      }
      FUN_009304a0();
      FUN_0042ca00();
      FUN_0072fd10();
      FUN_00435f80();
      local_dc8 = 0xb4;
      FUN_00930220();
    }
    else {
      FUN_009304a0();
    }
  }
  cVar4 = FUN_007706e0();
  if (((cVar4 != '\0') || (iVar6 = FUN_007c7960(), iVar6 == 0x134)) &&
     ((cVar4 = FUN_006ac710(), cVar4 != '\0' && (iVar6 = FUN_0067f010(), iVar6 != 0)))) {
    FUN_0067f010();
    fVar21 = (param_1[0x55f] * DAT_00baa330) / param_1[0x51c];
    FUN_007bf6c0();
    FUN_006eef60();
    piVar8 = (int *)FUN_00428b20();
    FUN_0067efe0();
    local_b58 = fVar21 * (float)DAT_00baa2d0 + DAT_00baa198;
    FUN_00a104e0();
    FUN_0042d9b0();
    (**(code **)(*piVar8 + 0x40))();
    FUN_00665b80();
    (**(code **)(*piVar8 + 0x3c))();
    (**(code **)(*piVar8 + 0xc))();
    auVar24 = local_368;
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    cVar4 = FUN_009305f0();
    if ((int)param_1[0x4d1] < 1) {
      if (cVar4 == '\0') {
        FUN_009302e0();
        FUN_0042ca00();
        FUN_0072fda0();
        FUN_0075d1d0();
      }
      else {
LAB_00796a3f:
        cVar4 = FUN_006ac710();
        if (cVar4 != '\0') {
          FUN_00407480();
          cVar4 = FUN_00436080();
          if (cVar4 != '\0') {
            FUN_00417850();
            cVar4 = FUN_00429550();
            if (cVar4 == '\0') goto LAB_00796ab9;
          }
          FUN_0042ca00();
          FUN_0072fd10();
          FUN_00435f80();
          local_dd8 = 300;
          FUN_00930220();
        }
      }
    }
    else if (cVar4 != '\0') goto LAB_00796a3f;
  }
LAB_00796ab9:
  cVar4 = FUN_007aa7c0();
  local_a1c = (float *)0xf;
  if (((cVar4 != '\0') && (cVar4 = FUN_006ac710(), cVar4 != '\0')) &&
     (iVar6 = FUN_0067f010(), iVar6 == 0)) {
    FUN_00407480();
    cVar4 = FUN_00436080();
    if (cVar4 == '\0') {
      FUN_005b39d0();
    }
  }
  cVar4 = FUN_007aa7c0();
  if ((cVar4 != '\0') && (param_1[0x50d] == 0.0)) {
    FUN_006eef60();
    FUN_00428b20();
    piVar8 = (int *)__RTDynamicCast();
    FUN_006a92a0();
    FUN_00a0fe90();
    FUN_004172f0();
    FUN_004071c0();
    FUN_007cf940();
    local_a08 = auVar24._0_4_;
    FUN_00407270();
    FUN_00407280();
    (**(code **)(*piVar8 + 0x3c))();
    FUN_005cd5c0();
    auVar24 = ZEXT416((uint)param_1[0x51c]);
    (**(code **)(*piVar8 + 0x40))();
    FUN_004173e0();
    FUN_006b5b50();
    (**(code **)(*piVar8 + 0xc))();
  }
  cVar4 = FUN_00771550();
  if ((cVar4 != '\0') && (param_1[0xb] == 0.0)) {
    FUN_00407480();
    local_a08 = (float *)FUN_00812c90();
    FUN_00407480();
    iVar6 = FUN_00436060();
    FUN_007cb6e0();
    FUN_00771620();
    iVar11 = FUN_004074b0();
    if (((iVar11 % 900 == 0) && (iVar11 = FUN_0067f010(), iVar11 == 0)) &&
       (((iVar6 == 0 || (iVar6 = FUN_004073c0(), iVar6 == 1)) ||
        (iVar6 = FUN_004073c0(), iVar6 == 10)))) {
      FUN_00407480();
      cVar4 = FUN_007ea190();
      if (cVar4 == '\0') {
        pfVar7 = (float *)0x0;
        cVar4 = FUN_00771620();
        if (cVar4 != '\0') {
          pfVar7 = (float *)0x3;
        }
        local_9fc = pfVar7;
        cVar4 = FUN_00771550();
        if (cVar4 != '\0') {
          local_9fc = (float *)0x21;
          iVar6 = FUN_007cb6e0();
          if (iVar6 == 2) {
            local_9fc = (float *)0x42;
          }
          else if (iVar6 == 3) {
            local_9fc = (float *)0x64;
          }
          FUN_005cbd00();
          uVar16 = FUN_007e9020();
          bVar19 = uVar16 < local_9fc;
          local_9fc = pfVar7;
          if (bVar19) {
            local_9fc = (float *)&DAT_00000005;
          }
        }
        FUN_00407480();
        FUN_005cbd00();
        FUN_007e90f0();
        FUN_007ebca0();
        goto LAB_00796de7;
      }
    }
    iVar6 = FUN_004074b0();
    if ((iVar6 % 0x708 == 0) && (iVar6 = FUN_0067f010(), iVar6 == 0)) {
      FUN_00704360();
    }
  }
LAB_00796de7:
  FUN_00407480();
  FUN_00436050();
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    FUN_00407480();
    cVar4 = FUN_00436080();
    if ((cVar4 == '\0') &&
       (((cVar4 = FUN_006ac710(), cVar4 != '\0' && (iVar6 = FUN_0067f010(), iVar6 == 0)) ||
        (cVar4 = FUN_006ac710(), cVar4 != '\0')))) {
      FUN_006b6470();
      iVar6 = FUN_007cb6e0();
      if (0 < iVar6) {
        do {
          FUN_007bf640();
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
  }
  cVar4 = FUN_00771550();
  if ((cVar4 != '\0') && (iVar6 = FUN_004074b0(), iVar6 % 0x5a == 0)) {
    param_1[0x55d] = (float)((uint)param_1[0x55d] | 0x2e);
    FUN_00763570();
  }
  cVar4 = FUN_007aa7c0();
  if ((cVar4 != '\0') && (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
    FUN_006eef60();
    FUN_00428b20();
    piVar8 = (int *)__RTDynamicCast();
    FUN_0067efe0();
    auVar24._0_4_ = auVar24._0_4_ * (float)DAT_00baa2d0 + DAT_00baa198;
    local_b08 = auVar24._0_4_;
    FUN_00a104e0();
    FUN_0042d9b0();
    pcVar2 = *(code **)(*piVar8 + 0x3c);
    FUN_00435ad0();
    (*pcVar2)();
    (**(code **)(*piVar8 + 0xc))();
    param_1 = local_a24;
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    FUN_00417850();
    FUN_00429550();
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    pfVar7 = (float *)0x0;
    local_14 = 2;
    local_a00 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        cVar4 = FUN_006ac560();
        if (cVar4 == '\0') {
LAB_007971e6:
          FUN_00417620();
          iVar6 = FUN_00417260();
          if (iVar6 == 9) {
            FUN_00417620();
            local_9fc = (float *)__RTDynamicCast();
            if (local_9fc != (float *)0x0) {
              FUN_00417290();
              cVar4 = FUN_007c9c00();
              if ((cVar4 != '\0') && (uVar16 = FUN_00417830(), (uVar16 & 0x1000000) == 0)) {
                FUN_004172d0();
                local_b0c = 0x3f000000;
                FUN_00a104e0();
                FUN_00428910();
                FUN_00456490();
              }
            }
          }
          else {
            FUN_00417620();
            iVar6 = FUN_00417260();
            if (iVar6 == 2) {
              FUN_00417620();
              local_a0c = (float *)__RTDynamicCast();
              if ((local_a0c != (float *)0x0) && (cVar4 = FUN_006a8fa0(), cVar4 == '\0')) {
                FUN_00417290();
                cVar4 = FUN_007c9c00();
                if (cVar4 != '\0') {
                  FUN_00435bc0();
                  FUN_004177c0();
                  FUN_00417170();
                  cVar4 = FUN_00592230();
                  pfVar7 = local_a00;
                  if (cVar4 != '\0') {
                    FUN_004172d0();
                    local_b10 = 0x3f000000;
                    FUN_00a104e0();
                    FUN_00428910();
                    FUN_00435bc0();
                    FUN_004177c0();
                    pauVar15 = (undefined1 (*) [16])FUN_00435c20();
                    auVar24 = *pauVar15;
                    FUN_00676150();
                    pfVar7 = local_a00;
                  }
                }
              }
            }
          }
        }
        else {
          FUN_00417620();
          FUN_00417290();
          cVar4 = FUN_007c9c00();
          if (cVar4 == '\0') goto LAB_007971e6;
          FUN_00417850();
          cVar4 = FUN_00429550();
          if (cVar4 == '\0') {
            FUN_00417620();
            FUN_00431310();
            FUN_00435ad0(0x3f800000,0x28,0x28,0x28);
            FUN_006ad750(local_1610,2,0x3f666666);
            pfVar7 = local_a00;
          }
          else {
            FUN_00417620();
            FUN_00417620();
            iVar6 = FUN_00753710();
            FUN_00431310();
            FUN_00435ad0(0x3f800000,0x28,0x28,0x28);
            FUN_006ad750(local_15e8,2 - (uint)(iVar6 != 0),0x3f666666);
            pfVar7 = local_a00;
            param_1 = local_a24;
          }
        }
        pfVar7 = (float *)((int)pfVar7 + 1);
        local_a00 = pfVar7;
        pfVar17 = (float *)FUN_004176f0();
      } while (pfVar7 < pfVar17);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  cVar4 = FUN_007706e0();
  if (cVar4 == '\0') {
    cVar4 = FUN_007706e0();
    if ((cVar4 == '\0') && ((int *)param_1[0x515] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[0x515] + 0x28))();
    }
  }
  else {
    local_a08 = param_1 + 0x515;
    local_a3c = (float *)*local_a08;
    if (local_a3c == (float *)0x0) {
      FUN_006eef60();
      FUN_00428b20();
      piVar8 = (int *)__RTDynamicCast();
      FUN_00a0fe90();
      FUN_004172f0();
      FUN_006a92a0();
      FUN_006a9360();
      FUN_00435cf0();
      pcVar2 = *(code **)(*piVar8 + 0x40);
      FUN_0067f010();
      iVar6 = FUN_007bf6c0();
      auVar24 = ZEXT416(*(uint *)(iVar6 + 0x48));
      (*pcVar2)();
      (**(code **)(*piVar8 + 0xc))();
      FUN_006b5b50();
      param_1 = local_a24;
    }
    else {
      pcVar2 = *(code **)((int)*local_a3c + 0x40);
      FUN_0067f010();
      iVar6 = FUN_007bf6c0();
      auVar24 = ZEXT416(*(uint *)(iVar6 + 0x48));
      (*pcVar2)();
    }
  }
  FUN_007ca7c0();
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    if ((int)param_1[0x6b7] < 1) {
      fVar21 = param_1[0x6b5];
      fVar18 = param_1[(int)fVar21 + 0x655];
      while ((fVar18 == 0.0 && (fVar21 != param_1[0x6b6]))) {
        fVar21 = (float)(((int)fVar21 + 1) % 0x60);
        param_1[0x6b5] = fVar21;
        fVar18 = param_1[(int)fVar21 + 0x655];
      }
      piVar8 = (int *)((int)param_1[0x6b6] - (int)fVar21);
      local_a3c = (float *)(piVar8 + 0x18);
      if (-1 < (int)piVar8) {
        local_a3c = (float *)piVar8;
      }
      if ((int)local_a3c < 0x5f) {
        if (((0 < (int)local_a3c) &&
            (local_a08 = (float *)param_1[((int)param_1[0x6b6] + 0x5f) % 0x60 + 0x655],
            local_a08 != (float *)0x0)) && (cVar4 = FUN_00417470(), cVar4 == '\0')) {
          FUN_00417290();
          FUN_00a0ff70();
          if (auVar24._0_4_ < DAT_00baa9d0) goto LAB_00797b3b;
        }
        FUN_006eef60();
        FUN_00428b20();
        piVar8 = (int *)__RTDynamicCast();
        FUN_00435e90();
        (**(code **)(*piVar8 + 0xc))();
        param_1[(int)param_1[0x6b6] + 0x655] = (float)piVar8;
        FUN_004cdcf0();
        pfVar7 = local_a3c;
        param_1[0x6b6] = (float)(((int)param_1[0x6b6] + 1) % 0x60);
        if (0xb < (int)local_a3c) {
          local_a30 = (float *)0xffffffff;
          FUN_00a0fe80();
          local_a14 = (float *)((int)pfVar7 / 2);
          if (-1 < (int)local_a14) {
            pfVar7 = (float *)0xffffffff;
            do {
              if (-1 < (int)pfVar7) goto LAB_00797a7b;
              pfVar17 = (float *)((int)((int)param_1[0x6b5] + (int)local_a14) % 0x60);
              local_a3c = (float *)param_1[(int)((int)pfVar17 + 0x655)];
              local_a00 = pfVar17;
              if (local_a3c != (float *)0x0) {
                FUN_00505b60();
                fVar20 = (float10)FUN_00407270();
                auVar23 = ZEXT416(DAT_00baa2d0);
                local_a08 = (float *)(float)fVar20;
                pfVar7 = local_a30;
                if ((float)DAT_00baa2d0 <= (float)local_a08) {
                  FUN_00417290();
                  FUN_00a0ff70();
                  pfVar7 = local_a30;
                  if (auVar23._0_4_ < DAT_00baab54) {
                    local_a30 = pfVar17;
                    FUN_00a0fe80();
                    pfVar7 = (float *)param_1[0x6b6];
                    auVar23 = ZEXT816(0);
                    fVar21 = 0.0;
                    local_a0c = (float *)0x0;
                    pfVar10 = pfVar17;
                    local_a08 = pfVar17;
                    if (pfVar17 != pfVar7) {
                      do {
                        local_a08 = (float *)param_1[(int)((int)pfVar17 + 0x655)];
                        if (local_a08 != (float *)0x0) {
                          FUN_00417290();
                          FUN_00a0ff70();
                          local_a3c = auVar23._0_4_;
                          if ((float)local_a0c < (float)local_a3c) {
                            FUN_00417290();
                            FUN_007dd3b0();
                            local_a0c = local_a3c;
                          }
                          auVar23 = ZEXT416(local_a0c);
                        }
                        fVar21 = auVar23._0_4_;
                        pfVar17 = (float *)((int)((int)pfVar17 + 1) % 0x60);
                        pfVar7 = (float *)param_1[0x6b6];
                        pfVar10 = local_a00;
                      } while (pfVar17 != pfVar7);
                    }
                    local_a0c = (float *)(fVar21 * (float)DAT_00baa2d0);
                    if ((float)local_a0c < DAT_00baabf0) {
                      local_a30 = (float *)0xffffffff;
                      pfVar7 = (float *)0xffffffff;
                    }
                    else {
                      pfVar7 = (float *)((int)pfVar7 - (int)pfVar10);
                      local_a38 = pfVar7 + 0x18;
                      if (-1 < (int)pfVar7) {
                        local_a38 = pfVar7;
                      }
                      FUN_007dd3b0();
                      pfVar17 = pfVar10;
                      local_9fc = pfVar10;
                      if (pfVar10 != (float *)param_1[0x6b6]) {
                        do {
                          local_9fc = pfVar10;
                          if (param_1[(int)((int)pfVar10 + 0x655)] != 0.0) {
                            FUN_00417290();
                            FUN_00a10450();
                          }
                          pfVar10 = (float *)((int)((int)local_9fc + 1) % 0x60);
                          pfVar17 = local_a00;
                          local_9fc = pfVar10;
                        } while (pfVar10 != (float *)param_1[0x6b6]);
                      }
                      local_b14 = (float)DAT_00baa454 / (float)(int)local_a38;
                      auVar25 = ZEXT416((uint)local_b14);
                      FUN_00a10540();
                      local_9fc = (float *)0x0;
                      pfVar7 = local_a30;
                      if (pfVar17 != (float *)param_1[0x6b6]) {
                        do {
                          if (param_1[(int)((int)pfVar17 + 0x655)] != 0.0) {
                            FUN_00417290();
                            FUN_00a0ff70();
                            auVar25._0_4_ = auVar25._0_4_ / (float)local_a0c;
                            if (auVar25._0_4_ < DAT_00baa1d4) {
                              local_9fc = (float *)((int)local_9fc + 1);
                              auVar25 = ZEXT416((uint)((float)(int)local_a38 * DAT_00baa1d4));
                              if ((float)(int)local_a38 * DAT_00baa1d4 <
                                  (float)((double)(int)local_9fc +
                                         (double)(&DAT_00bacb00)[-((int)local_9fc >> 0x1f)])) {
                                local_a30 = (float *)0xffffffff;
                              }
                            }
                          }
                          pfVar17 = (float *)((int)((int)pfVar17 + 1) % 0x60);
                          pfVar7 = local_a30;
                        } while (pfVar17 != (float *)param_1[0x6b6]);
                      }
                    }
                  }
                }
              }
              local_a14 = (float *)((int)local_a14 + -1);
            } while (-1 < (int)local_a14);
            if (-1 < (int)pfVar7) {
LAB_00797a7b:
              pfVar7 = local_a0c;
              FUN_00431260();
              local_a14 = pfVar7;
              FUN_006eef60();
              FUN_00428b20();
              piVar8 = (int *)__RTDynamicCast();
              FUN_00435ed0();
              (**(code **)(*piVar8 + 0xc))();
              param_1[0x6b7] = 6.30584e-44;
              FUN_00a112c0();
            }
          }
        }
      }
    }
    else {
      param_1[0x6b7] = (float)((int)param_1[0x6b7] + -1);
    }
  }
LAB_00797b3b:
  piVar8 = (int *)FUN_0042d040();
  if (((piVar8 == (int *)0x0) || (cVar4 = FUN_007706e0(), cVar4 == '\0')) ||
     (cVar4 = (**(code **)(*piVar8 + 0x3c))(), cVar4 == '\0')) {
    if (*(char *)(param_1 + 0x642) != '\0') {
      *(undefined1 *)(param_1 + 0x642) = 0;
    }
  }
  else if ((((int)param_1[0x63e] < 1) && (*(char *)(param_1 + 0x642) == '\0')) &&
          (iVar6 = FUN_004074b0(), (int)param_1[0x643] <= iVar6)) {
    *(undefined1 *)(param_1 + 0x642) = 1;
    iVar6 = FUN_0067f010();
    param_1[0x641] = (float)((iVar6 + 1) * 0x1e);
    param_1[0x640] = 0.0;
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    cVar4 = FUN_007db360();
    if (cVar4 == '\0') {
      cVar4 = FUN_009305f0();
      if (cVar4 != '\0') {
        FUN_009304a0();
        goto LAB_00797c41;
      }
    }
    else {
      cVar4 = FUN_009305f0();
      if (cVar4 == '\0') {
        FUN_009302e0();
LAB_00797c41:
        FUN_0040a380();
      }
    }
    cVar4 = FUN_007706e0();
    if (cVar4 != '\0') {
      FUN_00a0fe90();
    }
    FUN_00456340();
  }
  cVar4 = FUN_007706e0();
  if ((cVar4 != '\0') && (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
    FUN_00407480();
    FUN_00428a60();
    FUN_00428930();
    FUN_00417510();
    pfVar7 = (float *)0x0;
    local_14 = 3;
    local_9fc = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        cVar4 = FUN_006ac560();
        if (cVar4 != '\0') {
          FUN_00417620();
          cVar4 = FUN_006a8fa0();
          if ((cVar4 == '\0') && (iVar6 = FUN_0067f010(), iVar6 == 0)) {
            iVar6 = FUN_0067f010();
            if (iVar6 == 0) {
              FUN_00417620();
              FUN_00431310();
              FUN_006ad870();
              pfVar7 = local_9fc;
            }
            else {
              FUN_00417620();
              FUN_00431310();
              FUN_006ae0a0();
              pfVar7 = local_9fc;
            }
          }
        }
        pfVar7 = (float *)((int)pfVar7 + 1);
        local_9fc = pfVar7;
        pfVar17 = (float *)FUN_004176f0();
      } while (pfVar7 < pfVar17);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  cVar4 = FUN_007706e0();
  if (cVar4 == '\0') {
    if ((int *)param_1[0x50f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x50f] + 0x28))();
      FUN_006b5b50();
    }
  }
  else {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 4;
    local_a14 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        puVar9 = (undefined4 *)FUN_00417620();
        pfVar7 = (float *)*puVar9;
        local_a08 = pfVar7;
        cVar4 = FUN_006ac560();
        if (cVar4 != '\0') {
          (**(code **)((int)*pfVar7 + 0x4c))();
          FUN_00431310();
          FUN_006ad3c0();
        }
        pfVar17 = (float *)((int)local_a14 + 1);
        local_a14 = pfVar17;
        pfVar7 = (float *)FUN_004176f0();
      } while (pfVar17 < pfVar7);
    }
    if (param_1[0x50f] == 0.0) {
      FUN_006eef60();
      FUN_00428b20();
      FUN_006a92a0();
      FUN_006b5b50();
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  cVar4 = FUN_009305f0();
  if ((cVar4 != '\0') && (cVar4 = FUN_007706e0(), cVar4 == '\0')) {
    FUN_009304a0();
  }
  iVar6 = FUN_00930a30();
  if (iVar6 != 0) {
    FUN_00930550();
  }
  if (param_1[0x4f0] == 5.1848e-44) {
    iVar6 = FUN_00421770();
    if (iVar6 == 0x2c) {
      local_a08 = (float *)FUN_005b1720();
      iVar6 = FUN_00930ae0();
      if (((int)local_a08 <= iVar6) && ((iVar6 - (int)local_a08) % 6 == 0)) {
        FUN_00930390();
        FUN_00407480();
        FUN_00813460();
        FUN_006eef60();
LAB_007980ae:
        piVar8 = (int *)FUN_00428b20();
        FUN_006b5b50();
        (**(code **)(*piVar8 + 0xc))();
      }
    }
    else {
      cVar4 = FUN_00930680();
      if ((cVar4 != '\0') && (iVar6 = FUN_00930a30(), *(int *)(iVar6 + 8) < 0xb)) {
        if (*(char *)(param_1 + 0x104) != '\0') {
          FUN_00930550();
          if ((int *)param_1[0x7f0] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x7f0] + 0x28))();
          }
          FUN_00407480();
          FUN_00813460();
          FUN_006eef60();
          goto LAB_007980ae;
        }
        iVar6 = FUN_00930a30();
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 8) = 10;
        }
      }
    }
  }
  local_a08 = (float *)param_1[0x79d];
  if (0 < (int)local_a08) {
    local_b18 = FUN_00435db0();
    local_b18 = (int)param_1[0x79d] - local_b18;
    local_b1c = 0;
    pfVar7 = (float *)FUN_0041cb80();
    fVar21 = *pfVar7;
    param_1[0x79d] = fVar21;
    if ((int)fVar21 / 10 < (int)local_a08 / 10) {
      FUN_00435fb0();
      param_1[0x542] = (float)((uint)param_1[0x542] | 1);
    }
  }
  FUN_00420af0();
  local_a29 = FUN_0092e560();
  cVar5 = FUN_009305f0();
  cVar4 = local_a29;
  if ((cVar5 != '\0') &&
     (local_a08 = (float *)FUN_00930980(), cVar4 = local_a29, local_a08 != (float *)0x0)) {
    iVar6 = *(int *)((int)local_a08 + 8);
    bVar19 = false;
    if (iVar6 == 0x2d) {
      FUN_00420af0();
      FUN_0092dc30();
      iVar6 = *(int *)((int)local_a08 + 8);
      bVar19 = iVar6 == 0x2d;
    }
    cVar4 = !bVar19 && 0x2c < iVar6;
  }
  if (cVar4 != '\0') {
    FUN_00420af0();
    FUN_0092e230();
  }
  cVar4 = FUN_009305f0();
  if ((cVar4 != '\0') && (cVar4 = FUN_007706e0(), cVar4 == '\0')) {
    FUN_009304a0();
  }
  cVar4 = FUN_00930680();
  if (cVar4 != '\0') {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 5;
    local_a38 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        puVar9 = (undefined4 *)FUN_00417620();
        local_a00 = (float *)*puVar9;
        iVar6 = FUN_006a9c10();
        if (2 < iVar6) {
          cVar4 = FUN_00431540();
          if ((cVar4 == '\0') || (uVar16 = FUN_00417830(), (uVar16 & 0x80000000) != 0)) {
            cVar4 = FUN_006b5b90();
            if ((cVar4 != '\0') && (cVar4 = FUN_00417430(), cVar4 == '\0')) {
              FUN_00417290();
              FUN_00a10480();
              FUN_00a10480();
              fVar20 = (float10)FUN_00a0fed0();
              local_a08 = (float *)(float)fVar20;
              if (DAT_00baa06c <= (float)local_a08) {
                fVar20 = (float10)FUN_00a0fed0();
                local_b2c = (float)((float10)DAT_00baa950 / fVar20);
                FUN_00a10540();
                FUN_004172d0();
                FUN_00a10030();
                FUN_00a10660();
                fVar20 = (float10)FUN_00a10180();
                local_a08 = (float *)(float)fVar20;
                if (DAT_00ba9fe4 < (float)local_a08) {
                  local_be0 = (float)local_a08 * DAT_00baa1d4 + (float)DAT_00baa454;
                  FUN_00a10540();
                }
                FUN_00431450();
              }
            }
          }
          else {
            FUN_00505b70();
            FUN_007e8f90();
            local_14._0_1_ = 6;
            FUN_00417290();
            FUN_00a10480();
            fVar20 = (float10)FUN_00a0fed0();
            local_a08 = (float *)(float)fVar20;
            if (DAT_00baa06c <= (float)local_a08) {
              fVar20 = (float10)FUN_00a0fed0();
              local_b20 = (float)((float10)DAT_00baa950 / fVar20);
              FUN_00a10540();
              FUN_004172d0();
              fVar20 = (float10)FUN_00a0fea0();
              pfVar7 = (float *)(float)fVar20;
              local_a64 = pfVar7;
              if (DAT_00ba9fe4 < (float)pfVar7) {
                FUN_004172d0();
                fVar20 = (float10)FUN_00a10180();
                local_a08 = (float *)(float)fVar20;
                pfVar7 = (float *)0x0;
                if ((float)local_a08 < 0.0) {
                  FUN_00a10030();
                  FUN_004172d0();
                  FUN_00a105a0();
                  FUN_00a102e0();
                  FUN_00a10660();
                  fVar20 = (float10)FUN_00a10180();
                  local_a08 = (float *)(float)(fVar20 - (float10)DAT_00baa06c);
                  fVar20 = (float10)FUN_007e9080();
                  pfVar7 = (float *)(float)(fVar20 * (float10)DAT_00baa08c +
                                           (float10)(float)local_a08);
                  local_a14 = pfVar7;
                  FUN_0041d510();
                  if ((float)pfVar7 < (float)DAT_00baa2d0) {
                    pfVar17 = DAT_00baa2d0;
                    FUN_00753550();
                    pfVar7 = local_a14;
                    if ((float)local_a14 <= DAT_00ba9fe4) {
                      local_9fc = (float *)((uint)pfVar17 ^ DAT_00bacb70);
                      FUN_00753550();
                    }
                    else {
                      local_9fc = pfVar17;
                      FUN_00753550();
                    }
                    FUN_00a102e0();
                    FUN_007dd3b0();
                  }
                }
              }
              FUN_004172d0();
              FUN_004d3050();
              local_b24 = pfVar7;
              FUN_004171d0();
              FUN_00a10420();
              local_b28 = 0x40a00000;
              FUN_0041cb70();
              if (DAT_00baa280 < (float)local_a64) {
                FUN_00a100b0();
              }
              FUN_00428910();
              local_14 = CONCAT31(local_14._1_3_,5);
              guard_check_icall();
            }
            else {
              local_14 = CONCAT31(local_14._1_3_,5);
              guard_check_icall();
            }
          }
        }
        pfVar17 = (float *)((int)local_a38 + 1);
        local_a38 = pfVar17;
        pfVar7 = (float *)FUN_004176f0();
      } while (pfVar17 < pfVar7);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  local_a0d = FUN_007706e0();
  local_a29 = FUN_007706e0();
  if ((local_a0d != '\0') || (local_a29 != '\0')) {
    FUN_00417850();
    cVar4 = FUN_00429550();
    local_a14 = (float *)DAT_00baaa00;
    if (cVar4 != '\0') {
      local_a14 = (float *)DAT_00baa9a0;
    }
    FUN_00407480();
    FUN_00428a60();
    pfVar7 = (float *)DAT_00baa9a0;
    if (local_a29 != '\0') {
      pfVar7 = local_a14;
    }
    auVar26 = ZEXT416(pfVar7);
    FUN_0041a790();
    local_14 = 7;
    local_a14 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        puVar9 = (undefined4 *)FUN_00417620();
        pfVar7 = (float *)*puVar9;
        cVar4 = FUN_006ac560();
        if ((cVar4 != '\0') && (pfVar7 != param_1)) {
          FUN_00417850();
          cVar4 = FUN_00429550();
          if (cVar4 == '\0') {
LAB_0079886f:
            local_9fc = (float *)((uint)local_9fc & 0xffffff00);
          }
          else {
            cVar4 = FUN_004173b0();
            local_9fc = (float *)CONCAT31(local_9fc._1_3_,1);
            if (cVar4 == '\0') goto LAB_0079886f;
          }
          if (local_a29 != '\0') {
            cVar4 = (**(code **)((int)*pfVar7 + 0x4c))();
            if (cVar4 == '\0') {
              iVar6 = FUN_00753700();
              local_a08 = (float *)(0x3c - iVar6);
              if ((int)local_a08 < 1) goto LAB_007988e6;
              FUN_00431310();
            }
            else {
              FUN_00431310();
            }
            FUN_006ad870();
          }
LAB_007988e6:
          FUN_00417340();
          auVar26._0_4_ = auVar26._0_4_ + DAT_00baa9a0;
          local_a08 = (float *)auVar26._0_4_;
          if (local_a0d != '\0') {
            if (local_a29 != '\0') {
              FUN_00417290();
              fVar20 = (float10)FUN_00a0ff90();
              auVar26 = ZEXT416(local_a08);
              local_a3c = (float *)(float)fVar20;
              if ((float)local_a08 < (float)local_a3c) goto LAB_0079898c;
            }
            cVar4 = (**(code **)((int)*pfVar7 + 0x4c))();
            if (cVar4 == '\0') {
              FUN_00431310();
            }
            else {
              FUN_00431310();
            }
            FUN_006ae0a0();
          }
        }
LAB_0079898c:
        pfVar17 = (float *)((int)local_a14 + 1);
        local_a14 = pfVar17;
        pfVar7 = (float *)FUN_004176f0();
      } while (pfVar17 < pfVar7);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  cVar4 = FUN_007706e0();
  if (((cVar4 != '\0') && (iVar6 = FUN_006ac760(), iVar6 != 0)) &&
     (cVar4 = FUN_00758590(), cVar4 == '\0')) {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 8;
    uVar16 = 0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        cVar4 = FUN_006ac560();
        if (cVar4 != '\0') {
          local_a08 = (float *)(param_1[0x55f] * DAT_00baa380);
          FUN_00435bc0();
          piVar8 = (int *)FUN_00707e10();
          (**(code **)(*piVar8 + 0xc))();
          break;
        }
        uVar16 = uVar16 + 1;
        uVar12 = FUN_004176f0();
      } while (uVar16 < uVar12);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  cVar4 = FUN_007706e0();
  local_a3c = DAT_00baa834;
  auVar27 = ZEXT416(DAT_00baa75c);
  local_a08 = DAT_00baa75c;
  if ((cVar4 == '\0') || (cVar4 = FUN_00758590(), cVar4 != '\0')) {
    if ((int *)param_1[0x79e] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x79e] + 0x28))();
      goto LAB_00798d8c;
    }
  }
  else {
    FUN_00417850();
    cVar4 = FUN_00429550();
    local_a14 = DAT_00baa75c;
    if (cVar4 != '\0') {
      local_a14 = DAT_00baa834;
    }
    FUN_00417850();
    cVar4 = FUN_00429550();
    local_a38 = DAT_00baa454;
    if (cVar4 != '\0') {
      local_a38 = DAT_00baa630;
    }
    auVar27 = ZEXT416(local_a38);
    iVar6 = FUN_006ac760();
    if (iVar6 != 0) {
      local_c48 = param_1[0xd0];
      local_c4c = param_1[0xcf];
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 9;
      local_a14 = (float *)0x0;
      iVar6 = FUN_004176f0();
      if (iVar6 != 0) {
        do {
          puVar9 = (undefined4 *)FUN_00417620();
          pfVar7 = (float *)*puVar9;
          local_a00 = pfVar7;
          cVar4 = FUN_006ac560();
          if ((cVar4 != '\0') && (pfVar7 != param_1)) {
            FUN_00417290();
            fVar20 = (float10)FUN_00a0ff30();
            local_a0c = (float *)(float)fVar20;
            FUN_00417340();
            local_9fc = (float *)((float)local_a0c - auVar27._0_4_);
            FUN_00424530();
            FUN_0040c3a0();
            FUN_00a15640();
            pcVar2 = *(code **)((int)*pfVar7 + 0x20);
            FUN_00431310();
            auVar27 = ZEXT416(local_9fc);
            (*pcVar2)();
          }
          pfVar17 = (float *)((int)local_a14 + 1);
          local_a14 = pfVar17;
          pfVar7 = (float *)FUN_004176f0();
        } while (pfVar17 < pfVar7);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    if (param_1[0x79e] == 0.0) {
      FUN_006eef60();
      FUN_00428b20();
      FUN_006a92a0();
LAB_00798d8c:
      FUN_006b5b50();
    }
  }
  iVar6 = FUN_00930a70();
  if (iVar6 == 1) {
    if (param_1[0x7c1] == 0.0) {
      FUN_006eef60();
      piVar8 = (int *)FUN_00428b20();
      FUN_006a92a0();
      FUN_004173e0();
      (**(code **)(*piVar8 + 0xc))();
LAB_00798e34:
      FUN_006b5b50();
    }
  }
  else if ((param_1[0x7c1] != 0.0) &&
          ((cVar4 = FUN_004173d0(), cVar4 == '\0' || (iVar6 = FUN_004aade0(), iVar6 == 0)))) {
    (**(code **)(*(int *)param_1[0x7c1] + 0x28))();
    goto LAB_00798e34;
  }
  cVar4 = FUN_007706e0();
  if (cVar4 == '\0') {
    if ((int *)param_1[0x79f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x79f] + 0x28))();
      goto LAB_007994c3;
    }
  }
  else {
    cVar4 = FUN_006ac710();
    if (cVar4 != '\0') {
      FUN_00424530();
      iVar6 = FUN_004360f0();
      local_a14 = (float *)((float)iVar6 * (float)DAT_00baa2d0 + (float)DAT_00baa6fc);
      auVar27 = ZEXT416(local_a14);
      FUN_00407480();
      local_9fc = (float *)FUN_00428a50();
      local_a38 = (float *)0x0;
      iVar6 = FUN_004176f0();
      if (iVar6 != 0) {
        do {
          puVar9 = (undefined4 *)FUN_00417620();
          pfVar7 = (float *)*puVar9;
          local_a00 = pfVar7;
          cVar4 = FUN_00431540();
          if ((((cVar4 == '\0') || (cVar4 = FUN_00417470(), cVar4 != '\0')) ||
              (iVar6 = FUN_00417380(), iVar6 == 0)) || (cVar4 = FUN_00417430(), cVar4 != '\0')) {
            FUN_00417850();
            cVar4 = FUN_00429550();
            if (((cVar4 != '\0') && (cVar4 = FUN_00431530(), cVar4 != '\0')) &&
               ((cVar4 = FUN_00417470(), cVar4 == '\0' && (iVar6 = FUN_00417380(), iVar6 != 0)))) {
              FUN_00505b70();
              FUN_007e8f90();
              local_14 = 0xb;
              fVar20 = (float10)FUN_007e9080();
              local_14 = 0xffffffff;
              local_a0c = (float *)(float)fVar20;
              guard_check_icall();
              auVar27._0_8_ = (double)(float)local_a0c;
              auVar27._8_8_ = 0;
              if (auVar27._0_8_ < DAT_00baa530) {
                FUN_00417290();
                fVar20 = (float10)FUN_00a0ff30();
                local_a0c = (float *)(float)fVar20;
                auVar27 = ZEXT416(local_a0c);
                if (((float)local_a0c <= DAT_00baa9d0) && (DAT_00baa9a8 <= (float)local_a0c)) {
                  FUN_00435c20();
                  FUN_00435c20();
                  FUN_004177c0();
                  FUN_00417170();
                  cVar4 = FUN_004171b0();
                  if (cVar4 != '\0') {
                    FUN_00435bf0();
                  }
                  FUN_004177c0();
                  FUN_00417170();
                  cVar4 = FUN_004171b0();
                  if (cVar4 != '\0') {
                    FUN_00435bf0();
                  }
                  FUN_00676150();
                  pcVar2 = *(code **)((int)*pfVar7 + 0x40);
                  fVar20 = (float10)FUN_00557cd0();
                  local_a0c = (float *)(float)(fVar20 * (float10)(float)local_a14);
                  (*pcVar2)();
                  FUN_00435e60();
                  local_bd4 = 0xc1a00000;
                  fVar20 = (float10)FUN_00431750();
                  local_bd0 = (float)fVar20;
                  puVar14 = (uint *)FUN_0041cb70();
                  auVar27 = ZEXT416(*puVar14);
                  FUN_00675fc0();
                  FUN_00444c70();
                  FUN_00444c90();
                  FUN_006a9360();
                  FUN_006a92a0();
                }
              }
            }
          }
          else {
            FUN_00505b70();
            FUN_007e8f90();
            local_14 = 10;
            fVar20 = (float10)FUN_007e9080();
            local_14 = 0xffffffff;
            local_a0c = (float *)(float)fVar20;
            guard_check_icall();
            auVar27 = ZEXT416((uint)DAT_00baa280);
            if ((float)local_a0c < DAT_00baa280) {
              FUN_00417290();
              fVar20 = (float10)FUN_00a0ff30();
              local_a0c = (float *)(float)fVar20;
              auVar27 = ZEXT416(local_a0c);
              if (((float)local_a0c <= DAT_00baa9d0) && (DAT_00baa9a8 <= (float)local_a0c)) {
                local_a0c = (float *)0x1;
                uVar13 = FUN_00417270();
                switch(uVar13) {
                case 1:
                  local_a0c = (float *)0x1d;
                  break;
                case 4:
                case 6:
                  local_a0c = (float *)0x0;
                  break;
                case 7:
                  local_a0c = (float *)0x14;
                  break;
                case 9:
                  local_a0c = (float *)0x2a;
                }
                FUN_006eef60();
                FUN_004172d0();
                FUN_00417290();
                param_1 = local_a24;
                local_a30 = (float *)FUN_00428b20();
                FUN_006a92a0();
                FUN_00435c20();
                FUN_00435c20();
                uVar16 = FUN_00417830();
                if ((uVar16 & 2) != 0) {
                  FUN_00435bf0();
                }
                uVar16 = FUN_00417830();
                if ((uVar16 & 0x10000) != 0) {
                  FUN_00435bf0();
                }
                pfVar7 = local_a30;
                FUN_00676150();
                pcVar2 = *(code **)((int)*pfVar7 + 0x3c);
                FUN_00505b60();
                (*pcVar2)();
                pcVar2 = *(code **)((int)*local_a30 + 0x40);
                fVar20 = (float10)FUN_00557cd0();
                local_a0c = (float *)(float)(fVar20 * (float10)(float)local_a14);
                (*pcVar2)();
                FUN_00435e60();
                pfVar7 = local_a00;
                local_bdc = 0xc1a00000;
                fVar20 = (float10)FUN_00431750();
                local_bd8 = (float)fVar20;
                FUN_0041cb70();
                FUN_00675fc0();
                FUN_00444c70();
                FUN_00444c90();
                fVar20 = (float10)FUN_00557cd0();
                local_a0c = (float *)(float)fVar20;
                auVar27 = ZEXT416(local_a0c);
                FUN_00652ae0();
                FUN_0067af30();
                FUN_00676120();
                (**(code **)((int)*pfVar7 + 0x28))();
              }
            }
          }
          pfVar17 = (float *)((int)local_a38 + 1);
          local_a38 = pfVar17;
          pfVar7 = (float *)FUN_004176f0();
        } while (pfVar17 < pfVar7);
      }
    }
    if (param_1[0x79f] == 0.0) {
      FUN_006eef60();
      FUN_00428b20();
      FUN_006a92a0();
LAB_007994c3:
      FUN_006b5b50();
    }
  }
  cVar4 = FUN_007706e0();
  piVar8 = (int *)param_1[0x7a0];
  if (cVar4 == '\0') {
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x28))();
      FUN_006b5b50();
    }
  }
  else {
    local_a0d = '\0';
    if (piVar8 == (int *)0x0) {
      FUN_006eef60();
      FUN_00428b20();
      FUN_006a92a0();
      FUN_006b5b50();
      local_a0d = '\x01';
      if (param_1[0x7a0] != 0.0) goto LAB_00799548;
    }
    else {
LAB_00799548:
      FUN_007d4340();
      FUN_00435ed0();
      FUN_00a0fe90();
      FUN_004172f0();
      FUN_00435dd0();
      cVar4 = FUN_00417430();
      local_a14 = DAT_00baa2d0;
      if (cVar4 == '\0') {
        local_a14 = (float *)0x0;
      }
      iVar6 = FUN_006a9c10();
      auVar27 = ZEXT416((uint)((float)(iVar6 % 0x168) + (float)local_a14));
      FUN_0043ee80();
    }
    if (local_a0d != '\0') {
      (**(code **)(*(int *)param_1[0x7a0] + 0xc))();
    }
  }
  local_a29 = FUN_009305f0();
  if (local_a29 == '\0') {
    if (*(char *)(param_1 + 0x801) != '\0') {
      FUN_00407410();
      auVar27 = ZEXT816(0);
      goto LAB_00799685;
    }
  }
  else {
    if (*(char *)(param_1 + 0x801) == '\0') {
      local_a14 = (float *)FUN_00407410();
      FUN_0067efe0();
      auVar27._0_4_ = auVar27._0_4_ * DAT_00baa120 + DAT_00baa120;
    }
    else {
      FUN_00407410();
      auVar27 = ZEXT816(0);
    }
LAB_00799685:
    FUN_00407280();
    FUN_00435d90();
    iVar6 = FUN_00930a30();
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = ((*(int *)(iVar6 + 8) + 0x1d) / 0x1e) * 0x1e + 1;
    }
  }
  if (((*(char *)(param_1 + 0x801) != '\0') && (FUN_004361d0(), *(char *)(param_1 + 0x801) != '\0'))
     && ((param_1[0x803] == 0.0 || (cVar4 = FUN_00417470(), cVar4 != '\0')))) {
    *(undefined1 *)(param_1 + 0x801) = 0;
    FUN_006b5b50();
    (**(code **)((int)*param_1 + 0x60))();
    FUN_006b6470();
    FUN_00703670();
    FUN_00435b50();
    FUN_006b66a0();
    FUN_006fed60();
    auVar27 = ZEXT416(DAT_00baa454);
    pcVar2 = *(code **)((int)*param_1 + 0x3c);
    FUN_00435b50();
    (*pcVar2)();
    FUN_00435d90();
    FUN_004361d0();
    FUN_004173e0();
    FUN_004e47c0();
    param_1[0x802] = 0.0;
    FUN_00930550();
  }
  if (local_a29 == '\0') {
    if (param_1[0x7a2] != 0.0) {
      FUN_006a92a0();
      FUN_006b5b50();
    }
  }
  else {
    FUN_006a9ba0();
    local_df8 = local_df8 + (float)DAT_00baa81c;
    auVar27 = ZEXT416((uint)local_df8);
    if ((param_1[0x4f0] == 3.36312e-44) && (cVar4 = FUN_007706e0(), cVar4 != '\0')) {
      local_df8 = local_df8 + DAT_00baa8d0;
      auVar27 = ZEXT416((uint)local_df8);
      local_a0d = '\0';
      if (param_1[0x7a2] == 0.0) {
        FUN_006eef60();
        FUN_00428b20();
        FUN_006a92a0();
        FUN_006b5b50();
        auVar27 = ZEXT416((uint)local_df8);
        local_a0d = '\x01';
        if (param_1[0x7a2] != 0.0) goto LAB_007999a3;
      }
      else {
LAB_007999a3:
        auVar27._0_4_ = auVar27._0_4_ / DAT_00baaa00;
        FUN_00435ed0();
        FUN_00a0fe90();
        FUN_004172f0();
      }
      if (local_a0d != '\0') {
        (**(code **)(*(int *)param_1[0x7a2] + 0xc))();
      }
    }
    FUN_00407480();
    FUN_00428a60();
    FUN_0041ab50();
    local_14 = 0xc;
    local_a14 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        puVar9 = (undefined4 *)FUN_00417620();
        local_a0c = (float *)*puVar9;
        cVar4 = FUN_006b5b90();
        if ((((cVar4 != '\0') && (cVar4 = FUN_00417430(), cVar4 == '\0')) ||
            ((cVar4 = FUN_00431540(), cVar4 != '\0' &&
             (uVar16 = FUN_00417830(), (uVar16 & 0x80000000) == 0)))) &&
           (cVar4 = FUN_00431640(), cVar4 == '\0')) {
          FUN_00417290();
          local_a30 = param_1 + 0xcf;
          FUN_00a10480();
          if (param_1[0x7a2] == 0.0) {
            local_9fc = (float *)(param_1[0xdc] + (float)DAT_00baa81c);
            fVar20 = (float10)FUN_00a0fea0();
          }
          else {
            local_9fc = (float *)(param_1[0xdc] + DAT_00baa904);
            fVar20 = (float10)FUN_00a0fea0();
          }
          local_a38 = (float *)(float)fVar20;
          if ((float)local_9fc < (float)local_a38) {
            FUN_00a100b0();
          }
          FUN_00a10420();
          cVar4 = FUN_006ac530();
          if (cVar4 != '\0') {
            FUN_006a89f0();
            iVar6 = FUN_006b62b0();
            iVar11 = FUN_006b62b0();
            if (iVar6 == iVar11) {
              local_a0c = (float *)FUN_006a89f0();
            }
          }
          FUN_00431620();
          FUN_0067f010();
          FUN_007bf6c0();
          FUN_006eef60();
          pfVar7 = (float *)FUN_00428b20();
          local_a00 = pfVar7;
          if (param_1[0x803] != 0.0) {
            FUN_006a92e0();
            FUN_006a92a0();
            FUN_00417280();
            FUN_00435cd0();
          }
          pcVar2 = *(code **)((int)*pfVar7 + 0x40);
          FUN_00417280();
          (*pcVar2)();
          FUN_00665b80();
          FUN_006a9320();
          (**(code **)((int)*local_a00 + 0xc))();
          FUN_006b5b50();
          fVar20 = (float10)FUN_005b1570();
          local_a38 = (float *)(float)fVar20;
          param_1[0x802] = (float)local_a38 + param_1[0x802];
          iVar6 = FUN_00417280();
          auVar27 = ZEXT416((uint)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]
                                          ) * DAT_00baa0d0 + DAT_00baa528));
          FUN_006b6470();
          if (param_1[0x7a2] != 0.0) {
            FUN_00417290();
            fVar20 = (float10)FUN_00a0ff30();
            local_a38 = (float *)(float)fVar20;
            FUN_00417340();
            auVar27._0_4_ = auVar27._0_4_ + param_1[0xdc] + (float)DAT_00baa81c;
            if (auVar27._0_4_ < (float)local_a38) {
              FUN_006eef60();
              piVar8 = (int *)FUN_00428b20();
              FUN_006a92a0();
              FUN_00435dd0();
              FUN_004238f0();
              FUN_004073d0();
              FUN_00a114d0();
              FUN_00435dd0();
              FUN_0040b200();
              FUN_00a115c0();
              FUN_00435dd0();
              local_bc8 = 0x40000000;
              FUN_004171d0();
              FUN_00420170();
              FUN_00435ef0();
              (**(code **)(*piVar8 + 0xc))();
              FUN_004288f0();
              FUN_00435dd0();
              local_bc4 = 0x3f800000;
              FUN_004171d0();
              FUN_00420170();
              FUN_00435ef0();
              (**(code **)(*piVar8 + 0xc))();
              param_1 = local_a24;
            }
          }
        }
        pfVar17 = (float *)((int)local_a14 + 1);
        local_a14 = pfVar17;
        pfVar7 = (float *)FUN_004176f0();
      } while (pfVar17 < pfVar7);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  local_a14 = (float *)FUN_00930a30();
  if (local_a14 != (float *)0x0) {
    iVar6 = FUN_006ac760();
    if (((iVar6 != 0) && (local_a29 == '\0')) && (*(char *)(param_1 + 0x801) == '\0')) {
      local_bc0 = 0x10;
      piVar8 = (int *)FUN_0041cb60();
      local_9fc = (float *)((float)*piVar8 * DAT_00baa0e4);
      auVar27 = ZEXT416(local_9fc);
      FUN_0067efe0();
      if (auVar27._0_4_ < (float)local_9fc + DAT_00baa304) {
        FUN_00753930();
        FUN_00a10420();
        FUN_00a0fe90();
        FUN_0067f070();
        FUN_00a10510();
        FUN_0067efe0();
        local_bbc = auVar27._0_4_;
        FUN_00a104e0();
        local_bb8 = 0x41800000;
        FUN_00a104e0();
        FUN_006eef60();
        local_bb4 = 0x3e99999a;
        FUN_00a104e0();
        local_bac = 0x3f000000;
        FUN_00a104e0();
        FUN_00a10420();
        FUN_00753930();
        FUN_00a10420();
        piVar8 = (int *)FUN_00428b20();
        local_ba8 = (float)local_9fc * _DAT_00baa4e0 + DAT_00baa328;
        local_b78 = 0x3f800000;
        FUN_0040c780();
        FUN_004171d0();
        FUN_0042d9b0();
        FUN_00a0fe90();
        FUN_00a10420();
        FUN_004172f0();
        FUN_00435dd0();
        local_ba4 = 0x3f800000;
        local_be4 = DAT_00baa4cc - (float)local_9fc * (float)DAT_00baa2d0;
        puVar14 = (uint *)FUN_0040c780();
        auVar27 = ZEXT416(*puVar14);
        FUN_00440e50();
        FUN_004238f0();
        (**(code **)(*piVar8 + 0x3c))();
        FUN_00435cf0();
        (**(code **)(*piVar8 + 0xc))();
      }
    }
    if (*(int *)((int)local_a14 + 8) % (int)local_a1c == 0) {
      FUN_00930550();
    }
  }
  iVar6 = FUN_00930a30();
  if (((iVar6 != 0) && (iVar6 = FUN_006ac760(), iVar6 != 0)) &&
     (FUN_0067efe0(), auVar27._0_4_ < DAT_00baa554)) {
    FUN_00753930();
    FUN_00a10420();
    FUN_00a0fe90();
    FUN_0067f070();
    FUN_00a10510();
    FUN_0067efe0();
    local_ba0 = auVar27._0_4_;
    FUN_00a104e0();
    local_b9c = 0x41800000;
    FUN_00a104e0();
    FUN_006eef60();
    local_b98 = 0x3e99999a;
    FUN_00a104e0();
    local_b74 = 0x3f000000;
    FUN_00a104e0();
    FUN_00a10420();
    FUN_00753930();
    FUN_00a10420();
    piVar8 = (int *)FUN_00428b20();
    local_b70 = 0x3ffeb852;
    local_b6c = 0x3f800000;
    FUN_0040c780();
    FUN_004171d0();
    FUN_0042d9b0();
    FUN_00a0fe90();
    FUN_00a10420();
    FUN_004172f0();
    FUN_00435dd0();
    local_b68 = 0x3f4ccccc;
    local_b64 = 0x3f800000;
    puVar14 = (uint *)FUN_0040c780();
    auVar27 = ZEXT416(*puVar14);
    FUN_00440e50();
    FUN_00435cf0();
    (**(code **)(*piVar8 + 0xc))();
  }
  FUN_0042ca00();
  FUN_0072fda0();
  iVar6 = FUN_00930a00();
  pfVar7 = local_a24;
  if (iVar6 != 0) {
    uVar16 = *(uint *)(iVar6 + 8) & 0x80000007;
    bVar19 = uVar16 == 0;
    if ((int)uVar16 < 0) {
      bVar19 = (uVar16 - 1 | 0xfffffff8) == 0xffffffff;
    }
    if (bVar19) {
      if ((int)*(uint *)(iVar6 + 8) < 0x3d) {
        FUN_006eef60();
        pfVar7 = local_a24;
        local_a1c = (float *)FUN_00428b20();
        if (local_a1c != (float *)0x0) {
          pauVar15 = (undefined1 (*) [16])FUN_00780560();
          auVar27 = *pauVar15;
          FUN_006a6910();
        }
      }
      else {
        FUN_006b6470();
        FUN_00407170();
        FUN_00703be0();
        FUN_00704360();
        FUN_006eef60();
        piVar8 = (int *)FUN_00428b20();
        FUN_00435e90();
        (**(code **)(*piVar8 + 0xc))();
      }
    }
  }
  FUN_0042ca00();
  FUN_0072fd10();
  local_a1c = (float *)FUN_00930a00();
  if (local_a1c != (float *)0x0) {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8120c) &&
       (FUN_00aef29d(), DAT_00c8120c == -1)) {
      local_14 = 0xd;
      auVar27 = ZEXT416(DAT_00baa454);
      FUN_00435b50();
      local_14 = 0xffffffff;
      FUN_00aef253();
    }
    fVar21 = local_a1c[2];
    if ((int)fVar21 < 0x1f) {
      iVar6 = (int)fVar21 % 10;
    }
    else {
      if ((int)fVar21 < 0x5b) {
        iVar6 = 0xf;
      }
      else {
        if (0x96 < (int)fVar21) goto LAB_0079a6f8;
        iVar6 = 0x1e;
      }
      iVar6 = (int)fVar21 % iVar6;
    }
    if (iVar6 == 0) {
      (**(code **)((int)*pfVar7 + 0x3c))();
    }
  }
LAB_0079a6f8:
  local_a40 = 15.0;
  if ((int)pfVar7[0x622] < 1) {
    if (pfVar7[0x7cb] == 1.4013e-45) {
      if (8 < (int)pfVar7[0x7cc]) {
        local_a0c = (float *)((int)pfVar7[0x7cc] + -8);
        local_a00 = (float *)0x2c5;
        local_a40 = 12.0;
        goto LAB_0079ad8f;
      }
    }
    else {
      cVar4 = FUN_009305f0();
      if (cVar4 == '\0') {
        cVar4 = FUN_009305f0();
        if (((cVar4 != '\0') && (pfVar7[0x4f0] == 4.90454e-44)) &&
           (iVar6 = FUN_00417820(), iVar6 != 0)) {
          local_a00 = (float *)0x2ca;
          FUN_0042ca00();
          iVar6 = FUN_0072fd10();
          iVar11 = FUN_00930a00();
          local_a0c = (float *)(*(int *)(iVar6 + 0x78) - *(int *)(iVar11 + 8));
          fVar20 = (float10)FUN_00a0fed0();
          auVar27 = ZEXT416((uint)DAT_00baa8a0);
          local_a1c = (float *)(float)fVar20;
          if ((float)local_a1c < DAT_00baa8a0) {
            local_a40 = 0.0;
          }
          goto LAB_0079ad8f;
        }
      }
      else if (pfVar7[0x7a4] == pfVar7[0x7a3]) {
        switch(pfVar7[0x7a5]) {
        case 0.0:
          break;
        case 1.4013e-45:
          break;
        case 2.8026e-45:
          break;
        case 4.2039e-45:
        }
        FUN_0067f1d0();
        FUN_00407480();
        cVar4 = FUN_00827b70();
        if (cVar4 != '\0') {
          auVar27._0_4_ = (float)(local_b34 ^ DAT_00bacb70);
          auVar27._4_4_ = _UNK_00bacb74;
          auVar27._8_4_ = _UNK_00bacb78;
          auVar27._12_4_ = _UNK_00bacb7c;
          local_b34 = (uint)auVar27._0_4_;
        }
        local_b60 = 0x40800000;
        FUN_004171d0();
        FUN_00431450();
        FUN_004e47c0();
        FUN_006b6470();
        FUN_0042ca00();
        FUN_0072fda0();
        FUN_0075d850();
      }
      else {
        iVar6 = FUN_00930980();
        if ((iVar6 != 0) && (local_a0c = *(float **)(iVar6 + 8), 0 < (int)local_a0c)) {
          local_a00 = (float *)0x251;
          local_a40 = 15.0;
          FUN_0042ca00();
          local_a1c = (float *)FUN_0072fd10();
          local_a14 = (float *)FUN_00930a00();
          if ((local_a14 != (float *)0x0) && (*(int *)((int)local_a14 + 8) < 4)) {
            FUN_00435f80();
            local_de8 = 4 - *(int *)((int)local_a14 + 8);
            FUN_00930220();
          }
          goto LAB_0079ad8f;
        }
      }
    }
    FUN_004e47c0();
    FUN_00417400();
  }
  else {
    local_a00 = (float *)0x82;
    local_a0c = (float *)(0x3c - (int)pfVar7[0x622]);
LAB_0079ad8f:
    cVar4 = FUN_00417430();
    if (cVar4 == '\0') {
      local_a1c = (float *)((uint)local_a0c & 0x80000003);
      if ((int)local_a1c < 0) {
        local_a1c = (float *)(((uint)((int)local_a1c + -1) | 0xfffffffc) + 1);
      }
      if (local_a1c == (float *)0x0) {
        auVar27 = ZEXT416(DAT_00baa2d0);
        local_a14 = *(float **)((int)*pfVar7 + 0x3c);
        if (local_a00 != (float *)0x2ca) {
          FUN_00435b50();
          (*(code *)local_a14)();
          goto LAB_0079aeb9;
        }
        FUN_00435b50();
        (*(code *)local_a14)();
      }
      else {
LAB_0079aeb9:
        if (((local_a00 == (float *)0x82) && (((uint)local_a0c & 1) == 0)) &&
           (cVar4 = FUN_009305f0(), cVar4 != '\0')) {
          FUN_00407480();
          local_a14 = (float *)FUN_00a102e0();
          if (local_a1c != (float *)0x0) {
            auVar27 = ZEXT416(DAT_00baa75c);
            local_a3c = DAT_00baa75c;
          }
          FUN_0067efe0();
          local_b5c = (auVar27._0_4_ - (float)DAT_00baa2d0) * (float)local_a3c;
          FUN_00a104e0();
          FUN_00a10420();
          FUN_00436090();
          FUN_006eef60();
          piVar8 = (int *)FUN_00428b20();
          pcVar2 = *(code **)(*piVar8 + 0x40);
          fVar20 = (float10)FUN_004361a0();
          local_a1c = (float *)(float)(fVar20 * (float10)(float)DAT_00baa75c +
                                      (float10)(float)DAT_00baa81c);
          (*pcVar2)();
          FUN_00a10660();
          FUN_006ac2a0();
          FUN_006a92a0();
          (**(code **)(*piVar8 + 0xc))();
          pfVar7 = local_a24;
        }
      }
      auVar27 = ZEXT416((uint)local_a40);
      if (DAT_00ba9fe4 < local_a40) {
        local_a14 = (float *)FUN_00407480();
        fVar20 = (float10)FUN_00a0fea0();
        local_a3c = (float *)(float)fVar20;
        fVar20 = (float10)FUN_00a10390();
        local_a1c = (float *)(float)fVar20;
        local_ab8 = 0x41700000;
        FUN_00417850();
        cVar4 = FUN_00429550();
        if (cVar4 != '\0') {
          local_a08 = DAT_00baa630;
        }
        local_9fc = (float *)((pfVar7[0x55f] + (float)DAT_00baa630) * (float)local_a08);
        local_a08 = DAT_00baa89c;
        if (local_a00 == (float *)0x82) {
          FUN_00417850();
          cVar4 = FUN_00429550();
          if (cVar4 == '\0') {
            local_a04 = DAT_00baa87c;
          }
          local_9fc = (float *)((float)local_9fc + (float)local_a04);
        }
        else if ((local_a00 == (float *)0x2ca) && (cVar4 = FUN_007706e0(), cVar4 != '\0')) {
          local_9fc = (float *)((float)local_9fc + (float)local_9fc);
          local_a08 = DAT_00baa8f0;
        }
        auVar27 = ZEXT416(local_a1c);
        FUN_00a0fe90();
        FUN_00945190();
        FUN_00428a60();
        FUN_0041a790();
        local_14 = 0xe;
        local_a04 = (float *)0x0;
        iVar6 = FUN_004176f0();
        if (iVar6 != 0) {
          do {
            puVar9 = (undefined4 *)FUN_00417620();
            local_a30 = (float *)*puVar9;
            FUN_00417290();
            FUN_00417290();
            cVar4 = FUN_00a10630();
            if (cVar4 == '\0') {
              FUN_00417290();
              FUN_00417290();
              cVar4 = FUN_00a10600();
              if ((cVar4 == '\0') && (FUN_00417340(), 0.0 < auVar27._0_4_)) {
                pfVar17 = (float *)FUN_00417350();
                auVar27 = ZEXT816(0);
                if (0.0 < *pfVar17) {
                  iVar6 = FUN_00417350();
                  auVar27 = ZEXT816(0);
                  if ((0.0 < *(float *)(iVar6 + 4)) && (cVar4 = FUN_00431640(), cVar4 == '\0')) {
                    FUN_00435dd0();
                    fVar20 = (float10)FUN_00417210();
                    local_a1c = (float *)(float)fVar20;
                    FUN_00417350();
                    FUN_00417340();
                    local_a08 = auVar27._0_4_;
                    FUN_00417290();
                    auVar27 = ZEXT416(local_a1c);
                    FUN_00945190();
                    FUN_00a0fe80();
                    cVar4 = FUN_00440e80();
                    pfVar17 = local_a30;
                    if (cVar4 != '\0') {
                      FUN_00417290();
                      FUN_00a10480();
                      FUN_00a10030();
                      cVar4 = FUN_006ac530();
                      if (cVar4 != '\0') {
                        cVar4 = FUN_00417220();
                        if (cVar4 == '\0') {
                          if (local_a00 == (float *)0x2c5) {
                            cVar4 = FUN_007d2170();
                            if (cVar4 != '\0') {
                              pfVar7[0x580] = 9.93521e-43;
                              pfVar7[0x7cc] = 8.40779e-44;
                              pfVar7[0x7cb] = 2.8026e-45;
                              FUN_006b6470();
                              FUN_0067efe0();
                              auVar27._0_4_ = auVar27._0_4_ * DAT_00baa198 + DAT_00baa3e0;
                              FUN_006b6470();
                              break;
                            }
                          }
                          else {
                            cVar4 = (**(code **)((int)*pfVar17 + 0x4c))();
                            if (cVar4 == '\0') {
                              FUN_00a104e0();
                              FUN_00435ce0();
                              local_b50 = auVar27._0_4_;
                              FUN_00a105a0();
                              pfVar17 = local_a30;
                            }
                            else {
                              FUN_00a104e0();
                              local_b54 = 0x3f19999a;
                              FUN_00a104e0();
                            }
                            FUN_00431450();
                            pcVar2 = *(code **)((int)*pfVar17 + 0x20);
                            FUN_00431310();
                            auVar27 = ZEXT416(local_9fc);
                            cVar4 = (*pcVar2)();
                            if ((cVar4 != '\0') && (cVar4 = FUN_006ac560(), cVar4 != '\0')) {
                              FUN_006b6470();
                              piVar8 = (int *)FUN_006b64d0();
                              pcVar2 = *(code **)(*piVar8 + 0x3c);
                              FUN_004e47a0();
                              (*pcVar2)();
                              pfVar7 = local_a24;
                              FUN_006b2f50();
                            }
                          }
                        }
                        else {
                          pcVar2 = *(code **)((int)*pfVar17 + 0x20);
                          FUN_00431310();
                          (*pcVar2)();
                        }
                      }
                      FUN_00431620();
                    }
                  }
                }
              }
            }
            pfVar10 = (float *)((int)local_a04 + 1);
            local_a04 = pfVar10;
            pfVar17 = (float *)FUN_004176f0();
          } while (pfVar10 < pfVar17);
        }
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
    }
    if (local_a00 == (float *)0x2ca) {
      if ((pfVar7[0x4f0] != 4.90454e-44) || (iVar6 = FUN_00417820(), iVar6 == 0)) goto LAB_0079ba07;
      FUN_00417820();
      FUN_00417290();
      pfVar17 = (float *)(float)(int)local_a0c;
      FUN_00a15640();
      local_a1c = pfVar17;
      FUN_00a10480();
      auVar27 = ZEXT416(local_a1c);
      FUN_00a10100();
      FUN_00431450();
      iVar6 = FUN_006ac760();
      if (iVar6 == 0) goto LAB_0079ba07;
      FUN_006eef60();
      local_b4c = 0x3f000000;
      FUN_00a104e0();
      piVar8 = (int *)FUN_00428b20();
      FUN_00a114d0();
      FUN_00435dd0();
      FUN_0040b200();
      FUN_00a115c0();
      pfVar7 = local_a24;
      FUN_00a0fe90();
      FUN_00a10420();
      FUN_004172f0();
      FUN_0067efe0();
      local_a1c = (float *)(auVar27._0_4_ * DAT_00baa354 + DAT_00baa1f8);
      FUN_004238f0();
      auVar27 = ZEXT416((uint)((float)local_a1c * DAT_00baa354));
      FUN_00682fe0();
      (**(code **)(*piVar8 + 0x3c))();
      FUN_00435cf0();
      (**(code **)(*piVar8 + 0xc))();
      FUN_004361d0();
LAB_0079ba25:
      FUN_004173e0();
    }
    else {
      if (*(char *)(pfVar7 + 100) == '\0') {
        cVar4 = FUN_00a10630();
        if ((cVar4 != '\0') && (*(char *)((int)pfVar7 + 0x173) == '\0')) {
          FUN_00a0ffc0();
          FUN_00a10540();
        }
      }
      else {
        FUN_00a10030();
        fVar20 = (float10)FUN_00a10180();
        auVar27 = ZEXT416((uint)DAT_00baa198);
        local_a1c = (float *)(float)fVar20;
        if (DAT_00baa198 <= (float)local_a1c) {
          if (pfVar7[0x7cb] == 1.4013e-45) {
            local_b44 = 8;
            pfVar17 = (float *)FUN_0041cb60();
            pfVar7[0x7cc] = *pfVar17;
          }
          cVar4 = FUN_009305f0();
          if (cVar4 != '\0') {
            FUN_009304a0();
            pfVar7[0x7a5] = -NAN;
            FUN_007c8240();
          }
          pfVar7[0x622] = 0.0;
          FUN_009304a0();
          FUN_009304a0();
          FUN_00703670();
          local_b40 = 0xc1200000;
          FUN_004171d0();
          FUN_00431450();
        }
        else {
          fVar20 = (float10)FUN_00a10180();
          local_b48 = (float)(fVar20 + fVar20);
          FUN_004171d0();
          FUN_00a10480();
          FUN_007dd3b0();
        }
      }
      local_b3c = 10;
      FUN_007dd490();
      FUN_007dc740();
LAB_0079ba07:
      FUN_004361d0();
      if ((local_a00 != (float *)0x251) || (*(char *)(pfVar7 + 0x7a6) == '\0')) goto LAB_0079ba25;
    }
    FUN_004173e0();
  }
  if (0 < (int)pfVar7[0x622]) {
    pfVar7[0x622] = (float)((int)pfVar7[0x622] + -1);
  }
  cVar4 = FUN_007706e0();
  if (((cVar4 != '\0') && (cVar4 = FUN_00417430(), cVar4 == '\0')) && (-1 < (int)pfVar7[0x7a4])) {
    cVar4 = FUN_009305f0();
    if (cVar4 == '\0') {
      if (*(char *)(pfVar7 + 0x7a6) == '\0') {
        *(undefined1 *)(pfVar7 + 0x7a6) = 1;
        FUN_00417400();
        FUN_004361d0();
      }
      pfVar7[0x7a5] = -NAN;
    }
    iVar6 = 1;
    cVar4 = FUN_007706e0();
    if ((cVar4 != '\0') || (cVar4 = FUN_007706e0(), cVar4 != '\0')) {
      iVar6 = 2;
    }
    local_b38 = 0xffffffff;
    local_c2c = (int)pfVar7[0x7a4] - iVar6;
    pfVar17 = (float *)FUN_0041cb80();
    fVar21 = *pfVar17;
    pfVar7[0x7a4] = fVar21;
    if (fVar21 == -NAN) {
      FUN_006b6470();
      auVar27 = ZEXT416(DAT_00baa2d0);
      pcVar2 = *(code **)((int)*pfVar7 + 0x3c);
      FUN_00435b50();
      (*pcVar2)();
      FUN_0042ca00();
      FUN_0072fda0();
      FUN_0075d1d0();
    }
  }
  cVar4 = FUN_007706e0();
  if (((cVar4 != '\0') && (cVar4 = FUN_00417430(), cVar4 == '\0')) && (-1 < (int)pfVar7[0x7e7])) {
    local_c24 = (int)pfVar7[0x7e7] + -1;
    local_c28 = 0xffffffff;
    pfVar17 = (float *)FUN_0041cb80();
    fVar21 = *pfVar17;
    pfVar7[0x7e7] = fVar21;
    if (fVar21 == -NAN) {
      FUN_006b6470();
      auVar27 = ZEXT416(DAT_00baa2d0);
      pcVar2 = *(code **)((int)*pfVar7 + 0x3c);
      FUN_00435b50();
      (*pcVar2)();
    }
  }
  cVar4 = FUN_00417430();
  if (cVar4 == '\0') {
    cVar4 = FUN_007706e0();
    if (cVar4 == '\0') {
      if (0 < (int)pfVar7[0x7a9]) {
        pfVar7[0x7a9] = 0.0;
        cVar4 = FUN_00930680();
        if (cVar4 != '\0') {
          FUN_00930550();
          pfVar17 = DAT_00baa2d0;
          goto LAB_0079bc57;
        }
      }
    }
    else {
      fVar21 = (float)((int)pfVar7[0x7a9] + 1);
      pfVar7[0x7a9] = fVar21;
      if (((fVar21 == 1.47136e-43) || (fVar21 == 1.68156e-43)) || (fVar21 == 1.89175e-43)) {
        local_a1c = (float *)(9 - (int)fVar21 / 0xf);
        FUN_009568e0();
        pfVar17 = (float *)((float)DAT_00baa454 - (float)(int)local_a1c * DAT_00baa1f8);
LAB_0079bc57:
        auVar27 = ZEXT416(pfVar17);
        pcVar2 = *(code **)((int)*pfVar7 + 0x3c);
        FUN_00435b50();
        (*pcVar2)();
      }
      else if (fVar21 == 2.10195e-43) {
        cVar4 = FUN_00930680();
        if (cVar4 == '\0') {
          FUN_00930390();
          auVar27 = ZEXT416(DAT_00baa2d0);
          pcVar2 = *(code **)((int)*pfVar7 + 0x3c);
          FUN_00435b50();
          (*pcVar2)();
          FUN_006b6470();
        }
      }
      else if (0xb3 < (int)fVar21) {
        FUN_00930550();
        auVar27 = ZEXT416(DAT_00baa2d0);
        pcVar2 = *(code **)((int)*pfVar7 + 0x3c);
        FUN_00435b50();
        (*pcVar2)();
        pfVar7[0x7a9] = 0.0;
      }
    }
  }
  iVar6 = FUN_00930a30();
  if ((iVar6 != 0) && (uVar16 = *(uint *)(iVar6 + 8), (int)uVar16 < 0x5a)) {
    if ((int)uVar16 < 0x20) {
      uVar16 = uVar16 & 0x80000007;
      if ((int)uVar16 < 0) {
        uVar16 = (uVar16 - 1 | 0xfffffff8) + 1;
      }
    }
    else {
      uVar16 = uVar16 & 0x8000000f;
      if ((int)uVar16 < 0) {
        uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
      }
      uVar16 = (int)uVar16 / 2;
    }
    cVar4 = FUN_0075d980();
    if ((int)uVar16 < 4) {
      if (cVar4 != '\0') {
        FUN_0042ca00();
        FUN_0072fda0();
        FUN_0075d850();
      }
    }
    else if (cVar4 == '\0') {
      FUN_0042ca00();
      FUN_0072fda0();
      FUN_0075d1d0();
    }
  }
  cVar4 = FUN_00930680();
  if (cVar4 != '\0') {
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 != '\0') {
      FUN_00417920();
      pfVar17 = (float *)FUN_0090b0e0();
      if (pfVar17 != pfVar7) goto LAB_0079bd65;
    }
    FUN_00440ee0();
  }
LAB_0079bd65:
  cVar4 = FUN_00930680();
  if (((cVar4 != '\0') && ((int)pfVar7[0x7b6] < 0)) && (cVar4 = FUN_007bf3d0(), cVar4 != '\0')) {
    FUN_0075e1d0();
    FUN_00930550();
    FUN_0042a330();
    FUN_005cbd00();
    FUN_007e90f0();
    fVar21 = (float)FUN_00734900();
    pfVar7[0x7b6] = fVar21;
    FUN_007abb00();
    FUN_006b6470();
  }
  cVar4 = FUN_00930680();
  if (((cVar4 != '\0') && (cVar4 = FUN_007bf3d0(), cVar4 != '\0')) &&
     (cVar4 = FUN_007bf490(), cVar4 == '\0')) {
    FUN_0075e1d0();
    FUN_00930550();
    local_a1c = (float *)FUN_005cbd00();
    FUN_00424510();
    local_14 = 0xf;
    cVar4 = FUN_006f8120();
    if (cVar4 == '\0') {
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
    }
    else {
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
      FUN_0049cb60();
    }
    FUN_0049cb60();
    FUN_007e90f0();
    FUN_007e8f90();
    FUN_0049cbf0();
    FUN_0042ca00();
    FUN_00730de0();
    FUN_0042a330();
    FUN_007e90f0();
    local_a1c = (float *)FUN_00733610();
    FUN_0042ca00();
    FUN_00730e20();
    pfVar7 = local_a24;
    FUN_005c96f0();
    FUN_00417370();
    FUN_00435d20();
    FUN_0042ca00();
    local_a1c = (float *)FUN_0072fd10();
    if (local_a1c != (float *)0x0) {
      FUN_004178e0();
      FUN_009a2d20();
    }
    FUN_007ab380();
    FUN_009568e0();
    local_14 = 0xffffffff;
    thunk_FUN_00426980();
  }
  if (-1 < (int)pfVar7[0x7b6]) {
    FUN_00420ae0();
    cVar4 = FUN_0082ee30();
    if (((cVar4 == '\0') && (cVar4 = FUN_00505cc0(), cVar4 != '\0')) &&
       (cVar4 = FUN_0040a4d0(), cVar4 == '\0')) {
      FUN_00407480();
      FUN_00428a60();
      FUN_0041af60();
      local_14 = 0x10;
      uVar16 = 0;
      iVar6 = FUN_004176f0();
      if (iVar6 != 0) {
        do {
          puVar9 = (undefined4 *)FUN_00417620();
          local_a1c = (float *)*puVar9;
          pfVar17 = (float *)FUN_004361f0();
          if (pfVar17 == pfVar7) {
            FUN_0062c8d0();
          }
          uVar16 = uVar16 + 1;
          uVar12 = FUN_004176f0();
        } while (uVar16 < uVar12);
      }
      FUN_00421800();
      FUN_00929b40();
      FUN_00421800();
      FUN_0092a2d0();
      FUN_0042a330();
      FUN_00734a80();
      FUN_007c4180();
      if (pfVar7[0x55d] != 0.0) {
        FUN_007584b0();
        FUN_00763570();
      }
      pfVar7[0x7b6] = -NAN;
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
  }
  cVar4 = FUN_00930680();
  if ((cVar4 != '\0') && (cVar4 = FUN_007ab110(), cVar4 != '\0')) {
    FUN_00930550();
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    if ((int)pfVar7[0x7b2] < 1) {
      FUN_00417850();
      cVar4 = FUN_00429550();
      if (cVar4 == '\0') {
        FUN_00407480();
        FUN_00428a60();
        FUN_007537b0();
      }
      else {
        auVar27 = ZEXT416((uint)(float)((double)(int)pfVar7[0x5ae] +
                                       (double)(&DAT_00bacb00)[-((int)pfVar7[0x5ae] >> 0x1f)]));
      }
      local_a04 = auVar27._0_4_;
      if (DAT_00ba9fe4 < (float)local_a04) {
        FUN_007d3560();
        local_a68 = auVar27._0_4_ * (float)local_a04;
        pfVar17 = pfVar7 + 0x560;
        local_a00 = (float *)0x0;
        do {
          auVar27 = ZEXT416((uint)local_a68);
          if (local_a68 <= 0.0) break;
          if (*pfVar17 != 0.0) {
            FUN_0042ca00();
            FUN_0072fd10();
            local_a04 = (float *)FUN_00791320();
            iVar6 = FUN_00791530();
            if ((iVar6 == 0) &&
               (((int)pfVar17[2] < (int)local_a04 ||
                ((cVar4 = FUN_007706e0(), cVar4 != '\0' && ((int)pfVar17[3] < (int)local_a04)))))) {
              local_b84 = (float)DAT_00baa454 - pfVar17[6];
              local_c18 = 0;
              FUN_0041cb70();
              pfVar10 = (float *)FUN_0040c780();
              local_a68 = local_a68 - *pfVar10;
              auVar27 = ZEXT416((uint)local_a68);
              pfVar17[6] = *pfVar10 + pfVar17[6];
            }
          }
          local_a00 = (float *)((int)local_a00 + 1);
          pfVar17 = pfVar17 + 8;
        } while (local_a00 < &DAT_00000004);
      }
    }
    else {
      local_c20 = FUN_00435db0();
      local_c20 = (int)pfVar7[0x7b2] - local_c20;
      local_c1c = 0;
      pfVar17 = (float *)FUN_0041cb80();
      pfVar7[0x7b2] = *pfVar17;
    }
  }
  cVar4 = FUN_007706e0();
  if (((cVar4 != '\0') || (pfVar7[0x4f0] == 3.78351e-44)) && (cVar4 = FUN_009305f0(), cVar4 == '\0')
     ) {
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 == '\0') {
      FUN_00407480();
      FUN_00428a60();
      FUN_007537b0();
    }
    else {
      auVar27 = ZEXT416((uint)(float)((double)(int)pfVar7[0x5ae] +
                                     (double)(&DAT_00bacb00)[-((int)pfVar7[0x5ae] >> 0x1f)]));
    }
    local_a04 = auVar27._0_4_;
    if (DAT_00ba9fe4 < (float)local_a04) {
      FUN_0042ca00();
      FUN_0072fd10();
      FUN_007d3560();
      auVar27._0_4_ = auVar27._0_4_ * (float)local_a04 * _DAT_00baac60;
      iVar6 = (int)auVar27._0_4_;
      if (pfVar7[0x4f0] == 3.78351e-44) {
        FUN_007d9200();
      }
      local_a08 = pfVar7 + 0x560;
      local_a04 = (float *)0x0;
      do {
        if (iVar6 < 1) break;
        if (*local_a08 == 9.86514e-43) {
          iVar11 = FUN_007915a0();
          iVar6 = iVar6 - iVar11;
        }
        local_a04 = (float *)((int)local_a04 + 1);
        local_a08 = local_a08 + 8;
      } while (local_a04 < &DAT_00000004);
    }
  }
  if (pfVar7[0x4f0] == 3.50325e-44) {
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 == '\0') {
      FUN_00407480();
      FUN_00428a60();
      FUN_007537b0();
    }
    else {
      auVar27 = ZEXT416((uint)(float)((double)(int)pfVar7[0x5ae] +
                                     (double)(&DAT_00bacb00)[-((int)pfVar7[0x5ae] >> 0x1f)]));
    }
    local_a04 = auVar27._0_4_;
    if (DAT_00ba9fe4 < (float)local_a04) {
      FUN_007d3560();
      fVar21 = auVar27._0_4_ * (float)local_a04 * DAT_00baa528 + pfVar7[0x7dd];
      bVar19 = (float)DAT_00baa454 <= fVar21;
      pfVar7[0x7dd] = fVar21;
      if (bVar19) {
        pfVar17 = (float *)(int)fVar21;
        auVar23 = ZEXT416((uint)(float)(int)pfVar17);
        pfVar7[0x7dd] = fVar21 - (float)(int)pfVar17;
        local_a1c = pfVar17;
        if (0 < (int)pfVar17) {
          local_a04 = pfVar7 + 0xcf;
          do {
            FUN_006eef60();
            FUN_0058e240();
            piVar8 = (int *)FUN_00428b20();
            (**(code **)(*piVar8 + 0xc))();
            pfVar17 = (float *)((int)pfVar17 + -1);
          } while (pfVar17 != (float *)0x0);
        }
        FUN_006eef60();
        piVar8 = (int *)FUN_00428b20();
        pcVar2 = *(code **)(*piVar8 + 0x3c);
        FUN_00435a80();
        (*pcVar2)();
        local_c14 = 0x3f000000;
        FUN_00a104e0();
        FUN_0042d9b0();
        FUN_0067efe0();
        pfVar7 = local_a24;
        auVar27._4_12_ = auVar23._4_12_;
        auVar27._0_4_ = auVar23._0_4_ * DAT_00baa198 + DAT_00baa5b4;
        FUN_006b6470();
      }
    }
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 == '\0') {
      FUN_00407480();
      FUN_00428a60();
      FUN_007537b0();
      local_a04 = auVar27._0_4_;
    }
    else {
      local_a04 = (float *)(float)((double)(int)pfVar7[0x5ae] +
                                  (double)(&DAT_00bacb00)[-((int)pfVar7[0x5ae] >> 0x1f)]);
    }
    if (0.0 < (float)local_a04) {
      FUN_007d3560();
      FUN_007d9360();
    }
  }
  fVar21 = pfVar7[0x828];
  auVar28 = ZEXT416((uint)fVar21);
  if (fVar21 < 0.0) {
    local_bb0 = fVar21 + _DAT_00baa084;
    auVar28 = ZEXT416((uint)local_bb0);
    local_c10 = 0;
    pfVar17 = (float *)FUN_0040c780();
    pfVar7[0x828] = *pfVar17;
  }
  local_a04 = (float *)FUN_00930a70();
  FUN_00407480();
  iVar6 = FUN_00813ce0();
  if ((iVar6 == 3) || (local_a04 == (float *)0x5)) {
    cVar4 = FUN_007706e0();
    if (cVar4 == '\0') {
      FUN_009304a0();
      FUN_0042ca00();
      FUN_0072fd10();
      FUN_0075d850();
      FUN_0042ca00();
      FUN_0072fda0();
      FUN_0075d850();
      FUN_0042ca00();
      FUN_0072fda0();
      FUN_0075d850();
      FUN_0042ca00();
      FUN_0072fda0();
      FUN_0075d850();
      FUN_0042ca00();
      FUN_0072fda0();
      FUN_0075d850();
    }
    else {
      FUN_00407480();
      local_a0d = FUN_00436080();
      FUN_00407480();
      iVar6 = FUN_0043eec0();
      if (iVar6 == 0xb) {
LAB_0079c87f:
        FUN_00407480();
        cVar4 = FUN_0070c560();
      }
      else {
        FUN_00407480();
        iVar6 = FUN_0043eec0();
        cVar4 = local_a0d;
        if (iVar6 == 0x11) goto LAB_0079c87f;
      }
      if ((cVar4 == '\0') && ((local_a04 == (float *)0x4 || (local_a04 == (float *)0x5)))) {
        FUN_009302e0();
        FUN_0067f010();
        FUN_007bf6c0();
        FUN_0067f1d0();
        cVar4 = FUN_00a10630();
        if (cVar4 != '\0') {
          FUN_007dd3b0();
        }
        fVar20 = (float10)FUN_00a10390();
        local_a1c = (float *)(float)fVar20;
        FUN_00a0fe90();
        piVar8 = (int *)FUN_0096f310();
        (**(code **)(*piVar8 + 0x40))();
        FUN_006b5b50();
        FUN_00592200();
        pauVar15 = (undefined1 (*) [16])FUN_00417170();
        auVar28 = *pauVar15;
        FUN_00456830();
        (**(code **)(*piVar8 + 0x3c))();
        (**(code **)(*piVar8 + 0xc))();
        FUN_0042ca00();
        FUN_0072fda0();
        FUN_0075d1d0();
        FUN_0040c340();
        local_14 = 0x11;
        FUN_0040c340();
        local_14._0_1_ = 0x12;
        FUN_0040c340();
        local_14._0_1_ = 0x13;
        FUN_0040c340();
        local_14._0_1_ = 0x14;
        FUN_007ad7e0();
        local_14 = CONCAT31(local_14._1_3_,0x15);
        FUN_0075a3e0();
        thunk_FUN_0040d040();
        thunk_FUN_0040d040();
        thunk_FUN_0040d040();
        thunk_FUN_0040d040();
        local_14 = 0xffffffff;
        thunk_FUN_0040d040();
      }
    }
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    if (pfVar7[0x4f0] == 7.00649e-45) {
      cVar4 = FUN_0042a320();
      if (((cVar4 == '\0') && (cVar4 = FUN_007706e0(), cVar4 != '\0')) &&
         (cVar4 = FUN_009305f0(), cVar4 == '\0')) {
        FUN_009302e0();
        FUN_0042ca00();
        FUN_0072fd10();
        FUN_0075d850();
      }
    }
    else if (pfVar7[0x4f0] == 4.62428e-44) {
      FUN_00407480();
      FUN_00428a60();
      local_a1c = pfVar7 + 0xcf;
      FUN_0041a790();
      local_14 = 0x16;
      iVar6 = FUN_004176f0();
      if (iVar6 != 0) {
        uVar16 = 0;
        do {
          FUN_00417620();
          iVar6 = FUN_00435e30();
          if ((((iVar6 != 0) && (cVar4 = FUN_00417220(), cVar4 != '\0')) &&
              (iVar6 = FUN_005b1940(), 0 < iVar6)) && (cVar4 = FUN_00417470(), cVar4 == '\0')) {
            FUN_00417290();
            FUN_00a10480();
            fVar20 = (float10)FUN_00a0fed0();
            local_a04 = (float *)(float)fVar20;
            auVar28 = ZEXT416(local_a04);
            if (DAT_00baa85c < (float)local_a04) {
              FUN_00a10100();
              FUN_00428910();
              FUN_0044bfa0();
            }
          }
          uVar16 = uVar16 + 1;
          uVar12 = FUN_004176f0();
          pfVar7 = local_a24;
        } while (uVar16 < uVar12);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
  }
  cVar4 = FUN_007706e0();
  if ((((cVar4 != '\0') && ((pfVar7[0x4f0] == 1.4013e-44 || (pfVar7[0x4f0] == 4.34403e-44)))) &&
      (cVar4 = FUN_0042a320(), cVar4 == '\0')) && (cVar4 = FUN_009305f0(), cVar4 == '\0')) {
    FUN_009302e0();
  }
  iVar6 = FUN_00930980();
  if (iVar6 != 0) {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60();
    local_14 = 0x17;
    local_a04 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        pfVar17 = (float *)FUN_004361f0();
        if (((pfVar17 == pfVar7) && (iVar6 = FUN_0060d110(), iVar6 == 0)) &&
           (iVar6 = FUN_00417280(), iVar6 != 7)) {
          FUN_00436200();
          cVar4 = FUN_007706e0();
          if (cVar4 != '\0') {
            FUN_005c93b0();
          }
          goto LAB_0079ce72;
        }
        fVar18 = (float)((int)local_a04 + 1);
        local_a04 = (float *)fVar18;
        fVar21 = (float)FUN_004176f0();
      } while ((uint)fVar18 < (uint)fVar21);
    }
    FUN_009304a0();
LAB_0079ce72:
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  cVar4 = FUN_007706e0();
  if ((cVar4 != '\0') && (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
    FUN_00407480();
    cVar4 = FUN_00436080();
    if (cVar4 != '\0') {
      FUN_005b1860();
      cVar4 = FUN_005cd630();
      if (cVar4 == '\0') goto LAB_0079cfcb;
    }
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60();
    local_14 = 0x18;
    uVar16 = 0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        pfVar17 = (float *)FUN_004174a0();
        if (pfVar17 == pfVar7) goto LAB_0079cfb9;
        uVar16 = uVar16 + 1;
        uVar12 = FUN_004176f0();
      } while (uVar16 < uVar12);
    }
    FUN_00407480();
    FUN_00813460();
    FUN_005cbd00();
    FUN_007e90f0();
    piVar8 = (int *)FUN_00428b20();
    (**(code **)(*piVar8 + 0xc))();
LAB_0079cfb9:
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
LAB_0079cfcb:
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    FUN_00407480();
    FUN_00428a50();
    FUN_00417510();
    local_14 = 0x19;
    local_a08 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        local_a04 = (float *)FUN_004aad40();
        FUN_00417620();
        iVar6 = FUN_00435e00();
        if (local_a04 == (float *)0x0) {
          if (iVar6 != 0) {
            FUN_00417340();
            auVar28._0_4_ = auVar28._0_4_ + pfVar7[0xdc] + DAT_00baa7e8;
            local_a70 = auVar28._0_4_;
            iVar6 = FUN_00417380();
            if (iVar6 != 0) {
              pfVar17 = (float *)FUN_00417290();
              auVar28 = ZEXT416((uint)(*pfVar17 - pfVar7[0xcf]));
              FUN_0041d510();
              if (auVar28._0_4_ < local_a70) {
                iVar6 = FUN_00417290();
                auVar28 = ZEXT416((uint)(*(float *)(iVar6 + 4) - pfVar7[0xd0]));
                FUN_0041d510();
                if (auVar28._0_4_ < local_a70) {
                  FUN_00417290();
                  FUN_00a10480();
                  fVar20 = (float10)FUN_00a0fea0();
                  auVar28 = ZEXT416((uint)local_a70);
                  local_a1c = (float *)(float)fVar20;
                  if (((float)local_a1c < local_a70) && (DAT_00ba9fe4 < (float)local_a1c)) {
                    FUN_00a105d0();
                    FUN_004172d0();
                    fVar20 = (float10)FUN_00a10180();
                    local_a1c = (float *)(float)fVar20;
                    auVar28 = ZEXT416(local_a1c);
                    if ((float)local_a1c < 0.0) {
                      auVar28._0_4_ = (float)((uint)local_a1c ^ DAT_00bacb70);
                      auVar28._4_4_ = _UNK_00bacb74;
                      auVar28._8_4_ = _UNK_00bacb78;
                      auVar28._12_4_ = _UNK_00bacb7c;
                      local_c0c = (uint)auVar28._0_4_;
                      FUN_004171d0();
                      FUN_004314b0();
                    }
                  }
                }
              }
            }
          }
        }
        else {
          FUN_00417340();
          local_a34 = (float *)(auVar28._0_4_ + pfVar7[0xdc] + (float)DAT_00baa87c);
          fVar20 = (float10)FUN_00431750();
          local_a1c = (float *)(float)fVar20;
          auVar28 = ZEXT416(local_a1c);
          if (DAT_00baae50 < (float)local_a1c) {
            pfVar17 = (float *)FUN_00417290();
            auVar28 = ZEXT416((uint)(*pfVar17 - pfVar7[0xcf]));
            FUN_0041d510();
            if (auVar28._0_4_ < (float)local_a34) {
              iVar6 = FUN_00417290();
              auVar28 = ZEXT416((uint)(*(float *)(iVar6 + 4) - pfVar7[0xd0]));
              FUN_0041d510();
              if (auVar28._0_4_ < (float)local_a34) {
                FUN_00417290();
                fVar20 = (float10)FUN_00a0ff30();
                auVar28 = ZEXT416(local_a34);
                local_a1c = (float *)(float)fVar20;
                if ((float)local_a1c < (float)local_a34) {
                  FUN_00444c60();
                }
              }
            }
          }
        }
        pfVar10 = (float *)((int)local_a08 + 1);
        local_a08 = pfVar10;
        pfVar17 = (float *)FUN_004176f0();
      } while (pfVar10 < pfVar17);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  cVar4 = FUN_00771550();
  if (cVar4 != '\0') {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60();
    local_14 = 0x1a;
    FUN_00424510();
    local_14 = CONCAT31(local_14._1_3_,0x1b);
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 == '\0') {
      iVar6 = FUN_004176f0();
      iVar11 = FUN_004178d0();
      std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve
                (local_a4c,iVar11 + iVar6 + -1);
      local_a04 = (float *)0x0;
      iVar6 = FUN_004178d0();
      if (iVar6 != 0) {
        do {
          pfVar17 = (float *)FUN_00417870();
          if (((pfVar17 != pfVar7) && (cVar4 = FUN_00417470(), cVar4 == '\0')) &&
             (cVar4 = FUN_00417480(), cVar4 != '\0')) {
            local_c08 = pfVar17;
            FUN_0042c850();
          }
          uVar12 = (int)local_a04 + 1;
          local_a04 = (float *)uVar12;
          uVar16 = FUN_004178d0();
        } while (uVar12 < uVar16);
      }
    }
    else {
      uVar16 = FUN_004176f0();
      std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve(local_a4c,uVar16);
    }
    local_a04 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        iVar6 = FUN_00435de0();
        if (((iVar6 != 0) && (cVar4 = FUN_00753d20(), cVar4 == '\0')) &&
           (cVar4 = FUN_00417480(), cVar4 != '\0')) {
          FUN_00417850();
          cVar4 = FUN_00429550();
          if ((cVar4 == '\0') || (cVar4 = FUN_006a8fa0(), cVar4 != '\0')) {
            local_c04 = iVar6;
            FUN_0042c850();
          }
        }
        fVar18 = (float)((int)local_a04 + 1);
        local_a04 = (float *)fVar18;
        fVar21 = (float)FUN_004176f0();
      } while ((uint)fVar18 < (uint)fVar21);
    }
    iVar6 = FUN_00417840();
    if (iVar6 != 0) {
      iVar6 = 2;
      iVar11 = FUN_00417840();
      if (iVar11 == 1) {
        iVar6 = 0x3c;
      }
      else {
        iVar11 = FUN_00417840();
        if (iVar11 == 2) {
          iVar6 = 10;
        }
        else {
          uVar16 = FUN_00417840();
          if ((2 < uVar16) && (uVar16 = FUN_00417840(), uVar16 < 9)) {
            iVar6 = 4;
          }
        }
      }
      iVar11 = FUN_004074b0();
      if (iVar11 % iVar6 == 0) {
        if (pfVar7[0x5db] == -NAN) {
LAB_0079d585:
          iVar6 = FUN_00417840();
          fVar21 = (float)(iVar6 + -1);
          pfVar7[0x5db] = fVar21;
        }
        else {
          fVar21 = pfVar7[0x5db];
          iVar6 = FUN_00417840();
          if (iVar6 <= (int)fVar21) goto LAB_0079d585;
        }
        if (-1 < (int)fVar21) {
          FUN_0042c810();
          FUN_00417290();
          local_aa0 = pfVar7[0xcf];
          local_a9c = pfVar7[0xd0];
          if (0 < (int)pfVar7[0x5db]) {
            FUN_0042c810();
            FUN_00417290();
            FUN_007dd3b0();
          }
          fVar20 = (float10)FUN_00a0ff90();
          local_a1c = (float *)(float)fVar20;
          if (DAT_00baab54 < (float)local_a1c) {
            iVar6 = FUN_007cb6e0();
            local_a04 = (float *)((float)iVar6 * DAT_00baa7a4);
            FUN_0042c810();
            FUN_00a0fe90();
            FUN_00a10480();
            fVar20 = (float10)FUN_00a10390();
            local_a1c = (float *)(float)fVar20;
            piVar8 = (int *)FUN_0096f310();
            FUN_00435cd0();
            FUN_00a0ff30();
            FUN_00435f30();
            (**(code **)(*piVar8 + 0x40))();
            FUN_00447720();
            pcVar2 = *(code **)(*piVar8 + 0x3c);
            FUN_00435ad0();
            (*pcVar2)();
            FUN_004aaed0();
            (**(code **)(*piVar8 + 0xc))();
            pfVar7 = local_a24;
          }
          pfVar17 = pfVar7 + 0x5db;
          *pfVar17 = (float)((int)*pfVar17 + -1);
          if ((int)*pfVar17 < 0) {
            iVar6 = FUN_00417840();
            pfVar7[0x5db] = (float)(iVar6 + -1);
          }
        }
      }
    }
    FID_conflict__Tidy();
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  if ((0 < (int)pfVar7[0x63d]) && (cVar4 = FUN_00505cc0(), cVar4 != '\0')) {
    pfVar7[0x63d] = (float)((int)pfVar7[0x63d] + -1);
    FUN_0067f010();
    FUN_007bf6c0();
    FUN_0067f1d0();
    cVar4 = FUN_00a10630();
    if (cVar4 != '\0') {
      FUN_007dd3b0();
    }
    fVar20 = (float10)FUN_00a10390();
    local_a1c = pfVar7 + 0x516;
    local_a04 = (float *)(float)fVar20;
    if ((*local_a1c == 0.0) && (0xf < (int)pfVar7[0x63d])) {
      FUN_007706e0();
      FUN_00a0fe90();
      local_c00 = 0;
      local_bfc = (int)local_a24[0x63d] + -0xf;
      FUN_0041cb80();
      piVar8 = (int *)FUN_0096f310();
      pcVar2 = *(code **)(*piVar8 + 0x40);
      FUN_00417850();
      cVar4 = FUN_00429550();
      if (cVar4 == '\0') {
        local_a28 = DAT_00baa784;
      }
      (*pcVar2)();
      FUN_00407480();
      FUN_00813ce0();
      FUN_004aaed0();
      FUN_006b5b50();
      FUN_00592200();
      FUN_00417170();
      FUN_00456830();
      pfVar7 = local_a24;
      (**(code **)(*piVar8 + 0x3c))();
      (**(code **)(*piVar8 + 0xc))();
    }
    piVar8 = (int *)__RTDynamicCast();
    if (piVar8 != (int *)0x0) {
      fVar20 = (float10)FUN_0085e360();
      local_a1c = (float *)(float)fVar20;
      FUN_006828b0();
      FUN_0096ce90();
      FUN_007aa850();
      FUN_004172f0();
      FUN_00592200();
      FUN_00417170();
      FUN_00456830();
      (**(code **)(*piVar8 + 0x3c))();
      iVar6 = FUN_00431560();
      if (iVar6 != 0) {
        piVar8 = (int *)FUN_00431560();
        (**(code **)(*piVar8 + 0x3c))();
      }
      FUN_00435cf0();
    }
    FUN_00a10660();
    local_bf8 = 0x3f59999a;
    FUN_00a104e0();
    FUN_004314b0();
    pfVar7[0x4ce] = 9.80909e-45;
    if ((int)pfVar7[0x63d] < 1) {
      FUN_0042ca00();
      FUN_0072fda0();
      FUN_0075d850();
    }
  }
  if ((pfVar7[0x7c0] != 0.0) && (cVar4 = FUN_00505cc0(), cVar4 != '\0')) {
    FUN_0067f010();
    FUN_007bf6c0();
    FUN_0067f1d0();
    cVar4 = FUN_00a10630();
    if (cVar4 != '\0') {
      FUN_007dd3b0();
    }
    fVar20 = (float10)FUN_00a10390();
    local_a1c = (float *)(float)fVar20;
    piVar8 = (int *)FUN_00435df0();
    if (piVar8 != (int *)0x0) {
      fVar20 = (float10)FUN_0085e360();
      local_a28 = (float *)(float)fVar20;
      FUN_006828b0();
      FUN_0096ce90();
      FUN_007aa850();
      FUN_004172f0();
      FUN_00592200();
      FUN_00417170();
      FUN_00456830();
      (**(code **)(*piVar8 + 0x3c))();
      iVar6 = FUN_00431560();
      if (iVar6 != 0) {
        piVar8 = (int *)FUN_00431560();
        (**(code **)(*piVar8 + 0x3c))();
      }
      FUN_00435cf0();
    }
    FUN_00a10660();
    local_bf4 = 0x3e19999a;
    FUN_00a104e0();
    FUN_004314b0();
    FUN_0040c340();
    local_14 = 0x1c;
    FUN_0040c340();
    local_14._0_1_ = 0x1d;
    FUN_0040c340();
    local_14._0_1_ = 0x1e;
    FUN_0040c340();
    local_14._0_1_ = 0x1f;
    FUN_007ad7e0();
    thunk_FUN_0040d040();
    thunk_FUN_0040d040();
    thunk_FUN_0040d040();
    local_14 = CONCAT31(local_14._1_3_,0x24);
    thunk_FUN_0040d040();
    FUN_0075a3e0();
    FUN_0042ca00();
    FUN_0072fda0();
    iVar6 = FUN_0075abe0();
    if (0xf < iVar6) {
      FUN_0075ad50();
    }
    pfVar7[0x4ce] = 9.80909e-45;
    local_14 = 0xffffffff;
    thunk_FUN_0040d040();
  }
  iVar6 = FUN_00930a70();
  if ((5 < iVar6) && (pfVar7[0x7c0] == 0.0)) {
    FUN_009304a0();
    FUN_0042ca00();
    FUN_0072fda0();
    FUN_0075d850();
    FUN_0042ca00();
    FUN_0072fd10();
    FUN_0075d1d0();
  }
  if ((pfVar7[0x7b9] != 0.0) && (cVar4 = FUN_00505cc0(), cVar4 != '\0')) {
    local_a28 = (float *)(pfVar7[0x6b9] + DAT_00baaa78);
    local_a04 = (float *)FUN_00435df0();
    if (local_a04 != (float *)0x0) {
      FUN_00a10350();
      fVar20 = (float10)FUN_0085e360();
      local_a1c = (float *)(float)fVar20;
      FUN_006828b0();
      FUN_0096ce90();
    }
  }
  if ((0 < (int)pfVar7[0x623]) &&
     (fVar21 = (float)((int)pfVar7[0x623] + -1), pfVar7[0x623] = fVar21, fVar21 == 0.0)) {
    if ((pfVar7[0x4f0] == 4.2039e-45) &&
       ((cVar4 = FUN_007706e0(), cVar4 != '\0' && (cVar4 = FUN_009305f0(), cVar4 == '\0')))) {
      FUN_009302e0();
    }
    pcVar2 = *(code **)((int)*pfVar7 + 0x24);
    FUN_00435c70();
    (*pcVar2)();
    pfVar7[0x5aa] = 0.0;
    pfVar7[0x5ab] = 0.0;
    pfVar7[0x59f] = 0.0;
    pfVar7[0x5a0] = 0.0;
  }
  cVar4 = FUN_007aa7c0();
  if (cVar4 != '\0') {
    fVar20 = (float10)FUN_00a0fed0();
    local_a1c = (float *)(float)fVar20;
    auVar23 = ZEXT416(local_a1c);
    if (((float)DAT_00baa454 < (float)local_a1c) && (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
      local_a1c = (float *)FUN_006eef60();
      local_bf0 = 0x3f333333;
      local_a28 = (float *)FUN_00a104e0();
      FUN_00417290();
      FUN_0067f070();
      FUN_0067efe0();
      local_bec = auVar23._0_4_ * (float)DAT_00baa87c;
      FUN_00a104e0();
      FUN_00a10420();
      FUN_00428b20();
      piVar8 = (int *)__RTDynamicCast();
      iVar6 = FUN_0067f010();
      local_a28 = DAT_00baad50;
      if (iVar6 == 0) {
        local_a28 = DAT_00baa454;
      }
      FUN_0067efe0();
      FUN_00435eb0();
      FUN_0067f010();
      FUN_00435e90();
      (**(code **)(*piVar8 + 0xc))();
      pfVar7 = local_a24;
    }
  }
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    FUN_00428b50();
    cVar4 = FUN_0082ee30();
    if ((((cVar4 == '\0') && (cVar4 = FUN_00505cc0(), cVar4 != '\0')) && ((int)pfVar7[0x106] < 1))
       && (((uint)pfVar7[0x63c] % 0xf0 < 2 && (1 < (uint)pfVar7[0x63c])))) {
      FUN_006eef60();
      piVar8 = (int *)FUN_00428b20();
      cVar4 = FUN_00771550();
      if (cVar4 != '\0') {
        FUN_00417320();
        local_be8 = 0x40000000;
        FUN_004171d0();
        FUN_0042d9b0();
      }
      (**(code **)(*piVar8 + 0xc))();
      FUN_009568e0();
    }
  }
  FUN_00417850();
  cVar4 = FUN_00429550();
  if (((cVar4 != '\0') && (cVar4 = FUN_007706e0(), cVar4 != '\0')) &&
     (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
    FUN_00759bf0();
  }
  FUN_00417850();
  cVar4 = FUN_00429550();
  if ((((cVar4 != '\0') && (*(char *)((int)pfVar7 + 0x173) == '\0')) && (pfVar7[0xb] == 0.0)) &&
     (cVar4 = FUN_0042a320(), cVar4 == '\0')) {
    local_9fc = (float *)0x0;
    local_a28 = DAT_00baacb8;
    local_a04 = (float *)0x0;
    iVar6 = FUN_004178d0();
    if (iVar6 != 0) {
      do {
        pfVar17 = (float *)FUN_00417870();
        if ((pfVar17 != pfVar7) && (cVar4 = FUN_007706e0(), cVar4 != '\0')) {
          FUN_00417290();
          fVar20 = (float10)FUN_00a0ff90();
          auVar23 = ZEXT416(local_a28);
          local_a34 = (float *)(float)fVar20;
          if ((float)local_a34 < (float)local_a28) {
            FUN_007d4340();
            auVar29._4_12_ = auVar23._4_12_;
            auVar29._0_4_ = auVar23._0_4_ * DAT_00baa97c + pfVar7[0xdc];
            FUN_006daa90();
            if ((double)(float)local_a34 < auVar29._0_8_) {
              local_a28 = local_a34;
              local_9fc = pfVar17;
            }
          }
        }
        fVar18 = (float)((int)local_a04 + 1);
        local_a04 = (float *)fVar18;
        fVar21 = (float)FUN_004178d0();
      } while ((uint)fVar18 < (uint)fVar21);
      if (local_9fc != (float *)0x0) {
        iVar6 = FUN_0040c3a0();
        if (iVar6 == 0) {
          FUN_006eef60();
          piVar8 = (int *)FUN_00428b20();
          FUN_006a9320();
          FUN_006a92a0();
          (**(code **)(*piVar8 + 0x40))();
          (**(code **)(*piVar8 + 0xc))();
          FUN_004cf1d0();
        }
        iVar6 = FUN_0040c3a0();
        if (iVar6 != 0) {
          FUN_0040c3a0();
          FUN_00435e60();
        }
      }
    }
  }
  FUN_00863be0();
  FUN_00424530();
  cVar4 = FUN_004f88f0();
  if (cVar4 == '\0') {
    if (0 < (int)pfVar7[0x63a]) {
      fVar21 = (float)((int)pfVar7[0x63a] + -1);
      pfVar7[0x63a] = fVar21;
      if (fVar21 == (float)(((int)fVar21 / 900) * 900)) {
        FUN_00407480();
        FUN_0081edf0();
        FUN_009302e0();
      }
    }
  }
  else {
    FUN_00407480();
    FUN_0081edf0();
    FUN_009302e0();
    pfVar7[0x63a] = 0.0;
  }
  if ((0 < (int)pfVar7[0x517]) &&
     (fVar21 = (float)((int)pfVar7[0x517] + -1), pfVar7[0x517] = fVar21, fVar21 == 0.0)) {
    FUN_0042ca00();
    FUN_0072fda0();
    FUN_0075d850();
  }
  local_9fc = (float *)FUN_00930980();
  if (local_9fc == (float *)0x0) {
    if ((int *)pfVar7[0x510] != (int *)0x0) {
      (**(code **)(*(int *)pfVar7[0x510] + 0x28))();
      FUN_006b5b50();
    }
  }
  else {
    FUN_00417850();
    FUN_00429550();
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 0x25;
    local_a34 = (float *)0x0;
    iVar6 = FUN_004176f0();
    if (iVar6 != 0) {
      do {
        FUN_00417620();
        iVar6 = FUN_00417260();
        if (iVar6 == 9) {
          puVar9 = (undefined4 *)FUN_00417620();
          pfVar17 = (float *)*puVar9;
          local_a28 = pfVar17;
          uVar16 = FUN_00417830();
          if ((uVar16 & 0x80000000) == 0) {
            fVar20 = (float10)FUN_00431750();
            local_a1c = (float *)(float)fVar20;
            if (DAT_00baae30 < (float)local_a1c) {
              cVar4 = FUN_007706e0();
              if (cVar4 == '\0') {
                FUN_00417830();
                FUN_00447740();
                FUN_004aad90();
                FUN_0067f010();
                FUN_004aadd0();
                FUN_004172d0();
                FUN_00a0fea0();
                FUN_004aadb0();
                FUN_006a9320();
                pfVar7 = local_a24;
                FUN_006a92a0();
                FUN_00435d60();
                fVar20 = (float10)FUN_00435e50();
                local_a1c = (float *)(float)fVar20;
                if (DAT_00ba9fe4 < (float)local_a1c) {
                  fVar20 = (float10)FUN_00456440();
                  local_a1c = (float *)(float)fVar20;
                  if (DAT_00ba9fe4 < (float)local_a1c) {
                    fVar20 = (float10)FUN_00456440();
                    local_a1c = (float *)(float)fVar20;
                    FUN_00444c70();
                  }
                }
              }
              else {
                FUN_00417290();
                FUN_005c93b0();
                (**(code **)((int)*pfVar17 + 0x28))();
              }
            }
          }
        }
        else {
          FUN_00417620();
          cVar4 = FUN_006a8fa0();
          if (cVar4 == '\0') {
            FUN_00417620();
            cVar4 = FUN_00431530();
            if (cVar4 != '\0') {
              FUN_00417620();
              iVar6 = __RTDynamicCast();
              if (iVar6 != 0) {
                puVar9 = (undefined4 *)FUN_00417620();
                piVar8 = (int *)*puVar9;
                fVar20 = (float10)FUN_00431750();
                local_a1c = (float *)(float)fVar20;
                if (DAT_00baae30 < (float)local_a1c) {
                  cVar4 = FUN_007706e0();
                  if (cVar4 == '\0') {
                    FUN_00435c20();
                    FUN_00676150();
                    FUN_00665b30();
                    FUN_0067f010();
                    FUN_00753740();
                    FUN_004172d0();
                    fVar20 = (float10)FUN_00a0fea0();
                    local_a1c = (float *)(float)fVar20;
                    FUN_00753730();
                    FUN_006a9320();
                    FUN_006a92a0();
                    FUN_006a9360();
                    FUN_00435d60();
                  }
                  else {
                    FUN_00417290();
                    FUN_005c93b0();
                    (**(code **)(*piVar8 + 0x28))();
                  }
                }
              }
            }
          }
        }
        local_a34 = (float *)((int)local_a34 + 1);
        pfVar17 = (float *)FUN_004176f0();
      } while (local_a34 < pfVar17);
    }
    if (pfVar7[0x510] == 0.0) {
      FUN_006eef60();
      FUN_00428b20();
      FUN_006a92a0();
      FUN_006b5b50();
      if (pfVar7[0x510] != 0.0) goto LAB_0079e9c1;
    }
    else {
LAB_0079e9c1:
      FUN_00435e60();
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  if ((0 < (int)pfVar7[0x764]) &&
     (fVar21 = (float)((int)pfVar7[0x764] + -1), pfVar7[0x764] = fVar21, (int)fVar21 < 1)) {
    FUN_00436160();
    FUN_00763570();
  }
  cVar4 = FUN_006ac710();
  if ((cVar4 != '\0') && (cVar4 = FUN_007db700(), cVar4 == '\0')) {
    cVar4 = FUN_007706e0();
    if (((cVar4 == '\0') &&
        (((cVar4 = FUN_0078b350(), cVar4 == '\0' && (cVar4 = FUN_009305f0(), cVar4 == '\0')) &&
         (cVar4 = FUN_007706e0(), cVar4 == '\0')))) &&
       ((fVar21 = pfVar7[0x4f0], fVar21 != 5.32493e-44 &&
        (((fVar21 != 4.06377e-44 && (fVar21 != 3.64338e-44)) || (iVar6 = FUN_0067f010(), iVar6 != 0)
         ))))) {
      cVar4 = FUN_007706e0();
      if (cVar4 == '\0') {
        cVar4 = FUN_007706e0();
        if (cVar4 == '\0') {
          cVar4 = FUN_007706e0();
          if (cVar4 != '\0') goto LAB_0079eac8;
          cVar4 = FUN_007706e0();
          if ((cVar4 != '\0') && (iVar6 = FUN_0067f010(), iVar6 == 0)) {
            FUN_0067efe0();
            piVar8 = (int *)FUN_006b64d0();
            pcVar2 = *(code **)(*piVar8 + 0x3c);
            FUN_004238f0();
            (*pcVar2)();
            pfVar7 = local_a24;
          }
        }
        else {
          iVar6 = FUN_0067f010();
          if (iVar6 == 0) {
            if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8126c) &&
               (FUN_00aef29d(), DAT_00c8126c == -1)) {
              local_14 = 0x27;
              FUN_00435b50();
              local_14 = 0xffffffff;
              FUN_00aef253();
            }
            FUN_0067efe0();
            piVar8 = (int *)FUN_006b64d0();
            (**(code **)(*piVar8 + 0x3c))();
          }
        }
      }
      else {
        iVar6 = FUN_0067f010();
        if (iVar6 == 0) {
          if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8123c) &&
             (FUN_00aef29d(), DAT_00c8123c == -1)) {
            local_14 = 0x26;
            FUN_00435b50();
            local_14 = 0xffffffff;
            FUN_00aef253();
          }
          FUN_0067efe0();
          piVar8 = (int *)FUN_006b64d0();
          (**(code **)(*piVar8 + 0x3c))();
        }
      }
    }
    else {
LAB_0079eac8:
      iVar6 = FUN_0067f010();
      if (iVar6 == 0) {
        FUN_0067efe0();
        FUN_006b64d0();
      }
    }
  }
  FUN_00417850();
  cVar4 = FUN_00429550();
  if (((cVar4 != '\0') && (cVar4 = FUN_007706e0(), cVar4 != '\0')) &&
     (iVar6 = FUN_006ac760(), iVar6 != 0)) {
    FUN_005b17c0();
    FUN_007e9020();
    FUN_006eef60();
    FUN_00428b20();
  }
  cVar4 = FUN_00930680();
  if (cVar4 != '\0') {
    if (pfVar7[0x560] == 9.1785e-43) {
      FUN_007915a0();
    }
    else {
      FUN_00930550();
    }
  }
  if ((0 < (int)pfVar7[0x809]) &&
     (fVar21 = (float)((int)pfVar7[0x809] + -1), pfVar7[0x809] = fVar21, (int)fVar21 < 1)) {
    pfVar7[0x80a] = 0.0;
    FUN_00436160();
    FUN_00763570();
  }
  cVar4 = FUN_00665c60();
  if (((cVar4 == '\0') && (cVar4 = FUN_00665c60(), cVar4 == '\0')) &&
     (cVar4 = FUN_009305f0(), cVar4 == '\0')) {
    iVar6 = FUN_009309c0();
    if (iVar6 == 0) goto LAB_0079ef52;
    if (0x1d < *(int *)(iVar6 + 8)) goto LAB_0079ee43;
    pfVar17 = (float *)((float)*(int *)(iVar6 + 8) * DAT_00baa120);
    FUN_00417160();
    local_a34 = pfVar17;
    if ((float)pfVar17 <= DAT_00ba9fe4) goto LAB_0079ef52;
  }
  else {
LAB_0079ee43:
    local_a34 = DAT_00baa454;
  }
  FUN_00407480();
  FUN_00813ce0();
  FUN_006832e0();
  FUN_006832e0();
  FUN_00407410();
  FUN_00407270();
  FUN_00407280();
  FUN_00682f20();
  FUN_004071f0();
  FUN_00757980();
  FUN_006832e0();
  FUN_004071f0();
  FUN_004073d0();
LAB_0079ef52:
  local_a34 = DAT_00baa454;
  uVar16 = 0;
  iVar6 = FUN_00440e40();
  if (iVar6 != 0) {
    local_a1c = pfVar7 + 0x12;
    do {
      iVar6 = FUN_0040b200();
      uVar16 = uVar16 + 1;
      local_a34 = (float *)((float)local_a34 + *(float *)(iVar6 + 0x34));
      uVar12 = FUN_00440e40();
      pfVar7 = local_a24;
    } while (uVar16 < uVar12);
  }
  FUN_00440e40();
  fVar21 = DAT_00baa1f8;
  FUN_0042f2a0();
  local_aac = *(undefined4 *)((int)pfVar7[0xcc] + 0x48);
  local_a00 = (float *)fVar21;
  cVar4 = FUN_007706e0();
  if (cVar4 != '\0') {
    local_a00 = (float *)((float)local_a00 * DAT_00baa380);
  }
  cVar4 = FUN_007706e0();
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(), cVar4 != '\0')) {
    local_a00 = (float *)((float)local_a00 * (float)DAT_00baa2d0);
    local_bcc = 0xc;
    puVar9 = (undefined4 *)FUN_0041cb60();
    local_aac = *puVar9;
  }
  cVar4 = FUN_009305f0();
  pfVar17 = DAT_00baa454;
  if (cVar4 != '\0') {
    local_b80 = (float)local_a00 + (float)local_a00;
    local_b7c = 0x40000000;
    local_a00 = (float *)FUN_0040c780();
    local_a00 = (float *)*local_a00;
    local_a6c = DAT_00baa6fc;
    pfVar17 = DAT_00baa6fc;
  }
  if (*(char *)((int)pfVar7 + 0x20a9) != '\0') {
    local_a6c = (float *)((float)pfVar17 * (float)DAT_00baa2d0);
  }
  cVar4 = FUN_00665c60();
  if (cVar4 != '\0') {
    local_a6c = (float *)0x0;
  }
  local_a20 = pfVar7[0xdd];
  local_a1c = (float *)pfVar7[0xde];
  FUN_00417910();
  FUN_00694fb0();
  FUN_006ac2a0();
  pfVar7[0x57] = (float)local_a6c * *(float *)((int)pfVar7[0xcc] + 0x24);
  ExceptionList = local_1c;
  return;
}

