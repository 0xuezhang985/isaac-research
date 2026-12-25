/* Static decompiler output; not original source. Address 0x006d2e50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_006d2e50(float *param_1)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float in_ECX;
  int *extraout_ECX;
  int *piVar9;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 uVar10;
  undefined4 extraout_ECX_18;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float *local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float *local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  int *local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  char local_61;
  uint local_60 [6];
  float local_48;
  float local_44;
  float local_40;
  float local_3c [8];
  undefined1 local_1c [4];
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afac0b;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar9 = *(int **)((int)in_ECX + 0x28);
  local_c0 = param_1;
  local_78 = *param_1;
  fVar12 = param_1[1];
  if (((piVar9 == (int *)0x3c5) && (*(int *)((int)in_ECX + 0x2c) == 0)) &&
     (*(int *)((int)in_ECX + 0x3c0) != 0)) {
    return;
  }
  fVar13 = *(float *)((int)in_ECX + 0x3d4);
  local_ac = 0.0;
  local_b0 = 0.0;
  ExceptionList = &local_10;
  local_74 = fVar12;
  local_18 = in_ECX;
  if ((piVar9 == (int *)0x3c5) && (*(int *)((int)in_ECX + 0x2c) == 10)) {
    local_6c = 1.0;
    local_b4 = *(int *)(DAT_00c71678[0x60c0] + 0x12bc);
    fVar13 = in_ECX;
LAB_006d301b:
    local_61 = '\0';
    local_8c = fVar13;
  }
  else {
    local_61 = '\0';
    local_6c = 1.0;
    local_b4 = *(int *)(DAT_00c71678[0x60c0] + 0x12bc);
    local_8c = fVar13;
    if (piVar9 == (int *)0x327) {
      if (((DAT_00c71678[0x60c3] == 1) && ((DAT_00c71678[1] == 4 || (DAT_00c71678[1] == 5)))) &&
         ((*DAT_00c71678 == 2 ||
          ((*DAT_00c71678 == 1 && (uVar5 = FUN_00748490(local_14), (uVar5 & 2) != 0)))))) {
        piVar9 = (int *)0x1;
      }
      else {
        piVar9 = (int *)0x0;
      }
      local_8c = fVar13;
      if ((int *)(uint)(local_b4 != 5) != piVar9) {
        fVar14 = 0.0;
        local_6c = 0.0;
        if ((*(float *)(DAT_00c71678[0x60c0] + 0x7240) <= 0.0) ||
           (*(char *)(DAT_00c7169c + 0x2a3c9) == '\0')) {
          fVar14 = 0.2;
          local_6c = 0.2;
        }
        fVar12 = (float)DAT_00c71678[0x19dcd];
        if (0.0 < fVar12) {
          fVar12 = fVar12 + fVar14;
          if (fVar12 <= fVar14) {
            fVar12 = fVar14;
          }
          fVar14 = fVar12;
          local_6c = fVar12;
          if (1.0 <= fVar12) {
            fVar14 = 1.0;
            local_6c = fVar14;
          }
        }
        local_61 = '\x01';
        if (fVar14 != 0.0) goto LAB_006d301b;
      }
    }
  }
  fVar13 = local_8c;
  if (*(int *)((int)in_ECX + 0x28) == 0x371) {
    FUN_0054f670();
LAB_006d3040:
    iVar6 = FUN_0040b220();
    local_61 = *(char *)(iVar6 + 0x74) == '\0';
    piVar9 = extraout_ECX;
  }
  else if (*(int *)((int)in_ECX + 0x28) == 0x32f) {
    FUN_00565680();
    goto LAB_006d3040;
  }
  if ((((*(int *)((int)in_ECX + 0x28) == 0x32a) &&
       (fVar12 = *(float *)((int)in_ECX + 0x350), -3.0 < fVar12)) &&
      (piVar9 = (int *)(*(uint *)((int)in_ECX + 0x16c) & 0x2000000), piVar9 == (int *)0x0)) &&
     (local_b4 == 3)) {
    local_6c = 0.0;
  }
  if ((fVar13 != 0.0) && (*(char *)((int)in_ECX + 0x171) != '\0')) {
    if ((*(int *)((int)fVar13 + 0x7c) != 0) &&
       (pfVar7 = (float *)FUN_0040ac70(), piVar9 = extraout_ECX_00, fVar13 = local_8c,
       pfVar7 != (float *)0x0)) {
      local_a8 = DAT_00bf941c * DAT_00bf93e8;
      local_9c = (float *)((DAT_00c78edc - 182.0) * 0.5);
      local_7c = ((*(float *)((int)in_ECX + 0x33c) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
                 local_a8 + 0.5;
      dVar15 = floor((double)local_7c);
      local_98 = (float)dVar15;
      local_7c = ((*(float *)((int)in_ECX + 0x340) - 140.0) * 0.65 + (float)local_9c) * local_a8 +
                 0.5;
      dVar15 = floor((double)local_7c);
      fVar13 = local_8c;
      local_7c = (float)dVar15;
      local_b0 = local_98 / local_a8 + *local_c0;
      local_ac = local_7c / local_a8 + local_c0[1];
      local_78 = local_78 + *pfVar7;
      fVar12 = local_74 + pfVar7[1];
      local_74 = fVar12;
      FUN_0040a140(0,&local_b0,&DAT_00c7b640,&DAT_00c7b640);
      piVar9 = extraout_ECX_01;
    }
    local_6c = local_6c * *(float *)((int)fVar13 + 0xfc);
  }
  if (((*(int *)((int)in_ECX + 0x3c8) != 0) && (*(int *)(*(int *)((int)in_ECX + 0x3c8) + 0x28) == 1)
      ) && ((piVar9 = (int *)(DAT_00c7169c + 0x4b3d8), *piVar9 != *(int *)(DAT_00c7169c + 0x4b3dc)
            && (cVar4 = FUN_0090b100(), piVar9 = extraout_ECX_02, cVar4 == '\0')))) {
    FUN_00925df0();
    local_6c = local_6c * fVar12;
    piVar9 = extraout_ECX_03;
  }
  piVar2 = DAT_00c71678;
  local_9c = *(float **)((int)in_ECX + 0xe4);
  local_68 = *(float *)((int)in_ECX + 0xfc);
  local_7c = *(float *)((int)in_ECX + 0xe8);
  if (0.0 < local_6c) {
    *(float *)((int)in_ECX + 0xfc) = local_68 * local_6c;
    if (*(int *)((int)in_ECX + 0xc64) == 0x15) {
      pcVar1 = (char *)piVar2[0x60c0];
      if (*pcVar1 == '\0') {
        iVar6 = -1;
      }
      else {
        iVar6 = piVar2[0x993e] - *(int *)(pcVar1 + 0x11f0);
      }
      fVar12 = (float)iVar6 * 0.2;
      FUN_0041d520();
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
      fVar12 = fVar12 * 0.15 + 1.0;
      *(float *)((int)in_ECX + 0xe4) = (float)local_9c * fVar12;
      *(float *)((int)in_ECX + 0xe8) = local_7c * fVar12;
      piVar9 = extraout_ECX_04;
    }
    iVar6 = *(int *)((int)in_ECX + 0x28);
    if ((iVar6 == 0x111) && (*(int *)((int)in_ECX + 0xb64) == 9)) {
      if (*(char *)((int)in_ECX + 0x172) == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (*(char *)((int)in_ECX + 0x171) == '\0') {
        ExceptionList = local_10;
        return;
      }
      local_a0 = *(float *)((int)in_ECX + 0x360) * 5.0 * -0.14285715;
      local_70 = *(float *)((int)in_ECX + 0x364) * 5.0 * -0.14285715;
      fVar12 = *(float *)((int)in_ECX + 0x340);
      fVar13 = *(float *)((int)in_ECX + 0x33c);
      local_bc = fVar13;
      local_98 = fVar12;
      FUN_004071c0();
      local_a8 = 8.40779e-45;
      do {
        local_b8 = DAT_00bf941c * DAT_00bf93e8;
        local_90 = ((fVar12 + *(float *)((int)in_ECX + 0x350)) - 140.0) * 0.65 +
                   (DAT_00c78edc - 182.0) * 0.5;
        local_88 = (((fVar13 + *(float *)((int)in_ECX + 0x34c)) - 60.0) * 0.65 +
                   (DAT_00c78dc4 - 338.0) * 0.5) * local_b8 + 0.5;
        dVar15 = floor((double)local_88);
        local_88 = (float)dVar15 / local_b8;
        local_90 = local_90 * local_b8 + 0.5;
        dVar15 = floor((double)local_90);
        local_90 = (float)dVar15;
        local_f8 = 0;
        uStack_f4 = 0;
        local_f0 = 0;
        local_84 = (int *)(local_78 + local_88);
        fStack_114 = ((float)(int)local_a8 * 0.9) / 7.0 + 0.1;
        local_80 = local_74 + local_90 / local_b8;
        fStack_110 = fStack_114 * local_40;
        fStack_10c = fStack_114 * local_3c[0] * 0.5;
        local_118 = fStack_114 * local_48;
        fStack_114 = fStack_114 * local_44;
        if ((float *)((int)in_ECX + 0xf0) != &local_118) {
          *(undefined4 *)((int)in_ECX + 0x100) = 0;
          *(undefined4 *)((int)in_ECX + 0x104) = 0;
          *(undefined4 *)((int)in_ECX + 0x108) = 0;
          *(undefined4 *)((int)in_ECX + 0x10c) = 0;
          *(float *)((int)in_ECX + 0xf0) = local_118;
          *(float *)((int)in_ECX + 0xf4) = fStack_114;
          *(float *)((int)in_ECX + 0xf8) = fStack_110;
          *(float *)((int)in_ECX + 0xfc) = fStack_10c;
          *(undefined8 *)((int)in_ECX + 0x110) = 0;
          *(undefined4 *)((int)in_ECX + 0x118) = 0;
        }
        if (*(char *)((int)in_ECX + 0x151) != '\0') {
          if (*(char *)((int)in_ECX + 0xb8) == '\0') {
            FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
        }
        local_a8 = (float)((int)local_a8 + -1);
        fVar13 = local_a0 + local_bc;
        fVar12 = local_70 + local_98;
        local_bc = fVar13;
        local_98 = fVar12;
      } while (-1 < (int)local_a8);
      local_e0 = local_3c[0] * 0.2;
      local_e8 = local_44;
      local_dc = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_d0 = 0;
      local_cc = 0;
      local_ec = local_48;
      local_e4 = local_40;
      local_c8 = 0;
      local_c4 = 0;
      FUN_004073d0();
      local_a0 = *(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350);
      local_90 = (DAT_00c78edc - 182.0) * 0.5;
      local_98 = DAT_00bf941c * DAT_00bf93e8;
      local_70 = (((*(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c)) - 60.0) *
                  0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * local_98 + 0.5;
      dVar15 = floor((double)local_70);
      local_88 = (float)dVar15;
      local_70 = ((local_a0 - 140.0) * 0.65 + local_90) * local_98 + 0.5;
      dVar15 = floor((double)local_70);
      local_70 = (float)dVar15;
      local_84 = (int *)(local_78 + local_88 / local_98);
      local_80 = local_74 + local_70 / local_98;
      FUN_0040a0d0(&local_84,&DAT_00c7b640,&DAT_00c7b640);
      FUN_004073d0();
      iVar6 = *(int *)((int)in_ECX + 0x28);
      piVar9 = extraout_ECX_05;
    }
    if ((((iVar6 == 0x13) && (*(int *)((int)in_ECX + 0x2c) == 3)) &&
        (piVar9 = *(int **)((int)in_ECX + 0x3c0), piVar9 != (int *)0x0)) &&
       ((float)piVar9[0xd0] <= *(float *)((int)in_ECX + 0x340) &&
        *(float *)((int)in_ECX + 0x340) != (float)piVar9[0xd0])) {
      FUN_0059bed0(&local_78,0);
      iVar6 = *(int *)((int)in_ECX + 0x28);
      piVar9 = extraout_ECX_06;
    }
    if ((iVar6 == 0x3b6) && (*(int *)((int)in_ECX + 0x2c) == 0)) {
      FUN_004e9b10(&local_78,0);
      iVar6 = *(int *)((int)in_ECX + 0x28);
      piVar9 = extraout_ECX_07;
    }
    if (iVar6 == 0x37d) {
      if ((*(float *)((int)in_ECX + 0x334) != DAT_00c7b640) ||
         (*(float *)((int)in_ECX + 0x338) != DAT_00c7b644)) {
        iVar6 = 0x37d;
        if (*(float *)((int)in_ECX + 0x338) <= *(float *)((int)in_ECX + 0x340) &&
            *(float *)((int)in_ECX + 0x340) != *(float *)((int)in_ECX + 0x338)) {
          FUN_004f5f20(&local_78,piVar9);
          iVar6 = *(int *)((int)in_ECX + 0x28);
        }
        goto LAB_006d3907;
      }
LAB_006d3c6e:
code_r0x006d3c74:
      FUN_006b10f0();
      uVar10 = extraout_ECX_17;
    }
    else {
LAB_006d3907:
      if (((iVar6 == 0xf5) && (*(int *)((int)in_ECX + 0xbec) != 0)) &&
         (*(char *)((int)in_ECX + 0x171) != '\0')) {
        *(undefined1 *)(*(int *)((int)in_ECX + 0xbec) + 0x171) = 1;
        piVar9 = *(int **)((int)in_ECX + 0xbec);
        local_a4 = local_78 +
                   (((*(float *)((int)in_ECX + 0x34c) + *(float *)((int)in_ECX + 0x33c)) -
                    (float)piVar9[0xcf]) - (float)piVar9[0xd3]) * 0.65;
        local_a0 = local_74 +
                   (((*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350)) -
                    (float)piVar9[0xd0]) - (float)piVar9[0xd4]) * 0.65;
        (**(code **)(*piVar9 + 0x14))();
        *(undefined1 *)(*(int *)((int)in_ECX + 0xbec) + 0x171) = 0;
        iVar6 = *(int *)((int)in_ECX + 0x28);
      }
      switch(iVar6) {
      case 0x343:
        FUN_005579b0();
        uVar10 = extraout_ECX_14;
        break;
      default:
        goto LAB_006d3c6e;
      case 0x361:
        FUN_004e07a0();
        uVar10 = extraout_ECX_13;
        break;
      case 0x38a:
        FUN_004bbe30();
        uVar10 = extraout_ECX_08;
        break;
      case 0x38d:
        if (*(int *)((int)in_ECX + 0x2c) == 10) {
          FUN_00589de0();
          uVar10 = extraout_ECX_09;
          break;
        }
        goto code_r0x006d3c74;
      case 0x390:
        FUN_0056fcf0();
        uVar10 = extraout_ECX_10;
        break;
      case 0x398:
        FUN_004bcfd0();
        uVar10 = extraout_ECX_11;
        break;
      case 0x399:
        FUN_00575a10();
        uVar10 = extraout_ECX_12;
        break;
      case 0x3b7:
        FUN_00598260();
        uVar10 = extraout_ECX_15;
        break;
      case 0x3c5:
        if (*(int *)((int)in_ECX + 0x2c) != 10) goto LAB_006d3c6e;
        local_84 = (int *)0x0;
        local_80 = 0.0;
        local_84 = (int *)FUN_00a0f4c0();
        *local_84 = (int)local_84;
        local_84[1] = (int)local_84;
        local_84[2] = (int)local_84;
        *(undefined2 *)(local_84 + 3) = 0x101;
        local_8 = 0;
        uVar5 = 0;
        if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
          do {
            fVar12 = (float)FUN_00417870();
            if (*(float *)((int)fVar12 + 0x3d4) == in_ECX) {
              fStack_94 = *(float *)((int)fVar12 + 0x208c);
              local_90 = fVar12;
              FUN_006dac00(&local_70,&fStack_94);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
        }
        piVar9 = (int *)*local_84;
        if (piVar9 != local_84) {
          do {
            piVar2 = (int *)piVar9[5];
            fVar12 = *(float *)((int)local_18 + 0x33c);
            local_70 = (float)piVar2[0xcf];
            local_a0 = (float)piVar2[0xd0];
            piVar2[0xd0] = (int)((float)piVar2[0x823] + *(float *)((int)local_18 + 0x340));
            piVar2[0xcf] = (int)((float)piVar2[0x822] + fVar12);
            *(undefined1 *)((int)piVar2 + 0x171) = 1;
            fStack_94 = local_78 + (float)piVar2[0x822] * 0.65;
            local_90 = local_74 + (float)piVar2[0x823] * 0.65;
            (**(code **)(*piVar2 + 0x14))();
            piVar2[0xcf] = (int)local_70;
            *(undefined1 *)((int)piVar2 + 0x171) = 0;
            piVar2[0xd0] = (int)local_a0;
            piVar2 = (int *)piVar9[2];
            if (*(char *)((int)piVar2 + 0xd) == '\0') {
              cVar4 = *(char *)(*piVar2 + 0xd);
              piVar9 = piVar2;
              piVar2 = (int *)*piVar2;
              while (cVar4 == '\0') {
                cVar4 = *(char *)(*piVar2 + 0xd);
                piVar9 = piVar2;
                piVar2 = (int *)*piVar2;
              }
            }
            else {
              cVar4 = *(char *)(piVar9[1] + 0xd);
              piVar3 = (int *)piVar9[1];
              piVar2 = piVar9;
              while ((piVar9 = piVar3, cVar4 == '\0' && (piVar2 == (int *)piVar9[2]))) {
                cVar4 = *(char *)(piVar9[1] + 0xd);
                piVar3 = (int *)piVar9[1];
                piVar2 = piVar9;
              }
            }
            in_ECX = local_18;
          } while (piVar9 != local_84);
        }
        local_8 = 0xffffffff;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (&local_84,local_84[1]);
        FUN_00aef15c(local_84,0x18);
        uVar10 = extraout_ECX_16;
      }
    }
    iVar6 = *(int *)((int)in_ECX + 0x28);
    if (iVar6 == 0x376) {
      FUN_004e9b10(&local_78,0);
      iVar6 = *(int *)((int)in_ECX + 0x28);
      uVar10 = extraout_ECX_18;
    }
    if (iVar6 == 0x37d) {
      if ((*(float *)((int)in_ECX + 0x334) == DAT_00c7b640) &&
         (*(float *)((int)in_ECX + 0x338) == DAT_00c7b644)) goto LAB_006d3d39;
      iVar6 = 0x37d;
      if (*(float *)((int)in_ECX + 0x340) <= *(float *)((int)in_ECX + 0x338)) {
        FUN_004f5f20(&local_78,uVar10);
        iVar6 = *(int *)((int)in_ECX + 0x28);
      }
    }
    if (iVar6 == 0x13) {
      if (((*(int *)((int)in_ECX + 0x2c) != 3) || (*(int *)((int)in_ECX + 0x3c0) == 0)) ||
         (*(float *)(*(int *)((int)in_ECX + 0x3c0) + 0x340) < *(float *)((int)in_ECX + 0x340)))
      goto LAB_006d3d39;
      FUN_0059bed0(&local_78,0);
      iVar6 = *(int *)((int)in_ECX + 0x28);
    }
    if (iVar6 == 0x38e) {
      FUN_004a1000();
    }
  }
LAB_006d3d39:
  if ((*(char *)((int)in_ECX + 0x171) == '\0') || (local_6c <= 0.0)) {
    local_a0 = *(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340);
    local_90 = (DAT_00c78edc - 182.0) * 0.5;
    local_18 = DAT_00bf941c * DAT_00bf93e8;
    local_70 = (((*(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c)) - 60.0) * 0.65
               + (DAT_00c78dc4 - 338.0) * 0.5) * local_18 + 0.5;
    dVar15 = floor((double)local_70);
    local_88 = (float)dVar15;
    local_70 = ((local_a0 - 140.0) * 0.65 + local_90) * local_18 + 0.5;
    dVar15 = floor((double)local_70);
    local_70 = (float)dVar15;
    *(float *)((int)in_ECX + 0x1a4) = local_78 + local_88 / local_18;
    *(float *)((int)in_ECX + 0x1a8) = local_74 + local_70 / local_18;
  }
  if (((*(int *)((int)in_ECX + 0x28) == 0x19b) || (*(int *)((int)in_ECX + 0x28) == 0x330)) &&
     ((*(int *)((int)in_ECX + 0xbec) != 0 &&
      (((*(int *)((int)in_ECX + 0x7c) != 0 &&
        (pfVar7 = (float *)FUN_0040ace0(), pfVar7 != (float *)0x0)) &&
       (*(char *)(pfVar7 + 3) != '\0')))))) {
    iVar6 = *(int *)((int)in_ECX + 0xbec);
    fVar12 = 0.0;
    local_70 = *(float *)(iVar6 + 0xdc);
    local_90 = *(float *)(iVar6 + 0xe4);
    local_88 = *(float *)(iVar6 + 0xe8);
    local_a0 = *(float *)(iVar6 + 0xe0);
    if (*(int *)(iVar6 + 0x28) == 5) {
      fVar12 = 6.5;
    }
    fVar13 = *pfVar7;
    *(float *)(iVar6 + 0xe0) = fVar12 + pfVar7[1];
    *(float *)(iVar6 + 0xdc) = fVar13 + 0.0;
    iVar6 = *(int *)((int)in_ECX + 0xbec);
    fVar12 = pfVar7[5];
    *(float *)(iVar6 + 0xe4) = local_90 * pfVar7[4];
    *(float *)(iVar6 + 0xe8) = local_88 * fVar12;
    FUN_0040a0d0((int)in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
    iVar6 = *(int *)((int)in_ECX + 0xbec);
    *(float *)(iVar6 + 0xdc) = local_70;
    *(float *)(iVar6 + 0xe0) = local_a0;
    iVar6 = *(int *)((int)in_ECX + 0xbec);
    *(float *)(iVar6 + 0xe4) = local_90;
    *(float *)(iVar6 + 0xe8) = local_88;
  }
  if (0.0 < local_6c) {
    if (*(int *)((int)in_ECX + 0xc64) == 0x15) {
      *(float **)((int)in_ECX + 0xe4) = local_9c;
      *(float *)((int)in_ECX + 0xe8) = local_7c;
    }
    *(float *)((int)in_ECX + 0xfc) = local_68;
  }
  FUN_00860ba0(in_ECX,&local_78);
  if (((local_b4 != 1) && (local_b4 != 3)) || (local_61 != '\0')) goto LAB_006d44a0;
  if (*(int *)((int)in_ECX + 0x28) == 0x3c4) {
    FUN_00420a80(local_3c,&DAT_00b67750,(double)*(float *)((int)in_ECX + 0xbb0));
    local_dc = 1;
    uStack_d8 = 0xffff;
    uStack_d4 = 0;
    uStack_d0 = 0x3f800000;
    local_cc = 0xffffffff;
    local_c8 = 0;
    local_c4 = 0;
    local_8 = 1;
    local_60[5] = 0;
    local_60[1] = 0x3f800000;
    local_60[2] = 0x3f800000;
    local_60[3] = 0x3f800000;
    local_60[4] = 0x3f800000;
    FUN_00a1af90(local_3c,local_60 + 1,&local_dc);
    local_8 = 0xffffffff;
  }
  if (((*(char *)((int)in_ECX + 0xde1) != '\0') && (*(int *)((int)in_ECX + 0xd0c) != 0)) &&
     (*(char *)((int)in_ECX + 0xd1c) != '\0')) {
    local_68 = (float)(*(uint *)((int)in_ECX + 0xde8) >> 0x1f);
    iVar6 = FUN_0040b520();
    if (iVar6 < 0) {
      iVar6 = *(int *)((int)in_ECX + 0x330);
      if (iVar6 == 0) {
        FUN_00a112c0(1,"[warn] No OverlayEffect Null found for Entity (%d)\n",
                     *(undefined4 *)((int)in_ECX + 0x28));
      }
      else {
        piVar9 = (int *)(iVar6 + 0x74);
        if (0xf < *(uint *)(iVar6 + 0x88)) {
          piVar9 = (int *)*piVar9;
        }
        puVar8 = (undefined4 *)FUN_00694d20(local_60,0x14);
        local_8 = 2;
        if (0xf < (uint)puVar8[5]) {
          puVar8 = (undefined4 *)*puVar8;
        }
        FUN_00a112c0(1,"[warn] No OverlayEffect Null found for Entity %s with sprite %s\n",puVar8,
                     piVar9);
        local_8 = 0xffffffff;
        if (0xf < local_60[5]) {
          uVar11 = local_60[5] + 1;
          uVar5 = local_60[0];
          if (0xfff < uVar11) {
            uVar5 = *(uint *)(local_60[0] - 4);
            uVar11 = local_60[5] + 0x24;
            if (0x1f < (local_60[0] - uVar5) - 4) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar5,uVar11);
        }
        local_60[4] = 0;
        local_60[5] = 0xf;
        local_60[0] = local_60[0] & 0xffffff00;
      }
    }
    else {
      local_9c = (float *)FUN_0040b1a0();
      if (((local_9c != (float *)0x0) && (*(char *)(local_9c + 3) != '\0')) &&
         ((local_68._0_1_ == '\0' ||
          ((*(int *)((int)in_ECX + 0x3bc) == 0 || (cVar4 = FUN_006a8c60(), cVar4 == '\0')))))) {
        *(float *)((int)in_ECX + 0xd74) = local_9c[4];
        *(float *)((int)in_ECX + 0xd78) = local_9c[5];
        local_7c = DAT_00bf941c * DAT_00bf93e8;
        local_70 = ((*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350)) - 140.0) *
                   0.65 + (DAT_00c78edc - 182.0) * 0.5;
        local_68 = (((*(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c)) - 60.0) *
                    0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * local_7c + 0.5;
        dVar15 = floor((double)local_68);
        local_a0 = (float)dVar15 / local_7c;
        local_68 = local_70 * local_7c + 0.5;
        dVar15 = floor((double)local_68);
        local_68 = (float)dVar15;
        local_84 = (int *)(local_78 + local_a0 + *local_9c);
        local_80 = local_74 + local_68 / local_7c + local_9c[1];
        FUN_0040a0d0(&local_84,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
  }
  iVar6 = FUN_009be080(0x193,DAT_00c71678 + 0x6eaa,1);
  if (((((((iVar6 == 0) || (*(char *)((int)in_ECX + 0x171) == '\0')) ||
         (cVar4 = FUN_006b5b90(), cVar4 == '\0')) ||
        ((cVar4 = FUN_00417430(0x10,0), cVar4 != '\0' || (*(float *)((int)in_ECX + 0xfc) <= 0.0))))
       || (DAT_00c71678[0x993e] - *(int *)((int)in_ECX + 0x328) < 2)) ||
      ((*(float *)((int)in_ECX + 0x380) <= 0.0 || (fVar12 = (float)FUN_006a89f0(), fVar12 != in_ECX)
       ))) || (cVar4 = FUN_00417430(0,8), cVar4 != '\0')) {
    if (*(int *)((int)in_ECX + 0xf1c) == -1) goto LAB_006d44a0;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      cVar4 = FUN_0090b100();
      goto LAB_006d445e;
    }
  }
  else {
    iVar6 = FUN_0040b1d0();
    if (iVar6 == 0) goto LAB_006d44a0;
    cVar4 = *(char *)(iVar6 + 0xc);
LAB_006d445e:
    if (cVar4 == '\0') goto LAB_006d44a0;
  }
  local_84 = (int *)(*(float *)((int)in_ECX + 0x1a4) + 0.0);
  local_80 = *(float *)((int)in_ECX + 0x1a8) + 10.0;
  FUN_009a8b90(&local_84,in_ECX);
LAB_006d44a0:
  if (((local_8c != 0.0) && (*(char *)((int)in_ECX + 0x171) != '\0')) &&
     (FUN_0040a140(1,&local_b0,&DAT_00c7b640,&DAT_00c7b640), *(int *)((int)in_ECX + 0x28) == 0x38a))
  {
    FUN_004b7c30(*(int *)((int)in_ECX + 0x3d4) + 0x48,&local_b0);
  }
  if ((((*(int *)((int)in_ECX + 0xf1c) != -1) &&
       ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc) ||
        (cVar4 = FUN_0090b100(), cVar4 != '\0')))) && (*(char *)((int)in_ECX + 0xef5) != '\0')) &&
     (0.0 < *(float *)((int)in_ECX + 0xea0))) {
    local_ac = *(float *)((int)in_ECX + 0x1a8) - *(float *)((int)in_ECX + 0xe8) * 35.0;
    local_b0 = *(float *)((int)in_ECX + 0xe8) * 12.0 + *(float *)((int)in_ECX + 0x1a4);
    FUN_0040a0d0(&local_b0,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (((*(uint *)((int)in_ECX + 0x16c) & 0x10000020) != 0) &&
     (((uint)DAT_00c71678[0x9951] >> 6 & 1) != 0)) {
    FUN_00420a80(local_1c,"%.02f",(double)*(float *)((int)in_ECX + 0x380));
    local_dc = 4;
    uStack_d8 = 0xffff;
    uStack_d4 = 0;
    uStack_d0 = 0x3f800000;
    local_cc = 0xffffffff;
    local_c8 = 0;
    local_c4 = 0;
    local_8 = 3;
    local_7c = DAT_00bf941c * DAT_00bf93e8;
    local_60[5] = 0;
    local_60[1] = 0x3f800000;
    local_60[2] = 0;
    local_60[3] = 0x3f800000;
    local_60[4] = 0x3f000000;
    local_68 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)((int)in_ECX + 0x33c) - 60.0) * 0.65) *
               local_7c + 0.5;
    dVar15 = floor((double)local_68);
    local_70 = (float)dVar15 / local_7c;
    local_68 = ((*(float *)((int)in_ECX + 0x340) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) *
               local_7c + 0.5;
    dVar15 = floor((double)local_68);
    local_68 = (float)dVar15;
    local_b0 = local_70 + *local_c0;
    local_ac = local_68 / local_7c + local_c0[1];
    FUN_00a1aec0(local_1c,&local_b0,local_60 + 1,&local_dc);
  }
  ExceptionList = local_10;
  return;
}

